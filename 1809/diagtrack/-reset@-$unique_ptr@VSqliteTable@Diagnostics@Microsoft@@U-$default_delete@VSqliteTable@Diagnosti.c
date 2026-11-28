/*
 * XREFs of ?reset@?$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqliteTable@Diagnostics@Microsoft@@@Z @ 0x180050A64
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180012FE0 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C9E8 (--1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::SqliteTable>::reset(
        Microsoft::Diagnostics::SqliteTable **a1,
        struct sqlite3_stmt *a2)
{
  Microsoft::Diagnostics::SqliteTable *v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    Microsoft::Diagnostics::SqliteTable::~SqliteTable(v2, a2);
    operator delete(v2, (const struct std::nothrow_t *)0x80);
  }
}
