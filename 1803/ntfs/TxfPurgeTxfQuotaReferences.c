/*
 * XREFs of TxfPurgeTxfQuotaReferences @ 0x1C01FE074
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01DB304 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01DBAB0 (NtfsDeleteQuotaIndices.c)
 * Callees:
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DC558 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall TxfPurgeTxfQuotaReferences(__int64 a1)
{
  struct _FAST_MUTEX *v1; // rdi
  BOOLEAN i; // dl
  __int64 v4; // rdx
  _QWORD *v5; // rax

  v1 = (struct _FAST_MUTEX *)(a1 + 6008);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6008));
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4552));
  for ( i = 1; ; i = 0 )
  {
    v5 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4448), i);
    if ( !v5 )
      break;
    v4 = v5[6];
    if ( v4 )
    {
      v5[6] = 0LL;
      NtfsDereferenceQuotaControlBlock(a1, (PVOID *)(v4 + 8), 1);
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 4552));
  ExReleaseFastMutexUnsafe(v1);
}
