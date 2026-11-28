/*
 * XREFs of ?FlushToFile@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18014C8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x18006CE98 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800784B8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteEventStore::FlushToFile(Microsoft::Diagnostics::SqlConnection **this)
{
  std::_Mutex_base::lock((std::_Mutex_base *)(this + 1));
  Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&qword_180382368, 4, 0, 0LL, 0LL);
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(this[12]);
  std::_Mutex_base::unlock((std::_Mutex_base *)(this + 1));
}
