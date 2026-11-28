/*
 * XREFs of ?FlushToFile@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x180144CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18001A278 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800A1B18 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteEventStore::FlushToFile(Microsoft::Diagnostics::SqlConnection **this)
{
  std::_Mutex_base::lock((std::_Mutex_base *)(this + 1));
  Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&qword_180385358, 4, 0, 0LL, 0LL);
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(this[12]);
  std::_Mutex_base::unlock((std::_Mutex_base *)(this + 1));
}
