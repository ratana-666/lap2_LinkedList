#include "Linkedlist.hpp"

int main(){
    linkedlist list;
    list.insert_front(5);
    list.insert_front(1);
    list.insert_front(5);
    list.insert_front(1);
    list.print();

    list.insert_end(4);
    list.insert_end(3);
    list.print();

    list.insert_middle(2,3);
    list.print();

    list.delete_front();
    list.delete_end();
    list.delete_middle(1);
    list.print();

    list.swap_nodes(0,2);
    list.print();

    list.search_linkedlist(5);


   


    list.print();

    cout << "there are " << list.num() << endl;

    return 0;
}