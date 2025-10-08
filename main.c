#include <stdio.h>

//no bool, no string.h, solo puntatori


int main(void)
{
    char str[] = "i topi non avevano nipoti";
    char *puntInizio = str;
    char *puntFinale = str + sizeof(str)-1 ;
    char controllo = '1';



    for (int i = 0;i < sizeof(str)/2; i++)
    {
        if (str[i] == ' ' && i < sizeof(str)/2)
        {
            i = i+1;
            puntInizio ++;
        }
        else if (str[i] == ' ' && i > sizeof(str)/2)
        {
            i = i-1;
            puntFinale --;
        }

        if (*puntInizio != *puntFinale)
        {
            controllo = '0';
        }
        printf("%c", *puntInizio);
        printf("%c", *puntFinale);

        puntInizio ++;
        puntFinale --;
    }
    if (controllo == '1') {
        printf("\nPalindromo");
    }
    else {
        printf("\nNon palindromo");
    }
    return 0;
}