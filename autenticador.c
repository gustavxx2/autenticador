#include<stdio.h>
#include<stdlib.h>

int main(){
    char email[50];
    int senha, tentativas;
    FILE *arquivo;

    printf("digite o seu email: ");
    scanf("%s", email);

    printf("crie uma senha: ");
    scanf("%d", &senha);

    arquivo = fopen("senha.txt", "w");
    fprintf(arquivo, "%d", senha);
    fclose(arquivo);

    arquivo = fopen("senha.txt", "r");
    fprintf(arquivo, "%d", senha);
    fclose(arquivo);

    printf("digite a sua senha: ");
    scanf("%d", &tentativas);


    while(2){
        if (tentativas == senha){
            printf("acesso permitido");
            break;
        } else {
            printf("senha ou email incorretos, tente novamente: ");
            scanf("%d", &tentativas);
        }
    }    
    return 0;

}
