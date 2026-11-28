/*
 * XREFs of _Microsoft::Diagnostics::MiniSlot::RemoveInvalidTraces_::_1_::dtor$0 @ 0x18014DF48
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18014C25C (--1-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMiniSlotTraceC.c)
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::RemoveInvalidTraces_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::unordered_map<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>::~unordered_map<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>(*(_QWORD *)(a2 + 80));
  }
}
