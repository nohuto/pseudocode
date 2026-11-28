/*
 * XREFs of AleAcquireEndpointLock @ 0x1C00665D8
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002EEE0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAlepSetPeerTarget @ 0x1C00430B4 (WfpAlepSetPeerTarget.c)
 *     IpNlpSetSessionInfo @ 0x1C0065C70 (IpNlpSetSessionInfo.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1C009E2D4 (AleEdgeIFsIsProfileCrossing.c)
 *     AleEdgeIFsCacheActionOld @ 0x1C00E4148 (AleEdgeIFsCacheActionOld.c)
 *     AleEdgeIFsFlushCacheOld @ 0x1C00E429C (AleEdgeIFsFlushCacheOld.c)
 *     AleEdgeIFsLookupCachedActionOld @ 0x1C00E43F8 (AleEdgeIFsLookupCachedActionOld.c)
 *     WfpAlepDeletePeerTarget @ 0x1C015FC24 (WfpAlepDeletePeerTarget.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C01690D4 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     EQoSpCounterSetCallback @ 0x1C0172D50 (EQoSpCounterSetCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleAcquireEndpointLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int64 result; // rax

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, a2);
  do
    result = *(unsigned int *)(a1 + 8);
  while ( (_DWORD)result );
  return result;
}
