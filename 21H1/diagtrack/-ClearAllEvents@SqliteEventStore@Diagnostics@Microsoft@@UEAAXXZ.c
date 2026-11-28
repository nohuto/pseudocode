/*
 * XREFs of ?ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x180266280
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180088E08 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180268034 (-ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::ClearAllEvents(
        Microsoft::Diagnostics::SqliteEventStore *this)
{
  Microsoft::Diagnostics::SqliteEventStore *v1; // rdi
  std::_Mutex_base *v2; // rbx
  wil::ResultException *v3; // [rsp+20h] [rbp-18h] BYREF
  std::_Mutex_base *v6; // [rsp+48h] [rbp+10h]

  v1 = this;
  v2 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v6 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  try
  {
    Microsoft::Diagnostics::SqliteTable::ClearAll(*((Microsoft::Diagnostics::SqliteTable **)v1 + 13));
  }
  catch ( wil::ResultException *v3 )
  {
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(this, v3);
    v1 = this;
    v2 = v6;
  }
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*((Microsoft::Diagnostics::SqlConnection **)v1 + 12));
  std::_Mutex_base::unlock(v2);
}
