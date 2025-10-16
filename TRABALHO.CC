#include <stdio.h>

// Estrutura para armazenar os dados de uma carta
struct Carta {
    char estado[50];
    char codigo[10];
    char nomeCidade[50];
    int populacao;
    float area;
    float pib;
    int numPontosTuristicos;
    float densidadePopulacional;
    float pibPerCapita;
};

int main() {
    // Declaração das duas cartas
    struct Carta carta1, carta2;

    // ===== Cadastro das Cartas =====
    // Carta 1
    printf("Cadastro da Carta 1:\n");
    printf("Estado: ");
    scanf("%s", carta1.estado);
    printf("Código da Carta: ");
    scanf("%s", carta1.codigo);
    printf("Nome da Cidade: ");
    scanf("%s", carta1.nomeCidade);
    printf("População: ");
    scanf("%d", &carta1.populacao);
    printf("Área (em km²): ");
    scanf("%f", &carta1.area);
    printf("PIB (em bilhões): ");
    scanf("%f", &carta1.pib);
    printf("Número de Pontos Turísticos: ");
    scanf("%d", &carta1.numPontosTuristicos);

    // Carta 2
    printf("\nCadastro da Carta 2:\n");
    printf("Estado: ");
    scanf("%s", carta2.estado);
    printf("Código da Carta: ");
    scanf("%s", carta2.codigo);
    printf("Nome da Cidade: ");
    scanf("%s", carta2.nomeCidade);
    printf("População: ");
    scanf("%d", &carta2.populacao);
    printf("Área (em km²): ");
    scanf("%f", &carta2.area);
    printf("PIB (em bilhões): ");
    scanf("%f", &carta2.pib);
    printf("Número de Pontos Turísticos: ");
    scanf("%d", &carta2.numPontosTuristicos);

    // ===== Cálculos =====
    carta1.densidadePopulacional = carta1.populacao / carta1.area;
    carta1.pibPerCapita = carta1.pib * 1000000000 / carta1.populacao; // PIB está em bilhões

    carta2.densidadePopulacional = carta2.populacao / carta2.area;
    carta2.pibPerCapita = carta2.pib * 1000000000 / carta2.populacao;

    // ===== Comparação =====
    // Escolha do atributo: PIB
    printf("\nComparação de cartas (Atributo: PIB):\n");
    printf("%s (%s): %.2f bilhões\n", carta1.nomeCidade, carta1.estado, carta1.pib);
    printf("%s (%s): %.2f bilhões\n", carta2.nomeCidade, carta2.estado, carta2.pib);

    if (carta1.pib > carta2.pib) {
        printf("\nResultado: Carta 1 (%s) venceu!\n", carta1.nomeCidade);
    } else if (carta2.pib > carta1.pib) {
        printf("\nResultado: Carta 2 (%s) venceu!\n", carta2.nomeCidade);
    } else {
        printf("\nResultado: Empate!\n");
    }

    // ===== Exibição dos cálculos extras =====
    printf("\nInformações adicionais:\n");
    printf("%s - Densidade Populacional: %.2f hab/km² | PIB per Capita: R$ %.2f\n", 
           carta1.nomeCidade, carta1.densidadePopulacional, carta1.pibPerCapita);
    printf("%s - Densidade Populacional: %.2f hab/km² | PIB per Capita: R$ %.2f\n", 
           carta2.nomeCidade, carta2.densidadePopulacional, carta2.pibPerCapita);

    return 0;
}
