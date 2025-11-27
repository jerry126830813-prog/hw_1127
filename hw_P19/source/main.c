#include <stdio.h>
#include <string.h>   

int main(void)
{
    char string1[20] = { 0 };
    char string2[] = "string literal";
    int i;

    printf("Enter a string: ");
    fgets(string1, 20, stdin);

    string1[strcspn(string1, "\n")] = '\0';  
    printf("string1 is: %s\n", string1);
    printf("string2 is: %s\n", string2);
    printf("string1 with spaces between characters is:\n");
    for (i = 0; string1[i] != ' '; i++) {
        printf("%c ", string1[i]);
    }
    printf("\n");
    system("pause");
    return 0;
}