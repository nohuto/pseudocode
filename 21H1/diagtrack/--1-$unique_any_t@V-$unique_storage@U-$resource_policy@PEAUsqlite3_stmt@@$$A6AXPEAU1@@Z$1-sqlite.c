/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180161D24
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$12 @ 0x1802A62F6 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$17 @ 0x1802A6346 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::dtor$6 @ 0x1802A63E2 (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$2 @ 0x1802A6496 (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::dtor$10 @ 0x1802A64D4 (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::SqliteStatement::SqliteStatement___::_1_::dtor$0 @ 0x1802A6584 (_Microsoft--Diagnostics--SqliteStatement--SqliteStatement___--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::dtor$3 @ 0x1802B5F3D (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor$4 @ 0x1802BF40C (_Microsoft--Diagnostics--EventTranscriptManager--VerifyStoreConfiguration_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor$0 @ 0x1802C5C3F (_Microsoft--Diagnostics--EventTranscriptManager--VerifyStoreConfiguration_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheGroupIds_::_1_::dtor$0 @ 0x1802C5CC6 (_Microsoft--Diagnostics--EventTranscriptManager--CacheGroupIds_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor$7 @ 0x1802C6E6A (_Microsoft--Diagnostics--EventTranscriptManager--VerifyStoreConfiguration_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>(
        wilp **a1,
        struct sqlite3_stmt *a2)
{
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    a1,
    a2);
}
