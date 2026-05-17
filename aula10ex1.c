#include <stdio.h>

int main() {
    char nome[100], disc[100];
    float notas[3];
    float media=0;

    printf("Digite seu nome: ");
    scanf("%99s", nome);

    printf("Digite o nome da disciplina: ");
    scanf("%99s", disc);
    
    for(int i=0; i<3; i++) {
        printf("Digite a nota %d: ", i+1);
        scanf("%f", &notas[i]);

        media+=notas[i];
    }

    printf("%s obteve %.1f pontos na media da disciplina %s", nome, media/3, disc);
    
    return 0;
}