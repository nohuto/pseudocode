/*
 * XREFs of Concurrency::create_task__lambda_49260f0f8645bb3eac5141ba202da807___ @ 0x18006B57C
 * Callers:
 *     _lambda_76ccc0ff7d4755a6a16bfa34922b75ba_::operator() @ 0x18006B754 (_lambda_76ccc0ff7d4755a6a16bfa34922b75ba_--operator().c)
 * Callees:
 *     Concurrency::task_long_::task_long___lambda_49260f0f8645bb3eac5141ba202da807___ @ 0x18006ADCC (Concurrency--task_long_--task_long___lambda_49260f0f8645bb3eac5141ba202da807___.c)
 */

_QWORD *__fastcall Concurrency::create_task__lambda_49260f0f8645bb3eac5141ba202da807___(
        _QWORD *a1,
        __int128 *a2,
        __int64 a3)
{
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v5 = *a2;
  Concurrency::task_long_::task_long___lambda_49260f0f8645bb3eac5141ba202da807___(a1, (__int64)&v5, a3);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  return a1;
}
