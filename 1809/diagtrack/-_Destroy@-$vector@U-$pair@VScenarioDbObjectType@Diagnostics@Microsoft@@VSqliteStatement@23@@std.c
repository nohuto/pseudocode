/*
 * XREFs of ?_Destroy@?$vector@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@AEAAXPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@2@0@Z @ 0x180135AFC
 * Callers:
 *     _std::vector_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement__std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement_____::_Emplace_reallocate_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement____::_1_::catch$45 @ 0x1801302F1 (_std--vector_std--pair_Microsoft--Diagnostics--ScenarioDbObjectType_Microsoft--Diagnostics--Sqli.c)
 * Callees:
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180050F40 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

void __fastcall std::vector<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>::_Destroy(
        __int64 a1,
        struct sqlite3_stmt *a2,
        struct sqlite3_stmt *a3)
{
  struct sqlite3_stmt *v4; // rbx
  wilp *v5; // rcx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      v5 = (wilp *)*((_QWORD *)v4 + 1);
      if ( v5 )
        wilp::sqlite_finalize_wrapper(v5, a2);
      v4 = (struct sqlite3_stmt *)((char *)v4 + 24);
    }
    while ( v4 != a3 );
  }
}
