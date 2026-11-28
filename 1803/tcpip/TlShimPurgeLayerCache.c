/*
 * XREFs of TlShimPurgeLayerCache @ 0x1C01205D4
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C004DB58 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepEndpointCleanup @ 0x1C005DD70 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0074AC0 (WfpAleFreeRemoteEndpoint.c)
 *     TlShimPurgeAllLayerCache @ 0x1C012059C (TlShimPurgeAllLayerCache.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01210B4 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     TlShimReleaseLayerCache @ 0x1C0120644 (TlShimReleaseLayerCache.c)
 *     TlShimpPurgeLayerCache @ 0x1C0120C10 (TlShimpPurgeLayerCache.c)
 */

void __fastcall TlShimPurgeLayerCache(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v3 = v5;
  if ( *(_BYTE *)(v5 + 56) )
  {
    v3 = 0LL;
    v5 = 0LL;
  }
  else
  {
    TlShimpPurgeLayerCache(a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v3 )
    TlShimReleaseLayerCache(&v5);
}
