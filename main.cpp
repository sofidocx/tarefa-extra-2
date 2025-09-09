#include <iostream> //oq sao essas duas bibliotecas? 
#include <string>
#include <vector>

class ContaBancaria {
private:
    double saldo;

public:
    // Construtor para inicializar o saldo
    ContaBancaria(double saldoInicial) {
        saldo = saldoInicial;
    }

    // Metodo para depositar dinheiro
    void depositar(double valor) {
        if (valor > 0) {
            saldo += valor;
            std::cout << "Deposito de " << valor << " realizado. Novo saldo: " << saldo << std::endl;
        }
    }

    // Metodo para sacar dinheiro
    void sacar(double valor) {
        if (valor > 0 && valor <= saldo) {
            saldo -= valor;
            std::cout << "Saque de " << valor << " realizado. Novo saldo: " << saldo << std::endl;
        } else {
            std::cout << "Saldo insuficiente ou valor invalido." << std::endl;
        }
    }

    // Metodo para imprimir o saldo
    void imprimirSaldo() {
        std::cout << "Saldo atual: " << saldo << std::endl;
    }
};

 int somador(int a, int b) {
        return a + b; 
    };

void incrementar(int &numero1) {
    numero1++;
}

int soma(int a, int b) {
    return a + b;
}
    
int soma(int a, int b, int c) {
    return a + b + c;
}

struct Aluno {
    std::string nome;
    int idade;
};

int main() { //int main é para inicializar? 
    //questão 1, a) variáveis 
    // Declaraa as variáveis para ter a informação dos alunos 
    std::string nome = "Ana Clara"; // string -- nome
    int idade = 22;               // int -- idade
    double altura = 1.65;         // double -- altura
    bool aprovado = true;         // booleane -- status de aprovação

    // Exibindo as variáveis no console 
    // pq usa std, cout e std endl, pq essa sintaxe em especifico? 
    std::cout << "Nome: " << nome << std::endl;
    std::cout << "Idade: " << idade << " anos" << std::endl;
    std::cout << "Altura: " << altura << " metros" << std::endl;
    std::cout << "Aprovado: " << (aprovado ? "Sim" : "Nao") << std::endl;

    // questão b) realizar o cálculo da área 

     // Uma constante para guardar o valor de PI 
    const double PI = 3.14159;

    // Define o raio e calcula a área do círculo
    double raio = 5.0;
    double area = PI * raio * raio;

    // Exibe o resultado no console 
    std::cout << "A area de um circulo com raio " << raio << " eh: " << area << std::endl;

    //questão 2, a) entrada e saída (cin, getline)

    std::string nametag;
    int anos;

    // Pede e lê o primeiro nome e a idade
    std::cout << "Digite seu primeiro nome: ";
    std::cin >> nametag;
    std::cout << "Digite sua idade: ";
    std::cin >> anos;

     // Exibe a mensagem formatada
    std::cout << "Ola, " << nametag << "!" << std::endl;
    std::cout << "Voce tem " << anos << " anos." << std::endl;

    //questão 2, letra b) 

    std::string nome_completo;

    // oq significa essa linha? 

    std::cin.ignore();

    // Pede e lê o nome completo
    std::cout << "Digite seu nome completo: ";
    std::getline(std::cin, nome_completo);

    // Exibe o nome completo
    std::cout << "Nome completo: " << nome_completo << std::endl;

    // questão 3, letra a)  - operadores e casting 

     int num1, num2;

    std::cout << "Digite o primeiro numero inteiro: ";
    std::cin >> num1;
    std::cout << "Digite o segundo numero inteiro: ";
    std::cin >> num2;

    // Operacoes
    std::cout << "Soma: " << num1 + num2 << std::endl; // operação de soma 
    std::cout << "Subtracao: " << num1 - num2 << std::endl;// operação de subtração 
    std::cout << "Multiplicacao: " << num1 * num2 << std::endl; //operação de multiplicação 
    std::cout << "Divisao inteira: " << num1 / num2 << std::endl; // operação de divisão 

    // Divisao real com casting - oq é casting? 
    std::cout << "Divisao real: " << static_cast<double>(num1) / num2 << std::endl;

    // questão 3, letra b ) 

    int variavel1, variavel2;

    std::cout << "Digite o primeiro numero: ";
    std::cin >> variavel1;
    std::cout << "Digite o segundo numero: ";
    std::cin >> variavel2;

    // Usa o operador ternario para determinar o maior numero
    int maior = (variavel1 > variavel2) ? variavel1 : variavel2;

    std::cout << "O maior numero é: " << maior << std::endl;

    // questão 4, letra a) - estruturas de controle 

    double nota;

    std::cout << "Digite a nota (0 a 10): ";
    std::cin >> nota;

    if (nota >= 6) { // verifica se a nota é maior ou igual a 6 
        std::cout << "Aprovado" << std::endl;
    } else if (nota >= 4) { // verifica se a nota é maior ou igual a 4 
        std::cout << "Prova final" << std::endl;
    } else { // caso não corresponda a nenhuma das duas condições anteriores, ele responde como reprovado 
        std::cout << "Reprovado" << std::endl;
    }

    // questão 4, letra b) menu com switch 

     int opcao;

    std::cout << "--- Menu ---" << std::endl;
    std::cout << "1 - Cadastrar nome" << std::endl;
    std::cout << "2 - Listar nomes" << std::endl;
    std::cout << "3 - Sair" << std::endl;
    std::cout << "Escolha uma opcao: ";
    std::cin >> opcao;

    switch (opcao) { // inicia a estrutura switch, que recebe a variável opção 
        case 1:
            std::cout << "Opcao 1: Cadastrar nome" << std::endl;
            break;
        case 2:
            std::cout << "Opcao 2: Listar nomes" << std::endl;
            break;
        case 3:
            std::cout << "Opcao 3: Sair" << std::endl;
            break;
        default:
            std::cout << "Opcao invalida." << std::endl;
            break; // o programa sai da estrutura após a execução do case que corresponde a variável 
    }

    // questão 5, laços de repetição, letra a) 

    // Exibe todos os numeros impares de 1 a 20
    for (int i = 1; i <= 20; i += 2) {
        // inicializa a variável de controle i com 1
        std::cout << i << " ";
    }
    std::cout << std::endl;

    //questão 5, letra b) 

     int contador = 10;

    // Loop while para o contador regressivo
    while (contador >= 0) {
        std::cout << contador << " ";
        contador--;
    }
    std::cout << std::endl;

    //questão 5, letra c) 

     int escolha;

    do {
        std::cout << "--- Menu ---" << std::endl;
        std::cout << "1 - escolha 1" << std::endl;
        std::cout << "2 - escolha 2" << std::endl;
        std::cout << "0 - Sair" << std::endl;
        std::cout << "Escolha uma escolha: ";
        std::cin >> escolha;

        switch (escolha) {
            case 1:
                std::cout << "Voce escolheu a escolha 1." << std::endl;
                break;
            case 2:
                std::cout << "Voce escolheu a escolha 2." << std::endl;
                break;
            case 0:
                std::cout << "Saindo do programa..." << std::endl;
                break;
            default:
                std::cout << "escolha invalida. Tente novamente." << std::endl;
        }

    } while (escolha != 0);

    //questão 6, letra  a) função de soma 

    int resultado = somador(5, 3);
    std::cout << "A soma de 5 e 3 eh: " << resultado << std::endl; 

    // questão 6, letra b) por referência 

     int x = 10;
    std::cout << "Valor original de x: " << x << std::endl;

    incrementar(x);
    std::cout << "Valor de x apos a funcao: " << x << std::endl;

    // questão 6, letra c) sobrecarga de função 

    int resultado1 = soma(5, 3);
    int resultado2 = soma(5, 3, 2);

    std::cout << "Soma de 2 numeros: " << resultado1 << std::endl;
    std::cout << "Soma de 3 numeros: " << resultado2 << std::endl;

    // questão 7, letra a) - array e soma

    int numeros[5] = {1, 2, 3, 4, 5};
    int somaDoArray = 0;

    // Calcula a soma dos elementos do array
    for (int i = 0; i < 5; i++) {
        somaDoArray += numeros[i];
    }

    std::cout << "A soma dos elementos do array eh: " << somaDoArray << std::endl;

    // questão 7, letra b) 

     // Cria um vector com valores iniciais
    std::vector<int> meu_vetor = {5, 10, 15};

    // Insere mais dois numeros usando push_back
    meu_vetor.push_back(20);
    meu_vetor.push_back(25);

    // Exibe o tamanho do vector
    std::cout << "Tamanho do vector: " << meu_vetor.size() << std::endl;

    // Calcula a soma dos elementos
    int somaDosElementos = 0;
    for (int numero : meu_vetor) {
        somaDosElementos += numero;
    }

    std::cout << "A soma dos elementos eh: " << somaDosElementos << std::endl;

    // Questão 8, letra a) ponteiros e referência 

    int variavelX = 10;
    std::cout << "Valor inicial de x: " << variavelX << std::endl;

    // Usa um ponteiro para dobrar o valor
    int* ponteiro_x = &variavelX; // ponteiro_x aponta para o endereco de x
    *ponteiro_x = *ponteiro_x * 2; // Desreferencia o ponteiro para acessar e mudar o valor

    std::cout << "Valor de x apos dobrar (com ponteiro): " << variavelX << std::endl;

    // Usa uma referencia para triplicar o valor
    int& referencia_x = variavelX; // referencia_x eh um alias para x
    referencia_x = referencia_x * 3; // Modifica o valor de x

    std::cout << "Valor de x apos triplicar (com referencia): " << variavelX << std::endl;

    // Questão 8, letra b) - ponteiro dinâmico 

     // Aloca memoria dinamicamente para um inteiro
    int* ptr = new int;

    // Atribui um valor ao local de memoria apontado por ptr
    *ptr = 123;

    std::cout << "Valor do numero dinamicamente alocado: " << *ptr << std::endl;

    // Libera a memoria alocada
    delete ptr;

    // Boa pratica: define o ponteiro como nullptr para evitar que ele aponte para lixo
    ptr = nullptr;

    // Questão 9, letra a) Struct e Classe 

     // Cria uma variavel do tipo Aluno
    Aluno aluno1;

    // Pede e le os dados
    std::cout << "Digite o nome do aluno: ";
    std::getline(std::cin, aluno1.nome);
    std::cout << "Digite a idade do aluno: ";
    std::cin >> aluno1.idade;

    // Exibe os dados
    std::cout << "\n--- Dados do Aluno ---" << std::endl;
    std::cout << "Nome: " << aluno1.nome << std::endl;
    std::cout << "Idade: " << aluno1.idade << " anos" << std::endl;

    //Questão 9, letra b) 

     ContaBancaria minhaConta(500.0);

    // Realiza operacoes
    minhaConta.imprimirSaldo();
    minhaConta.depositar(250.0);
    minhaConta.sacar(100.0);
    minhaConta.imprimirSaldo();
    minhaConta.sacar(800.0);


    return 0;
}

