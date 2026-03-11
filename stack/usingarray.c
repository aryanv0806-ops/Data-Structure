#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
struct stack
{
    int size;
    int t;
    int *s;
};
bool isFull(struct stack *st);
bool isEmpty(struct stack *st);
void createstack(struct stack *st)
{
    printf("Enter size : ");
    scanf("%d", &st->size);
    st->s = (int *)malloc(st->size * sizeof(int));
    st->t = -1;
}
void push(struct stack *st, int x)
{
    if (isFull(st))
    {
        printf("Stack Overflow\n");
        return;
    }
    st->t++;
    st->s[st->t] = x;
}
int pop(struct stack *st)
{
    if (isEmpty(st))
        printf("Stack is Empty\n");
    int x = st->s[st->t];
    st->t--;
    return x;
}
int peek(struct stack st, int index)
{

    int x = -1;
    if (st.t - index + 1 < 0)
        printf("Invalid Index \n");
    x = st.s[st.t - index + 1];

    return x;
}
void print(struct stack *st)
{
    for (int i = 0; i <= st->t; i++)
    {
        printf("%d ", (st->s)[i]);
    }
}
bool isEmpty(struct stack *st)
{
    if (st->t == -1)
        return true;
    else
        return false;
}
bool isFull(struct stack *st)
{
    if (st->t == st->size - 1)
        return true;
    else
        return false;
}
int main(int argc, char const *argv[])
{
    struct stack st;
    createstack(&st);
    push(&st, 3);
    push(&st, 7);
    push(&st, 2);
    push(&st, 5);
    push(&st, 3);
    push(&st, 7);
    push(&st, 6);
    print(&st);
    printf("\npop: %d\n", pop(&st));
    print(&st);
    return 0;
}
