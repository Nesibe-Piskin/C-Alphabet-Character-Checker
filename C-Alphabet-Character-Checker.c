#include <stdio.h>

int main(){
    char character;

    printf("Please enter a character: ");
    scanf("%c", &character);

    if((character >= 'a' && character <= 'z') || (character >= 'A' && character <= 'Z'))
    {
        printf("You entered an alphabetic character.");
    }
    else
    {
        printf("You entered a non-alphabetic character.");
    }

    return 0;
}