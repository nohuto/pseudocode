/*
 * XREFs of TxfChargeQuotaToTxfFcb @ 0x1C01FA50C
 * Callers:
 *     TxfModifySecurity @ 0x1C012231C (TxfModifySecurity.c)
 *     TxfSetAttrSize @ 0x1C01FE4E4 (TxfSetAttrSize.c)
 *     TxfTransSetAttrSizes @ 0x1C021A170 (TxfTransSetAttrSizes.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0158BB0 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C01FC68C (TxfInitializeTxfQuotaControlBlock.c)
 */

char __fastcall TxfChargeQuotaToTxfFcb(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v8; // rsi
  _QWORD *v9; // rbx
  _DWORD *v11; // r13
  __int64 v12; // rcx

  v5 = a3;
  v8 = a2[38];
  v9 = *(_QWORD **)(v8 + 56);
  if ( !a3 )
    v5 = a2[25];
  if ( !v5 )
    return 0;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v8 + 128), 1u);
  v11 = TxfSearchAddTxfFcbCleanupList(a1, v8, 1, 0, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2[11] + 6008LL));
  if ( !v9 )
    goto LABEL_8;
  if ( *(_QWORD *)(*v9 + 8LL) != v5 )
  {
    if ( !*(_QWORD *)(*v9 + 8LL) )
    {
LABEL_9:
      *v9 = TxfInitializeTxfQuotaControlBlock(v12, v5);
      *(_QWORD *)(v8 + 56) = v9;
      goto LABEL_10;
    }
LABEL_8:
    v9 = ExAllocateFromNPagedLookasideList(&TxfFcbQuotaInfoLookasideList);
    *v9 = 0LL;
    v9[1] = 0LL;
    v9[2] = 0LL;
    v12 = *(_QWORD *)(v8 + 56);
    v9[2] = v12;
    goto LABEL_9;
  }
LABEL_10:
  v9[1] += a4;
  *(_QWORD *)(*v9 + 16LL) += a4;
  v11[4] |= 0x100u;
  *((_QWORD *)v11 + 5) = a4;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2[11] + 6008LL));
  ExReleaseResourceLite(*(PERESOURCE *)(v8 + 128));
  return 1;
}
