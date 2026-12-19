class MyHashSet {
    static const int SIZE = 1009;
    vector<list<int>> buckets;

    int hash (int key) {
        return key % SIZE;
    }

public:
    MyHashSet() : buckets(SIZE) {}
    
    void add(int key) {
        int h = hash(key);
        for (int x : buckets[h]) {
            if (x == key) return;
        }
        buckets[h].push_back(key);
    }
    
    void remove(int key) {
        int h = hash(key);
        buckets[h].remove(key);
    }
    
    bool contains(int key) {
        int h = hash(key);
        for (int x : buckets[h]) {
            if (x == key) return true;
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */