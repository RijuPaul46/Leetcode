class Cashier {
public:
    int n,discount;
    unordered_map<int,int> price;
    int cnt;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        cnt=1;
        this->discount=discount;
        this->n=n;
        for(int i=0;i<(int)products.size();i++){
            price[products[i]]=prices[i];
        }
        
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double total=0;
        for(int i=0;i<(int)product.size();i++){
            total+=(amount[i]*price[product[i]]);
        }
        
        if((cnt)%n==0){
            
            cnt++;
            return (double)total*((double)(100-discount)/100);
        }
        cnt++;
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */