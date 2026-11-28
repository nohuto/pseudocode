/*
 * XREFs of ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18003D1F0
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::dtor$1 @ 0x18003CFAB (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x180040054 (-sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>(
        wilp ***a1,
        struct sqlite3 *a2)
{
  wilp **v2; // rbx

  v2 = *a1;
  if ( *a1 )
  {
    if ( *v2 )
      wilp::sqlite_close_wrapper(*v2, a2);
    operator delete(v2);
  }
}
