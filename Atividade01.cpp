#include <iostream>
#include <string>

using namespace std;

// NÚMERO MÁXIMO DE CLIENTES
const int max_clientes = 1000;

// DEFINE A ESTRUTURA DO CLIENTE
struct Cliente {
    int id;
    string nome;
    int idade;
    string tel;
    string cep;
};

Cliente clientes[max_clientes];

int numClientes = 0;

// --FUNÇÕES--

// INSERIR NOVO CLIENTE
void entrarDadosCliente() {
    cout << "Você selecionou a opção 1: Entrar com dados de um cliente." << endl << endl;

    if (numClientes >= max_clientes) {
        cout << "Erro: O número máximo de clientes (" << max_clientes << ") foi atingido." << endl;
        return;
    }

    Cliente novoCliente;
    novoCliente.id = numClientes + 1;

    cout << "Digite o nome: ";
    cin >> novoCliente.nome;

    cout << "Digite a idade: ";
    cin >> novoCliente.idade;

    cout << "Digite o telefone: ";
    cin >> novoCliente.tel;

    cout << "Digite o CEP: ";
    cin >> novoCliente.cep;

    clientes[numClientes] = novoCliente;
    numClientes++;

    cout << "Cliente " << novoCliente.nome << " (ID: " << novoCliente.id << ") inserido com sucesso!" << endl;
}

// APAGAR DADOS DE UM CLIENTE
void apagarDadosCliente() {
    cout << "Você selecionou a opção 2: Apagar dados de um cliente." << endl;

    if (numClientes == 0) {
        cout << "Nenhum cliente cadastrado para apagar." << endl;
        return;
    }

    int idParaApagar;
    cout << "Digite o ID do cliente que deseja apagar: ";
    cin >> idParaApagar;

    int indiceEncontrado = -1;

    //PROCURA O CLIENTE PELO ID
    for (int i = 0; i < numClientes; i++) {
        if (clientes[i].id == idParaApagar) {
            indiceEncontrado = i;
            break;
        }
    }

    if (indiceEncontrado == -1) {
        cout << "Cliente com ID " << idParaApagar << " não encontrado." << endl; // CLIENTE NÃO ENCONTRADO
    } else {
        for (int i = indiceEncontrado; i < numClientes - 1; i++) {
            clientes[i] = clientes[i + 1];
        }

        numClientes--;
        cout << "Cliente com ID " << idParaApagar << " apagado com sucesso." << endl;

        for (int i = 0; i < numClientes; i++) {
            clientes[i].id = i + 1;     //REORGANIZA A LISTA DE CLIENTES
        }
    }
}

// MOSTRAR CLIENTES
void mostrarTodosClientes() {
    cout << "Você selecionou a opção 3: Mostrar dados de todos os clientes." << endl;

    if (numClientes == 0) {
        cout << "Nenhum cliente cadastrado ainda." << endl;
        return;
    }

    cout << "\n--- Lista de Clientes Cadastrados ---" << endl;
    for (int i = 0; i < numClientes; i++) {
        cout << "------------------------------------" << endl;
        cout << "ID: " << clientes[i].id << endl;
        cout << "Nome: " << clientes[i].nome << endl;
        cout << "Idade: " << clientes[i].idade << endl;
        cout << "Telefone: " << clientes[i].tel << endl;
        cout << "CEP: " << clientes[i].cep << endl;
    }
    cout << "------------------------------------" << endl;
}

int main() {
    int escolha;

    do {
        cout << "\n--- Menu de Opções ---" << endl;
        cout << "1. Entrar com dados de um cliente" << endl;
        cout << "2. Apagar dados de um cliente" << endl;
        cout << "3. Mostrar dados de todos os clientes" << endl;
        cout << "4. Sair" << endl;
        cout << "Escolha uma opção: ";
        cin >> escolha;

        switch (escolha) {
            case 1:
                entrarDadosCliente();
                break;
            case 2:
                apagarDadosCliente();
                break;
            case 3:
                mostrarTodosClientes();
                break;
            case 4:
                cout << "Saindo do programa. Até mais!" << endl;
                break;
            default:
                cout << "Opção inválida. Por favor, escolha um número de 1 a 4." << endl;
        }
    } while (escolha != 4);

    return 0;
}