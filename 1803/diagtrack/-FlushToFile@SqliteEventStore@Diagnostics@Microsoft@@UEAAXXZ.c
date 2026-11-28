/*
 * XREFs of ?FlushToFile@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003E060
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18003DD24 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800A4E70 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteEventStore::FlushToFile(Microsoft::Diagnostics::SqlConnection **this)
{
  int v2; // eax
  int v3; // eax

  v2 = _Mtx_lock((_Mtx_t)(this + 2));
  if ( v2 )
    std::_Throw_C_error(v2);
  Microsoft::Diagnostics::BlackBox::LogEvent(&xmmword_1802D62C0, 4LL, 0LL, 0LL, 0LL);
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(this[1]);
  v3 = _Mtx_unlock((_Mtx_t)(this + 2));
  if ( v3 )
    std::_Throw_C_error(v3);
}
