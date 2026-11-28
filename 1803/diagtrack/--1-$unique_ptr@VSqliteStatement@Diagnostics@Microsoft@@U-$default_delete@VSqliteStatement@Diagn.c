/*
 * XREFs of ??1?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18003D220
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$1 @ 0x180046D35 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$2 @ 0x180046D45 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$3 @ 0x180046D55 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$4 @ 0x180046D65 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$5 @ 0x180046D75 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$6 @ 0x180046D85 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$7 @ 0x180046D95 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$8 @ 0x180046DA5 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$9 @ 0x180046DB5 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$10 @ 0x180046DC5 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$10.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180040114 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(
        wilp ***a1,
        struct sqlite3_stmt *a2)
{
  wilp **v2; // rbx

  v2 = *a1;
  if ( *a1 )
  {
    if ( *v2 )
      wilp::sqlite_finalize_wrapper(*v2, a2);
    operator delete(v2);
  }
}
