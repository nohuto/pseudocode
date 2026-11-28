/*
 * XREFs of ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003D4AC
 * Callers:
 *     ??_EDefaultSqliteEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18003D900 (--_EDefaultSqliteEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ESqliteEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180072C70 (--_ESqliteEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003D594 (--1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18003DD24 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x18003DF20 (-FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x180040054 (-sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::~SqliteEventStore(
        Microsoft::Diagnostics::SqlConnection **this,
        __int64 a2)
{
  _BYTE *v3; // rdi
  __int64 v4; // rsi
  Microsoft::Diagnostics::SqlConnection *v5; // rdi
  struct sqlite3 *v6; // rdx
  wilp **v7; // rdi

  *this = (Microsoft::Diagnostics::SqlConnection *)&Microsoft::Diagnostics::SqliteEventStore::`vftable';
  v3 = &unk_18023D6D8;
  v4 = 3LL;
  do
  {
    LOBYTE(a2) = *v3;
    Microsoft::Diagnostics::SqliteEventStore::FlushPreCompressBuffers(this, a2);
    ++v3;
    --v4;
  }
  while ( v4 );
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(this[1]);
  std::vector<unsigned char>::_Tidy(this + 20);
  std::wstring::_Tidy_deallocate((__int64)(this + 14));
  v5 = this[13];
  if ( v5 )
  {
    Microsoft::Diagnostics::SqliteTable::~SqliteTable(this[13]);
    operator delete(v5);
  }
  _Mtx_destroy_in_situ((_Mtx_t)(this + 2));
  v7 = (wilp **)this[1];
  if ( v7 )
  {
    if ( *v7 )
      wilp::sqlite_close_wrapper(*v7, v6);
    operator delete(v7);
  }
  *this = (Microsoft::Diagnostics::SqlConnection *)&Microsoft::Diagnostics::IEventStore::`vftable';
}
