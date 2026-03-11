#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node *first = NULL;
struct Node *second = NULL;
struct Node *create(int n)
{
    struct Node *t, *last;
    first = (struct Node *)malloc(sizeof(struct Node));
    printf("Enter the Data: ");
    int d;
    scanf("%d", &d);
    first->data = d;
    first->next = NULL;
    last = first;
    for (int i = 1; i < n; i++)
    {
        t = (struct Node *)malloc(sizeof(struct Node));
        printf("Enter the data: ");
        int dat;
        scanf("%d", &dat);
        t->data = dat;
        t->next = NULL;
        last->next = t;
        last = t;
    }
    return first;
}
struct Node *create2(int n)
{
    struct Node *t, *last;
    second = (struct Node *)malloc(sizeof(struct Node));
    printf("Enter the Data: ");
    int d;
    scanf("%d", &d);
    second->data = d;
    second->next = NULL;
    last = second;
    for (int i = 1; i < n; i++)
    {
        t = (struct Node *)malloc(sizeof(struct Node));
        printf("Enter the data: ");
        int dat;
        scanf("%d", &dat);
        t->data = dat;
        t->next = NULL;
        last->next = t;
        last = t;
    }
    return second;
}
void display()
{
    struct Node *p;
    p = first;
    while (p != NULL)
    {
        printf("%d ", p->data);
        p = p->next;
    }
}
void displayn(struct Node *t)
{
    struct Node *p = t;
    while (p != NULL)
    {
        printf("%d ", p->data);
        p = p->next;
    }
}
void display2()
{
    struct Node *p;
    p = second;
    while (p != NULL)
    {
        printf("%d ", p->data);
        p = p->next;
    }
}
void countNodes()
{
    int cnt = 0;
    struct Node *p;
    p = first;
    while (p != NULL)
    {
        cnt++;
        p = p->next;
    }
    printf("\nNumber of Nodes: %d\n", cnt);
}
void sumElements()
{
    int sum = 0;
    struct Node *p;
    p = first;
    while (p != NULL)
    {
        sum += p->data;
        p = p->next;
    }
    printf("Sum of all elements is: %d", sum);
}
void MaxElement()
{
    struct Node *p;
    p = first;
    int max = p->data;
    while (p != NULL)
    {
        if (p->data > max)
        {
            max = p->data;
        }
        p = p->next;
    }
    printf("\nMax element is:%d\n", max);
}
void search()
{
    printf("Enter the data you want to search: ");
    int key;
    scanf("%d", &key);
    struct Node *p;
    p = first;
    int chk = 0;
    int pos = 1;
    while (p != NULL)
    {
        if (p->data == key)
        {
            chk = 1;
            break;
        }
        pos++;
        p = p->next;
    }
    if (!chk)
        printf("\nElement not in the list\n");
    else
    {
        printf("\nElement found at %d\n", pos);
    }
}
void insertatbegin()
{
    int d;
    printf("Enter the data of new node: \n");
    scanf("%d", &d);
    struct Node *t, *p;
    t = (struct Node *)malloc(sizeof(struct Node));
    t->data = d;
    t->next = first;
    first = t;
    display();
    countNodes();
}
void insetatend()
{
    int d;
    printf("Enter the data of new node: \n");
    scanf("%d", &d);
    struct Node *t, *p;
    t = (struct Node *)malloc(sizeof(struct Node));
    t->data = d;
    t->next = NULL;
    p = first;
    while (p->next != NULL)
    {
        p = p->next;
    }
    p->next = t;
    display();
    countNodes();
}
void insertatpos()
{
    printf("\nEnter the position at which you want to insert the new node:");
    int pos;
    scanf("%d", &pos);
    struct Node *t, *p;
    p = first;
    t = (struct Node *)malloc(sizeof(struct Node));
    printf("\nEnter the data:");
    int d;
    scanf("%d", &d);
    t->data = d;
    t->next = NULL;
    for (int i = 1; i < pos - 1; i++)
    {
        p = p->next;
    }
    t->next = p->next;
    p->next = t;
    display();
    countNodes();
}
void deleteatbegin()
{
    struct Node *p;
    p = first;
    if (first->next == NULL)
    {
        printf("\nlist is empty further\n");
        return;
    }
    first = first->next;
    free(p);
    p = NULL;
    display();
}
void deleteatend()
{ // for <=2 nodes, if 1 node hoga then normally free kardenge
    struct Node *p, *t;
    p = first;
    while (p->next->next != NULL)
    {
        p = p->next;
    }
    t = p->next;
    p->next = NULL;
    free(t);
    t = NULL;
    display();
}
void deleteatpos()
{
    printf("\nEnter the position at which you want to delete the node:");
    int pos;
    scanf("%d", &pos);
    struct Node *p, *t;
    p = first;
    for (int i = 1; i < pos - 1; i++)
    {
        p = p->next;
    }
    t = p->next;
    p->next = p->next->next;
    free(t);
    t = NULL;
    display();
}
void insertinsortedlist()
{
    struct Node *p, *q, *t;
    p = first;
    t = (struct Node *)malloc(sizeof(struct Node));
    printf("Enter the data to be inserted:");
    scanf("%d", &t->data);
    t->next = NULL;
    while (p != NULL && p->data < t->data)
    {
        q = p;
        p = p->next;
    }
    if (p == first)
    {
        printf("\nDo insert at beg\n");
        return;
    }
    if (q->next == NULL)
    {
        printf("\ndo insert at end\n");
        return;
    }
    t->next = q->next;
    q->next = t;
    display();
    countNodes();
}
void removingDuplicatesFromSortedList()
{
    struct Node *p, *q;
    p = first;
    while (p->next != NULL)
    {
        if (p->data == p->next->data)
        {
            q = p->next;
            p->next = p->next->next;
            free(q);
        }
        else
            p = p->next;
    }
    display();
    countNodes();
}
void reverse()
{
    struct Node *p, *q, *r;
    p = first;
    q = NULL;
    r = NULL;
    while (p != NULL)
    {
        r = q;
        q = p;
        p = p->next;
        q->next = r;
    }
    first = q;
    display();
}
void reverseRecursion(struct Node *q, struct Node *p)
{
    if (p != NULL)
    {
        reverseRecursion(p, p->next);
        p->next = q;
    }
    else
        first = q;
}
struct Node *third = NULL;
void mergeSortedLists()
{
    struct Node *f, *s, *t, *last;
    f = first;
    s = second;
    t = third;
    last = third;
    while (f != NULL && s != NULL)
    {
        if (f->data < s->data)
        {
            t = (struct Node *)malloc(sizeof(struct Node));
            t->data = f->data;
            t->next = NULL;
            last->next = t;
            last = t;
            f = f->next;
        }
        else{
            t = (struct Node *)malloc(sizeof(struct Node));
            t->data = s->data;
            t->next = NULL;
            last->next = t;
            last = t;
            s = s->next;
        }
    }
}
int main(int argc, char const *argv[])
{
    int n;
    scanf("%d", &n);
    create(n);
    display();
    int m;
    scanf("%d", &m);
    create2(m);
    display2();
    // countNodes();
    // sumElements();
    // MaxElement();
    // search();
    // insertatbegin();
    // insetatend();
    printf("\n");
    // removingDuplicatesFromSortedList();
    // reverse();
    // reverseRecursion(NULL, first);
    // display();
    return 0;
}
