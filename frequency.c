
#include <stdio.h>
#include <conio.h>
int main()
{
    char str[100];
    int freq[256] = {0}; 
    int i;

    printf("Enter any string: ");
    fgets(str, sizeof(str), stdin);
    for(i = 0; str[i] != '\0'; i++)
    {
        freq[(unsigned char)str[i]]++;
    }

    printf("fREQUENCY OF EACH LETTER :\n");
    for(i = 0; i < 256; i++)
    {
        if(freq[i] > 0 && i != '\n') 
        {
            printf("%c=%d\n", i, freq[i]);
        }
    }

    return 0;
}
