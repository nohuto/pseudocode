/*
 * XREFs of ??4?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180231A48
 * Callers:
 *     ?PrepareStatements@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x180233434 (-PrepareStatements@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180138854 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

wilp ***__fastcall std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=(
        wilp ***a1,
        struct sqlite3_stmt *a2)
{
  wilp **v3; // rax
  wilp **v4; // rdi

  if ( a1 != (wilp ***)a2 )
  {
    v3 = *(wilp ***)a2;
    *(_QWORD *)a2 = 0LL;
    v4 = *a1;
    *a1 = v3;
    if ( v4 )
    {
      if ( *v4 )
        wilp::sqlite_finalize_wrapper(*v4, a2);
      operator delete(v4);
    }
  }
  return a1;
}
