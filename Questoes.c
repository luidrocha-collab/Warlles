#include <stdio.h>

int main() {
    int v1, v2, v3, soma;
    
    printf("Digite tres valores: ");
    scanf("%d %d %d", &v1, &v2, &v3);
    
    soma = (v1*v1) + (v2*v2) + (v3*v3);
    
    printf("Soma dos quadrados: %d\n", soma);
    
    return 0;
}


#include <stdio.h>

int main() {
    int n, resultado;
    
    printf("Digite um numero inteiro: ");
    scanf("%d", &n);
    
    resultado = ((3*n) + 1) + ((2*n) - 1);
    
    printf("Resultado: %d\n", resultado);
    
    return 0;
}


#include <stdio.h>
#include <math.h>

int main() {
    float a, b, hipotenusa;
    
    printf("Digite os valores dos catetos a e b: ");
    scanf("%f %f", &a, &b);
    
    hipotenusa = sqrt((a*a) + (b*b));
    
    printf("Hipotenusa: %.2f\n", hipotenusa);
    
    return 0;
}


#include <stdio.h>

int main() {
    float total = 780000.0;
    float g1, g2, g3;
    
    g1 = total * 0.46;
    g2 = total * 0.32;
    g3 = total - (g1 + g2);
    
    printf("Ganhador 1: R$ %.2f\n", g1);
    printf("Ganhador 2: R$ %.2f\n", g2);
    printf("Ganhador 3: R$ %.2f\n", g3);
    
    return 0;
}


#include <stdio.h>

int main() {
    char maiuscula, minuscula;
    
    printf("Digite uma letra maiuscula: ");
    scanf(" %c", &maiuscula);
    
    minuscula = maiuscula + 32;
    
    printf("Letra minuscula: %c\n", minuscula);
    
    return 0;
}
