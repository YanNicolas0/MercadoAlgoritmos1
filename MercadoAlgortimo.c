// Alunos: Yan Nícolas de Souza, Pedro Henrique Rocha e Matheus Yuji Waki Fukuda
// Turma: Algoritmos 1
// Professor: Alessandro

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Definindo quantidades máximas
#define MAX_PRODUTOS 200
#define MAX_CLIENTES 50

int main() {
    int produtos[MAX_PRODUTOS];    // Preços dos produtos
    int clientes[MAX_CLIENTES];    // Produtos comprados por cada cliente
    int qtd_produtos, qtd_clientes;
    float total_vendas = 0.0;

    srand(time(0));

    // Gerando quantidades aleatórias
    qtd_produtos = rand() % MAX_PRODUTOS + 1;  // 1 a 200
    qtd_clientes = rand() % MAX_CLIENTES + 1;  // 1 a 50

    system("cls"); // Limpa a tela no Windows

    printf("Simulacao para:\n");
    printf("  %d produtos\n", qtd_produtos);
    printf("  %d clientes\n\n", qtd_clientes);

    // Gerando preços
    for (int i = 0; i < qtd_produtos; i++) {
        produtos[i] = 5 + rand() % 96; // Preço entre 5 e 100
    }

    printf("Cliente   Produto   Valor (R$)\n");
    printf("--------------------------------\n");

    for (int i = 0; i < qtd_clientes; i++) {
        int produto_escolhido = rand() % qtd_produtos;
        clientes[i] = produto_escolhido;
        total_vendas += produtos[produto_escolhido];

        printf("%-9d %-9d %6.2f\n",
               i, produto_escolhido, (float)produtos[produto_escolhido]);
    }

    printf("--------------------------------\n");
    printf("TOTAL DE VENDAS      R$%.2f\n", total_vendas);
    printf("Pressione qualquer tecla para continuar...\n");

    return 0;
}