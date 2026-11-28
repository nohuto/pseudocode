/*
 * XREFs of ?IncrementUploadFailCount@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x18004E0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004D4B8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetUploadFailureCounter@SqliteTable@Diagnostics@Microsoft@@QEAAXJJ@Z @ 0x18005B674 (-SetUploadFailureCounter@SqliteTable@Diagnostics@Microsoft@@QEAAXJJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount(
        Microsoft::Diagnostics::SqliteTable **this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        char a3)
{
  int v6; // eax
  int v7; // eax

  v6 = _Mtx_lock((_Mtx_t)(this + 1));
  if ( v6 )
    std::_Throw_C_error(v6);
  Microsoft::Diagnostics::SqliteTable::SetUploadFailureCounter(this[13], *((_DWORD *)a2 + 28), *((_DWORD *)a2 + 33) + 1);
  if ( a3 )
    Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(this[12]);
  v7 = _Mtx_unlock((_Mtx_t)(this + 1));
  if ( v7 )
    std::_Throw_C_error(v7);
}
