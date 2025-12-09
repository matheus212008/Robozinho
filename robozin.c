#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>
main()
{
    char matrix[10][10],cam;
    int l,c,l1,l2,c1,c2;
    for( l= 0; l<10; l++)
    {
        for( c= 0; c<10; c++)
        {
            matrix[l][c] = '#';
        }
    }
    printf(" digite a linha e a coluna do ponto A: ");
    scanf("%i",&l1);
    scanf("%i",&c1);
    matrix[l1][c1] = 'A';
    printf(" digite a linha e a coluna do ponto B: ");
    scanf("%i",&l2);
    scanf("%i",&c2);
    matrix[l2][c2] = 'B';
    matrix[5][5] = 'O';
    for( l= 0; l<10; l++)
    {
        for( c= 0; c<10; c++)
        {
            printf(" %c ",matrix[l][c]);
        }
        printf("\n");
    }
    do
    {
        if(l1 < l2 && c1 < c2)
        {
            l1++;
            c1++;
            l = l1;
            c = c1;
            cam = matrix[l][c];
        }
        else
        {
            if(l1 > l2 && c1 > c2)
            {
                l1--;
                c1--;
                l = l1;
                c = c1;
            }
            else
            {
                if(l1 < l2&&c1 > c2)
                {
                    l1++;
                    c1--;
                    l = l1;
                    c = c1;
                }
                else
                {
                    if(l1 > l2&&c1 < c2)
                    {
                        l1--;
                        c1++;
                        l=l1;
                        c=c1;
                    }
                    else
                    {
                        if(l1 < l2 )
                        {
                            l1++;
                            l = l1;
                            c = c1;
                        }
                        else
                        {
                            if(l1 > l2)
                            {
                                l1--;
                                l = l1;
                                c = c1;
                            }
                            else
                            {
                                if(c1 < c2 )
                                {
                                    c1++;
                                    c = c1;
                                    l = l1;
                                }
                                else
                                {
                                    if( c1 > c2)
                                    {
                                        c1--;
                                        c = c1;
                                        l = l1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if(matrix[l][c] == 'O' && c1 == c2)
        {
            c++;
        }
        if(matrix[l][c]=='O' && l1 == l2)
        {
            l--;
        }
        if(matrix[l][c] == 'O')
        {
            if(l1 < l2 )
            {
                l1--;
                l = l1;
                c = c1;
            }
            else
            {
                if(l1 > l2)
                {
                    l1++;
                    l = l1;
                    c = c1;
                }
                else
                {
                    if(c1 < c2 )
                    {
                        c1--;
                        c = c1;
                        l = l1;
                    }
                    else
                    {
                        if( c1 > c2)
                        {
                            c1++;
                            c = c1;
                            l = l1;
                        }
                    }
                }
            }
        }
        cam = matrix[l][c];
        matrix[l][c] = 'X';
    }
    while(cam != 'B' );
    matrix[l][c] = 'B';
    printf("\n");
    for( l= 0; l<10; l++)
    {
        for( c= 0; c<10; c++)
        {
            printf(" %c ",matrix[l][c]);
        }
        printf("\n");
    }
}
