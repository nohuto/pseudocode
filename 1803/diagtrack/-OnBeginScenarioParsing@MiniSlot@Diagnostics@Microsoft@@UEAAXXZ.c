/*
 * XREFs of ?OnBeginScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18014CE00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnBeginScenarioParsing@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18013F290 (-OnBeginScenarioParsing@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18014ED18 (-clear@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMi.c)
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::OnBeginScenarioParsing(
        Microsoft::Diagnostics::MiniSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  Microsoft::Diagnostics::TraceSlot::OnBeginScenarioParsing(this, a2, a3, a4);
  std::_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>,0>>::clear((char *)this + 568);
  *((_DWORD *)this + 158) = 0;
}
