    #include <iostream>
    using namespace std;
    #include <vector>

    // Crie um cadastro de Cliente que permita ao usuário gerir os clientes de uma empresa.
    // Deve mostrar um menu com as seguintes opções: 1-Cadastar 2-Alterar 3-Excluir 4-Listar 5-Sair
    // Requisitos:
    // 1-Cadastar
    // Deve pedir o nome do cliente e armazenar na lista
    // 2-Alterar
    // Deve listar os nomes dos clientes cadastrados e pedir qual cliente deve ser alterado! Pedir o novo nome! E mudar o selecionado pelo novo nome!
    // 3-Excluir
    // Deve listar os nomes dos clientes cadastrados e pedir qual cliente deve ser excluído!
    // 4-Listar
    // Deve listar os nomes dos clientes cadastrados!
    // 5-Sair
    // Deve finalizar o programa!

    void menu(){
        cout<<"Digite o que você deseja:"<<endl;
        cout<<"1- Cadastrar"<<endl;
        cout<<"2- Alterar"<<endl;
        cout<<"3- Excluir"<<endl;
        cout<<"4- Listar"<<endl;
        cout<<"5- Sair"<<endl;
    }

    void listarClientes(const vector<string>& nomes) {
        if (nomes.empty()) {
            cout << "Nenhum cliente cadastrado." << endl;
            return;
        }
        cout << "\n--- Lista de Clientes ---" << endl;
        for (size_t i = 0; i < nomes.size(); ++i) {
            cout << i + 1 << " - " << nomes[i] << endl;
        }
    }


    int main()
    {
        cout<<"------------------------"<<endl;
        int opcao;
        vector<string> nomes;

        // cout<<"Digite o que você deseja: "<<endl;
        // cout<<"1- Cadastrar\n 2- Alterar\n 3- Excluir\n 4- Lista\n 5- Sair"<<endl;
        // cin >> opcao;

        while (true){
            menu();
            cin>>opcao;
            cin.ignore();

            if (opcao == 5){
            cout<<"Ate mais"<<endl;
            break;
            }
            switch (opcao) {
                case 1: {
                    string novoNome;
                    cout << "Digite o nome do cliente a ser cadastrado: ";
                    getline(cin, novoNome); 
                    nomes.push_back(novoNome);
                    cout << "Cliente cadastrado com sucesso!" << endl;
                    listarClientes(nomes);
                    break;
                }

                case 2:{
                    if (nomes.empty()){
                        cout<<"Nao existe nenhum usuario para ser alterado"<<endl;
                        break;
                    }
                    int numCliente;
                    listarClientes(nomes);
                    cout<<"Digite o numero do cliente:"<<endl;
                    cin>>numCliente;        
                }

                case 3:{
                    if (nomes.empty()){
                        cout<<"Nao existe nenhum usuario para ser excluido"<<endl;
                        break;
                    }
                    int numClienteExcluir;
                    listarClientes(nomes);
                    cout<<"Digite o numero do cliente:"<<endl;
                    cin>>numClienteExcluir;

                    cout<<"Cliente:"<<nomes[numClienteExcluir - 1]<<"excluido";
                    nomes.erase(nomes.begin() + numClienteExcluir - 1);
                    
                }

                case 4:{
                    listarClientes(nomes);
                    break;
                }
                
                default:
                    cout<<"Opcao invalido";

            }
        }
    }