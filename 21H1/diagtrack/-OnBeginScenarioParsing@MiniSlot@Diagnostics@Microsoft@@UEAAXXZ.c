/*
 * XREFs of ?OnBeginScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180221FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnBeginScenarioParsing@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180216CC0 (-OnBeginScenarioParsing@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180221050 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@_WU-$char__ea_180221050.c)
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::OnBeginScenarioParsing(Microsoft::Diagnostics::MiniSlot *this)
{
  __int64 v2; // rcx
  void *v3; // rdi
  unsigned __int64 v4; // rcx

  Microsoft::Diagnostics::TraceSlot::OnBeginScenarioParsing(this);
  std::_List_node<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>,void *>>>(
    v2,
    *((_QWORD *)this + 109));
  **((_QWORD **)this + 109) = *((_QWORD *)this + 109);
  *(_QWORD *)(*((_QWORD *)this + 109) + 8LL) = *((_QWORD *)this + 109);
  *((_QWORD *)this + 110) = 0LL;
  v3 = (void *)*((_QWORD *)this + 111);
  v4 = (unsigned __int64)(*((_QWORD *)this + 112) - (_QWORD)v3 + 7LL) >> 3;
  if ( (unsigned __int64)v3 > *((_QWORD *)this + 112) )
    v4 = 0LL;
  if ( v4 )
    memset64(v3, *((_QWORD *)this + 109), v4);
  *((_DWORD *)this + 232) = 0;
}
