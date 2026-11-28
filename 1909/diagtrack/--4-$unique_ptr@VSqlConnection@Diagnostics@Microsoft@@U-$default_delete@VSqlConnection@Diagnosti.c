/*
 * XREFs of ??4?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132350
 * Callers:
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180134BA0 (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180231A88 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x1801383A4 (-sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z.c)
 */

wilp ***__fastcall std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=(wilp ***a1, wilp ***a2)
{
  wilp **v3; // rax
  wilp **v4; // rdi
  struct sqlite3 *v5; // rdx

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    *a1 = v3;
    if ( v4 )
    {
      std::wstring::_Tidy_deallocate((__int64)(v4 + 4));
      if ( *v4 )
        wilp::sqlite_close_wrapper(*v4, v5);
      operator delete(v4);
    }
  }
  return a1;
}
