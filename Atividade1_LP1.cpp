#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class Cliente
{

    // Atributos necessários
private:
    string nome;
    string cpf;

public:
    // Método para retornar o nome
    string getNome() const
    {

        return nome;
    }

    // Método para retornar o CPF
    string getCpf() const
    {

        return cpf;
    }

    // Setter para alterar o nome
    void setNome(string nomeN)
    {
        nome = nomeN;
    }

    // Setter para alterar o CPF
    void setCPF(string cpfN)
    {
        cpf = cpfN;
    }

    // Construtor caso o cliente seja criado com informações faltantes
    Cliente()
    {

        nome = " SEM INFORMACOES ";
        cpf = "000.000.000-00";
    }

    // Contrutor com as informações
    Cliente(string n, string v)
    {
        nome = n;
        cpf = v;
    }

    // Função que retorna as informações
    void exibirInfo()
    {

        cout << "Nome: " << getNome() << endl;
        cout << "CPF: " << getCpf() << endl;
        cout << "" << endl;
    }
};

class ContaBancaria
{

private:
    int numero;
    double saldo;
    Cliente Titular;

public:
    // Construtor inicia-se com o valor de saldo
    ContaBancaria(int n, Cliente a, int v)
    {

        numero = n;
        Titular.setNome(a.getNome());
        Titular.setCPF(a.getCpf());
        saldo = v;
    }
    // Construtor, caso a conta seja criado sem saldo
    ContaBancaria(int n, Cliente a)
    {

        numero = n;
        Titular.setNome(a.getNome());
        Titular.setCPF(a.getCpf());
        saldo = 0; // Zero de saldo
    }

    // Método para exibir o saldo da conta
    void exibirSaldo()
    {
        cout << "Bem-vindo " << Titular.getNome() << endl;
        cout << "Saldo disponivel na conta " << numero << ": " << saldo << endl;
        cout << "" << endl;
    }

    // Método para exbir as informações da conta
    void exibirInformacoes()
    {

        cout << "----- Bem-Vindo -----" << endl;
        cout << "Conta: " << numero << endl;
        cout << "Titular: " << Titular.getNome() << endl;
        cout << "CPF do Titular: " << Titular.getCpf() << endl;
        cout << "Saldo disponivel: " << saldo << endl;
        cout << "" << endl;
    }

    // Método de depositar
    void depositar(double valor)
    {

        saldo += valor;
        cout << "Deposito no valor de " << valor << " realizado com sucesso, na conta numero " << numero << endl;
        cout << "" << endl;
    }

    // Método de saque
    void sacar(double valor)
    {

        saldo -= valor;
        cout << "Saque no valor de " << valor << " realizado com sucesso, na conta numero " << numero << endl;
        cout << "" << endl;
    }

    // Método de Transferência
    void transferir(double valor, ContaBancaria &destino)
    {
        // Verifica se há saldo o suficiente
        if (saldo > valor)
        {
            destino.saldo += valor;
            saldo -= valor;
            cout << "Transferencia no valor de " << valor << " realizada com sucesso, da conta " << numero << " para conta " << destino.numero << endl;
            cout << "" << endl;
        }
        else
        {
            cout << "Saldo insuficiente, infeliz o sr nao possui fundos para essa operacao" << endl;
            cout << "" << endl;
        }
    }

    //  Transferência com o valor dividido
    void transferir(double valor, ContaBancaria &destino1, ContaBancaria &destino2)
    {
        // Verifica se há saldo
        if (saldo > valor)
        {
            destino1.saldo += valor / 2;
            destino2.saldo += valor / 2;
            saldo -= valor;
            cout << "Transferencia no valor de " << valor / 2 << " realizada com sucesso, para as contas, " << destino1.numero << " e " << destino2.numero << " da conta " << numero << endl;
            cout << "" << endl;
        }
        else
        {
            cout << "Saldo insuficiente, infeliz o sr nao possui fundos para essa operacao" << endl;
            cout << "" << endl;
        }
    }
};

int main()
{

    // Criando Clientes
    Cliente Pessoa1("Bill Gates", "111.111.111-11");
    Cliente Pessoa2;
    Cliente Pessoa3("Ellon Musk", "222.333.444-55");
    Cliente Pessoa4("Warren Buffett", "777.777.777-88");

    // Criando Contas Bancárias
    ContaBancaria conta1(1001, Pessoa1, 10000);
    ContaBancaria conta2(1002, Pessoa3);
    ContaBancaria conta3(505, Pessoa4);

    // Operações - Informações
    conta1.exibirInformacoes();
    conta2.exibirInformacoes();
    conta3.exibirInformacoes();

    // Operações - Saldo
    conta1.exibirSaldo();
    conta2.exibirSaldo();
    conta3.exibirSaldo();

    // Operações Deposito
    conta1.depositar(125);
    conta2.depositar(2500.35);
    conta3.depositar(4520.35);

    // Operações - Saldo
    conta1.exibirSaldo();
    conta2.exibirSaldo();
    conta3.exibirSaldo();

    // Operações Transferencias
    conta1.transferir(1500, conta2);
    conta1.transferir(1500, conta2, conta3); // Transferência dividida
    conta2.transferir(15000, conta1);        // Transferência impossivel de acontecer, devido ao saldo insuficiente
    conta3.transferir(250, conta2);

    // Operações - Saldo, todas os operações corretas
    conta1.exibirSaldo();
    conta2.exibirSaldo();
    conta3.exibirSaldo();

    return 0;
}