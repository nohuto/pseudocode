/*
 * XREFs of TlShimPurgeLayerCache @ 0x1C0127204
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0032B28 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003BF80 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepEndpointCleanup @ 0x1C0073CF0 (WfpAlepEndpointCleanup.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0077840 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C007B570 (WfpAleFreeRemoteEndpoint.c)
 *     TlShimPurgeAllLayerCache @ 0x1C01271CC (TlShimPurgeAllLayerCache.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0127C0C (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     TlShimReleaseLayerCache @ 0x1C012728C (TlShimReleaseLayerCache.c)
 *     TlShimpPurgeLayerCache @ 0x1C012788C (TlShimpPurgeLayerCache.c)
 */

double __fastcall TlShimPurgeLayerCache(__int64 a1, __int64 a2)
{
  double result; // xmm0_8
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  result = 0.0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v4 = v6;
  if ( *(_BYTE *)(v6 + 56) )
  {
    v4 = 0LL;
    v6 = 0LL;
  }
  else
  {
    TlShimpPurgeLayerCache(a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
    return TlShimReleaseLayerCache(&v6);
  return result;
}
