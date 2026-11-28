/*
 * XREFs of TxfPushNewTxfVscbQuotaInfo @ 0x1C022655C
 * Callers:
 *     TxfCheckQuotaForTopsAllocation @ 0x1C022291C (TxfCheckQuotaForTopsAllocation.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C0223BE8 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C02249A4 (TxfInitializeTxfQuotaControlBlock.c)
 */

void __fastcall TxfPushNewTxfVscbQuotaInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  struct _FAST_MUTEX *v7; // r12
  __int64 v8; // rcx
  __int64 *v9; // rdi
  __int64 v10; // rax

  v6 = 0LL;
  v7 = (struct _FAST_MUTEX *)(a1 + 6288);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6288));
  v9 = *(__int64 **)(a2 + 296);
  if ( v9 )
  {
    v10 = *v9;
    if ( !*v9 )
      goto LABEL_5;
    if ( *(_QWORD *)(v10 + 8) == a3 )
      goto LABEL_18;
    if ( !v10 )
    {
LABEL_5:
      if ( !a3 )
        goto LABEL_18;
    }
    if ( !v9[1] && !v9[2] )
    {
      if ( *v9 )
      {
        TxfDereferenceTxfQuotaControlBlock(a1, *v9, 1);
        **(_QWORD **)(a2 + 296) = 0LL;
        v9 = *(__int64 **)(a2 + 296);
      }
      *(_QWORD *)(a2 + 296) = v9[3];
      goto LABEL_15;
    }
  }
  else if ( !a3 )
  {
    goto LABEL_18;
  }
  v9 = (__int64 *)ExAllocateFromNPagedLookasideList(&TxfVscbQuotaInfoLookasideList);
LABEL_15:
  if ( a3 )
    v6 = TxfInitializeTxfQuotaControlBlock(v8, a3);
  memset(v9, 0, 0x20uLL);
  *v9 = v6;
  v9[3] = *(_QWORD *)(a2 + 296);
  *(_QWORD *)(a2 + 296) = v9;
LABEL_18:
  ExReleaseFastMutexUnsafe(v7);
}
