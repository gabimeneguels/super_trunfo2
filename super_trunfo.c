#include <stdio.h>

int main() {

    // Dados da Carta 1
    char estado1[3], codigo1[5], nome1[50];
    int pop1, pontos1;
    float area1, pib1;

    // Dados da Carta 2
    char estado2[3], codigo2[5], nome2[50];
    int pop2, pontos2;
    float area2, pib2;

    // Entrada da Carta 1
    printf("Carta 1\n");
    printf("Estado: ");
    scanf(" %2s", estado1);
    printf("Codigo: ");
    scanf(" %4s", codigo1);
    printf("Nome da Cidade: ");
    scanf(" %[^\n]", nome1);
    printf("Populacao: ");
    scanf("%d", &pop1);
    printf("Area: ");
    scanf("%f", &area1);
    printf("PIB: ");
    scanf("%f", &pib1);
    printf("Pontos Turisticos: ");
    scanf("%d", &pontos1);

    // Entrada da Carta 2
    printf("\nCarta 2\n");
    printf("Estado: ");
    scanf(" %2s", estado2);
    printf("Codigo: ");
    scanf(" %4s", codigo2);
    printf("Nome da Cidade: ");
    scanf(" %[^\n]", nome2);
    printf("Populacao: ");
    scanf("%d", &pop2);
    printf("Area: ");
    scanf("%f", &area2);
    printf("PIB: ");
    scanf("%f", &pib2);
    printf("Pontos Turisticos: ");
    scanf("%d", &pontos2);

    // Calculando densidade e PIB per capita
    float dens1 = pop1 / area1;
    float dens2 = pop2 / area2;
    float pibpc1 = pib1 / pop1;
    float pibpc2 = pib2 / pop2;

    // Mostrando os dados
    printf("\nCarta 1: %s (%s)\nPop: %d, Area: %.2f, PIB: %.2f\nDensidade: %.2f, PIB per capita: %.2f\n",
           nome1, estado1, pop1, area1, pib1, dens1, pibpc1);
    printf("\nCarta 2: %s (%s)\nPop: %d, Area: %.2f, PIB: %.2f\nDensidade: %.2f, PIB per capita: %.2f\n",
           nome2, estado2, pop2, area2, pib2, dens2, pibpc2);

    // Escolhendo atributo para comparar
    int atributo = 1; // 1=Pop, 2=Area, 3=PIB, 4=Densidade, 5=PIB per capita
    float val1, val2;
    char nomeAttr[30];

    if (atributo == 1) { val1 = pop1; val2 = pop2; sprintf(nomeAttr, "Populacao"); }
    else if (atributo == 2) { val1 = area1; val2 = area2; sprintf(nomeAttr, "Area"); }
    else if (atributo == 3) { val1 = pib1; val2 = pib2; sprintf(nomeAttr, "PIB"); }
    else if (atributo == 4) { val1 = dens1; val2 = dens2; sprintf(nomeAttr, "Densidade"); }
    else { val1 = pibpc1; val2 = pibpc2; sprintf(nomeAttr, "PIB per capita"); }

    // Comparando cartas
    printf("\nComparando pelo atributo: %s\n", nomeAttr);
    printf("%s: %.2f\n", nome1, val1);
    printf("%s: %.2f\n", nome2, val2);

    if (atributo == 4) { // Densidade: menor vence
        if (val1 < val2) printf("%s venceu!\n", nome1);
        else if (val2 < val1) printf("%s venceu!\n", nome2);
        else printf("Empate!\n");
    } else { // outros: maior vence
        if (val1 > val2) printf("%s venceu!\n", nome1);
        else if (val2 > val1) printf("%s venceu!\n", nome2);
        else printf("Empate!\n");
    }

    return 0;
}
