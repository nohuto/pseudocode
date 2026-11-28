/*
 * XREFs of ??1ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A3048
 * Callers:
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$6 @ 0x1801A2D0F (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$6.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1801A78E4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats::~ScenarioStats(
        Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats *this)
{
  char **v1; // rbx

  v1 = (char **)((char *)this + 32);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::clear((char *)this + 32);
  std::_Deallocate(*v1, 1uLL, 0x48uLL);
}
