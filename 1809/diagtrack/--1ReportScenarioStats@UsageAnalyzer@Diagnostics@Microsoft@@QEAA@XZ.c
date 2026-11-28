/*
 * XREFs of ??1ReportScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FE500
 * Callers:
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$12 @ 0x1801FE22D (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$1 @ 0x180200A5C (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$1.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180203828 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats::~ReportScenarioStats(
        Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats *this)
{
  void **v1; // rbx

  v1 = (void **)((char *)this + 24);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::clear((char *)this + 24);
  std::_Deallocate<16,0>(*v1, (const struct std::nothrow_t *)0x70);
}
