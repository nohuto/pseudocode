/*
 * XREFs of _lambda_9eebd1f9befcd700829caae941aed913_::operator() @ 0x1801329C0
 * Callers:
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180134BA0 (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180130340 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801372FC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180138464 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_9eebd1f9befcd700829caae941aed913_::operator()(__int64 *a1, _OWORD *a2)
{
  __int64 v3; // rdx
  int v4; // edi
  wilp *v5; // rbx
  std::_Ref_count_base *v6; // rcx
  struct sqlite3_stmt *v7; // rdx
  wilp *v8; // [rsp+28h] [rbp-58h] BYREF
  int v9; // [rsp+30h] [rbp-50h]
  std::_Ref_count_base *v10[2]; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+50h] [rbp-30h]
  _BYTE v12[8]; // [rsp+60h] [rbp-20h] BYREF
  std::_Ref_count_base *v13; // [rsp+68h] [rbp-18h]
  char v14; // [rsp+78h] [rbp-8h]
  _DWORD *v15; // [rsp+90h] [rbp+10h]

  v3 = *a1;
  *(_OWORD *)v10 = *a2;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v8, *(_QWORD **)(v3 + 40), (__int64)v10);
  v4 = v9;
  *(_OWORD *)v10 = 0LL;
  v5 = v8;
  if ( v8 )
  {
    v15 = operator new(0x18uLL);
    v15[2] = 1;
    v15[3] = 1;
    *(_QWORD *)v15 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v15 + 2) = v5;
    v10[0] = (std::_Ref_count_base *)(v15 + 4);
    v6 = v10[1];
    v10[1] = (std::_Ref_count_base *)v15;
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
  }
  v11 = v4;
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v10, v12);
  if ( v14 && v13 )
    std::_Ref_count_base::_Decref(v13);
  if ( v10[1] )
    std::_Ref_count_base::_Decref(v10[1]);
  if ( v8 )
    wilp::sqlite_finalize_wrapper(v8, v7);
}
