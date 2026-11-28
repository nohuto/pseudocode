/*
 * XREFs of Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___ @ 0x1800550FC
 * Callers:
 *     ?DeleteUserDictionary@@YAJXZ @ 0x180055B88 (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     Concurrency::task_void_::task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___ @ 0x180054D9C (Concurrency--task_void_--task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___.c)
 */

_QWORD *__fastcall Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Concurrency::task_void_::task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___(a1, a2, a3);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  return a1;
}
