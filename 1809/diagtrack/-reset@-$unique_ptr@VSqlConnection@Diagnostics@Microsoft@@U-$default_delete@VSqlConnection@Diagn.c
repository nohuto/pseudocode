/*
 * XREFs of ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x180050A24
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180012FE0 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x180050E80 (-sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset(wilp ***a1, wilp **a2)
{
  wilp **v2; // rbx
  struct sqlite3 *v3; // rdx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    std::wstring::_Tidy_deallocate((__int64)(v2 + 4));
    if ( *v2 )
      wilp::sqlite_close_wrapper(*v2, v3);
    operator delete(v2, (const struct std::nothrow_t *)0x40);
  }
}
