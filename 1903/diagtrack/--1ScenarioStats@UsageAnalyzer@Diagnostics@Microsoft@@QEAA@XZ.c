/*
 * XREFs of ??1ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180207E70
 * Callers:
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$6 @ 0x180207A8F (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$6.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18020D700 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats::~ScenarioStats(
        Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats *this)
{
  void **v1; // rbx

  v1 = (void **)((char *)this + 32);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::clear((char *)this + 32);
  std::_Deallocate<16,0>(*v1, 0x60uLL);
}
