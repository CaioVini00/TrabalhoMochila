#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/*
    Struct Item
    Representa um item da mochila do jogador, contendo:
    - nome
    - tipo (arma, munição, cura...)
    - quantidade
*/
typedef struct {
    char nome[30];
    char tipo[20];
    int quantidade;
} Item;

#define MAX_ITENS 10

// Vetor global que armazena até 10 itens
Item mochila[MAX_ITENS];
int totalItens = 0; // controla quantos itens estão cadastrados

// ====================== FUNÇÃO DE CADASTRO ========================= //
void inserirItem() {
    if (totalItens >= MAX_ITENS) {
        printf("A mochila está cheia! Não é possível adicionar mais itens.\n");
        return;
    }

    Item novo;

    printf("\n=== Cadastro de Item ===\n");
    printf("Digite o nome do item: ");
    scanf("%s", novo.nome);

    printf("Digite o tipo do item (arma, municao, cura, etc): ");
    scanf("%s", novo.tipo);

    printf("Digite a quantidade: ");
    scanf("%d", &novo.quantidade);

    mochila[totalItens] = novo;
    totalItens++;

    printf("Item cadastrado com sucesso!\n\n");
}

// ====================== FUNÇÃO DE REMOÇÃO ========================= //
void removerItem() {
    if (totalItens == 0) {
        printf("A mochila está vazia, não há itens para remover.\n");
        return;
    }

    char nomeBuscado[30];
    printf("\nDigite o nome do item a ser removido: ");
    scanf("%s", nomeBuscado);

    int encontrado = -1;

    // Procura o item
    for (int i = 0; i < totalItens; i++) {
        if (strcmp(mochila[i].nome, nomeBuscado) == 0) {
            encontrado = i;
            break;
        }
    }

    if (encontrado == -1) {
        printf("Item nao encontrado!\n");
        return;
    }

    // "Remove" deslocando elementos para a esquerda
    for (int i = encontrado; i < totalItens - 1; i++) {
        mochila[i] = mochila[i + 1];
    }

    totalItens--;
    printf("Item removido com sucesso!\n\n");
}

// ====================== LISTAR TODOS OS ITENS ========================= //
void listarItens() {
    if (totalItens == 0) {
        printf("\nNenhum item cadastrado!\n\n");
        return;
    }

    printf("\n=== Itens da Mochila ===\n");
    for (int i = 0; i < totalItens; i++) {
        printf("Item %d:\n", i + 1);
        printf("  Nome: %s\n", mochila[i].nome);
        printf("  Tipo: %s\n", mochila[i].tipo);
        printf("  Quantidade: %d\n\n", mochila[i].quantidade);
    }
}

// ====================== BUSCA SEQUENCIAL ========================= //
void buscarItem() {
    char nomeBuscado[30];

    printf("\nDigite o nome do item que deseja buscar: ");
    scanf("%s", nomeBuscado);

    for (int i = 0; i < totalItens; i++) {
        if (strcmp(mochila[i].nome, nomeBuscado) == 0) {
            printf("\n=== Item Encontrado ===\n");
            printf("Nome: %s\n", mochila[i].nome);
            printf("Tipo: %s\n", mochila[i].tipo);
            printf("Quantidade: %d\n\n", mochila[i].quantidade);
            return;
        }
    }

    printf("Item nao encontrado!\n\n");
}

// ====================== FUNÇÃO PRINCIPAL ========================= //
int main() {
    int opcao;

    do {
        printf("===== Sistema de Inventario =====\n");
        printf("1 - Inserir item\n");
        printf("2 - Remover item\n");
        printf("3 - Listar itens\n");
        printf("4 - Buscar item\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
        case 1: inserirItem(); break;
        case 2: removerItem(); break;
        case 3: listarItens(); break;
        case 4: buscarItem(); break;
        case 0: printf("Encerrando...\n"); break;
        default: printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}
