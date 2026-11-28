/*
 * XREFs of ??0?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAA@AEBV01@@Z @ 0x180113F20
 * Callers:
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x180113748 (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x180113944 (--$-0V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurre.c)
 * Callees:
 *     ?_Buy_raw@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x18011564C (-_Buy_raw@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

__int64 *__fastcall std::vector<void *>::vector<void *>(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdx
  size_t v5; // rbx
  __int64 v6; // rdi

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)a2 != v4 )
  {
    std::vector<void *>::_Buy_raw(a1, (v4 - *(_QWORD *)a2) >> 3);
    v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    v6 = *a1;
    memmove_0((void *)*a1, *(const void **)a2, v5);
    a1[1] = v5 + v6;
  }
  return a1;
}
