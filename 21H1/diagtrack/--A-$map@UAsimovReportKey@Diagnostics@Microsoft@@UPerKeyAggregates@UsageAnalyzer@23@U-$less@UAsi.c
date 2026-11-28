/*
 * XREFs of ??A?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAAAEAUPerKeyAggregates@UsageAnalyzer@Diagnostics@Microsoft@@AEBUAsimovReportKey@45@@Z @ 0x18024DB30
 * Callers:
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180124F98 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x1801395A4 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x18024DEB0 (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 * Callees:
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x18024CB94 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_18024CB94.c)
 */

__int64 __fastcall std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::operator[](
        __int64 *a1,
        __int64 a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
    a1,
    (__int64)v3,
    a2);
  return v3[0] + 72LL;
}
