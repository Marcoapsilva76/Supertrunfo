#include <stdio.h>
#include <string.h> // Necessário para a função strcspn
int main() {
    // --- CARTA 1 ---
    // Declaração de variáveis da primeira carta
    char Estado1;
    char Codigo1[20];
    char cidade1[50];
    unsigned long int populacao1;
    int numero_de_pontos_turisticos1;
    float area1;
    float pib1;
    float Densidade1;
    float pib_per_capita1;
    float super_poder1;

    // --- CARTA 2 ---
    // Declaração de variáveis da segunda carta
    char Estado2;
    char Codigo2[20];
    char cidade2[50];
    unsigned long int populacao2;
    int numero_de_pontos_turisticos2;
    float area2;
    float pib2;
    float Densidade2;
    float pib_per_capita2;
    float super_poder2;


    // --- ENTRADA DE DADOS DO USUÁRIO ---

    // Coleta de dados para a Carta 1
    printf("--- Insira os dados da Carta 1 ---\n");
    printf("Estado (uma letra): ");
    scanf(" %c", &Estado1);
    printf("Codigo da Cidade: ");
    scanf("%s", &Codigo1);
    printf("Nome da cidade: ");
    scanf("%s", &cidade1);
    printf("Populacao: ");
    scanf("%lu", &populacao1);
    printf("Area (em km2): ");
    scanf("%f", &area1);
    printf("PIB (em bilhões): ");
    scanf("%f", &pib1);
    printf("Numero de Pontos Turisticos: ");
    scanf("%d", &numero_de_pontos_turisticos1);
    printf("\n");

    // Coleta de dados para a Carta 2
    printf("--- Insira os dados da Carta 2 ---\n");
    printf("Estado (uma letra): ");
    scanf(" %c", &Estado2);
    printf("Codigo da Cidade: ");
    scanf("%s", &Codigo2);
    printf("Nome da cidade: ");
    scanf("%s", &cidade2);
    printf("Populacao: ");
    scanf("%lu", &populacao2);
    printf("Area (em km2): ");
    scanf("%f", &area2);
    printf("PIB (em bilhões): ");
    scanf("%f", &pib2);
    printf("Numero de Pontos Turisticos: ");
    scanf("%d", &numero_de_pontos_turisticos2);
    printf("\n\n");

    // --- CÁLCULOS ---

    // Cálculos para a Carta 1
    Densidade1 = populacao1 / area1;
    pib_per_capita1 = pib1 / populacao1;
    // O Super Poder soma todos os atributos numéricos, incluindo o inverso da densidade
    super_poder1 = (float)populacao1 + area1 + pib1 + (float)numero_de_pontos_turisticos1 + pib_per_capita1 + (1.0 / Densidade1);

    // Cálculos para a Carta 2
    Densidade2 = populacao2 / area2;
    pib_per_capita2 = pib2 / populacao2;
    // O Super Poder soma todos os atributos numéricos, incluindo o inverso da densidade
    super_poder2 = (float)populacao2 + area2 + pib2 + (float)numero_de_pontos_turisticos2 + pib_per_capita2 + (1.0 / Densidade2);


    // --- EXIBIÇÃO DOS RESULTADOS DAS COMPARAÇÕES ---
    printf("======== RESULTADO DAS COMPARACOES ========\n\n");

    // Comparação de População (maior vence)
    printf("Atributo: Populacao\n");
    if (populacao1 > populacao2) {
        printf("Vencedor: Carta 1\n");
        printf("Resultado: 1\n\n");
    } else {
        printf("Vencedor: Carta 2\n");
        printf("Resultado: 0\n\n");
    }

    // Comparação de Área (maior vence)
    printf("Atributo: Area\n");
    if (area1 > area2) {
        printf("Vencedor: Carta 1\n");
        printf("Resultado: 1\n\n");
    } else {
        printf("Vencedor: Carta 2\n");
        printf("Resultado: 0\n\n");
    }

    // Comparação de PIB (maior vence)
    printf("Atributo: PIB\n");
    if (pib1 > pib2) {
        printf("Vencedor: Carta 1\n");
        printf("Resultado: 1\n\n");
    } else {
        printf("Vencedor: Carta 2\n");
        printf("Resultado: 0\n\n");
    }

    // Comparação de Pontos Turísticos (maior vence)
    printf("Atributo: Numero de Pontos Turisticos\n");
    if (numero_de_pontos_turisticos1 > numero_de_pontos_turisticos2) {
        printf("Vencedor: Carta 1\n");
        printf("Resultado: 1\n\n");
    } else {
        printf("Vencedor: Carta 2\n");
        printf("Resultado: 0\n\n");
    }

    // Comparação de PIB per Capita (maior vence)
    printf("Atributo: PIB per Capita\n");
    if (pib_per_capita1 > pib_per_capita2) {
        printf("Vencedor: Carta 1\n");
        printf("Resultado: 1\n\n");
    } else {
        printf("Vencedor: Carta 2\n");
        printf("Resultado: 0\n\n");
    }

    // Comparação de Densidade Populacional (MENOR vence)
    printf("Atributo: Densidade Populacional\n");
    if (Densidade1 < Densidade2) {
        printf("Vencedor: Carta 1\n");
        printf("Resultado: 1\n\n");
    } else {
        printf("Vencedor: Carta 2\n");
        printf("Resultado: 0\n\n");
    }
    
    // Comparação de Super Poder (maior vence)
    printf("Atributo: Super Poder\n");
    if (super_poder1 > super_poder2) {
        printf("Vencedor: Carta 1\n");
        printf("Resultado: 1\n\n");
    } else {
        printf("Vencedor: Carta 2\n");
        printf("Resultado: 0\n\n");
    }

    return 0;
}
