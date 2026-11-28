/*
 * XREFs of ??$_Assign_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX0Uforward_iterator_tag@1@@Z @ 0x1800F3B5C
 * Callers:
 *     ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x1800F3990 (--$-0V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurre.c)
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x1800F40C0 (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ?_Buy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAA_N_K@Z @ 0x18006E1AC (-_Buy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KV-$s.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x1800E9D98 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 */

char *__fastcall std::vector<void *>::_Assign_range<void * *>(void **a1, char *a2, __int64 a3)
{
  char *v3; // rsi
  size_t v4; // r14
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v10; // rbx
  __int64 v11; // r9
  char *v12; // rbx
  char *result; // rax
  void *v14; // rcx
  __int64 v15; // rbx
  char *v16; // rdx
  char *v17; // rbx
  size_t v18; // r15

  v3 = (char *)*a1;
  v4 = a3 - (_QWORD)a2;
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
  v6 = (a3 - (__int64)a2) >> 3;
  if ( v6 <= ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3 )
  {
    v14 = *a1;
    if ( v6 <= v5 )
    {
      memmove_0(v14, a2, a3 - (_QWORD)a2);
      result = &v3[8 * v6];
    }
    else
    {
      v15 = 8 * v5;
      memmove_0(v14, a2, 8 * v5);
      v16 = &a2[v15];
      v17 = (char *)a1[1];
      v18 = a3 - (_QWORD)v16;
      memmove_0(v17, v16, v18);
      result = &v17[v18];
    }
  }
  else
  {
    if ( v6 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v10 = std::vector<void *>::_Calculate_growth(a1, (a3 - (__int64)a2) >> 3);
    if ( v3 )
      std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)(8 * v11));
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>>::_Buy(
      a1,
      v10);
    v12 = (char *)*a1;
    memmove_0(*a1, a2, v4);
    result = &v12[v4];
  }
  a1[1] = result;
  return result;
}
