/*
 * XREFs of ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18019DF94
 * Callers:
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1801A1D64 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_1801A1D64.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800514F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::_Resize__lambda_2f1891d338e37bd9cb7ef1a7fc9c30bd___ @ 0x1801A1940 (std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char____unsig.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@2@XZ @ 0x1801A71D0 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAgg.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::AsimovReportKey const &>,std::tuple<>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rsi
  char *v9; // [rsp+68h] [rbp+20h]

  v4 = std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::_Buynode0(a1);
  v5 = v4;
  v9 = (char *)v4;
  *(_WORD *)(v4 + 24) = 0;
  try
  {
    v6 = v4 + 32;
    v7 = *a3;
    std::string::string((_QWORD *)(v4 + 32), v7);
    *(_DWORD *)(v6 + 32) = *(_DWORD *)(v7 + 32);
    memset_0((void *)(v6 + 40), 0, 0x38uLL);
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_DWORD *)(v6 + 48) = 0;
    *(_DWORD *)(v6 + 52) = 0;
    *(_DWORD *)(v6 + 56) = 0;
    *(_DWORD *)(v6 + 60) = 22;
    *(_DWORD *)(v6 + 64) = 1;
    *(_QWORD *)(v6 + 72) = 0LL;
    *(_QWORD *)(v6 + 80) = 0LL;
    *(_QWORD *)(v6 + 88) = 0LL;
    std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::_Resize__lambda_2f1891d338e37bd9cb7ef1a7fc9c30bd___(v6 + 72);
  }
  catch ( ... )
  {
    std::_Deallocate(v9, 1uLL, 0x80uLL);
    throw;
  }
  return v5;
}
