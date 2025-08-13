#include <stdio.h>
#include <stdlib.h>

int soma(int x, int y) {
    int resultado;
    resultado = x + y;
    printf("Resultado: %d\n", resultado);
    return resultado;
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
