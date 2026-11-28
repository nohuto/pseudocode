/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180132190
 * Callers:
 *     _Microsoft::Diagnostics::SqliteStatement::SqliteStatement___::_1_::dtor$0 @ 0x1801303EB (_Microsoft--Diagnostics--SqliteStatement--SqliteStatement___--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::SqlConnection_::_1_::dtor$3 @ 0x180132047 (_Microsoft--Diagnostics--SqlConnection--SqlConnection_--_1_--dtor$3.c)
 *     __lambda_71b4b48568c8f1fb1d2f17f9aca964f7_::operator()_::_1_::dtor$2 @ 0x1801328EC (__lambda_71b4b48568c8f1fb1d2f17f9aca964f7_--operator()_--_1_--dtor$2.c)
 *     __lambda_9eebd1f9befcd700829caae941aed913_::operator()_::_1_::dtor$0 @ 0x180132AC0 (__lambda_9eebd1f9befcd700829caae941aed913_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor$2 @ 0x1801344AB (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioHashesForNamespac_ea_1801344AB.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds_::_1_::dtor$0 @ 0x180134772 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioIds_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::SetMaxPageCount_::_1_::dtor$2 @ 0x18013727D (_Microsoft--Diagnostics--SqlConnection--SetMaxPageCount_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqlConnection::SetMaxPageCount_::_1_::dtor$7 @ 0x1801372C5 (_Microsoft--Diagnostics--SqlConnection--SetMaxPageCount_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::UpdateStatistics_::_1_::dtor$0 @ 0x1801377A9 (_Microsoft--Diagnostics--ScenariosSqliteTable--UpdateStatistics_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::UpdateStatistics_::_1_::dtor$3 @ 0x1801377D9 (_Microsoft--Diagnostics--ScenariosSqliteTable--UpdateStatistics_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SqlConnection::Vacuum_::_1_::dtor$0 @ 0x180137BDD (_Microsoft--Diagnostics--SqlConnection--Vacuum_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::Vacuum_::_1_::dtor$4 @ 0x180137C19 (_Microsoft--Diagnostics--SqlConnection--Vacuum_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SqlConnection::Vacuum_::_1_::dtor$7 @ 0x180137C49 (_Microsoft--Diagnostics--SqlConnection--Vacuum_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SqlConnection::SetWalMode_::_1_::dtor$0 @ 0x1802325B8 (_Microsoft--Diagnostics--SqlConnection--SetWalMode_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$2 @ 0x180232A79 (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$7 @ 0x180232AC1 (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$12 @ 0x1802366B1 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$17 @ 0x1802366F9 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$17.c)
 *     __lambda_a38aee6970bf951bbee416ac9dbc7627_::operator()_::_1_::dtor$0 @ 0x180236989 (__lambda_a38aee6970bf951bbee416ac9dbc7627_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::dtor$6 @ 0x180237776 (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::dtor$10 @ 0x1802377B2 (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--dtor$10.c)
 * Callees:
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180138464 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>(
        wilp **a1,
        struct sqlite3_stmt *a2)
{
  wilp *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wilp::sqlite_finalize_wrapper(v2, a2);
}
