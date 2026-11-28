/*
 * XREFs of ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18004CE94
 * Callers:
 *     _lambda_054dd8225144118ff0bd0f9579cd07cb_::operator() @ 0x180012E6C (_lambda_054dd8225144118ff0bd0f9579cd07cb_--operator().c)
 *     __lambda_054dd8225144118ff0bd0f9579cd07cb_::operator()_::_1_::dtor$0 @ 0x180012F70 (__lambda_054dd8225144118ff0bd0f9579cd07cb_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$0 @ 0x18004F590 (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$3 @ 0x18004F5B4 (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$13 @ 0x180059298 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::dtor$0_0 @ 0x18005A428 (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--dtor$0_0.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::dtor$1 @ 0x18005A434 (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::dtor$2 @ 0x18005A440 (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$9 @ 0x180090B23 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$9.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::dump_::_1_::dtor$0_0 @ 0x1800BC656 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1800BC656.c)
 *     _Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles_::_1_::dtor$2 @ 0x18010F20B (_Microsoft--Diagnostics--ScenarioManager--CoalesceSelfDiagnosisProfiles_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor$0 @ 0x180132956 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioHashesForNamespaceHash_--_1_--.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1801CD0D8 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     _Microsoft::Diagnostics::EtwSession::StartConsumingForwarder_::_1_::dtor$0 @ 0x1801CDA9D (_Microsoft--Diagnostics--EtwSession--StartConsumingForwarder_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore_::_1_::dtor$1 @ 0x180209160 (_Microsoft--Diagnostics--EventTranscriptManager--DoTrimStore_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups_::_1_::dtor$0 @ 0x18020C66E (_Microsoft--Diagnostics--EventTranscriptManager--PrePopulateProviderGroups_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$1 @ 0x18020D33B (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$7 @ 0x18020D36B (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$9 @ 0x18020D377 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$14 @ 0x18020D3B3 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$19 @ 0x18020D3EF (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetNewStoreConfiguration_::_1_::dtor$1 @ 0x18020F594 (_Microsoft--Diagnostics--EventTranscriptManager--SetNewStoreConfiguration_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18004C418 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 */

__int64 __fastcall std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 152;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(a1 + 152);
  return std::ios::~ios<char,std::char_traits<char>>(v1);
}
