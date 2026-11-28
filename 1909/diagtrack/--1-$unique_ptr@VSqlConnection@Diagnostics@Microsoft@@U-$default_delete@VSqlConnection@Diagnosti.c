/*
 * XREFs of ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801321F8
 * Callers:
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::dtor$2 @ 0x180131B73 (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::dtor$3 @ 0x180230181 (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x1801383A4 (-sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>(
        wilp ***a1)
{
  wilp **v1; // rbx
  struct sqlite3 *v2; // rdx

  v1 = *a1;
  if ( *a1 )
  {
    std::wstring::_Tidy_deallocate((__int64)(v1 + 4));
    if ( *v1 )
      wilp::sqlite_close_wrapper(*v1, v2);
    operator delete(v1);
  }
}
