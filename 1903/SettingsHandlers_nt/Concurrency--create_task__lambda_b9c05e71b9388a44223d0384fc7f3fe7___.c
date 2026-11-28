/*
 * XREFs of Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___ @ 0x1800635A4
 * Callers:
 *     ?DeleteUserDictionary@@YAJXZ @ 0x180063F58 (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     Concurrency::task_void_::task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7___ @ 0x1800633FC (Concurrency--task_void_--task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7___.c)
 */

__int64 *__fastcall Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Concurrency::task_void_::task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7___(a1, a2, a3);
  *(_QWORD *)(*a1 + 152) = retaddr;
  return a1;
}
