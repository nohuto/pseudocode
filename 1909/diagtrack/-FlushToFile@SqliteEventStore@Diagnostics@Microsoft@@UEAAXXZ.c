/*
 * XREFs of ?FlushToFile@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x180231310
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C93BC (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180132DA8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteEventStore::FlushToFile(Microsoft::Diagnostics::SqlConnection **this)
{
  int v2; // eax
  int v3; // eax

  v2 = _Mtx_lock((_Mtx_t)(this + 1));
  if ( v2 )
    std::_Throw_C_error(v2);
  Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&xmmword_180385D80, 4, 0, 0LL, 0LL);
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(this[12]);
  v3 = _Mtx_unlock((_Mtx_t)(this + 1));
  if ( v3 )
    std::_Throw_C_error(v3);
}
