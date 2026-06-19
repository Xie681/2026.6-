/* 
 * C 编程技能测试实验代码
 * 为课程预检验
 */

#ifndef QUEUE_H
#define QUEUE_H

#include <stdbool.h>
#include <stddef.h>

/************** 数   据   结   构   声   明 ****************/

/* 链表中的元素（不需要修改） */
typedef struct ELE {
    /* 指向动态分配的字符串数组空间，释放节点时也必须释放该空间 */
    char *value;
    struct ELE *next;
} list_ele_t;

/* 队列结构 */
typedef struct {
    list_ele_t *head;  /* 队首指针，指向链表第一个元素 */
    list_ele_t *tail;  /* 队尾指针，用于 O(1) 时间完成 q_insert_tail */
    int size;          /* 队列元素个数，用于 O(1) 时间完成 q_size */
} queue_t;

/************** 队   列   操   作 ************************/

/*
  创建空队列
  如果没有分配空间则返回 NULL
*/
queue_t *q_new();

/*
  释放队列所用到的所有空间
  如果 q 为 NULL 则没有效果
*/
void q_free(queue_t *q);

/*
  在队首插入一个元素
  成功则返回 true
  q 为 NULL 或者无法分配空间则返回 false
  参数 s 指向待存储的字符串
  函数必须显式地分配空间并拷贝字符串到空间里面
 */
bool q_insert_head(queue_t *q, char *s);

/*
  在队尾插入一个元素
  成功则返回 true
  q 为 NULL 或者无法分配空间则返回 false
  参数 s 指向待存储的字符串
  函数必须显式地分配空间并拷贝字符串到空间里面
 */
bool q_insert_tail(queue_t *q, char *s);

/*
  移除队首元素
  成功则返回 true
  队列为 NULL 或者为空则返回 false
  如果 sp 非空并移除了一个元素，则将移除的字符串拷贝给 sp
  最多拷贝 bufsize-1 个字符，并添加字符串结束符 '\0'
  元素和字符串使用的空间需要释放
*/
bool q_remove_head(queue_t *q, char *sp, size_t bufsize);

/*
  返回队列的元素数量
  如果队列为 NULL 或者为空则返回 0
 */
int q_size(queue_t *q);

/*
  反转队列元素
  如果 q 为 NULL 则没有效果
  不能直接或者间接调用其他函数为队列元素分配任何额外空间
  应该通过重排现有元素实现
 */
void q_reverse(queue_t *q);

#endif /* QUEUE_H */
