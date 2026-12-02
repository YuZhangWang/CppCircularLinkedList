/*
 * @author: YuZhangWang
 * @date: 2022-06-18 15:30:01
 * @link: https://yuzhang.wang/
 */

#include <iostream>

using namespace std;

typedef struct ListNode
{
    int Data;
    ListNode* Next;
} ListNode;

class LinkedList
{
public:
    LinkedList();

    ListNode* Rear;

    void Print();

    void Creatlist(int N);  // 建立单循环链表
    void Insertx(int X);

    void Deletex(int X);
};

LinkedList::LinkedList()  // 创建一个空的单循环链表
{
    Rear = new ListNode;
    Rear->Next = Rear;
}

void LinkedList::Creatlist(int N)
{
    ListNode* R = Rear->Next;
    for (int I = 0; I < N; I++)
    {
        ListNode* P = new ListNode;
        cin >> P->Data;
        R->Next = P;
        R = P;
    }
    R->Next = Rear;
}

void LinkedList::Print()
{
    ListNode* P = Rear->Next;
    while (true)
    {
        cout << P->Data << ' ';
        P = P->Next;

        if (P->Next == Rear)
        {
            cout << P->Data << ' ';
            break;
        }
    }
    cout << endl;
}

/* void insertx(lnode *&raer->next, int x) { //单链表插入一个值等于X的结点
    lnode *pr = raer->next, *p = raer->next->next;
    while (p != raer->next && p->data < x)
    {
        pr = p; p = p->next;
    }
    lnode*s = new lnode;
    s->data = x;
    s->next = p;
    pr->next = s;
} */

void LinkedList::Insertx(int X)  // 单循环链表插入一个值等于X的结点
{
    ListNode *Pr = Rear->Next, *P = Rear->Next->Next;
    while (true)
    {
        if (P && P->Data < X)
        {
            Pr = P;
            P = P->Next;
        }
        else if (P && P->Data == X)
        {
            break;
        }
    }
    ListNode* S = new ListNode;
    S->Data = X;
    S->Next = P;
    Pr->Next = S;
}

void LinkedList::Deletex(int X)  // 删除链表中第一个需要删除的结点
{
    ListNode *P = Rear->Next->Next, *Pr = Rear->Next;
    while (P && P->Data != X)
    {
        Pr = P;
        P = P->Next;
    }
    Pr->Next = P->Next;
    delete P;
}

int main()
{
    LinkedList L1;
    int N;
    int M;
    int K;
    while (true)
    {
        cout << "请输入不为零的list1链表长度:";
        cin >> N;
        if (N != 0)
        {
            break;
        }
    }

    cout << "请为list1输入n个有序递增元素:";
    L1.Creatlist(N);
    L1.Print();
    cout << "请输入要插入的元素:";
    cin >> M;
    L1.Insertx(M);
    L1.Print();
    cout << "请输入要删除的元素:";
    cin >> K;
    L1.Deletex(K);
    L1.Print();
    return 0;
}