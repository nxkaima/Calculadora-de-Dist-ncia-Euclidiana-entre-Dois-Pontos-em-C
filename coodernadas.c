
#include <stdio.h>
#include <math.h>

int main()
{
    // Estrutura mais clara para representar um ponto
    struct Ponto {
        float x;
        float y;
    };
    
    struct Ponto ponto1, ponto2;  // Dois pontos separados
    
    // Lê as coordenadas do primeiro ponto
    printf("Digite as coordenadas do primeiro ponto (x y): ");
    scanf("%f %f", &ponto1.x, &ponto1.y);
    
    // Lê as coordenadas do segundo ponto
    printf("Digite as coordenadas do segundo ponto (x y): ");
    scanf("%f %f", &ponto2.x, &ponto2.y);

    // Calcula a distância euclidiana entre os dois pontos
    // Fórmula: distância = √[(x₁-x₂)² + (y₁-y₂)²]
    float diferenca_x = ponto1.x - ponto2.x;
    float diferenca_y = ponto1.y - ponto2.y;
    
    float distancia = sqrt(diferenca_x * diferenca_x + diferenca_y * diferenca_y);
    
    // Define uma tolerância para comparação de números de ponto flutuante
    const float TOLERANCIA = 0.0000001;
    
    // Verifica se os pontos são praticamente iguais (distância muito pequena)
    if (distancia < TOLERANCIA) {
        printf("Os pontos são iguais (ou muito próximos)\n");
        printf("Distância: %.10f\n", distancia);
    } else {
        printf("Os pontos são diferentes\n");
        printf("Distância entre eles: %.6f\n", distancia);
    }

    return 0;
}