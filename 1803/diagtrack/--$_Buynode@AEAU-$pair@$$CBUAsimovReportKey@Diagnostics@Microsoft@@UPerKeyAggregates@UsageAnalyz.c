/*
 * XREFs of ??$_Buynode@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@1@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@1@@Z @ 0x18019DCE8
 * Callers:
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x18019E720 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKe.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800514F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1801A272C (--0-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@V-$allo.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@2@XZ @ 0x1801A71D0 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAgg.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::_Buynode<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates> &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  char *v7; // [rsp+50h] [rbp+8h]

  v3 = std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::_Buynode0(a1);
  v4 = v3;
  v7 = (char *)v3;
  *(_WORD *)(v3 + 24) = 0;
  try
  {
    v5 = v3 + 32;
    std::string::string((_QWORD *)(v3 + 32), a2);
    *(_DWORD *)(v5 + 32) = *(_DWORD *)(a2 + 32);
    *(_QWORD *)(v5 + 40) = *(_QWORD *)(a2 + 40);
    *(_DWORD *)(v5 + 48) = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(v5 + 52) = *(_DWORD *)(a2 + 52);
    *(_DWORD *)(v5 + 56) = *(_DWORD *)(a2 + 56);
    *(_DWORD *)(v5 + 60) = *(_DWORD *)(a2 + 60);
    *(_DWORD *)(v5 + 64) = *(_DWORD *)(a2 + 64);
    std::vector<std::pair<std::string,unsigned long>>::vector<std::pair<std::string,unsigned long>>(v5 + 72, a2 + 72);
  }
  catch ( ... )
  {
    std::_Deallocate(v7, 1uLL, 0x80uLL);
    throw;
  }
  return v4;
}
