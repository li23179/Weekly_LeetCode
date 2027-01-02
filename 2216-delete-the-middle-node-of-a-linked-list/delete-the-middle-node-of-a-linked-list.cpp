/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        if (!head || !head->next)
            return nullptr;

        // count the length of the linked list
        int length = 0;
        ListNode* curr = head;

        while (curr){
            length++;
            curr = curr->next;
        }

        int mid = length / 2;
        ListNode* prev = nullptr;
        curr = head;

        for (int i = 0; i < mid; i++){
            prev = curr;
            curr = curr->next;
        }

        prev->next = curr->next;
        delete curr;

        return head;
    }
};