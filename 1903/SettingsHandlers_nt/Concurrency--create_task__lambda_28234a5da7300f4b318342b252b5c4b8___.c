/*
 * XREFs of Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x180141B14
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1801430B0 (-DeleteIMEHistory@@YAJ_N@Z.c)
 * Callees:
 *     Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x180141010 (Concurrency--task_void_--task_void___lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 */

__int64 *__fastcall Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8___(a1, a2, a3);
  *(_QWORD *)(*a1 + 152) = retaddr;
  return a1;
}
