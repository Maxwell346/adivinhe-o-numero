#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "portuguese");

    int numero_secreto, palpite, tentativas, limite_tentativas;
    int min, max, dificuldade, pontos, jogar_novamente;
    int total_pontos = 0;

    srand(time(NULL));

    do {
        
        printf("\n=== Jogo: Adivinhe o numero ===\n");
        printf("Escolha a dificuldade:\n");
        printf("1 - Facil (1 a 50, 10 tentativas)\n");
        printf("2 - Medio (1 a 100, 7 tentativas)\n");
        printf("3 - Dificil (1 a 200, 5 tentativas)\n");
        printf("Opcao: ");
        scanf("%d", &dificuldade);

        switch (dificuldade) {
            case 1:
                min = 1;
                max = 50;
                limite_tentativas = 10;
                pontos = 10;
                break;
            case 2:
                min = 1;
                max = 100;
                limite_tentativas = 7;
                pontos = 20;
                break;
            case 3:
                min = 1;
                max = 200;
                limite_tentativas = 5;
                pontos = 30;
                break;
            default:
                printf("Dificuldade invalida. Usando nivel medio por padrao.\n");
                min = 1;
                max = 100;
                limite_tentativas = 7;
                pontos = 20;
                break;
        }

        numero_secreto = rand() % (max - min + 1) + min;
        tentativas = 0;

        printf("\nTente adivinhar o numero entre %d e %d.\n", min, max);
        printf("Voce tem %d tentativas.\n\n", limite_tentativas);

        while (tentativas < limite_tentativas) {
            printf("Tentativa %d: ", tentativas + 1);
            scanf("%d", &palpite);
            tentativas++;

            if (palpite == numero_secreto) {
                int pontos_ganhos = pontos * (limite_tentativas - tentativas + 1);
                total_pontos += pontos_ganhos;
                printf("Parabens! Voce acertou em %d tentativas.\n", tentativas);
                printf("Voce ganhou %d pontos!\n", pontos_ganhos);
                break;
            } else if (palpite < numero_secreto) {
                printf("O numero e maior!\n\n");
            } else {
                printf("O numero e menor!\n\n");
            }
        }

        if (palpite != numero_secreto) {
            printf("Fim de jogo! O numero era: %d\n", numero_secreto);
        }

        printf("Pontuacao total: %d\n", total_pontos);

        printf("\nDeseja jogar novamente? (1 = Sim / 0 = Nao): ");
        scanf("%d", &jogar_novamente);
        printf("\n");

    } while (jogar_novamente == 1);

    printf("Obrigado por jogar! Sua pontuacao final foi: %d\n", total_pontos);

    return 0;
}