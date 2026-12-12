
#include <stdio.h>
#define SIZE 10

int hash(int key)
{
    return key % SIZE;
}

void insert(int ht[], int key)
{
    int index = hash(key);
    int i = index;

    while (ht[i] != -1)
    {
        i = (i + 1) % SIZE;

        if (i == index)
        {
            printf("Hash Table is Full\n");
            return;
        }
    }

    ht[i] = key;
}

void display(int ht[])
{
    int i;

    printf("\nHash Table:\n");

    for (i = 0; i < SIZE; i++)
    {
        if (ht[i] == -1)
            printf("%d : Empty\n", i);
        else
            printf("%d : %d\n", i, ht[i]);
    }
}

int main()
{
    int ht[SIZE];
    int n, key, i;

    for (i = 0; i < SIZE; i++)
        ht[i] = -1;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    printf("Enter the employee keys:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &key);
        insert(ht, key);
    }

    display(ht);

    return 0;
}
