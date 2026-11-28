/*
 * XREFs of Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___ @ 0x180063578
 * Callers:
 *     ?DeleteUserDictionary@@YAJXZ @ 0x180063F58 (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     Concurrency::task_void_::task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___ @ 0x1800632DC (Concurrency--task_void_--task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___.c)
 */

__int64 *__fastcall Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Concurrency::task_void_::task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___(a1, a2, a3);
  *(_QWORD *)(*a1 + 152) = retaddr;
  return a1;
}
