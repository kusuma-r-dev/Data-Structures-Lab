#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node* insertEnd(struct node *head, int value) {
    struct node *newnode = malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL;

    if (head == NULL) {
        return newnode;
    }

    struct node *temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newnode;
    return head;
}

void display(struct node *head) {
    struct node *temp = head;

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

struct node* sort(struct node *head) {
    struct node *i, *j;
    int temp;

    for (i = head; i != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }

    return head;
}

struct node* reverse(struct node *head) {
    struct node *prev = NULL;
    struct node *current = head;
    struct node *next = NULL;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    head = prev;
    return head;
}

struct node* concatenate(struct node *head1,
                         struct node *head2) {
    if (head1 == NULL)
        return head2;

    struct node *temp = head1;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = head2;
    return head1;
}

int main() {
    struct node *head1 = NULL;
    struct node *head2 = NULL;
    int choice, value;

    while (1) {
        printf("\n1. Insert into List 1");
        printf("\n2. Insert into List 2");
        printf("\n3. Sort List 1");
        printf("\n4. Reverse List 1");
        printf("\n5. Concatenate Lists");
        printf("\n6. Display Lists");
        printf("\n7. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                head1 = insertEnd(head1, value);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                head2 = insertEnd(head2, value);
                break;

            case 3:
                head1 = sort(head1);
                printf("List 1 sorted\n");
                break;

            case 4:
                head1 = reverse(head1);
                printf("List 1 reversed\n");
                break;

            case 5:
                head1 = concatenate(head1, head2);
                head2 = NULL;
                printf("Lists concatenated\n");
                break;

            case 6:
                printf("List 1: ");
                display(head1);
                printf("List 2: ");
                display(head2);
                break;

            case 7:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
