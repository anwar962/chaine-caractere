#include <stdio.h>

int main() {
    char chaine[100];

    printf("Entrez une chaine: ");
    fgets(chaine, 100, stdin);

    printf("Sans espaces: ");
    for(int i=0; chaine[i] != '\0'; i++) {
        if(chaine[i] != ' ') {
            printf("%c", chaine[i]);
        }
    }

    return 0;
}
