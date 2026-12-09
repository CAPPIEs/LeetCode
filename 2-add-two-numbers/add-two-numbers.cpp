
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        
        ListNode* ans = new ListNode();
        ListNode* head = ans;
        int carry = 0, digit=0,a=0,b=0;
        while(l1 != NULL || l2 != NULL){
            a = (l1 == NULL) ? 0 : l1->val;
            b = (l2 == NULL) ? 0 : l2->val;

            int sum = a + b + carry;
            digit = sum % 10;
            carry = sum / 10;

            ans->next = new ListNode(digit);

            if(l1 != NULL){ l1 = l1->next; }
            if(l2 != NULL){ l2 = l2->next; }
            ans = ans->next;
        }

        if(carry==1){
            ans->next = new ListNode(1);
        }

        return head->next;
        
    }
};