/*
 * XREFs of ??0scheduler_ptr@Concurrency@@QEAA@V?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z @ 0x1801F3848
 * Callers:
 *     ??0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z @ 0x1801F3978 (--0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1801F39F8 (--0task_options@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 *__fastcall Concurrency::scheduler_ptr::scheduler_ptr(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  std::_Ref_count_base *v7; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = 0LL;
  if ( a1 != a2 )
  {
    a1[1] = a2[1];
    v5 = *a2;
    a2[1] = 0LL;
    v6 = *a1;
    *a1 = v5;
    *a2 = v6;
    v4 = *a1;
  }
  a1[2] = v4;
  v7 = (std::_Ref_count_base *)a2[1];
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return a1;
}
