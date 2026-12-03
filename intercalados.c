#include <stdio.h>
#include<locale.h>
int main(void)
{
    setlocale(LC_ALL, "");
    int v1[10], v2[10], v3[20];
    int i, j = 0;
    printf("Diz aí 10 números para o primeiro vetor:");
    for (i = 0; i < 10; i++)
    {
        scanf_s("%d", &v1[i]);
    }
    printf("Agora 10 números para o segundo vetor:");
    for (i = 0; i < 10; i++)
    {
        scanf_s("%d", &v2[i]);
    }
    for (i = 0; i < 10; i++)
    {
        v3[j] = v1[i];
        j++;

        v3[j] = v2[i];
        j++;
    }
    printf("terceiro vetor:");
    for (i = 0; i < 20; i++)
    {
        printf("%d ", v3[i]);
    }
    return 0;
}