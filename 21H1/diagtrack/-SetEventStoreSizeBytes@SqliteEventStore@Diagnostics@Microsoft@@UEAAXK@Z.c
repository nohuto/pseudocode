/*
 * XREFs of ?SetEventStoreSizeBytes@SqliteEventStore@Diagnostics@Microsoft@@UEAAXK@Z @ 0x1802667F0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010B260 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::SetEventStoreSizeBytes(
        Microsoft::Diagnostics::SqliteEventStore *this,
        int a2)
{
  std::_Mutex_base *v4; // rbx

  v4 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  *((_DWORD *)this + 36) = a2;
  Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize((Microsoft::Diagnostics::SqlConnection **)this);
  std::_Mutex_base::unlock(v4);
}
