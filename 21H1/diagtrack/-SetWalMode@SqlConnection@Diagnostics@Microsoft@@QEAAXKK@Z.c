/*
 * XREFs of ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180014164
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180013DB8 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180261444 (-SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180013F1C (-UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180014868 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180014920 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18008FCE8 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18008FDA0 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180090060 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqlConnection::SetWalMode(
        Microsoft::Diagnostics::SqlConnection *this,
        unsigned int a2,
        unsigned int a3)
{
  struct sqlite3_stmt *v6[2]; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v7[2]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v8[32]; // [rsp+50h] [rbp-20h] BYREF

  v6[0] = (struct sqlite3_stmt *)"PRAGMA journal_mode = WAL;";
  v6[1] = (struct sqlite3_stmt *)26;
  v7[0] = *(_OWORD *)v6;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement(v6, this, v7);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v7,
    v6[0],
    (unsigned int)v6[1]);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v7, v8);
  if ( v8[24] )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v8);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v7);
  Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize(this, a2, a3);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(v6);
}
