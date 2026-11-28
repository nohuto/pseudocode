/*
 * XREFs of ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x1802324A4
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180231A88 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180130340 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801372FC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180138464 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 *     ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180232710 (-UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SqlConnection::SetWalMode(Microsoft::Diagnostics::SqlConnection *this)
{
  int v2; // esi
  wilp *v3; // rbx
  std::_Ref_count_base *v4; // rcx
  unsigned int v5; // edx
  unsigned int v6; // r8d
  struct sqlite3_stmt *v7; // rdx
  wilp *v8[2]; // [rsp+30h] [rbp-50h] BYREF
  std::_Ref_count_base *v9[2]; // [rsp+40h] [rbp-40h] BYREF
  int v10; // [rsp+50h] [rbp-30h]
  _BYTE v11[8]; // [rsp+60h] [rbp-20h] BYREF
  std::_Ref_count_base *v12; // [rsp+68h] [rbp-18h]
  char v13; // [rsp+78h] [rbp-8h]
  _DWORD *v14; // [rsp+A0h] [rbp+20h]

  v8[0] = (wilp *)"PRAGMA journal_mode = WAL;";
  v8[1] = (wilp *)26;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v8, this, (__int64)v9);
  v2 = (int)v8[1];
  *(_OWORD *)v9 = 0LL;
  v3 = v8[0];
  if ( v8[0] )
  {
    v14 = operator new(0x18uLL);
    v14[2] = 1;
    v14[3] = 1;
    *(_QWORD *)v14 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v14 + 2) = v3;
    v9[0] = (std::_Ref_count_base *)(v14 + 4);
    v4 = v9[1];
    v9[1] = (std::_Ref_count_base *)v14;
    if ( v4 )
      std::_Ref_count_base::_Decref(v4);
  }
  v10 = v2;
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v9, v11);
  if ( v13 && v12 )
    std::_Ref_count_base::_Decref(v12);
  if ( v9[1] )
    std::_Ref_count_base::_Decref(v9[1]);
  Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize(this, v5, v6);
  if ( v8[0] )
    wilp::sqlite_finalize_wrapper(v8[0], v7);
}
