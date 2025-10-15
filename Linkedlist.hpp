#include <iostream>
using namespace std;

struct Node{
    int val;
    Node* next;
};

class linkedlist{
    private: 
        Node *head, *cur;
        int n;

    public:
        linkedlist(){
            n = 0;
            head = nullptr;
        }
        int num(){
            return n;
        }

        void insert_front(int val){
            Node *nNode = new Node{val , nullptr};

            if(n==0){
                head = nNode;
            }else{
                nNode->next = head;
                head = nNode;
            }
            n++;
        }

        void print(){
            if(n == 0){
                cout << "No Node to print" << endl;
                return;
            }

            cur = head;
            while(cur->next){
                cout << cur->val << "->";
                cur = cur->next;
            }
            cout << cur->val << endl;
        }

        void insert_end(int val){
            Node *nNode = new Node{val , nullptr}; 
            cur = head;
            if(n == 0){
                insert_front(val);
            }else{
                while(cur->next){ 
                    cur = cur->next;
                }
                cur->next = nNode;
            }
            n++;
        }

        void insert_middle(int val , int pos){
            Node *nNode = new Node{val , nullptr}; 
            if(n == 0){
                insert_front(val);
            }else if(n == pos){
                insert_end(val);
            }else{
                cur = head;
                for(int i = 0 ; i < pos - 1 ; i++){
                    cur = cur->next;
                }
                nNode->next = cur->next;
                cur->next = nNode;
            }
            n++;
        }

        void delete_front(){
            if (n == 0) {
            cout << "No Node to delete." << endl;
            return;
            }
            Node* temp = head;
            head = head->next;
            delete temp;
            n--;
        }

        void delete_end(){
            if (n == 0) {
                cout << "No Node to delete." << endl;
                return;
            }
            if (head->next == nullptr) {
                delete head;
                head = nullptr;
                n--;
                return;
            } 
            cur = head;
            while (cur->next->next) {
                cur = cur->next;
            }
            delete cur->next;
            cur->next = nullptr;
            n--;
        }

        void delete_middle(int pos) {
            if (n == 0) {
                cout << "No Node to delete." << endl;
                return;
            }
            if(pos >= n || pos < 0){
                cout << "Wrong position !!" << endl;
                return;
            }
            if (pos == 0){
                delete_front();
                return;
            }
            if(pos == n - 1){
                delete_end();
                return;
            }else{
                cur = head;
                for(int i = 0; i < pos - 1; i++){
                    cur = cur->next;
                }
                Node* temp = cur->next;
                cur->next = temp->next;
                delete temp;
            }
            n--;
        }
        void swap_nodes(int pos1, int pos2) {
            if (pos1 == pos2 || pos1 < 0 || pos2 < 0 || pos1 >= n || pos2 >= n) {
                cout << "Invalid positions for swap." << endl;
                return;
            }
            if (pos1 > pos2) swap(pos1, pos2);

            Node *prev1 = nullptr, *prev2 = nullptr, *node1 = head, *node2 = head;
            for (int i = 0; i < pos1; ++i) {
                prev1 = node1;
                node1 = node1->next;
            }
            for (int i = 0; i < pos2; ++i) {
                prev2 = node2;
                node2 = node2->next;
            }

            if (prev1){
                prev1->next = node2; 
            }else { 
                head = node2; 
            }
            prev2->next = node1; 

            Node* temp = node1->next;
            node1->next = node2->next;
            node2->next = temp;
        }

        void search_linkedlist(int val){
            int pos = 0;
            cur = head;
            while (cur) {
                if (cur->val == val) {
                    cout << "Value " << val << " found at position " << pos << endl;
                    return;
                }
                cur = cur->next;
                pos++;
            }
            cout << "Value " << val << " not found in the list" << endl;
        }

};