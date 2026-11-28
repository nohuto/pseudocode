/*
 * XREFs of ?IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBufferType@23@@Z @ 0x180063344
 * Callers:
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x18005FFD4 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::IncrementAnonymousEventCount(__int64 a1, char a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  __int64 v6; // rbx
  int v7; // eax

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 216);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 216));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( a2 == 2 )
    v6 = ++*(_QWORD *)(a1 + 312);
  else
    v6 = ++*(_QWORD *)(a1 + 304);
  v7 = _Mtx_unlock(v4);
  if ( v7 )
    std::_Throw_C_error(v7);
  return v6;
}
