/*
 * XREFs of ??0MiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x180162B08
 * Callers:
 *     ??$_Insert@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@?$list@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAUMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@Z @ 0x180221204 (--$_Insert@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAUMiniSlotTrace.c)
 * Callees:
 *     ?_Buy_raw@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x1800B2BB8 (-_Buy_raw@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180162BB4 (--1-$_Tidy_guard@V-$vector@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster *__fastcall Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster::MiniSlotTraceCluster(
        Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster *this,
        const struct Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster *a2)
{
  char *v2; // r14
  __int64 v5; // rdx
  const void *v6; // rdx
  char *v7; // rdi
  size_t v8; // rbx
  Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = this;
  v2 = (char *)this + 24;
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v5 = *((_QWORD *)a2 + 4);
  if ( *((_QWORD *)a2 + 3) != v5 )
  {
    std::vector<void *>::_Buy_raw((__int64 *)this + 3, (v5 - *((_QWORD *)a2 + 3)) >> 3);
    v6 = (const void *)*((_QWORD *)a2 + 3);
    v7 = *(char **)v2;
    v8 = *((_QWORD *)a2 + 4) - (_QWORD)v6;
    memmove_0(*(void **)v2, v6, v8);
    v10 = 0LL;
    *((_QWORD *)v2 + 1) = &v7[v8];
    std::_Tidy_guard<std::vector<unsigned __int64>>::~_Tidy_guard<std::vector<unsigned __int64>>(&v10);
  }
  return this;
}
