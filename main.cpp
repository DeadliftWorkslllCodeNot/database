#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <stdbool.h>
#include <locale.h>

#define max_len 10

typedef struct {
    int id;
    char name[max_len];
    char category[max_len];
    char location[max_len];
    int price;
    int num;
} Products;

typedef struct {
    int id;
    char name[max_len];
    char category[max_len];
    char location[max_len];
    int price;
    int num;

    bool id_b;
    bool name_b;
    bool category_b;
    bool location_b;
    bool price_b;
    bool num_b;
} Products_for_s;

void first_line() {
    printf("%c", 218);
    for (int i = 0; i < 8; i++) printf("%c", 196);
    printf("%c", 194);
    for (int i = 0; i < 8; i++) printf("%c", 196);
    printf("%c", 194);
    for (int i = 0; i < 25; i++) printf("%c", 196);
    printf("%c", 194);
    for (int i = 0; i < 18; i++) printf("%c", 196);
    printf("%c", 194);
    for (int i = 0; i < 18; i++) printf("%c", 196);
    printf("%c", 194);
    for (int i = 0; i < 10; i++) printf("%c", 196);
    printf("%c", 194);
    for (int i = 0; i < 10; i++) printf("%c", 196);
    printf("%c", 191);
    printf("\n");
}

void header() {
    printf("%c", 179);
    printf("   No   ");
    printf("%c", 179);
    printf("   ID   ");
    printf("%c", 179);
    printf("          Name           ");
    printf("%c", 179);
    printf("    Category      ");
    printf("%c", 179);
    printf("    Location      ");
    printf("%c", 179);
    printf("  Price   ");
    printf("%c", 179);
    printf(" Quantity ");
    printf("%c", 179);
    printf("\n");
}

void sep_line() {
    printf("%c", 195);
    for (int i = 0; i < 8; i++) printf("%c", 196);
    printf("%c", 197);
    for (int i = 0; i < 8; i++) printf("%c", 196);
    printf("%c", 197);
    for (int i = 0; i < 25; i++) printf("%c", 196);
    printf("%c", 197);
    for (int i = 0; i < 18; i++) printf("%c", 196);
    printf("%c", 197);
    for (int i = 0; i < 18; i++) printf("%c", 196);
    printf("%c", 197);
    for (int i = 0; i < 10; i++) printf("%c", 196);
    printf("%c", 197);
    for (int i = 0; i < 10; i++) printf("%c", 196);
    printf("%c", 180);
    printf("\n");
}

void last_line() {
    printf("%c", 192);
    for (int i = 0; i < 8; i++) printf("%c", 196);
    printf("%c", 193);
    for (int i = 0; i < 8; i++) printf("%c", 196);
    printf("%c", 193);
    for (int i = 0; i < 25; i++) printf("%c", 196);
    printf("%c", 193);
    for (int i = 0; i < 18; i++) printf("%c", 196);
    printf("%c", 193);
    for (int i = 0; i < 18; i++) printf("%c", 196);
    printf("%c", 193);
    for (int i = 0; i < 10; i++) printf("%c", 196);
    printf("%c", 193);
    for (int i = 0; i < 10; i++) printf("%c", 196);
    printf("%c", 217);
    printf("\n");
}

void data_row(int n, int id, const char* name, const char* category, const char* location, int price, int num) {
    printf("%c", 179);
    printf("%7d ", n);
    printf("%c", 179);
    printf("%7d ", id);
    printf("%c", 179);
    printf("%-25s", name);
    printf("%c", 179);
    printf("%-18s", category);
    printf("%c", 179);
    printf("%-18s", location);
    printf("%c", 179);
    printf("%9d ", price);
    printf("%c", 179);
    printf("%9d ", num);
    printf("%c", 179);
    printf("\n");
}

void print_table(Products* mass, int count) {
    if (mass == NULL || count == 0) {
        printf("\nTable is empty\n");
        return;
    }

    printf("\n");
    first_line();
    header();
    sep_line();

    for (int i = 0; i < count; i++) {
        data_row(i+1, mass[i].id, mass[i].name, mass[i].category, mass[i].location, mass[i].price, mass[i].num);
        if (i < count - 1) {
            sep_line();
        }
    }

    last_line();
    printf("\n");
    printf("Total records: %d\n", count);
}

void prover_num(int* num) {
    int n;
    do {
        n = scanf_s("%d", num);
        if (!n) {
            printf("Invalid input. Please enter a number: ");
            while (getchar() != '\n');
            continue;
        }
        if (*num <= 0) {
            printf("Invalid input. Value must be positive: ");
            while (getchar() != '\n');
            continue;
        }
        else break;
    } while (1);
    while (getchar() != '\n');
}

void prover_str(char* str) {
    char buff[100];
    do {
        fgets(buff, sizeof(buff) - 1, stdin);
        size_t len = strlen(buff);

        if (len > 0 && buff[len - 1] == '\n') {
            buff[len - 1] = '\0';
            len--;
        }
        else if (len == sizeof(buff) - 1 && buff[len - 1] != '\n') {
            while (getchar() != '\n');
        }

        if (len == 0) {
            printf("Input cannot be empty. Try again: ");
            continue;
        }

        if (len > max_len) {
            printf("Length exceeds maximum (%d). Try again: ", max_len);
            continue;
        }

        int valid = 1;
        for (size_t i = 0; i < len; i++) {
            if (!isalpha(buff[i]) && buff[i] != ' ' && buff[i] != '-') {
                printf("Error: Only letters, spaces and hyphens allowed. Try again: ");
                valid = 0;
                break;
            }
        }

        if (valid) {
            strcpy_s(str, max_len, buff);
            break;
        }
    } while (1);
}

void input_product(Products* prod) {
    printf("Enter product ID: ");
    prover_num(&prod->id);

    printf("Enter product name: ");
    prover_str(prod->name);

    printf("Enter product category: ");
    prover_str(prod->category);

    printf("Enter storage location: ");
    prover_str(prod->location);

    printf("Enter price per unit: ");
    prover_num(&prod->price);

    printf("Enter quantity: ");
    prover_num(&prod->num);
}

Products* initial_input(int* count) {
    printf("\nEnter number of products for initial database: ");
    scanf_s("%d", count);
    while (getchar() != '\n');

    Products* mass = (Products*)malloc(sizeof(Products) * *count);

    if (mass == NULL) {
        printf("Memory allocation error\n");
        return NULL;
    }

    printf("\n  Filling the database");
    for (int i = 0; i < *count; i++) {
        printf("\n------ Product #%d ------\n", i + 1);
        input_product(&mass[i]);
        printf("------------------------\n");
    }
    printf("\nDatabase successfully filled\n");
    printf("\n");
    return mass;
}

void add_product(Products** mass, int* count) {
    printf("\n- Adding new product -\n");

    Products* new_mass = (Products*)realloc(*mass, sizeof(Products) * (*count + 1));

    if (new_mass == NULL) {
        printf("Memory allocation error\n");
        return;
    }

    *mass = new_mass;

    printf("\nEnter product details\n\n");
    input_product(&(*mass)[*count]);
    (*count)++;

    printf("------------------------\n");
    printf("\nProduct successfully added!\n");
    printf("\n");
}

void vvod_param_for_s(Products_for_s* prod) {

    char temp[max_len];
    int input_value;

    printf("Enter product ID (0 to skip): ");
    if (scanf_s("%d", &input_value) == 1) {
        if (input_value != 0) {
            prod->id = input_value;
            prod->id_b = true;
        }
    }
    while (getchar() != '\n');

    printf("Enter product name (press Enter to skip): ");
    if (fgets(temp, sizeof(temp), stdin) != NULL) {
        temp[strcspn(temp, "\n")] = 0;
        if (strlen(temp) > 0) {
            strcpy_s(prod->name, max_len, temp);
            prod->name_b = true;
        }
    }

    printf("Enter product category (press Enter to skip): ");
    if (fgets(temp, sizeof(temp), stdin) != NULL) {
        temp[strcspn(temp, "\n")] = 0;
        if (strlen(temp) > 0) {
            strcpy_s(prod->category, max_len, temp);
            prod->category_b = true;
        }
    }

    printf("Enter product location (press Enter to skip): ");
    if (fgets(temp, sizeof(temp), stdin) != NULL) {
        temp[strcspn(temp, "\n")] = 0;
        if (strlen(temp) > 0) {
            strcpy_s(prod->location, max_len, temp);
            prod->location_b = true;
        }
    }

    printf("Enter product price (0 to skip): ");
    if (scanf_s("%d", &input_value) == 1) {
        if (input_value != 0) {
            prod->price = input_value;
            prod->price_b = true;
        }
    }
    while (getchar() != '\n');

    printf("Enter product quantity (0 to skip): ");
    if (scanf_s("%d", &input_value) == 1) {
        if (input_value != 0) {
            prod->num = input_value;
            prod->num_b = true;
        }
    }
    while (getchar() != '\n');
}

void delete_product(Products** mass, int* count) {
    printf("\n- Deleting product -\n");

    if (*count == 0) {
        printf("\nDatabase is empty\n");
        return;
    }

    Products_for_s prods;
    memset(&prods, 0, sizeof(Products_for_s));

    printf("\nEnter criteria for deletion\n");
    vvod_param_for_s(&prods);

    if (!prods.id_b && !prods.name_b && !prods.category_b &&
        !prods.location_b && !prods.price_b && !prods.num_b) {
        printf("\nERROR: No criteria specified for deletion!\n");
        return;
    }

    Products* to_del = NULL;
    int count_del = 0;

    for (int i = 0; i < *count; i++) {
        if ((!prods.id_b || prods.id == (*mass)[i].id) &&
            (!prods.name_b || strcmp(prods.name, (*mass)[i].name) == 0) &&
            (!prods.category_b || strcmp(prods.category, (*mass)[i].category) == 0) &&
            (!prods.location_b || strcmp(prods.location, (*mass)[i].location) == 0) &&
            (!prods.price_b || prods.price == (*mass)[i].price) &&
            (!prods.num_b || prods.num == (*mass)[i].num)) {

            to_del = (Products*)realloc(to_del, sizeof(Products) * (count_del + 1));
            if (to_del != NULL) {
                to_del[count_del] = (*mass)[i];
                count_del++;
            }
        }
    }

    if (count_del > 0) {
        printf("\n========== PRODUCTS TO DELETE ==========\n");
        print_table(to_del, count_del);
    }

    if (count_del == 0) {
        printf("\nNo products found matching criteria\n");
        if (to_del != NULL)
            free(to_del);
        return;
    }

    char confirm;
    printf("\nAre you sure you want to delete these %d product(s)? (y/n): ", count_del);
    scanf_s("%c", &confirm);
    while (getchar() != '\n');

    if (confirm != 'y' && confirm != 'Y') {
        printf("\nDeletion cancelled.\n");
        if (to_del != NULL)
            free(to_del);
        return;
    }

    Products* new_mass = NULL;
    int new_count = 0;

    for (int i = 0; i < *count; i++) {
        int should_delete = 0;

        for (int j = 0; j < count_del; j++) {
            if ((*mass)[i].id == to_del[j].id) {
                should_delete = 1;
                break;
            }
        }

        if (!should_delete) {
            new_mass = (Products*)realloc(new_mass, sizeof(Products) * (new_count + 1));
            if (new_mass != NULL) {
                new_mass[new_count] = (*mass)[i];
                new_count++;
            }
        }
    }

    free(*mass);
    *mass = new_mass;
    *count = new_count;

    if (to_del != NULL)
        free(to_del);

    printf("\nProducts successfully deleted!\n");
}

void modify_product(Products** mass, int* count) {
    printf("\n- Modifying product -\n");

    int id;
    int idx = -1;

    printf("\nEnter product ID to modify: ");
    scanf_s("%d", &id);
    while (getchar() != '\n');

    for (int i = 0; i < *count; i++) {
        if ((*mass)[i].id == id) {
            idx = i;
            break;
        }
    }

    if (idx == -1) {
        printf("\n- Product with ID %d not found -\n", id);
        return;
    }

    printf("\n-------- Product -------\n");
    printf("ID: %d\n", (*mass)[idx].id);
    printf("Name: %s\n", (*mass)[idx].name);
    printf("Category: %s\n", (*mass)[idx].category);
    printf("Location: %s\n", (*mass)[idx].location);
    printf("Price: %d\n", (*mass)[idx].price);
    printf("Quantity: %d\n", (*mass)[idx].num);
    printf("------------------------\n");

    int choice;
    do {
        printf("\nSelect action:\n");
        printf("1. Change ID\n2. Change name\n3. Change category\n4. Change location\n"
            "5. Change price\n6. Change quantity\n0. Exit\n\n");
        scanf_s("%d", &choice);

        switch (choice) {
        case 0: {
            printf("\nReturning to main menu...\n");
            return;
        }
        case 1: {
            int new_id;
            printf("Enter new product ID: ");
            prover_num(&new_id);
            (*mass)[idx].id = new_id;
            printf("New product ID: %d\n", (*mass)[idx].id);
            break;
        }
        case 2: {
            char new_name[max_len];
            printf("Enter new product name: ");
            prover_str(new_name);
            strcpy_s((*mass)[idx].name, max_len, new_name);
            printf("New product name: %s\n", (*mass)[idx].name);
            break;
        }
        case 3: {
            char new_category[max_len];
            printf("Enter new category: ");
            prover_str(new_category);
            strcpy_s((*mass)[idx].category, max_len, new_category);
            printf("New category: %s\n", (*mass)[idx].category);
            break;
        }
        case 4: {
            char new_location[max_len];
            printf("Enter new location: ");
            prover_str(new_location);
            strcpy_s((*mass)[idx].location, max_len, new_location);
            printf("New location: %s\n", (*mass)[idx].location);
            break;
        }
        case 5: {
            int new_price;
            printf("Enter new price: ");
            prover_num(&new_price);
            (*mass)[idx].price = new_price;
            printf("New price: %d\n", (*mass)[idx].price);
            break;
        }
        case 6: {
            int new_quantity;
            printf("Enter new quantity: ");
            prover_num(&new_quantity);
            (*mass)[idx].num = new_quantity;
            printf("New quantity: %d\n", (*mass)[idx].num);
            break;
        }
        }
    } while (choice != 0);
}

Products* read_from_file(const char* filename, int* count) {
    FILE* file;
    errno_t err = fopen_s(&file, filename, "r");

    if (err != 0 || file == NULL) {
        printf("Error: Cannot open file '%s'\n", filename);
        *count = 0;
        return NULL;
    }

    int capacity = 10;
    *count = 0;

    Products* mass = (Products*)malloc(capacity * sizeof(Products));
    if (mass == NULL) {
        printf("Error: Memory allocation failed\n");
        fclose(file);
        *count = 0;
        return NULL;
    }

    char line[100]; 

    while (fgets(line, sizeof(line), file)) {
        if (line[0] == '\n' || line[0] == '\0') {
            continue;
        }
        line[strcspn(line, "\n")] = 0;

        int parsed = sscanf_s(line, "%d %s %s %s %d %d",
            &mass[*count].id,
            mass[*count].name, (unsigned)_countof(mass[*count].name),
            mass[*count].category, (unsigned)_countof(mass[*count].category),
            mass[*count].location, (unsigned)_countof(mass[*count].location),
            &mass[*count].price,
            &mass[*count].num);

        if (parsed == 6) {
            (*count)++;

            if (*count >= capacity) {
                capacity += 10;
                Products* temp = (Products*)realloc(mass, capacity * sizeof(Products));
                if (temp == NULL) {
                    printf("Error: Memory reallocation failed\n");
                    free(mass);
                    fclose(file);
                    *count = 0;
                    return NULL;
                }
                mass = temp;
            }
        }

        else if (parsed > 0 && parsed < 6) {
            printf("Warning: Invalid data format in line: %s\n", line);
        }
    }

    fclose(file);

    if (*count == 0) {
        printf("No valid data found in file\n");
        free(mass);
        return NULL;
    }

    Products* final_mass = (Products*)realloc(mass, (*count) * sizeof(Products));
    if (final_mass == NULL && *count > 0) {

        printf("Warning: Could not trim array, but data is still valid\n");
        final_mass = mass;
    }

    printf("Successfully loaded %d products from file '%s'\n", *count, filename);
    return final_mass;
}

int save_to_file(Products** mass, int* count, const char* filename) {
    if (*mass == NULL || *count == 0) {
        printf("No data to save\n");
        return 0;
    }

    FILE* f;
    errno_t err = fopen_s(&f, filename, "w");

    if (err != 0 || f == NULL) {
        printf("Error creating file\n");
        return 0;
    }

    fprintf(f, "+--------+-------------------------+------------------+------------------+------------+------------+\n");
    fprintf(f, "|   ID   |          Name           |    Category      |    Location      |   Price    |  Quantity  |\n");
    fprintf(f, "+--------+-------------------------+------------------+------------------+------------+------------+\n");

    for (int i = 0; i < *count; i++) {
        fprintf(f, "| %6d | %-23s | %-16s | %-16s | %10d | %10d |\n",
            (*mass)[i].id,
            (*mass)[i].name,
            (*mass)[i].category,
            (*mass)[i].location,
            (*mass)[i].price,
            (*mass)[i].num);
        if (i < *count - 1) {
            fprintf(f, "+--------+-------------------------+------------------+------------------+------------+------------+\n");
        }
    }

    fprintf(f, "+--------+-------------------------+------------------+------------------+------------+------------+\n");
    fprintf(f, "Total records: %d\n", *count);

    fclose(f);

    printf("Saved %d records to file: %s\n", *count, filename);
    return 1;
}

int import_from_csv(Products** mass, int* count, const char* filename) {
    FILE* f;
    if (fopen_s(&f, filename, "r") != 0 || f == NULL) {
        printf("Error opening CSV file\n");
        return 0;
    }
    char line[256];
    fgets(line, sizeof(line), f); // skip header
    int imported = 0;
    while (fgets(line, sizeof(line), f)) {
        Products* temp = (Products*)realloc(*mass, (*count + 1) * sizeof(Products));
        if (temp == NULL) { fclose(f); return 0; }
        *mass = temp;
        // ... парсинг CSV и заполнение (*mass)[*count]
        (*count)++;
        imported++;
    }
    fclose(f);
    printf("Imported %d records\n", imported);
    return 1;
}


void export_to_csv(Products* mass, int count, const char* filename) {
    FILE* f;
    if (fopen_s(&f, filename, "w") != 0 || f == NULL) {
        printf("Error creating CSV file\n");
        return;
    }
    fprintf(f, "ID,Name,Category,Location,Price,Quantity\n");
    for (int i = 0; i < count; i++) {
        fprintf(f, "%d,\"%s\",\"%s\",\"%s\",%d,%d\n",
            mass[i].id, mass[i].name, mass[i].category,
            mass[i].location, mass[i].price, mass[i].num);
    }
    fclose(f);
    printf("Exported %d records to %s\n", count, filename);
}

void poisk(Products* prod, Products_for_s prods, int count) {
    int found = 0;

    Products* mass = NULL;
    int fount = 0;
    for (int i = 0; i < count; i++) {
        if ((!prods.id_b || prods.id == prod[i].id) &&
            (!prods.name_b || strcmp(prods.name, prod[i].name) == 0) &&
            (!prods.category_b || strcmp(prods.category, prod[i].category) == 0) &&
            (!prods.location_b || strcmp(prods.location, prod[i].location) == 0) &&
            (!prods.price_b || prods.price == prod[i].price) &&
            (!prods.num_b || prods.num == prod[i].num)) {

            mass = (Products*)realloc(mass, sizeof(Products) * (fount + 1));
            if (mass != NULL) {
                mass[fount] = prod[i];
                fount++;
            }
        }
    }
        if (fount > 0) {
        printf("\n========== PRODUCT FOUND ==========\n");
        print_table(mass, fount);
        }
        else { printf("\nNo products found\n"); }

    
    if (mass != NULL)
        free(mass);
}

void sort_nums(Products* mass, int count, int cat, int order) {
    //cat 1- id, 2-pr, 3-q
    //order 1-as 2 - des

    int num1, num2;
    for (int i = 0; i < count-1;i++) {
        for (int j = 0; j < count -i - 1; j++) {
            switch (cat) {
            case 1: {
                num1 = mass[j].id;
                num2 = mass[j+1].id;
                break;
            }
            case 2: {
                num1 = mass[j].price;
                num2 = mass[j + 1].price;
                break;
            }
            case 3: {
                num1 = mass[j].num;
                num2 = mass[j + 1].num;
                break;
            }
            }
            if (order == 1) {
                if (num1 > num2) {
                    Products t = mass[j];
                    mass[j] = mass[j+1];
                    mass[j+1] = t;
                }
            }
            else if (order == 2) {
                if (num1 < num2) {
                    Products t = mass[j];
                    mass[j] = mass[j + 1];
                    mass[j + 1] = t;
                }
            }
        }
    }
}

void order_nums(Products* mass, int count, int cat) {
    int ch1;
    printf("\nChoose the way of sort: \n");
    printf("1. In ascending order\n");
    printf("2. In descending order\n");
    printf("0. Exit\n");
    printf("\nSelect action: ");
    scanf_s("%d", &ch1);
    while (getchar() != '\n');
    switch (ch1) {
        case 1: {
            sort_nums(mass, count, cat, 1);
            break;
        }
        case 2: {
            sort_nums(mass, count, cat, 2);
            break;
        }
        case 0: {
            printf("\nExiting...\n");
            break;
        }
        }
    
}

void sort_string(Products* mass, int count, int field, int order) {
    // field: 1 - name, 2 - cat, 3 - loc
    // order: 1 - A-Z, 2 - Z-A

    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            char* str1 = NULL;
            char* str2 = NULL;
            switch (field) {
            case 1: 
                str1 = mass[j].name;
                str2 = mass[j + 1].name;
                break;
            case 2:
                str1 = mass[j].category;
                str2 = mass[j + 1].category;
                break;
            case 3:
                str1 = mass[j].location;
                str2 = mass[j + 1].location;
                break;
            default:
                return;
            }

            int compare = 0;
            if (order == 1) { // A-Z
                compare = (strcmp(str1, str2) > 0);
            }
            else if (order == 2) { // Z-A
                compare = (strcmp(str1, str2) < 0);
            }

            if (compare) {
                Products temp = mass[j];
                mass[j] = mass[j + 1];
                mass[j + 1] = temp;
            }
        }
    }
}

void order_strings(Products* mass, int count, int field) {
    int ch1;
    printf("\n--- Sort  ---\n");
    printf("1. A-Z (in alphabet order)\n");
    printf("2. Z-A (in back order)\n");
    printf("0. Exit\n");
    printf("Select action: ");
    scanf_s("%d", &ch1);
    while (getchar()!='\n');

    switch (ch1) {
    case 1:
        sort_string(mass, count, field, 1);
        break;
    case 2:
        sort_string(mass, count, field, 2);
        break;
    case 0:
        break;
    }
}

void printsort(Products* mass, int count) {
    printf("\nDatabase was sucessfully sorted!\nDo you need to display it?\n");
    printf("\n(press 'y' if yes and 'n' if not)\n");
    char ans;
    scanf_s("%c", &ans);
    if (ans == 'y' || ans == 'Y') {
        print_table(mass, count);
    }
    if (ans == 'n' || ans == 'N') {
        return;
    }
}

void sort(Products* mass, int count) {
    if (count == 0) {
        printf("No products for sort!\n");
        return;
    }
    int choice; 
    do {
        printf("\nChoose sort criteria: \n");
        printf("1. id\n");
        printf("2. Name\n");
        printf("3. Category\n");
        printf("4. Location\n");
        printf("5. Price\n");
        printf("6. Quantity\n");
        printf("0. Exit\n");

        printf("\nSelect action: ");
        scanf_s("%d", &choice);
        while (getchar() != '\n');

        switch (choice) {
        case 1: {
            order_nums(mass, count, 1);
            printsort(mass, count);
            break;
        }
        case 5: {
            order_nums(mass, count, 2);
            printsort(mass, count);
            break;
        }
        case 6: {
            order_nums(mass, count, 3);
            printsort(mass, count);
            break;
        }
        case 2: {
            order_strings(mass, count, 1);
            printsort(mass, count);
            break;
        }
        case 3: {
            order_strings(mass, count, 2);
            printsort(mass, count);
            break;
        }
        case 4: {
            order_strings(mass, count, 3);
            printsort(mass, count);
            break;
        }
        case 0: {
            printf("\nExiting...\n");
            break;
        }
        }
    } while (choice != 0);
    
}

void menu(Products** mass, int* count) {
    char choice;
    do {
        printf("\n     << DATABASE >>     \n");
        printf("\n--------- MENU ---------\n");
        printf("1. Initialize database\n");
        printf("2. Load database from file\n");
        printf("3. Add product\n");
        printf("4. Delete product\n");
        printf("5. Modify product\n");
        printf("6. Search\n");
        printf("7. Sort database\n");
        printf("8. Display database\n");
        printf("9. Calculate total stock value\n");
        printf("10. Save database to file\n");
        printf("11. Export to CSV\n");       
        printf("12. Import from CSV\n");      
        printf("0. Exit\n");
        printf("\nSelect action: ");
        
        if (scanf_s("%d", &choice) != 1) {}

        while (getchar() != '\n');
        switch (choice) {
        case 2: {
            char filename[100];
            printf("Enter filename to read from: ");
            scanf_s("%s", filename, (unsigned)_countof(filename));
            while (getchar() != '\n');

            if (*mass != NULL) {
                free(*mass);
                *mass = NULL;
            }

            *mass = read_from_file(filename, count);
            if (*mass != NULL && *count > 0) {
                print_table(*mass, *count);
            }
            break;
        }
        case 1: {
            if (*mass != NULL) {
                free(*mass);
                *mass = NULL;
            }
            *mass = initial_input(count);
            if (*mass == NULL && *count > 0) {
                printf("Error creating database\n");
                *count = 0;
            }
            break;
        }
        case 3: {
            if (*mass == NULL) {
                printf("\nPlease initialize database first (option 1)!\n");
            }
            else {
                add_product(mass, count);
            }
            break;
        }
        case 4: {
            if (*mass == NULL || *count == 0) {
                printf("\nDatabase is empty. Nothing to delete.\n");
            }
            else {
                delete_product(mass, count);  
            }
            break;
        }
        case 5: {
            modify_product(mass, count);
            break;
        }
        case 8: {
            if (*mass == NULL || *count == 0) {
                printf("\nDatabase is empty. Please initialize first (option 1).\n");
            }
            else {
                print_table(*mass, *count);
            }
            break;
        }
        case 9: {
            char filename[100];
            printf("Enter filename to save: ");
            fgets(filename, 100, stdin);
            filename[strcspn(filename, "\n")] = 0;

            if (save_to_file(mass, count, filename)) {
                printf("Database successfully saved\n");
            }
            else {
                printf("Error saving database\n");
            }
            break;
        }
        case 10:{
             char filename[100];
            printf("Enter filename to save: ");
            fgets(filename, 100, stdin);
            filename[strcspn(filename, "\n")] = 0;
            import_from_csv(mass, count, filename );
        }
        case 0: {
            printf("\nExiting...\n");
            break;
        }
        default: {
            printf("\nInvalid option. Please try again.\n");
            break;
        }
        case 6: {
            Products_for_s search_mass;
            memset(&search_mass, 0, sizeof(Products_for_s));
            vvod_param_for_s(&search_mass);
            poisk(*mass, search_mass, *count);
            break;
        }
        case 7: {
            sort(*mass, *count);
            break;
        }
                case 11: {
            if (*mass == NULL || *count == 0) {
                printf("\nDatabase is empty. Nothing to export.\n");
            }
            else {
                char csv_filename[100];
                printf("Enter CSV filename to export: ");
                fgets(csv_filename, sizeof(csv_filename), stdin);
                csv_filename[strcspn(csv_filename, "\n")] = 0;
                export_to_csv(*mass, *count, csv_filename);
            }
            break;
        }
                case 12: {
            char csv_filename[100];
            printf("Enter CSV filename to import: ");
            fgets(csv_filename, sizeof(csv_filename), stdin);
            csv_filename[strcspn(csv_filename, "\n")] = 0;
            import_from_csv(mass, count, csv_filename);
            break;
        }
        }
        
    } while (choice != 0);
}

void main() {
    setlocale(LC_ALL, "C");

    Products* mass = NULL;
    int count = 0;

    menu(&mass, &count);

    if (mass != NULL) { 
        free(mass); 
    }
}