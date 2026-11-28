/*
 * XREFs of ?UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x180137580
 * Callers:
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180134BA0 (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x180134F50 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180130340 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x18013093C (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180130AA4 (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x1801314BC (--$emplace_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801372FC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180138464 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::UpdateStatistics(
        Microsoft::Diagnostics::ScenariosSqliteTable *this)
{
  int v2; // edi
  wilp *v3; // rbx
  _DWORD *v4; // rax
  std::_Ref_count_base *v5; // rcx
  _BYTE *v6; // rax
  struct sqlite3_stmt *v7; // rdx
  char *v8; // rdi
  int v9; // esi
  wilp *v10; // rbx
  _DWORD *v11; // rax
  std::_Ref_count_base *v12; // rcx
  struct sqlite3_stmt *v13; // rdx
  wilp *v14[2]; // [rsp+30h] [rbp-50h] BYREF
  std::_Ref_count_base *v15[2]; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+50h] [rbp-30h]
  char v17; // [rsp+58h] [rbp-28h]
  std::_Ref_count_base *v18[2]; // [rsp+60h] [rbp-20h] BYREF
  int v19; // [rsp+70h] [rbp-10h]
  char v20; // [rsp+78h] [rbp-8h]
  _DWORD *v21; // [rsp+A0h] [rbp+20h] BYREF
  wilp *v22; // [rsp+A8h] [rbp+28h]

  v14[0] = (wilp *)"SELECT COUNT(*) FROM Scenarios";
  v14[1] = (wilp *)30;
  *(_OWORD *)v15 = *(_OWORD *)v14;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v14, *((_QWORD **)this + 5), (__int64)v15);
  v2 = (int)v14[1];
  v21 = v15;
  *(_OWORD *)v15 = 0LL;
  v3 = v14[0];
  if ( v14[0] )
  {
    v22 = v14[0];
    v4 = operator new(0x18uLL);
    v21 = v4;
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v4 + 2) = v3;
    v15[0] = (std::_Ref_count_base *)(v4 + 4);
    v5 = v15[1];
    v15[1] = (std::_Ref_count_base *)v4;
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
  }
  v16 = v2;
  v6 = Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v15, v18);
  *((_DWORD *)this + 12) = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>((__int64)v6);
  if ( v20 && v18[1] )
    std::_Ref_count_base::_Decref(v18[1]);
  if ( v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  if ( v14[0] )
    wilp::sqlite_finalize_wrapper(v14[0], v7);
  v8 = (char *)this + 56;
  *((_QWORD *)this + 8) = *((_QWORD *)this + 7);
  v14[0] = (wilp *)"SELECT DISTINCT NamespaceHash FROM Scenarios";
  v14[1] = (wilp *)44;
  *(_OWORD *)v15 = *(_OWORD *)v14;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v14, *((_QWORD **)this + 5), (__int64)v15);
  v9 = (int)v14[1];
  v21 = v18;
  *(_OWORD *)v18 = 0LL;
  v10 = v14[0];
  if ( v14[0] )
  {
    v22 = v14[0];
    v11 = operator new(0x18uLL);
    v21 = v11;
    v11[2] = 1;
    v11[3] = 1;
    *(_QWORD *)v11 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v11 + 2) = v10;
    v18[0] = (std::_Ref_count_base *)(v11 + 4);
    v12 = v18[1];
    v18[1] = (std::_Ref_count_base *)v11;
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
  }
  v19 = v9;
  while ( 1 )
  {
    Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v18, v15);
    if ( !v17 )
      break;
    v21 = (_DWORD *)Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v15);
    std::vector<unsigned __int64>::emplace_back<unsigned __int64 const &>((__int64)v8, (__int64 *)&v21);
    if ( v17 )
    {
      if ( v15[1] )
        std::_Ref_count_base::_Decref(v15[1]);
    }
  }
  if ( v18[1] )
    std::_Ref_count_base::_Decref(v18[1]);
  if ( v14[0] )
    wilp::sqlite_finalize_wrapper(v14[0], v13);
}
