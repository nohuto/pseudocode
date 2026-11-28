/*
 * XREFs of ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x18006C220
 * Callers:
 *     ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180268004 (-GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AE.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x18006C178 (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x18006CE98 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800784B8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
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
    &qword_180382368,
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
      &qword_180382368,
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
