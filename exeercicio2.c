#include <stdio.h>
#include <stdlib.h>

int soma(int x, int y) {
    int media;
    media = (x + y) / 2;
    printf("Resultado: %d\n", media);
    return media;
}

int main() {
    int x, y;

    printf("Digite um numero inteiro: ");
    scanf("%d", &x);
    printf("Digite um numero inteiro: ");
    scanf("%d", &y);

    soma(x, y);

    return 0;
}
