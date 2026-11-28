/*
 * XREFs of ??0?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CB1DC
 * Callers:
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x1800CB434 (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ??$_Buynode@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAUMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@Z @ 0x18014B4AC (--$_Buynode@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAUMiniSlotTraceCl.c)
 * Callees:
 *     ?_Buy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAA_N_K@Z @ 0x1801A7024 (-_Buy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KV-$s.c)
 */

__int64 *__fastcall std::vector<void *>::vector<void *>(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdi
  size_t v5; // rbx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( (unsigned __int8)std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>>::_Buy(
                          a1,
                          (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3) )
  {
    try
    {
      v4 = *a1;
      v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
      memmove((void *)*a1, *(const void **)a2, v5);
      a1[1] = v5 + v4;
    }
    catch ( ... )
    {
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
