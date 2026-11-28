/*
 * XREFs of NtfsInitializeQuotaControlBlock @ 0x1C0210C1C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsMoveQuotaOwner @ 0x1C0103E28 (NtfsMoveQuotaOwner.c)
 *     NtfsFixupQuota @ 0x1C02103BC (NtfsFixupQuota.c)
 *     NtfsGetRemainingQuota @ 0x1C0210A04 (NtfsGetRemainingQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C0211BD0 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C0240D18 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

volatile signed __int32 *__fastcall NtfsInitializeQuotaControlBlock(__int64 a1, int a2)
{
  struct _FAST_MUTEX *v4; // rsi
  _DWORD *v5; // rdi
  _RTL_AVL_TABLE *v6; // r14
  volatile signed __int32 *inserted; // rax
  struct _KEVENT *PoolWithTag; // rbx
  volatile signed __int32 *v10; // [rsp+38h] [rbp-30h]
  PVOID NodeOrParent[5]; // [rsp+40h] [rbp-28h] BYREF
  BOOLEAN NewElement; // [rsp+80h] [rbp+18h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+88h] [rbp+20h] BYREF

  v4 = (struct _FAST_MUTEX *)(a1 + 4560);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4560));
  v5 = *(_DWORD **)(a1 + 4632);
  NodeOrParent[1] = v5;
  v5[1] = a2;
  v6 = (_RTL_AVL_TABLE *)(a1 + 4456);
  inserted = (volatile signed __int32 *)RtlLookupElementGenericTableFullAvl(
                                          (PRTL_AVL_TABLE)(a1 + 4456),
                                          v5,
                                          NodeOrParent,
                                          &SearchResult);
  v10 = inserted;
  if ( !inserted )
  {
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x5166744Eu);
    PoolWithTag->Header.LockNV = 1;
    PoolWithTag->Header.WaitListHead.Flink = 0LL;
    LODWORD(PoolWithTag->Header.WaitListHead.Blink) = 0;
    KeInitializeEvent(PoolWithTag + 1, SynchronizationEvent, 0);
    inserted = (volatile signed __int32 *)RtlInsertElementGenericTableFullAvl(
                                            v6,
                                            v5,
                                            0x68u,
                                            &NewElement,
                                            NodeOrParent[0],
                                            SearchResult);
    v10 = inserted;
    *((_QWORD *)inserted + 5) = PoolWithTag;
  }
  _InterlockedIncrement(inserted + 3);
  KeReleaseGuardedMutex(v4);
  return v10;
}
