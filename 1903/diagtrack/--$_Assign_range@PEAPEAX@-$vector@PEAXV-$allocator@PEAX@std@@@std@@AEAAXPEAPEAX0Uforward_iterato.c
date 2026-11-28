/*
 * XREFs of ??$_Assign_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX0Uforward_iterator_tag@1@@Z @ 0x1800ED154
 * Callers:
 *     ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x1800ECF88 (--$-0V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurre.c)
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x1800ED688 (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x180046690 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 *     ?_Buy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAA_N_K@Z @ 0x18004C23C (-_Buy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KV-$s.c)
 *     ??$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z @ 0x18005D448 (--$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x1800DCD7C (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 */

char *__fastcall std::vector<void *>::_Assign_range<void * *>(void **a1, const void *a2, __int64 a3)
{
  char *v3; // rsi
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // r9
  __int64 v11; // rcx
  void *v12; // r9
  void *v13; // rdx
  char *result; // rax
  void *v15; // r8
  __int64 v16; // rbx

  v3 = (char *)*a1;
  v4 = (a3 - (__int64)a2) >> 3;
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
  if ( v4 <= ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3 )
  {
    v15 = *a1;
    if ( v4 <= v5 )
    {
      std::_Move_unchecked<_GUID *,_GUID *>(a2, a3, v15);
      result = &v3[8 * v4];
      goto LABEL_11;
    }
    v16 = (__int64)a2 + 8 * v5;
    std::_Move_unchecked<_GUID *,_GUID *>(a2, v16, v15);
    v12 = a1[1];
    v13 = (void *)v16;
  }
  else
  {
    if ( v4 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = std::vector<void *>::_Calculate_growth(a1, (a3 - (__int64)a2) >> 3);
    if ( v3 )
      std::_Deallocate<16,0>(v3, 8 * v10);
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>>::_Buy(
      a1,
      v9);
    v12 = *a1;
    v13 = (void *)a2;
  }
  result = std::vector<unsigned char>::_Ucopy<unsigned char const *>(v11, v13, a3, v12);
LABEL_11:
  a1[1] = result;
  return result;
}
