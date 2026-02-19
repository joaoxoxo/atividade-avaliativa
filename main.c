#include <stdio.h>
#include <stdlib.h>
#include <time.h>

long long comparacoes;
long long movimentacoes;

void gerarVetor(int vetor[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        vetor[i] = tamanho - i;
    }
}

void bubbleSort(int vetor[], int tamanho) {
    for (int i = 0; i < tamanho - 1; i++) {
        for (int j = 0; j < tamanho - i - 1; j++) {
            comparacoes++;
            if (vetor[j] > vetor[j + 1]) {
                int temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
                movimentacoes++;
            }
        }
    }
}

void selectionSort(int vetor[], int tamanho) {
    for (int i = 0; i < tamanho - 1; i++) {
        int menor = i;
        for (int j = i + 1; j < tamanho; j++) {
            comparacoes++;
            if (vetor[j] < vetor[menor]) {
                menor = j;
            }
        }
        if (menor != i) {
            int temp = vetor[i];
            vetor[i] = vetor[menor];
            vetor[menor] = temp;
            movimentacoes++;
        }
    }
}

void executar(int tamanho) {
    int *vetor = malloc(tamanho * sizeof(int));
    clock_t inicio, fim;
    double tempo_ms;

    gerarVetor(vetor, tamanho);
    comparacoes = 0;
    movimentacoes = 0;

    inicio = clock();
    bubbleSort(vetor, tamanho);
    fim = clock();

    tempo_ms = (double)(fim - inicio) * 1000 / CLOCKS_PER_SEC;

    printf("Bubble Sort | %d | %.2f ms | %lld | %lld\n",
           tamanho, tempo_ms, comparacoes, movimentacoes);

    gerarVetor(vetor, tamanho);
    comparacoes = 0;
    movimentacoes = 0;

    inicio = clock();
    selectionSort(vetor, tamanho);
    fim = clock();

    tempo_ms = (double)(fim - inicio) * 1000 / CLOCKS_PER_SEC;

    printf("Selection Sort | %d | %.2f ms | %lld | %lld\n",
           tamanho, tempo_ms, comparacoes, movimentacoes);

    free(vetor);
}

int main() {
    printf("Algoritmo | Tamanho | Tempo(ms) | Comparacoes | Movimentacoes\n");

    executar(100);
    executar(1000);
    executar(10000);

    return 0;
}
