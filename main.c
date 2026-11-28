#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "sort.h"

int main()
{
    int tamanho, opcaoTamanho, opcaoTipo, i;
    int continuar = 1;

    int *vetorOriginal;
    int *vetorCopia;

    clock_t inicio, fim; // Armazenar valores de tempo obtidos
    double tempoGasto;

    //inicializa o gerador de números aleatórios
    srand(time(NULL));

    while (continuar == 1)
    {
        printf("\n===== MENU =====\n");
        printf("1 - 100 elementos\n");
        printf("2 - 1000 elementos\n");
        printf("3 - 10000 elementos\n");
        printf("4 - 100000 elementos\n");
        printf("5 - 1000000 elementos\n");
        printf("Escolha o tamanho: ");
        scanf("%d", &opcaoTamanho);

        // Define o tamanho do vetor
        switch (opcaoTamanho)
        {
            case 1:
                tamanho = 100;
                break;
            case 2:
                tamanho = 1000;
                break;
            case 3:
                tamanho = 10000;
                break;
            case 4:
                tamanho = 100000;
                break;
            case 5:
                tamanho = 1000000;
                break;
            default:
                printf("Opcao invalida!\n");
                continue;
        }

        printf("\n===== TIPO DO VETOR =====\n");
        printf("1 - Aleatorio\n");
        printf("2 - Crescente\n");
        printf("3 - Decrescente\n");
        printf("Escolha o tipo: ");
        scanf("%d", &opcaoTipo);

        if (opcaoTipo < 1 || opcaoTipo > 3)
        {
            printf("Opcao invalida!\n");
            continue;
        }

        // Reserva espaço de forma dinâmica alocando memoria para os dois vetores
        vetorOriginal = malloc(tamanho * sizeof(int));
        vetorCopia = malloc(tamanho * sizeof(int));

        // Verifica se a memoria foi alocada
        if (vetorOriginal == NULL || vetorCopia == NULL)
        {
            printf("Erro ao alocar memoria!\n");
            free(vetorOriginal);
            free(vetorCopia);
            return 1;
        }

        // Preenche o vetor de acordo com a escolha
        if (opcaoTipo == 1)
        {
        // Gera numeros aleatorios
            for (i = 0; i < tamanho; i++)
            {
                vetorOriginal[i] = rand() % 100000;
            }
        }
        else if (opcaoTipo == 2)
        {
        // Preenche o vetor em ordem crescente
            for (i = 0; i < tamanho; i++)
            {
                vetorOriginal[i] = i;
            }
        }
        else
        {
        // Preenche o vetor em ordem decrescente
            for (i = 0; i < tamanho; i++)
            {
                vetorOriginal[i] = tamanho - i;
            }
        }

        // Copia o vetor original para testar o Selection Sort
        for (i = 0; i < tamanho; i++)
        {
            vetorCopia[i] = vetorOriginal[i];
        }

        inicio = clock();
        selectionSort(vetorCopia, tamanho);
        fim = clock();

        tempoGasto = ((double)(fim - inicio) / CLOCKS_PER_SEC) * 1000;
        printf("selection sort %.3f ms\n", tempoGasto);

        // Restaura o vetor original para o Insertion Sort
        for (i = 0; i < tamanho; i++)
        {
            vetorCopia[i] = vetorOriginal[i];
        }

        inicio = clock();
        insertionSort(vetorCopia, tamanho);
        fim = clock();

        tempoGasto = ((double)(fim - inicio) / CLOCKS_PER_SEC) * 1000;
        printf("insertion sort %.3f ms\n", tempoGasto);

        // Restaura o vetor original para o Bubble Sort
        for (i = 0; i < tamanho; i++)
        {
            vetorCopia[i] = vetorOriginal[i];
        }

        inicio = clock();
        bubbleSort(vetorCopia, tamanho);
        fim = clock();

        tempoGasto = ((double)(fim - inicio) / CLOCKS_PER_SEC) * 1000;
        printf("bubble sort %.3f ms\n", tempoGasto);

        // Libera a memoria que foi usada
        free(vetorOriginal);
        free(vetorCopia);

        printf("\n Quer realizar outro teste?\n");
        printf("1 - Sim\n");
        printf("0 - Nao\n");
        scanf("%d", &continuar);
    }

    return 0;
}
