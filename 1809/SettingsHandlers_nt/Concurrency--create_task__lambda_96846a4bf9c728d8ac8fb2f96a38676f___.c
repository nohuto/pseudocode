/*
 * XREFs of Concurrency::create_task__lambda_96846a4bf9c728d8ac8fb2f96a38676f___ @ 0x180161FF8
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x180164E34 (-DeleteIMEHistory@@YAJ_N@Z.c)
 * Callees:
 *     Concurrency::task_void_::task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f___ @ 0x18016123C (Concurrency--task_void_--task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f___.c)
 */

__int64 *__fastcall Concurrency::create_task__lambda_96846a4bf9c728d8ac8fb2f96a38676f___(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Concurrency::task_void_::task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f___(a1, a2, a3);
  *(_QWORD *)(*a1 + 152) = retaddr;
  return a1;
}
