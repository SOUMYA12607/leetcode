/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* prev = NULL;
    struct ListNode* curr = head;
    
    while (curr != NULL) {
        struct ListNode* nxt = curr->next; // Save next node
        curr->next = prev;                 // Reverse pointer
        prev = curr;                       // Advance prev
        curr = nxt;                        // Advance curr
    }
    
    return prev;
}