/*
 * XREFs of Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___ @ 0x180063A3C
 * Callers:
 *     ?DeleteUserDictionary@@YAJXZ @ 0x180064448 (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     Concurrency::task_void_::task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___ @ 0x1800636AC (Concurrency--task_void_--task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___.c)
 */

__int64 *__fastcall Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Concurrency::task_void_::task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___(a1, a2, a3);
  *(_QWORD *)(*a1 + 152) = retaddr;
  return a1;
}
