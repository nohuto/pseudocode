/*
 * XREFs of Concurrency::create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___ @ 0x180062CBC
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x180143E30 (-DeleteIMEHistory@@YAJ_N@Z.c)
 * Callees:
 *     Concurrency::task_void_::task_void___lambda_8b59e9fea287441c9f24b7cbbb7115d6___ @ 0x180062B20 (Concurrency--task_void_--task_void___lambda_8b59e9fea287441c9f24b7cbbb7115d6___.c)
 */

__int64 *__fastcall Concurrency::create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Concurrency::task_void_::task_void___lambda_8b59e9fea287441c9f24b7cbbb7115d6___(a1, a2, a3);
  *(_QWORD *)(*a1 + 152) = retaddr;
  return a1;
}
