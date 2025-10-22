#include <stdio.h>

int main() {
 //Declaração de variáveis otimizando os atributos para simplificar o código    
char Estado1 = 'A';
char Codigo1[20] = "A01";
char cidade1[50] = "São Paulo";
unsigned long int populacao1 = 12325000;
int numero_de_pontos_turisticos1 = 50; 
float area1 = 1521.11;
float pib1 = 699280000000;

float Densidade1 = populacao1/area1;// cálculo criado para a densidade
float pib_per_capita1 = pib1/populacao1;//e PIB per capita

//Atributos da Segunda carta
char Estado2 = 'B';
char Codigo2[20] = "B01";
char cidade2[50] = "Rio de Janeiro";
unsigned long int populacao2 = 6748000;
int numero_de_pontos_turisticos2 = 30;
float area2 = 1200.25;
float pib2 = 300500000000; 

float Densidade2 = populacao2/area2;
float pib_per_capita2 = pib2/populacao2; //população, área, PIB, número de pontos turísticos, PIB per capita e o inverso da densidade populacional – quanto menor a densidade, maior o "poder
float super_poder = area1 + pib1 + numero_de_pontos_turisticos1 + pib_per_capita1 + Densidade1;//PIB não deveria ser double, devido a precisão de valor?

//Impressão das informações na tela já com os cálculos da 1ª carta
printf("Estado %c \n", Estado1);
printf("Codigo da Cidade: %s \n", Codigo1);
printf("nome da cidade: %s \n", cidade1);
printf("população: %lu \n", populacao1);
printf("area: %.2f km\n", area1);
printf("PIB: %.2f bilhões de reais\n", pib1);
printf("Numero de Pontos Turísticos %d \n", numero_de_pontos_turisticos1);

printf("Densidade Populacional: %.2f \n",Densidade1);
printf("PIB per Capita: %.2f \n",pib_per_capita1);
printf("Super Poder: %u \n\n\n", super_poder);
//Impressão das informações na tela já com os cálculos da 2ª carta
printf("Estado %c \n", Estado2);
printf("Codigo da Cidade %s \n", Codigo2);
printf("nome da cidade %s \n", cidade2);
printf("população %d \n", populacao2);
printf("area %.2f km\n", area2);
printf("PIB %.2f bilhões de reais\n", pib2);
printf("Numero de Pontos Turísticos %d \n", numero_de_pontos_turisticos2);

printf("Densidade Populacional: %.2f \n", Densidade2);
printf("PIB per Capita: %.2f \n\n\n",pib_per_capita2);
printf("Superpoder: %.2f", super_poder);
return 0;

}
