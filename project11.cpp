#include<stdio.h>
#include<string.h>

#define USERNAME "user1"
#define PASSWORD "PASSWORD1"
#define USER1 1
#define PASSWORD1 "laodeng"
#define USER2 2
#define PASSWORD2 "laoer"
#define USER3 3
#define PASSWORD3 "laosan"

#define MAX_MSG_LEN 512

void encode(char* msg, int key);
void decode(char* msg, int key);
void encryption_demo();

int checkForSingle(char* name, char* password) {
    printf("请输入用户名: ");
    scanf_s("%s", name, 50);
    printf("请输入用户密码: ");
    scanf_s("%s", password, 50);

    if (strcmp(name, USERNAME) != 0) {
        printf("用户名与密码不匹配\n");
        return -1;
    }
    if (strcmp(password, PASSWORD) != 0) {
        printf("用户名与密码不匹配\n");
        return -1;
    }
    printf("用户名与密码匹配\n");
    return 0;
}

int main()
{
    int user;
    char password[20];
    int result = -1;

    printf("请输入用户ID: ");
    scanf_s("%d", &user);
    printf("请输入用户密码: ");
    scanf_s("%19s", password, (unsigned)sizeof(password));

    switch (user)
    {
    case USER1:
        result = strcmp(password, PASSWORD1);
        break;
    case USER2:
        result = strcmp(password, PASSWORD2);
        break;
    case USER3:
        result = strcmp(password, PASSWORD3);
        break;
    default:
        result = -1;
        break;
    }

    if (result == 0) {
        printf("用户名与密码匹配\n");
        // 验证成功后调用加密解密演示
        encryption_demo();
    }
    else {
        printf("用户名与密码不匹配\n");
    }

    return result;
}
void encode(char* msg, int key)
{
    for (int i = 0; msg[i]; i++)
    {
        if (msg[i] >= 'a' && msg[i] <= 'z')
        {
            msg[i] = (msg[i] + key > 'z') ? (msg[i] + key - 26) : (msg[i] + key);
        }
        else if (msg[i] >= 'A' && msg[i] <= 'Z')
        {
            msg[i] = (msg[i] + key > 'Z') ? (msg[i] + key - 26) : (msg[i] + key);
        }
        else
        {
            continue;
        }
    }
}

void decode(char* msg, int key)
{
    for (int i = 0; msg[i]; i++)
    {
        if (msg[i] >= 'a' && msg[i] <= 'z')
        {
            msg[i] = (msg[i] - key < 'a') ? (msg[i] - key + 26) : (msg[i] - key);
        }
        else if (msg[i] >= 'A' && msg[i] <= 'Z')
        {
            msg[i] = (msg[i] - key < 'A') ? (msg[i] - key + 26) : (msg[i] - key);
        }
        else
        {
            continue;
        }
    }
}

void encryption_demo()
{
    char msg[MAX_MSG_LEN];
    int key = 3;
    printf("输入信息: ");
    fgets(msg, sizeof(msg), stdin);
    msg[strcspn(msg, "\n")] = '\0';
    scanf_s("%d", &key);

    if (key < 1 || key > 10)
    {
        printf(" 输入有误!\n");
        key = 3;
    }

    printf("\n加密前的信息:\n%s\nkey=%d\n", msg, key);

    encode(msg, key);
    printf("加密后的信息:\n%s\n", msg);

    decode(msg, key);
    printf("解密后的信息:\n%s\n", msg);
}
int osd()
{
    printf("xiufubug,kaifawanbi");
    
}