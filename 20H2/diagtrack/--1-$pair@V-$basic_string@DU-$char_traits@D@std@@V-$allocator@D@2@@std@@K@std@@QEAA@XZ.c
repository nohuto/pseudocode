/*
 * XREFs of ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180150768
 * Callers:
 *     _Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger_::_1_::dtor$1 @ 0x1802B5A2A (_Microsoft--Diagnostics--UsageAnalyzer--ReportIncomingTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic_::_1_::dtor$1 @ 0x1802B69D6 (_Microsoft--Diagnostics--UsageAnalyzer--ReportIncomingSynthetic_--_1_--dtor$1.c)
 *     _std::_Tree_node_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates__void___::_Buynode_std::allocator_std::_Tree_node_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates__void______std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates__&__::_1_::dtor$1 @ 0x1802C7B8B (_std--_Tree_node_std--pair_Microsoft--Diagnostics--AsimovReportKey_const__Microsoft_ea_1802C7B8B.c)
 *     _std::_Tree_node_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates__void___::_Buynode_std::allocator_std::_Tree_node_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates__void______std::piecewise_construct_t_const_&_std::tuple_Microsoft::Diagnostics::AsimovReportKey_const_&__std::tuple_____::_1_::dtor$2 @ 0x1802C7B9D (_std--_Tree_node_std--pair_Microsoft--Diagnostics--AsimovReportKey_const__Microsoft_ea_1802C7B9D.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$10 @ 0x1802C8010 (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(char **a1)
{
  std::string::_Tidy_deallocate(a1);
}
