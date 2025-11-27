#include <iostream>
#include <cstdlib>
#include "ordem.h"
#include <ctime>

using namespace std;

int main()
{
    Ordem ordenador;
    int opc;

    do
    {
        opc = ordenador.Menu();

        switch (opc)
        {
        case 1:
            system("cls");
            ordenador.Inserir();
            break;
        case 2:
            system("cls");
            ordenador.Imprimir();
            break;
        case 3:
            system("cls");
            ordenador.BubbleSort();
            ordenador.Imprimir();
            break;
        case 4:
            system("cls");
            ordenador.SelectionSort();
            ordenador.Imprimir();
            break;
        case 5:
            system("cls");
            ordenador.InsertionSort();
            ordenador.Imprimir();
            break;
        case 6:
            system("cls");
            ordenador.QuickSort();
            ordenador.Imprimir();
            break;
        case 7:
            system("cls");
            ordenador.MergeSort();
            ordenador.Imprimir();
            break;
        case 8:
            system("cls");
            ordenador.Aleatorio();
            ordenador.Imprimir();
            break;
        case 0:
            system("cls");
            cout << "Encerrando o programa..." << endl;
            break;
        default:
            cout << "Opcao invalida! Tente novamente." << endl;
        }

        if (opc != 0)
        {
            cout << "\nPressione Enter para continuar...";
            system("cls");
        }

    } while (opc != 0);

    return 0;
}