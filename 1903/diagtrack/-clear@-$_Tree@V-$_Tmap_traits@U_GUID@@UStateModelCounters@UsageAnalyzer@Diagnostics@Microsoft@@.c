/*
 * XREFs of ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18020D700
 * Callers:
 *     ??1ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180207E70 (--1ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180207E9C (--1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020A8B8 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x18007F198 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V-$a.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::clear(
        _QWORD *a1)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *a1;
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Erase(
    (__int64)a1,
    *(void **)(*a1 + 8LL));
  *(_QWORD *)(*a1 + 8LL) = v2;
  *(_QWORD *)*a1 = v2;
  result = *a1;
  *(_QWORD *)(*a1 + 16LL) = v2;
  a1[1] = 0LL;
  return result;
}
