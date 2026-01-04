#include <stdio.h>

void primos(n)
{

int i, j;

for (i=2;i<=n;i++)
{
    for (j=2;j<i;j++)
    {
        if (i%j==0)
        {
            break;
        }
    }
    if (j==i)
    {
        printf ("%d ", i);
    }
    }
}

void main()
{

int n;

printf ("Informe o numero: ");
scanf ("%d", &n);

primos(n);
}