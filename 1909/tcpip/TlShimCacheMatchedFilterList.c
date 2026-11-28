/*
 * XREFs of TlShimCacheMatchedFilterList @ 0x1C00A7B84
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C005C674 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00A70B8 (WfpTlShimInspectSendTcpDatagram.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00A8A68 (ProcessOutboundTransportLayerClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00BDD04 (ProcessInboundTransportLayerClassify.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0083358 (WfpPoolAllocNonPaged.c)
 *     TlShimReleaseLayerCache @ 0x1C00C81D4 (TlShimReleaseLayerCache.c)
 *     TlShimpPurgeLayerCache @ 0x1C00C8230 (TlShimpPurgeLayerCache.c)
 */

__int64 __fastcall TlShimCacheMatchedFilterList(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // r15
  __int64 v11; // rdx
  KSPIN_LOCK v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rax
  KSPIN_LOCK v16; // rdx
  KSPIN_LOCK v17; // rcx
  __int64 *v18; // rdx
  __int64 v19; // rax
  KSPIN_LOCK v20; // [rsp+28h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = WfpPoolAllocNonPaged(0x40uLL, 0x636C7354u, &a6);
  if ( v10 )
  {
    v14 = a6;
  }
  else
  {
    v11 = a6;
    *(_WORD *)(a6 + 48) = a2;
    *(_DWORD *)(v11 + 44) = a3;
    *(_DWORD *)(v11 + 40) = a4;
    *(_QWORD *)(v11 + 32) = 0LL;
    if ( *(_QWORD *)a5 == a5 )
    {
      *(_QWORD *)(v11 + 24) = v11 + 16;
      *(_QWORD *)(v11 + 16) = v11 + 16;
    }
    else
    {
      *(_OWORD *)(v11 + 16) = *(_OWORD *)a5;
      *(_QWORD *)(*(_QWORD *)(v11 + 16) + 8LL) = v11 + 16;
      **(_QWORD **)(v11 + 24) = v11 + 16;
      *(_QWORD *)(a5 + 8) = a5;
      *(_QWORD *)a5 = a5;
    }
    *(_DWORD *)(v11 + 52) = 1;
    *(_BYTE *)(v11 + 56) = 0;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v12 = SpinLock[39];
    if ( !v12 )
      goto LABEL_7;
    v16 = SpinLock[39];
    while ( 1 )
    {
      v20 = v16;
      if ( *(_WORD *)(v16 + 48) == a2 )
        break;
      v16 = *(_QWORD *)v16;
      if ( v16 == v12 )
        goto LABEL_15;
    }
    TlShimpPurgeLayerCache(SpinLock);
    TlShimReleaseLayerCache(&v20);
LABEL_15:
    v17 = SpinLock[39];
    if ( v17 )
    {
      v18 = *(__int64 **)(v17 + 8);
      if ( *v18 != v17 )
        __fastfail(3u);
      v19 = a6;
      *(_QWORD *)a6 = v17;
      *(_QWORD *)(v19 + 8) = v18;
      *v18 = v19;
      *(_QWORD *)(v17 + 8) = v19;
    }
    else
    {
LABEL_7:
      v13 = (_QWORD *)a6;
      *(_QWORD *)(a6 + 8) = a6;
      *v13 = v13;
      SpinLock[39] = (KSPIN_LOCK)v13;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v14 = 0LL;
    a6 = 0LL;
  }
  if ( v14 )
    WfpPoolFree((void **)&a6);
  return (unsigned int)v10;
}
