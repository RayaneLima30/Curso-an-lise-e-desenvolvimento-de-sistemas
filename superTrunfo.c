#include <stdio.h>

int main() {
    // Atributos das cartas
    int carta1_forca, carta2_forca,carta1_velocidade, carta2_velocidade;
    int escolha;

    printf("=== SUPER TRUNFO - Etapa 2 ===\n");

    // Dados da carta 1
    printf("Digite a FORCA da Carta 1: ");
    scanf("%d", &carta1_forca);
    printf("Digite a FORCA da Carta 2: ");
    scanf("%d", &carta2_forca);

    printf("Digite a VELOCIDADE da Carta 1: ");
    scanf("%d", &carta1_velocidade);
    printf("Digite a VELOCIDADE da Carta 2: ");
    scanf("%d", &carta2_velocidade);

    printf("\nEscolha o atributo para comparar:\n");
    printf("1 - Forca\n2 - Velocidade\n");
    scanf("%d", &escolha);

    switch (escolha) {
        case 1: // Força
            if (carta1_forca > carta2_forca)
                printf("Carta 1 venceu pela FORCA!\n");
            else if (carta2_forca > carta1_forca)
                printf("Carta 2 venceu pela FORCA!\n");
            else
                printf("Empate na FORCA!\n");
            break;
         case 2: // Velocidade
            if (carta1_velocidade > carta2_velocidade)
                printf("Carta 1 venceu pela VELOCIDADE!\n");
            else if (carta2_velocidade > carta1_velocidade)
                printf("Carta 2 venceu pela VELOCIDADE!\n");
            else
                printf("Empate na VELOCIDADE!\n");
            break;
        default:
            printf("Opcao invalida!\n");
    }

    return 0;
}