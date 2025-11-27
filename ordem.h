#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip> // Adicionado para usar fixed e setprecision

using namespace std;

class Ordem
{
private:
    int tamanho;

    // Método auxiliar recursivo para o QuickSort
    void QuickSortRecursivo(int inicio, int fim)
    {
        if (inicio < fim)
        {
            int pivo = Separa(inicio, fim);
            QuickSortRecursivo(inicio, pivo - 1);
            QuickSortRecursivo(pivo + 1, fim);
        }
    }

    // Método auxiliar recursivo para o MergeSort
    void MergeSortRecursivo(int inicio, int fim)
    {
        if (inicio < fim)
        {
            int meio = inicio + (fim - inicio) / 2;
            MergeSortRecursivo(inicio, meio);
            MergeSortRecursivo(meio + 1, fim);
            Intercala(inicio, meio, fim);
        }
    }

public:
    int *Lista;

    Ordem()
    {
        Lista = NULL;
        tamanho = 0;
    }

    ~Ordem()
    {
        if (Lista != NULL)
        {
            delete[] Lista;
        }
    }

    void Inserir()
    {
        if (Lista != NULL)
        {
            delete[] Lista;
        }

        cout << "Digite o tamanho do vetor: ";
        cin >> tamanho;

        Lista = new int[tamanho];

        cout << "Digite os " << tamanho << " elementos:" << endl;
        for (int i = 0; i < tamanho; i++)
        {
            cout << "Posicao [" << i << "]: ";
            cin >> Lista[i];
        }
    }

    void Imprimir()
    {
        if (Lista == NULL || tamanho == 0)
        {
            cout << "Vetor vazio." << endl;
            system("pause");
            return;
        }
        if (tamanho <= 1000)
            cout << "Vetor atual: ";

        for (int i = 0; i < tamanho; i++)
        {
            if (tamanho > 1000) // para cancelar a impressão de vetores muito grandes
            {
                cout << "Vetor muito grande para imprimir." << endl;
                break;
            }

            if (i == tamanho - 1)
                cout << Lista[i] << endl;

            else
                cout << Lista[i] << ", ";
        }
        cout << endl;
        system("pause");
    }

    void BubbleSort()
    {
        clock_t inicio = clock();

        for (int i = 0; i < tamanho - 1; i++)
        {
            for (int j = 0; j < tamanho - i - 1; j++)
            {
                if (Lista[j] > Lista[j + 1])
                {
                    int auxiliar = Lista[j];
                    Lista[j] = Lista[j + 1];
                    Lista[j + 1] = auxiliar;
                }
            }
        }

        clock_t fim = clock();
        double tempoGasto = (double)(fim - inicio) / CLOCKS_PER_SEC;

        cout << "Ordenado via Bubble Sort." << endl;
        cout << "Tempo de execucao: " << fixed << setprecision(5) << tempoGasto << " segundos." << endl;
    }

    void SelectionSort()
    {
        clock_t inicio = clock();

        for (int i = 0; i < tamanho - 1; i++)
        {
            int indiceMenor = i;
            for (int j = i + 1; j < tamanho; j++)
            {
                if (Lista[j] < Lista[indiceMenor])
                    indiceMenor = j;
            }
            int auxiliar = Lista[indiceMenor];
            Lista[indiceMenor] = Lista[i];
            Lista[i] = auxiliar;
        }

        clock_t fim = clock();
        double tempoGasto = (double)(fim - inicio) / CLOCKS_PER_SEC;

        cout << "Ordenado via Selection Sort." << endl;
        cout << "Tempo de execucao: " << fixed << setprecision(5) << tempoGasto << " segundos." << endl;
    }

    void InsertionSort()
    {
        clock_t inicio = clock();

        int i, chave, j;
        for (i = 1; i < tamanho; i++)
        {
            chave = Lista[i];
            j = i - 1;
            while (j >= 0 && Lista[j] > chave)
            {
                Lista[j + 1] = Lista[j];
                j = j - 1;
            }
            Lista[j + 1] = chave;
        }

        clock_t fim = clock();
        double tempoGasto = (double)(fim - inicio) / CLOCKS_PER_SEC;

        cout << "Ordenado via Insertion Sort." << endl;
        cout << "Tempo de execucao: " << fixed << setprecision(5) << tempoGasto << " segundos." << endl;
    }

    void QuickSort()
    {
        if (tamanho > 0)
        {
            clock_t inicio = clock();

            QuickSortRecursivo(0, tamanho - 1);

            clock_t fim = clock();
            double tempoGasto = (double)(fim - inicio) / CLOCKS_PER_SEC;

            cout << "Ordenado via Quick Sort." << endl;
            cout << "Tempo de execucao: " << fixed << setprecision(5) << tempoGasto << " segundos." << endl;
        }
    }

    void MergeSort()
    {
        if (tamanho > 0)
        {
            clock_t inicio = clock();

            MergeSortRecursivo(0, tamanho - 1);

            clock_t fim = clock();
            double tempoGasto = (double)(fim - inicio) / CLOCKS_PER_SEC;

            cout << "Ordenado via Merge Sort." << endl;
            cout << "Tempo de execucao: " << fixed << setprecision(5) << tempoGasto << " segundos." << endl;
        }
    }

    void Aleatorio()
    {
        if (Lista != NULL)
        {
            delete[] Lista;
        }

        cout << "Gerar vetor aleatorio. Digite o tamanho: ";
        cin >> tamanho;

        Lista = new int[tamanho];
        srand(time(0));

        for (int i = 0; i < tamanho; i++)
        {
            Lista[i] = rand() % 10000; // Gera numeros de 0 a 9999
        }
        cout << "Vetor aleatorio gerado com sucesso." << endl;
    }

    int Separa(int inicio, int fim)
    {
        int pivo = Lista[fim];
        int i = (inicio - 1);

        for (int j = inicio; j <= fim - 1; j++)
        {
            if (Lista[j] < pivo)
            {
                i++;
                int auxiliar = Lista[i];
                Lista[i] = Lista[j];
                Lista[j] = auxiliar;
            }
        }
        int auxiliar = Lista[i + 1];
        Lista[i + 1] = Lista[fim];
        Lista[fim] = auxiliar;
        return (i + 1);
    }

    void Intercala(int esquerda, int meio, int direita)
    {
        int tamEsq = meio - esquerda + 1;
        int tamDir = direita - meio;

        int *VetorEsq = new int[tamEsq];
        int *VetorDir = new int[tamDir];

        for (int i = 0; i < tamEsq; i++)
            VetorEsq[i] = Lista[esquerda + i];
        for (int j = 0; j < tamDir; j++)
            VetorDir[j] = Lista[meio + 1 + j];

        int i = 0, j = 0, k = esquerda;
        while (i < tamEsq && j < tamDir)
        {
            if (VetorEsq[i] <= VetorDir[j])
            {
                Lista[k] = VetorEsq[i];
                i++;
            }
            else
            {
                Lista[k] = VetorDir[j];
                j++;
            }
            k++;
        }

        while (i < tamEsq)
        {
            Lista[k] = VetorEsq[i];
            i++;
            k++;
        }

        while (j < tamDir)
        {
            Lista[k] = VetorDir[j];
            j++;
            k++;
        }

        delete[] VetorEsq;
        delete[] VetorDir;
    }

    int Menu()
    {
        int opcao;
        cout << "===========================" << endl;
        cout << "    METODOS DE ORDENACAO   " << endl;
        cout << "===========================" << endl;
        cout << "[1] Inserir Manualmente" << endl;
        cout << "[2] Imprimir Vetor" << endl;
        cout << "[3] Bubble Sort" << endl;
        cout << "[4] Selection Sort" << endl;
        cout << "[5] Insertion Sort" << endl;
        cout << "[6] Quick Sort" << endl;
        cout << "[7] Merge Sort" << endl;
        cout << "[8] Gerar Aleatorio" << endl;
        cout << "[0] Sair" << endl;
        cout << "============================" << endl;
        cout << "Escolha uma opcao: ";
        cin >> opcao;
        system("cls");
        return opcao;
    }
};