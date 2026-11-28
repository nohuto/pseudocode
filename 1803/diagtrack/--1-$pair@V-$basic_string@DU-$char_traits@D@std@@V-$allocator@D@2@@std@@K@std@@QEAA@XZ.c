/*
 * XREFs of ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x1801A2E98
 * Callers:
 *     _std::_Tree_comp_alloc_std::_Tmap_traits_Microsoft::Diagnostics::AsimovReportKey_Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates_std::less_Microsoft::Diagnostics::AsimovReportKey__std::allocator_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates____0___::_Buynode_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates__&___ptr64__::_1_::dtor$7 @ 0x18019DD9D (_std--_Tree_comp_alloc_std--_Tmap_traits_Microsoft--Diagnostics--AsimovReportKey_Mi_ea_18019DD9D.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor$5 @ 0x1801A4DA1 (_Microsoft--Diagnostics--UsageAnalyzer--LogAsimovReportToEtw_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic_::_1_::dtor$1 @ 0x1801A68D0 (_Microsoft--Diagnostics--UsageAnalyzer--ReportIncomingSynthetic_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger_::_1_::dtor$1 @ 0x1801A6BD2 (_Microsoft--Diagnostics--UsageAnalyzer--ReportIncomingTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$4 @ 0x1801B2BB7 (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$10 @ 0x1801B2BF3 (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(__int64 a1)
{
  std::string::_Tidy_deallocate(a1);
}
