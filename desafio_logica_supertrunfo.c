#include <stdio.h>
#include <string.h>

// Estrutura da Carta
typedef struct {
    char nome[50];
    int populacao;
    int area;
    int pib;
    int expectativaVida;
} Carta;

// Função de comparação
void compararCartas(Carta c1, Carta c2, int atributo) {
    printf("\nComparando %s x %s\n", c1.nome, c2.nome);

    switch (atributo) {
        case 1: // População
            printf("Atributo: População\n");
            if (c1.populacao > c2.populacao)
                printf("Vencedor: %s\n", c1.nome);
            else if (c1.populacao < c2.populacao)
                printf("Vencedor: %s\n", c2.nome);
            else
                printf("Empate!\n");
            break;

        case 2: // Área
            printf("Atributo: Área\n");
            if (c1.area > c2.area)
                printf("Vencedor: %s\n", c1.nome);
            else if (c1.area < c2.area)
                printf("Vencedor: %s\n", c2.nome);
            else
                printf("Empate!\n");
            break;

        case 3: // PIB
            printf("Atributo: PIB\n");
            if (c1.pib > c2.pib)
                printf("Vencedor: %s\n", c1.nome);
            else if (c1.pib < c2.pib)
                printf("Vencedor: %s\n", c2.nome);
            else
                printf("Empate!\n");
            break;

        case 4: // Expectativa de Vida
            printf("Atributo: Expectativa de Vida\n");
            if (c1.expectativaVida > c2.expectativaVida)
                printf("Vencedor: %s\n", c1.nome);
            else if (c1.expectativaVida < c2.expectativaVida)
                printf("Vencedor: %s\n", c2.nome);
            else
                printf("Empate!\n");
            break;

        default:
            printf("Atributo inválido!\n");
    }
}

int main() {
    Carta carta1, carta2;
    int escolha;

    // Cadastro da primeira carta
    printf("Digite o nome do primeiro país: ");
    fgets(carta1.nome, 50, stdin);
    carta1.nome[strcspn(carta1.nome, "\n")] = 0; // Remove \n
    printf("População (em milhões): ");
    scanf("%d", &carta1.populacao);
    printf("Área (em km²): ");
    scanf("%d", &carta1.area);
    printf("PIB (em bilhões): ");
    scanf("%d", &carta1.pib);
    printf("Expectativa de Vida (em anos): ");
    scanf("%d", &carta1.expectativaVida);

    getchar(); // Limpar buffer

    // Cadastro da segunda carta
    printf("\nDigite o nome do segundo país: ");
    fgets(carta2.nome, 50, stdin);
    carta2.nome[strcspn(carta2.nome, "\n")] = 0; // Remove \n
    printf("População (em milhões): ");
    scanf("%d", &carta2.populacao);
    printf("Área (em km²): ");
    scanf("%d", &carta2.area);
    printf("PIB (em bilhões): ");
    scanf("%d", &carta2.pib);
    printf("Expectativa de Vida (em anos): ");
    scanf("%d", &carta2.expectativaVida);

    // Menu de comparação
    printf("\nEscolha o atributo para comparação:\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Expectativa de Vida\n");
    printf("Escolha: ");
    scanf("%d", &escolha);

    // Faz a comparação
    compararCartas(carta1, carta2, escolha);

    return 0;
}
