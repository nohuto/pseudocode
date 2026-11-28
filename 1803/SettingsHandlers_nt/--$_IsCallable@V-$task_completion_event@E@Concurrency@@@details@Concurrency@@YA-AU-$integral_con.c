/*
 * XREFs of ??$_IsCallable@V?$task_completion_event@E@Concurrency@@@details@Concurrency@@YA?AU?$integral_constant@_N$0A@@std@@V?$task_completion_event@E@1@ZZ @ 0x180152B18
 * Callers:
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x180152704 (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

char __fastcall Concurrency::details::_IsCallable<Concurrency::task_completion_event<unsigned char>>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx
  char v3; // [rsp+20h] [rbp-18h]

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
  return v3;
}
