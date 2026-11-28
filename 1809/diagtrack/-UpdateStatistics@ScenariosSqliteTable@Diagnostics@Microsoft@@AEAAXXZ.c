/*
 * XREFs of ?UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013588C
 * Callers:
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180132EFC (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801337F0 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004AEE4 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180050F40 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 *     ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x180130858 (--$emplace_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::UpdateStatistics(
        Microsoft::Diagnostics::ScenariosSqliteTable *this)
{
  signed int v2; // eax
  struct sqlite3_stmt *v3; // rdx
  __int64 v4; // rdx
  int v5; // eax
  unsigned __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // eax
  unsigned __int64 v9; // r9
  wilp *v10[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v11; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v13; // [rsp+60h] [rbp+10h] BYREF

  v10[0] = (wilp *)"SELECT COUNT(*) FROM Scenarios";
  v10[1] = (wilp *)30;
  v11 = *(_OWORD *)v10;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v10, *((_QWORD **)this + 5), (__int64)&v11);
  LODWORD(v10[1]) = 0;
  v2 = sqlite3_step(v10[0]);
  if ( v2 > 0 )
    v2 = (unsigned __int16)v2 | 0x87AF0000;
  if ( v2 == -2018574236 )
  {
    v4 = LODWORD(v10[1]);
    ++LODWORD(v10[1]);
    *((_DWORD *)this + 12) = sqlite3_column_int(v10[0], v4);
  }
  if ( v10[0] )
    wilp::sqlite_finalize_wrapper(v10[0], v3);
  *((_QWORD *)this + 8) = *((_QWORD *)this + 7);
  v10[0] = (wilp *)"SELECT DISTINCT NamespaceHash FROM Scenarios";
  v10[1] = (wilp *)44;
  v11 = *(_OWORD *)v10;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v10, *((_QWORD **)this + 5), (__int64)&v11);
  LODWORD(v10[1]) = 0;
  v5 = sqlite3_step(v10[0]);
  v6 = (unsigned int)v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x87AF0000;
  if ( (unsigned int)(v6 + 2018574236) > 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1311LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  if ( (_DWORD)v6 != -2018574235 )
  {
    do
    {
      v7 = LODWORD(v10[1]);
      ++LODWORD(v10[1]);
      v13 = sqlite3_column_int64(v10[0], v7);
      std::vector<unsigned __int64>::emplace_back<unsigned __int64 const &>((__int64)this + 56, &v13);
      LODWORD(v10[1]) = 0;
      v8 = sqlite3_step(v10[0]);
      v9 = (unsigned int)v8;
      if ( v8 > 0 )
        v9 = (unsigned __int16)v8 | 0x87AF0000;
      if ( (unsigned int)(v9 + 2018574236) > 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1323LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          (const char *)v9);
        __debugbreak();
      }
    }
    while ( (_DWORD)v9 != -2018574235 );
  }
  if ( v10[0] )
    wilp::sqlite_finalize_wrapper(v10[0], (struct sqlite3_stmt *)v6);
}
