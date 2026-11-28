/*
 * XREFs of TxfInsertNewTopsRange @ 0x1C0266D08
 * Callers:
 *     TxfLogOldStreamData @ 0x1C0266E14 (TxfLogOldStreamData.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C026F538 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C02702F8 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0034080 (memset.c)
 */

_DWORD *__fastcall TxfInsertNewTopsRange(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD **a5, _DWORD *a6)
{
  _DWORD *v7; // rdi
  struct _FAST_MUTEX *v10; // rbx

  v7 = *(_DWORD **)(a2 + 288);
  if ( *(_QWORD *)(a2 + 296) )
  {
    v10 = (struct _FAST_MUTEX *)(a1 + 6360);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6360));
    *(_QWORD *)(*(_QWORD *)(a2 + 296) + 8LL) -= a4;
    *(_QWORD *)(*(_QWORD *)(a2 + 296) + 16LL) += a4;
    ExReleaseFastMutexUnsafe(v10);
  }
  if ( !v7 || v7[2] == 5 )
  {
    if ( a5 )
    {
      v7 = *a5;
      *a5 = 0LL;
    }
    else
    {
      v7 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList);
    }
    memset(v7, 0, 0x60uLL);
    *(_QWORD *)v7 = *(_QWORD *)(a2 + 288);
    *(_QWORD *)(a2 + 288) = v7;
  }
  LOWORD(v7[4 * v7[2] + 6]) = a4;
  *(_QWORD *)&v7[4 * v7[2] + 4] = a3;
  if ( a6 )
    *a6 = v7[2];
  ++v7[2];
  return v7;
}
