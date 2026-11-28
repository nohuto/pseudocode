/*
 * XREFs of ?GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA?AV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180231390
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180132DA8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180137404 (-TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180231488 (-GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AE.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllData(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  _BYTE *v7; // r14
  __int64 v8; // rbp
  int v9; // eax

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  Microsoft::Diagnostics::SqlConnection::TryBeginTransaction(*(Microsoft::Diagnostics::SqlConnection **)(a1 + 96));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v7 = &unk_1802EF908;
  v8 = 3LL;
  do
  {
    LOBYTE(v6) = *v7;
    Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency(a1, v6, a2);
    ++v7;
    --v8;
  }
  while ( v8 );
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*(Microsoft::Diagnostics::SqlConnection **)(a1 + 96));
  v9 = _Mtx_unlock(v4);
  if ( v9 )
    std::_Throw_C_error(v9);
  return a2;
}
