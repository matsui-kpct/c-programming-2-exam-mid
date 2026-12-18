/*
 * 課題: 構造体 Device と構造体ポインタ・アロー演算子・NULL チェックを使って貸出機器の管理を実装する
 * 期待される動作:
 *   laptop(在庫3, 貸出7日) と tablet(在庫2, 貸出3日) を print_device で一覧表示する
 *   標準入力から借りる機器名を受け取り、d1 または d2 と一致すれば在庫を 1 減らして貸出後の状態を表示する
 *   どちらにも一致しない場合は Not found. を表示する
 * 出力例:
 *   === Device List ===
 *   laptop: stock 3 (7 days)
 *   tablet: stock 2 (3 days)
 *   Borrow: laptop
 *   Borrowed -> laptop: stock 2 (7 days)
 * 完成のためのポイント:
 *   - 構造体定義末尾のセミコロンを忘れず、typedef で Device の別名を付けること
 *   - 構造体ポインタからメンバを参照するときはアロー演算子(->)を使うこと
 *   - print_device と borrow_device の先頭で p == NULL のチェックを行うこと
 *   - selected を使う前にも NULL チェック(selected != NULL)を行い、一致しない場合は Not found. を表示すること
 * 制約:
 *   - 入力する機器名は半角英数字 15 文字以内とする
 *   - 文字列の入力処理(fgets と改行除去)は記述済みのため変更しないこと
 *   - 構造体配列およびポインタをメンバに持つ構造体は使用しない
 */
#include <stdio.h>
#include <string.h>

/* 構造体 struct Device (メンバ: char name[16], int stock, int days) を定義し、typedef で別名 Device を付ける */
// --- ここから記述 ---

// --- ここまで記述 ---

/* print_device: 構造体ポインタを受け取り、機器名・在庫数・貸出日数を表示する処理 */
void print_device(const Device *p)
{
    /* p が NULL の場合は何もせず終了する */
    /* p が指す構造体のメンバをアロー演算子を使い、<name>: stock <stock> (<days> days) の形式で表示する */
    // --- ここから記述 ---

    // --- ここまで記述 ---
}

/* borrow_device: 構造体ポインタを受け取り、在庫数を 1 減らす処理 */
void borrow_device(Device *p)
{
    /* p が NULL の場合は何もせず終了する */
    /* p->stock が 1 以上であれば、p->stock を 1 減らす */
    // --- ここから記述 ---

    // --- ここまで記述 ---
}

int main(void)
{
    /* Device 型の d1("laptop", 3, 7) と d2("tablet", 2, 3) を宣言・初期化する */
    // --- ここから記述 ---

    // --- ここまで記述 ---

    printf("=== Device List ===\n");
    /* print_device を使って d1 と d2 を表示する */
    // --- ここから記述 ---

    // --- ここまで記述 ---

    char input[16];
    Device *selected = NULL;

    printf("Borrow: ");
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = '\0';

    /* strcmp で input と d1.name / d2.name を比較し、一致した方のアドレスを selected に代入する */
    // --- ここから記述 ---

    // --- ここまで記述 ---

    /* selected != NULL を確認し、一致していれば borrow_device(selected) を呼んで結果を表示する */
    /* 出力形式: "Borrowed -> " に続けて print_device(selected) を呼び出す */
    /* selected == NULL なら Not found. を表示する */
    // --- ここから記述 ---

    // --- ここまで記述 ---

    return 0;
}
