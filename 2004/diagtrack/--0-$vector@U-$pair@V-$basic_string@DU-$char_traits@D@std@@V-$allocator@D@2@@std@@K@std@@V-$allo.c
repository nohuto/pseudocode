/*
 * XREFs of ??0?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18024EBA8
 * Callers:
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@@std@@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@2@@?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@@1@PEAU01@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@1@@Z @ 0x18024C228 (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerK.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802503BC (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@0AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x18010B094 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ??0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18024EB78 (--0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::AsimovReportKey **__fastcall std::vector<std::pair<std::string,unsigned long>>::vector<std::pair<std::string,unsigned long>>(
        Microsoft::Diagnostics::AsimovReportKey **a1,
        const struct Microsoft::Diagnostics::AsimovReportKey **a2)
{
  const struct Microsoft::Diagnostics::AsimovReportKey *v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  __int64 v7; // rbx
  size_t v8; // rcx
  Microsoft::Diagnostics::AsimovReportKey *v9; // rdi
  const struct Microsoft::Diagnostics::AsimovReportKey *v10; // rbp
  const struct Microsoft::Diagnostics::AsimovReportKey *i; // rbx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    v5 = (__int64)((unsigned __int128)((v4 - *a2) * (__int128)0x6666666666666667LL) >> 64) >> 4;
    v6 = (v5 >> 63) + v5;
    v7 = 40 * v6;
    v8 = 40 * v6;
    if ( v6 > 0x666666666666666LL )
      v8 = -1LL;
    v9 = (Microsoft::Diagnostics::AsimovReportKey *)std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
    *a1 = v9;
    a1[1] = v9;
    a1[2] = (Microsoft::Diagnostics::AsimovReportKey *)((char *)v9 + v7);
    v10 = a2[1];
    for ( i = *a2; i != v10; i = (const struct Microsoft::Diagnostics::AsimovReportKey *)((char *)i + 40) )
    {
      Microsoft::Diagnostics::AsimovReportKey::AsimovReportKey(v9, i);
      v9 = (Microsoft::Diagnostics::AsimovReportKey *)((char *)v9 + 40);
    }
    std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>((char **)v9, (char **)v9);
    a1[1] = v9;
  }
  return a1;
}
