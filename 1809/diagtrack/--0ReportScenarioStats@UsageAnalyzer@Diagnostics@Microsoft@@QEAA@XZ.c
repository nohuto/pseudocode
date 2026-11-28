/*
 * XREFs of ??0ReportScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FDC20
 * Callers:
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801FDCC4 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FEE7C (-ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180200600 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x18011BE2C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer.c)
 */

Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats *__fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats::ReportScenarioStats(
        Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 3) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::_Buyheadnode();
  return this;
}
