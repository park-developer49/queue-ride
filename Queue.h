#ifndef QUEUE_H
#define QUEUE_H
#include <iostream>
using namespace std;


class Queue
{
    private:
        //class variables
        struct QueueNode
        {
            string riderName;
            QueueNode* next;
        };
        int numNodes;
        QueueNode* head;
        QueueNode* tail;

    public:
        //constructor: head and tail intialized to null
        Queue()
        {
            this->head = NULL;
            this->tail = NULL;
        }

        //enqueue function: adds a new rider to the back of the queue
        void enqueue(string name)
        {
            //dyanically create a new node for the queue
            QueueNode* node;
            node = new QueueNode;
            node->riderName = name;

            //checks if there's anyone in the queue
            if(!head)
            {
                //sets the rider as the first person in the queue
                node->next = NULL;
                this->head = node;
                this->tail = node;
            }
            else
            {
                //sets the rider as the last person in the queue
                this->tail->next = node;
                this->tail = node;
                tail->next = NULL;
            }
        }

        //dequeue function: removes and returns the rider in the first node 
        string dequeue()
        {
            //for accessing the queue nodes
            QueueNode* node;
            string name;

            //checks if there's anything in the queue
            if(!head)
            {
                cout << "There is nothing in the queue\n";
            }
            else
            {
                //deletes the first node and sets the next one as the head
                node = this->head;
                this->head = this->head->next;
                name = node->riderName;
                delete node;
            }

            return name;
        }

        //isEmpty function: checks to see if the queue is empty
        bool isEmpty()
        {
            //if the queue is empty, return true
            if(!head)
                return true;
            //if the queue isn't empty. return false
            else
                return false;
        }

        //destructor: deletes the nodes in the queue
        ~Queue()
        {
            //for going through the queue
            QueueNode* otherNode;
            QueueNode* node;
            
            node = this->head;
            //loops through the list and deletes each node individually
            while(node)
            {
                cout <<" Oh shoot, I am sorry, our park is closed so " << node->riderName << " will not get to ride today.\n";
                otherNode = node->next;
                delete node;
                node = otherNode;
            }
        }
};

#endif