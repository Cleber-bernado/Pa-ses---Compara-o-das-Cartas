#include <stdio.h>
#include <string.h>

// Estrutura para armazenar uma carta de cidade
typedef struct {
    char nomeCidade[50];
    char estado[30];
    int codigoCarta;
    int populacao;      // número de habitantes
    float area;         // km²
    float pib;          // PIB em bilhões
    int pontosTuristicos;
} Carta;

// Função para cadastrar uma carta
void cadastrarCarta(Carta *carta) {
    printf("Digite o nome da cidade: ");
    fgets(carta->nomeCidade, 50, stdin);
    carta->nomeCidade[strcspn(carta->nomeCidade, "\n")] = 0; // remove \n

    printf("Digite o estado: ");
    fgets(carta->estado, 30, stdin);
    carta->estado[strcspn(carta->estado, "\n")] = 0;

    printf("Digite o codigo da carta: ");
    scanf("%d", &carta->codigoCarta);

    printf("Digite a populacao: ");
    scanf("%d", &carta->populacao);

    printf("Digite a area (km²): ");
    scanf("%f", &carta->area);

    printf("Digite o PIB (bilhoes): ");
    scanf("%f", &carta->pib);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &carta->pontosTuristicos);

    getchar(); // limpar o buffer do \n restante
}

// Função para exibir uma carta
void exibirCarta(Carta carta) {
    printf("\nCarta: %s - %s\n", carta.nomeCidade, carta.estado);
    printf("Codigo: %d\n", carta.codigoCarta);
    printf("Populacao: %d\n", carta.populacao);
    printf("Area: %.2f km²\n", carta.area);
    printf("PIB: %.2f bilhões\n", carta.pib);
    printf("Pontos Turisticos: %d\n", carta.pontosTuristicos);
}

// Função para comparar dois atributos (Novato)
void compararCartas(Carta c1, Carta c2, int atributo) {
    printf("\nComparando cartas...\n");

    switch(atributo) {
        case 1: // População - menor vence
            printf("Atributo: Populacao\n");
            if(c1.populacao < c2.populacao)
                printf("Vencedor: %s\n", c1.nomeCidade);
            else if(c2.populacao < c1.populacao)
                printf("Vencedor: %s\n", c2.nomeCidade);
            else
                printf("Empate!\n");
            break;
        case 2: // Área - maior vence
            printf("Atributo: Area\n");
            if(c1.area > c2.area)
                printf("Vencedor: %s\n", c1.nomeCidade);
            else if(c2.area > c1.area)
                printf("Vencedor: %s\n", c2.nomeCidade);
            else
                printf("Empate!\n");
            break;
        case 3: // PIB - maior vence
            printf("Atributo: PIB\n");
            if(c1.pib > c2.pib)
                printf("Vencedor: %s\n", c1.nomeCidade);
            else if(c2.pib > c1.pib)
                printf("Vencedor: %s\n", c2.nomeCidade);
            else
                printf("Empate!\n");
            break;
        case 4: // Pontos turísticos - maior vence
            printf("Atributo: Pontos Turisticos\n");
            if(c1.pontosTuristicos > c2.pontosTuristicos)
                printf("Vencedor: %s\n", c1.nomeCidade);
            else if(c2.pontosTuristicos > c1.pontosTuristicos)
                printf("Vencedor: %s\n", c2.nomeCidade);
            else
                printf("Empate!\n");
            break;
        default:
            printf("Atributo invalido!\n");
            break;
    }
}

int main() {
    Carta carta1, carta2;

    printf("=== Cadastro da Carta 1 ===\n");
    cadastrarCarta(&carta1);

    printf("\n=== Cadastro da Carta 2 ===\n");
    cadastrarCarta(&carta2);

    exibirCarta(carta1);
    exibirCarta(carta2);

    int atributo;
    printf("\nEscolha o atributo para comparar (1=Populacao, 2=Area, 3=PIB, 4=Pontos Turisticos): ");
    scanf("%d", &atributo);

    compararCartas(carta1, carta2, atributo);

    return 0;
}