#include <stdio.h>

int main() {
    char senha[100];
    int letras=0;
    
    printf("Digite a senha: ");
    scanf("%99s", senha);
    
    for(int n=0; n<=8; n++) {
        if(senha[n]!='\0') {
            letras++;
        }
    }

    if(letras<8) {
        printf("A senha precisa ter 8 ou mais caracteres");
    } else {
        printf("A senha e valida!");
    }

    return 0;
}