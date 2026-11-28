/*
 * XREFs of TlShimCacheMatchedFilterList @ 0x1C0126F00
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C007F0CC (WfpTlShimInspectRecvTcpDatagram.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C01220E4 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0122BC0 (ProcessOutboundTransportLayerClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C012871C (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0005828 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     TlShimReleaseLayerCache @ 0x1C0127D9C (TlShimReleaseLayerCache.c)
 *     TlShimpPurgeLayerCache @ 0x1C012839C (TlShimpPurgeLayerCache.c)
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
  KSPIN_LOCK v13; // rdx
  KSPIN_LOCK v14; // rcx
  _QWORD *v15; // rax
  __int64 *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  KSPIN_LOCK v20; // [rsp+28h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  a6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = WfpPoolAllocNonPaged(0x40uLL, 0x636C7354u, &a6);
  if ( v10 )
  {
    v18 = a6;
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
      goto LABEL_14;
    v13 = SpinLock[39];
    while ( 1 )
    {
      v20 = v13;
      if ( *(_WORD *)(v13 + 48) == a2 )
        break;
      v13 = *(_QWORD *)v13;
      if ( v13 == v12 )
        goto LABEL_13;
    }
    TlShimpPurgeLayerCache(SpinLock);
    TlShimReleaseLayerCache(&v20);
LABEL_13:
    v14 = SpinLock[39];
    if ( v14 )
    {
      v16 = *(__int64 **)(v14 + 8);
      if ( *v16 != v14 )
        __fastfail(3u);
      v17 = a6;
      *(_QWORD *)a6 = v14;
      *(_QWORD *)(v17 + 8) = v16;
      *v16 = v17;
      *(_QWORD *)(v14 + 8) = v17;
    }
    else
    {
LABEL_14:
      v15 = (_QWORD *)a6;
      *(_QWORD *)(a6 + 8) = a6;
      *v15 = v15;
      SpinLock[39] = (KSPIN_LOCK)v15;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v18 = 0LL;
    a6 = 0LL;
  }
  if ( v18 )
    WfpPoolFree((void **)&a6);
  return (unsigned int)v10;
}
