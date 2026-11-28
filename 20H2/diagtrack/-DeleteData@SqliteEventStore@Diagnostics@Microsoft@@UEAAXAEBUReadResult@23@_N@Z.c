/*
 * XREFs of ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x1800A0EF0
 * Callers:
 *     ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802694F4 (-GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AE.c)
 * Callees:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18001A278 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800A1B18 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1800A2334 (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::DeleteData(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        char a3)
{
  char v3; // si
  Microsoft::Diagnostics::SqliteEventStore *v5; // rdi
  std::_Mutex_base *v6; // rbx
  const struct wil::ResultException *v7; // rbx
  wil::ResultException *v8; // [rsp+30h] [rbp-38h] BYREF
  std::_Mutex_base *v14; // [rsp+88h] [rbp+20h]

  v3 = a3;
  v5 = this;
  v6 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v14 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  Microsoft::Diagnostics::BlackBox::LogEvent(
    &qword_180385358,
    1LL,
    0LL,
    *((unsigned int *)a2 + 28),
    *((unsigned int *)a2 + 29));
  try
  {
    Microsoft::Diagnostics::SqliteTable::DeleteTableData(
      *((Microsoft::Diagnostics::SqliteTable **)v5 + 13),
      *((_DWORD *)a2 + 28));
  }
  catch ( wil::ResultException *v8 )
  {
    v7 = v8;
    Microsoft::Diagnostics::BlackBox::LogEvent(
      &qword_180385358,
      11LL,
      0LL,
      *((unsigned int *)a2 + 28),
      *((int *)v8 + 7));
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(this, v7);
    v5 = this;
    v3 = a3;
    v6 = v14;
  }
  if ( v3 )
    Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*((Microsoft::Diagnostics::SqlConnection **)v5 + 12));
  std::_Mutex_base::unlock(v6);
}
