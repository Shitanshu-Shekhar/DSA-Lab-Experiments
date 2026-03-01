#include <iostream>
#include <vector>
using namespace std;
class ListNode{
public:
    int val;
    ListNode* next;
    
    ListNode(int x) {
        val = x;
        next = NULL;
    }
};
ListNode* detectCycle(ListNode* head) {
    if (head == NULL) return NULL;

    ListNode* slow = head;
    ListNode* fast = head;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            ListNode* temp = head;
            while (temp != slow) {
                temp = temp->next;
                slow = slow->next;
            }
            return temp;
        }
    }

    return NULL;
}

int main() {
    int N;
    cin >> N;

    vector<int> values(N);
    for (int i = 0; i < N; i++) {
        cin >> values[i];
    }

    int pos;
    cin >> pos;

    if (N == 0) {
        cout << "no cycle";
        return 0;
    }
    ListNode* head = new ListNode(values[0]);
    ListNode* temp = head;
    ListNode* cycleNode = NULL;

    if (pos == 0) cycleNode = head;

    for (int i = 1; i < N; i++) {
        temp->next = new ListNode(values[i]);
        temp = temp->next;

        if (i == pos) {
            cycleNode = temp;
        }
    }
    if (pos != -1) {
        temp->next = cycleNode;
    }

    ListNode* result = detectCycle(head);

    if (result == NULL) {
        cout << "no cycle";
    } else {
        cout << "tail connects to node index " << pos;
    }

    return 0;
}