#include <iostream>
using namespace std;

class Queue {
    struct Node {
        int data;
        Node* next;
        Node(int val) {
            data = val;
            next = NULL;
        }
    };

    Node* front;
    Node* rear;

public:
    Queue() {
        front = NULL;
        rear = NULL;
    }

    bool isEmpty() {
        return front == NULL;
    }


    void enqueue(int val) {
        Node* newNode = new Node(val);
        if (rear == NULL) {         
            front = rear = newNode;
            return;
        }
        rear->next = newNode;       
        rear = newNode;            
    }

  
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is Empty\n";
            return;
        }
        Node* temp = front;
        cout << "Deleted: " << front->data << endl;
        front = front->next;

        if (front == NULL) {       
            rear = NULL;
        }
        delete temp;
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is Empty\n";
            return;
        }
        Node* temp = front;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

// Build from preorder array where -1 means NULL
Node* buildTree(int arr[], int& idx) {
    idx++;
    if (arr[idx] == -1) return NULL;

    Node* root = new Node(arr[idx]);
    root->left = buildTree(arr, idx);
    root->right = buildTree(arr, idx);
    return root;
}

// Root -> Left -> Right
void preorder(Node* root) {
    if (root == NULL) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// Left -> Root -> Right
void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Left -> Right -> Root
void postorder(Node* root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

// Level by level (BFS)
void levelOrder(Node* root) {
    if (root == NULL) return;
    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();
        cout << curr->data << " ";

        if (curr->left != NULL) q.push(curr->left);
        if (curr->right != NULL) q.push(curr->right);
    }
}

// Sum of all nodes
int sumNodes(Node* root) {
    if (root == NULL) return 0;
    return sumNodes(root->left) + sumNodes(root->right) + root->data;
}



#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

Node* insertBST(Node* root, int val) {
    if (root == NULL) {
        return new Node(val);
    }

    if (val < root->data) {
        root->left = insertBST(root->left, val);
    } else if (val > root->data) {
        root->right = insertBST(root->right, val);
    }
    return root; // important: return unchanged root pointer
}

bool searchBST(Node* root, int key) {
    if (root == NULL) return false;
    if (root->data == key) return true;

    if (key < root->data) {
        return searchBST(root->left, key);
    } else {
        return searchBST(root->right, key);
    }
}

// Prints sorted values in ascending order
void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    int values[] = {5, 1, 3, 2, 4, 7};
    Node* root = NULL;

    for (int i = 0; i < 6; i++) {
        root = insertBST(root, values[i]);
    }

    cout << "Inorder (Sorted): ";
    inorder(root);
    cout << endl;

    cout << (searchBST(root, 4) ? "Found\n" : "Not Found\n");
    cout << (searchBST(root, 6) ? "Found\n" : "Not Found\n");

    return 0;
}
