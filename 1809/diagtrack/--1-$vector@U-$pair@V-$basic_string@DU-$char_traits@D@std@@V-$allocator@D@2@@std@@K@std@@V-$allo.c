/*
 * XREFs of ??1?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1801FE404
 * Callers:
 *     _std::_Tree_comp_alloc_std::_Tmap_traits_Microsoft::Diagnostics::AsimovReportKey_Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates_std::less_Microsoft::Diagnostics::AsimovReportKey__std::allocator_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates____0___::_Buynode_std::piecewise_construct_t_const_&___ptr64_std::tuple_Microsoft::Diagnostics::AsimovReportKey_const_&___ptr64__std::tuple_____::_1_::dtor$8 @ 0x1801F9FDD (_std--_Tree_comp_alloc_std--_Tmap_traits_Microsoft--Diagnostics--AsimovReportKey_Mi_ea_1801F9FDD.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor$100 @ 0x180200254 (_Microsoft--Diagnostics--UsageAnalyzer--LogAsimovReportToEtw_--_1_--dtor$100.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::pair<std::string,unsigned long>>::~vector<std::pair<std::string,unsigned long>>(
        char **a1)
{
  std::vector<std::pair<std::string,unsigned long>>::_Tidy(a1);
}
