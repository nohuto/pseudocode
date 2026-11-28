/*
 * XREFs of ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18014C25C
 * Callers:
 *     _Microsoft::Diagnostics::MiniSlot::MiniSlot_::_1_::dtor$2 @ 0x18014C19C (_Microsoft--Diagnostics--MiniSlot--MiniSlot_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MiniSlot::GetValidRandomWeightedMiniTrace_::_1_::dtor$2 @ 0x18014CD35 (_Microsoft--Diagnostics--MiniSlot--GetValidRandomWeightedMiniTrace_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MiniSlot::RemoveInvalidTraces_::_1_::dtor$0 @ 0x18014DF48 (_Microsoft--Diagnostics--MiniSlot--RemoveInvalidTraces_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18014ED48 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMiniSlo.c)
 */

void __fastcall std::unordered_map<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>::~unordered_map<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v2) >> 3, 8uLL);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  std::list<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>::clear(a1 + 8);
  std::_Deallocate(*(char **)(a1 + 8), 1uLL, 0x60uLL);
}
