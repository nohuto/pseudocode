/*
 * XREFs of ??0AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18020C374
 * Callers:
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18020C480 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18020DB9C (-ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18020EA88 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@PEAX@2@XZ @ 0x1800562CC (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@2@XZ @ 0x180211FF0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKey.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData *__fastcall Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData::AggregatedAsimovData(
        Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::_Buyheadnode(this);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::_Buyheadnode();
  return this;
}
