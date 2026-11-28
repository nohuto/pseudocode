/*
 * XREFs of ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004C8E8
 * Callers:
 *     ??_ESqliteEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18004D030 (--_ESqliteEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C9E8 (--1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004D4B8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x18004D910 (-FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x180050E80 (-sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteEventStore::~SqliteEventStore(
        Microsoft::Diagnostics::SqlConnection **this,
        __int64 a2)
{
  _BYTE *v3; // rdi
  __int64 v4; // rsi
  Microsoft::Diagnostics::SqlConnection *v5; // rcx
  Microsoft::Diagnostics::SqlConnection *v6; // rdi
  wilp **v7; // rdi
  struct sqlite3 *v8; // rdx

  *this = (Microsoft::Diagnostics::SqlConnection *)&Microsoft::Diagnostics::SqliteEventStore::`vftable';
  v3 = &unk_1802BEF68;
  v4 = 3LL;
  do
  {
    LOBYTE(a2) = *v3;
    Microsoft::Diagnostics::SqliteEventStore::FlushPreCompressBuffers(this, a2);
    ++v3;
    --v4;
  }
  while ( v4 );
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(this[12]);
  v5 = this[23];
  if ( v5 )
    (**(void (__fastcall ***)(Microsoft::Diagnostics::SqlConnection *, __int64))v5)(v5, 1LL);
  std::vector<unsigned char>::_Tidy(this + 20);
  std::wstring::_Tidy_deallocate((__int64)(this + 14));
  v6 = this[13];
  if ( v6 )
  {
    Microsoft::Diagnostics::SqliteTable::~SqliteTable(this[13]);
    operator delete(v6, (const struct std::nothrow_t *)0x80);
  }
  v7 = (wilp **)this[12];
  if ( v7 )
  {
    std::wstring::_Tidy_deallocate((__int64)(v7 + 4));
    if ( *v7 )
      wilp::sqlite_close_wrapper(*v7, v8);
    operator delete(v7, (const struct std::nothrow_t *)0x40);
  }
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
  *this = (Microsoft::Diagnostics::SqlConnection *)&Microsoft::Diagnostics::IEventStore::`vftable';
}
