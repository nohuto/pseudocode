/*
 * XREFs of ??0?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1801FDA84
 * Callers:
 *     ??$_Buynode@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@1@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@1@@Z @ 0x1801F9CC0 (--$_Buynode@AEAU-$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyz.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801FFD80 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800648F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::vector<std::pair<std::string,unsigned long>>::vector<std::pair<std::string,unsigned long>>(
        char **a1,
        __int64 *a2)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rbx
  char *v6; // rax
  char *v7; // rax
  __int64 v8; // r14
  char *v9; // rbx
  __int64 i; // rsi

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (a2[1] - *a2) / 40;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 )
  {
    if ( v4 > 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v5 = 40 * v4;
    v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(40 * v4);
    *a1 = v6;
    a1[1] = v6;
    v7 = *a1;
    a1[2] = &(*a1)[v5];
    try
    {
      v9 = v7;
      v8 = a2[1];
      for ( i = *a2; i != v8; i += 40LL )
      {
        std::string::string(v9, i);
        *((_DWORD *)v9 + 8) = *(_DWORD *)(i + 32);
        v9 += 40;
      }
      a1[1] = v9;
    }
    catch ( ... )
    {
      std::vector<std::pair<std::string,unsigned long>>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
