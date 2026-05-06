#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_EXPR 100
#define MAX_LEN 100

struct Expression
{
    char expr[MAX_LEN];
    int count;
};

int main()
{
    struct Expression list[MAX_EXPR];
    int total = 0;
    int n, i, j;
    char input[MAX_LEN];

    printf("DAG OPTIMIZATION - REDUNDANT EXPRESSION DETECTION\n");
    printf("-------------------------------------------------\n");

    printf("Enter number of expressions: ");
    scanf("%d", &n);
    getchar();

    for(i = 0; i < n; i++)
    {
        printf("Enter expression %d: ", i + 1);
        fgets(input, sizeof(input), stdin);

        input[strcspn(input, "\n")] = '\0';

        int found = 0;

        for(j = 0; j < total; j++)
        {
            if(strcmp(list[j].expr, input) == 0)
            {
                list[j].count++;
                found = 1;
                break;
            }
        }

        if(found == 0)
        {
            strcpy(list[total].expr, input);
            list[total].count = 1;
            total++;
        }
    }

    printf("\nRESULTS\n");
    printf("-------------------------------------------------\n");
    printf("%-20s %-10s %-20s\n", "Expression", "Count", "Common Subexpression");

    for(i = 0; i < total; i++)
    {
        printf("%-20s %-10d %-20s\n",
               list[i].expr,
               list[i].count,
               (list[i].count > 1) ? "YES" : "NO");
    }

    printf("-------------------------------------------------\n");

    return 0;
}