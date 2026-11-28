
#ifndef SORT_H
#define SORT_H

// Algoritmo Selection Sort
void selectionSort(int vetor[], int tamanho)
{
    int i, j, menor, aux;

    for (i = 0; i < tamanho - 1; i++)
    {
        menor = i;

        for (j = i + 1; j < tamanho; j++)
        {
            if (vetor[j] < vetor[menor])
            {
                menor = j;
            }
        }

        aux = vetor[i];
        vetor[i] = vetor[menor];
        vetor[menor] = aux;
    }
}

// Algoritmo Insertion Sort
void insertionSort(int vetor[], int tamanho)
{
    int i, j, aux;

    for (i = 1; i < tamanho; i++)
    {
        aux = vetor[i];
        j = i - 1;

        while (j >= 0 && vetor[j] > aux)
        {
            vetor[j + 1] = vetor[j];
            j--;
        }

        vetor[j + 1] = aux;
    }
}

// Algoritmo Bubble Sort
void bubbleSort(int vetor[], int tamanho)
{
    int i, j, aux;

    for (i = 0; i < tamanho - 1; i++)
    {
        for (j = 0; j < tamanho - 1 - i; j++)
        {
            if (vetor[j] > vetor[j + 1])
            {
                aux = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = aux;
            }
        }
    }
}

#endif

