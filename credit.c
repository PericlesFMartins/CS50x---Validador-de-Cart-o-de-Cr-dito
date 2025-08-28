 * credit.c
 *
 * Autor: Pericles Martins
 * Data: 27/08/2025
 *
 * Implementa o Algoritmo de Luhn para validar números de cartão de crédito
 * e identifica as bandeiras AMEX, MASTERCARD e VISA, conforme
 * especificado no problema "Credit" do CS50x.
 */

#include <cs50.h>
#include <stdio.h>

// Funções
int get_length(long long n);
bool is_valid_luhn(long long n);
void print_brand(long long n);

int main(void)
{
    long long card_number;
    // Pede o número do cartão
    do
    {
        card_number = get_long_long("Number: ");
    }
    while (card_number < 0);

    // 1. Verifica o Algoritmo de Luhn
    // 2. Se for válido, verifica a bandeira
    if (is_valid_luhn(card_number))
    {
        print_brand(card_number);
    }
    else
    {
        printf("INVALID\n");
    }

    return 0;
}

// Verifica se o cartão é válido usando o Algoritmo de Luhn
bool is_valid_luhn(long long n)
{
    int sum = 0;
    int position = 0; // 0 para a primeira posição (direita para esquerda)

    while (n > 0)
    {
        int digit = n % 10;

        if (position % 2 != 0) // Posições ímpares (segundo a contar do fim, quarto...)
        {
            int product = digit * 2;
            sum += (product / 10) + (product % 10); // Soma os dígitos do produto
        }
        else // Posições pares
        {
            sum += digit;
        }

        n /= 10;
        position++;
    }

    // Verifica o último dígito da soma total
    return (sum % 10 == 0);
}

// Retorna o número de dígitos do cartão
int get_length(long long n)
{
    int length = 0;
    while (n != 0)
    {
        n /= 10;
        length++;
    }
    return length;
}

// Imprime a bandeira do cartão
void print_brand(long long n)
{
    int length = get_length(n);

    // Para obter os dois primeiros dígitos do cartão
    long long start_digits = n;
    while (start_digits >= 100)
    {
        start_digits /= 10;
    }

    // Para obter o primeiro dígito
    int first_digit = start_digits / 10;
    if (start_digits < 10) // Caso o número tenha apenas 1 dígito
    {
        first_digit = start_digits;
    }


    // Lógica de verificação da bandeira
    // AMEX: 15 dígitos, começa com 34 ou 37
    if (length == 15 && (start_digits == 34 || start_digits == 37))
    {
        printf("AMEX\n");
    }
    // MASTERCARD: 16 dígitos, começa com 51, 52, 53, 54 ou 55
    else if (length == 16 && (start_digits >= 51 && start_digits <= 55))
    {
        printf("MASTERCARD\n");
    }
    // VISA: 13 ou 16 dígitos, começa com 4
    else if ((length == 13 || length == 16) && first_digit == 4)
    {
        printf("VISA\n");
    }
    // Se for válido por Luhn mas não corresponder a nenhuma bandeira
    else
    {
        printf("INVALID\n");
    }
}