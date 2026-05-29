#include <iostream>
#include <chrono> //Necessario para a funcao de data
#include <cstdlib> // Necessário para a função system()
#include <fstream> // para registrar em um txt


using namespace std;

typedef struct
{
    time_t data;
    float valor;
    int horas;

    char anotacao[30];

}trabalho;


void RegistroTrabalho(trabalho &trabalhado)
{
    int resposta;

    cout << "Você trabalhou hoje? sim(1)Não(2) " << endl;
    cin >> resposta;

    auto hoje = std::chrono::system_clock::now(); // para pegar a data de hoje

    switch(resposta)
    {
        case 1:
                trabalhado.data = std::chrono::system_clock::to_time_t(hoje);

                cout << "Quantas Horas trabalhadas: " << endl;
                cin >> trabalhado.horas;



                cout << "Faça anotações sobre hoje: O que fez?" << endl;
                cin.ignore(); //para ignorar o enter de antes
                cin.getline(trabalhado.anotacao, 30); // para ler as anotacoes podendo colocar espaço

            break;
        case 2:
                 cout << "Vai trabalhar vagabundo! " << endl;
        default:
                cout << "Escolha Invalida" << endl;
            break;
    }


}


void MostrarRelatorio(trabalho &trabalhado)
{

system("clear");

        cout << "==============================" << endl;
        cout << "      RELATORIO DO DIA        " << endl;
        cout << "==============================" << endl;

        cout << "DATA: " << ctime(&trabalhado.data); // deixar a data formatada

        cout << "HORAS TRABALHADAS: "
             << trabalhado.horas << endl;

        cout << "ANOTACOES: "
             << trabalhado.anotacao << endl;

        cout << "==============================" << endl;


}

void Registrar(trabalho &trabalhado)
{

    int registrar;

    cout << "Registrar? sim(1) Não(2)" << endl;
    cin >> registrar;

    if(registrar == 1)
    {
        ofstream arquivo("relatorio.txt", ios::app);

        arquivo << "DATA: " << ctime(&trabalhado.data);
        arquivo << "HORAS: " << trabalhado.horas << endl;
        arquivo << "ANOTACAO: " << trabalhado.anotacao << endl;
        arquivo << "---------------------" << endl;

        arquivo.close();
    }

}

int main()
{

    trabalho trabalhado;

    RegistroTrabalho(trabalhado);
    MostrarRelatorio(trabalhado);
    Registrar(trabalhado);





    
    
    return 0;
}