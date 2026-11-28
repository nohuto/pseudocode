/*
 * XREFs of ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18020CB58
 * Callers:
 *     _std::_Tree_comp_alloc_std::_Tmap_traits_Microsoft::Diagnostics::AsimovReportKey_Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates_std::less_Microsoft::Diagnostics::AsimovReportKey__std::allocator_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates____0___::_Buynode_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates__&__::_1_::dtor$2 @ 0x1802083A7 (_std--_Tree_comp_alloc_std--_Tmap_traits_Microsoft--Diagnostics--AsimovReportKey_Microsoft--Diag.c)
 *     _std::_Tree_comp_alloc_std::_Tmap_traits_Microsoft::Diagnostics::AsimovReportKey_Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates_std::less_Microsoft::Diagnostics::AsimovReportKey__std::allocator_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates____0___::_Buynode_std::piecewise_construct_t_const_&_std::tuple_Microsoft::Diagnostics::AsimovReportKey_const_&__std::tuple_____::_1_::dtor$3 @ 0x180208618 (_std--_Tree_comp_alloc_std--_Tmap_traits_Microsoft--Diagnostics--AsimovReportKey_Mi_ea_180208618.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor$5 @ 0x18020EF5C (_Microsoft--Diagnostics--UsageAnalyzer--LogAsimovReportToEtw_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic_::_1_::dtor$1 @ 0x180211725 (_Microsoft--Diagnostics--UsageAnalyzer--ReportIncomingSynthetic_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger_::_1_::dtor$1 @ 0x180211A8A (_Microsoft--Diagnostics--UsageAnalyzer--ReportIncomingTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$4 @ 0x1802249EB (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$10 @ 0x180224A27 (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(__int64 a1)
{
  std::string::_Tidy_deallocate(a1);
}
