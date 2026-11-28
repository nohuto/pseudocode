/*
 * XREFs of ?ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003DC10
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18003DD24 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800474F8 (-ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::ClearAllEvents(Microsoft::Diagnostics::SqliteTable **this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  int v4; // eax

  v2 = (struct _Mtx_internal_imp_t *)(this + 2);
  v3 = _Mtx_lock((_Mtx_t)(this + 2));
  if ( v3 )
    std::_Throw_C_error(v3);
  Microsoft::Diagnostics::SqliteTable::ClearAll(this[13]);
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(this[1]);
  v4 = _Mtx_unlock(v2);
  if ( v4 )
    std::_Throw_C_error(v4);
}
