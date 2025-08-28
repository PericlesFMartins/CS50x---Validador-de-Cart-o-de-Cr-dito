# CS50x - Validador de Cartão de Crédito (Credit)

## Descrição

Este projeto é a minha solução para o problema "Credit" do curso CS50x de Harvard. O programa, escrito em linguagem C, determina se um número de cartão de crédito é sintaticamente válido usando o **Algoritmo de Luhn**. Se o número for válido, o programa também identifica a bandeira do cartão (American Express, MasterCard ou Visa).

---

### Funcionalidades

- **Validação Numérica**: Implementa o Algoritmo de Luhn para checar a validade da soma de controle (checksum) do número do cartão.
- **Identificação de Bandeira**: Verifica o comprimento e os dígitos iniciais do número para determinar se pertence a uma das seguintes bandeiras:
  - AMEX (American Express)
  - MASTERCARD
  - VISA
- **Interface de Linha de Comando**: Solicita ao usuário que insira o número do cartão e retorna o resultado no terminal.

---

### Como Compilar e Executar

Este projeto foi desenvolvido no ambiente do CS50. Para compilar e executar, siga os passos abaixo no terminal.

1.  **Clone o repositório (opcional):**

    ```bash
    git clone https://github.com/PericlesFMartins/CS50x---Validador-de-Cart-o-de-Cr-dito.git

    cd credit
    ```

2.  **Compile o programa:**
    Use o `make` (fornecido pelo CS50)

    ```
    make credit
    ```

3.  **Execute o programa:**

    ```bash
    ./credit
    ```

    O programa solicitará que você digite o número do cartão.

    _Exemplo de uso:_

    ```
    ./credit
    Number: 4000000000000000
    VISA
    ```

---

### Tecnologias Utilizadas

- **Linguagem C**: Linguagem principal do desenvolvimento.
- **Biblioteca CS50**: Utilizada para facilitar a entrada de dados do usuário (`get_long_long`).
- **Algoritmo de Luhn**: O núcleo da lógica de validação.

---

### 👨‍💻 Autor

- **Pericles Ferreira Martins**
- **GitHub**: https://github.com/PericlesFMartins
- **LinkedIn**: http://www.linkedin.com/in/pericles-ferreira-martins-475b8114a
