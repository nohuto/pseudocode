/*
 * XREFs of ?SetEventStoreSizeBytes@SqliteEventStore@Diagnostics@Microsoft@@UEAAXK@Z @ 0x18003F080
 * Callers:
 *     <none>
 * Callees:
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x18003F100 (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::SetEventStoreSizeBytes(
        Microsoft::Diagnostics::SqlConnection **this,
        unsigned int a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  int v6; // eax

  v4 = (struct _Mtx_internal_imp_t *)(this + 2);
  v5 = _Mtx_lock((_Mtx_t)(this + 2));
  if ( v5 )
    std::_Throw_C_error(v5);
  Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(this[1], a2 >> 12, 0);
  v6 = _Mtx_unlock(v4);
  if ( v6 )
    std::_Throw_C_error(v6);
}
