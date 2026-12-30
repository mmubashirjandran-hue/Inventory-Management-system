#include <iostream>
#include <string>
using namespace std;

struct Product
{
    int id;
    string name;
    float price;
    int quantity;
};

Product products[100];
int totalProducts = 0;

// Add Product
void addProduct()
{
    if (totalProducts >= 100)
    {
        cout << "Inventory is full!" << endl;
        return;
    }

    cout << "\nEnter Product ID: ";
    cin >> products[totalProducts].id;

    cout << "Enter Product Name: ";
    getline(cin >> ws, products[totalProducts].name);

    cout << "Enter Product Price: ";
    cin >> products[totalProducts].price;

    cout << "Enter Product Quantity: ";
    cin >> products[totalProducts].quantity;

    totalProducts++;

    cout << "\nProduct Added Successfully!" << endl;
}

// View Products
void viewProducts()
{
    if (totalProducts == 0)
    {
        cout << "\nNo Products Available!" << endl;
        return;
    }

    cout << "\n===== PRODUCT LIST =====" << endl;

    for (int i = 0; i < totalProducts; i++)
    {
        cout << "\nProduct ID: " << products[i].id;
        cout << "\nName: " << products[i].name;
        cout << "\nPrice: " << products[i].price;
        cout << "\nQuantity: " << products[i].quantity;
        cout << "\n-----------------------" << endl;
    }
}

// Search Product
void searchProduct()
{
    int id;
    bool found = false;

    cout << "\nEnter Product ID: ";
    cin >> id;

    for (int i = 0; i < totalProducts; i++)
    {
        if (products[i].id == id)
        {
            cout << "\nProduct Found!";
            cout << "\nName: " << products[i].name;
            cout << "\nPrice: " << products[i].price;
            cout << "\nQuantity: " << products[i].quantity << endl;

            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "\nProduct Not Found!" << endl;
    }
}

// Update Product
void updateProduct()
{
    int id;
    bool found = false;

    cout << "\nEnter Product ID to Update: ";
    cin >> id;

    for (int i = 0; i < totalProducts; i++)
    {
        if (products[i].id == id)
        {
            cout << "Enter New Price: ";
            cin >> products[i].price;

            cout << "Enter New Quantity: ";
            cin >> products[i].quantity;

            cout << "\nProduct Updated Successfully!" << endl;

            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "\nProduct Not Found!" << endl;
    }
}

// Delete Product
void deleteProduct()
{
    int id;
    bool found = false;

    cout << "\nEnter Product ID to Delete: ";
    cin >> id;

    for (int i = 0; i < totalProducts; i++)
    {
        if (products[i].id == id)
        {
            for (int j = i; j < totalProducts - 1; j++)
            {
                products[j] = products[j + 1];
            }

            totalProducts--;

            cout << "\nProduct Deleted Successfully!" << endl;

            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "\nProduct Not Found!" << endl;
    }
}

// Calculate Stock Value
void calculateStockValue()
{
    float totalValue = 0;

    for (int i = 0; i < totalProducts; i++)
    {
        totalValue += products[i].price * products[i].quantity;
    }

    cout << "\nTotal Stock Value: " << totalValue << endl;
}

// Main Function
int main()
{
    int choice;

    do
    {
        cout << "\n================================" << endl;
        cout << "   INVENTORY MANAGEMENT SYSTEM" << endl;
        cout << "================================" << endl;

        cout << "1. Add Product" << endl;
        cout << "2. View Products" << endl;
        cout << "3. Search Product" << endl;
        cout << "4. Update Product" << endl;
        cout << "5. Delete Product" << endl;
        cout << "6. Calculate Stock Value" << endl;
        cout << "7. Exit" << endl;

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                addProduct();
                break;

            case 2:
                viewProducts();
                break;

            case 3:
                searchProduct();
                break;

            case 4:
                updateProduct();
                break;

            case 5:
                deleteProduct();
                break;

            case 6:
                calculateStockValue();
                break;

            case 7:
                cout << "\nThank You for Using Our System!" << endl;
                break;

            default:
                cout << "\nInvalid Choice! Try Again." << endl;
        }

    } while (choice != 7);

    return 0;
}