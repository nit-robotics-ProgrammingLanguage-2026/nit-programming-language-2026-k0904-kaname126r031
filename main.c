#include <stdio.h>

int main(void)
{
    char inputString[100];

    scanf("%99s", inputString);

    /* 文字列の終端 '\0' まで1文字ずつ調べる */
    for (int characterIndex = 0;
         inputString[characterIndex] != '\0';
         characterIndex++)
    {
        /* ASCIIコードでは英小文字と英大文字の差は32 */
        if (inputString[characterIndex] >= 'a' &&
            inputString[characterIndex] <= 'z')
        {
            inputString[characterIndex] -= 32;
        }
        /* 英大文字は32加えると対応する英小文字になる */
        else if (inputString[characterIndex] >= 'A' &&
                 inputString[characterIndex] <= 'Z')
        {
            inputString[characterIndex] += 32;
        }
    }

    printf("%s", inputString);

    return 0;
}