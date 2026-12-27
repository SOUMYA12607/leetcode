/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* addTwoNumbers(struct ListNode* l1,
                               struct ListNode* l2) {

    struct ListNode* res = NULL;
    struct ListNode* headr = NULL;

    int sum = 0;
    int carry = 0;
    int rem = 0;

    struct ListNode* head1 = l1;
    struct ListNode* head2 = l2;

    struct ListNode* temp1 = head1;
    struct ListNode* temp2 = head2;

    while (temp1 != NULL || temp2 != NULL || carry != 0) {

        sum = 0;

        if (temp1 != NULL)
            sum += temp1->val;

        if (temp2 != NULL)
            sum += temp2->val;

        if(carry!=NULL)
            sum+=carry;

        rem = sum % 10;
        carry = sum / 10;

        struct ListNode* newNode =
            (struct ListNode*)malloc(sizeof(struct ListNode));

        newNode->val = rem;
        newNode->next = NULL;

        if (res == NULL) {
            res = newNode;
            headr = newNode;
        }
        else {
            headr->next = newNode;
            headr = headr->next;
        }

        if (temp1 != NULL)
            temp1 = temp1->next;

        if (temp2 != NULL)
            temp2 = temp2->next;
    }

    return res;
}