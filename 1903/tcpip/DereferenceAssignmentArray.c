/*
 * XREFs of DereferenceAssignmentArray @ 0x1C002BF88
 * Callers:
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C002BAA0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpEnumerateListeners @ 0x1C00A04EC (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C01347CC (TcpEnumerateBoundEndpoints.c)
 *     UdpEnumerateEndpoints @ 0x1C01503A8 (UdpEnumerateEndpoints.c)
 *     InetContinueEnumeratePort @ 0x1C01BF56C (InetContinueEnumeratePort.c)
 *     InetReleaseWeakReferencePort @ 0x1C01BFF3C (InetReleaseWeakReferencePort.c)
 * Callees:
 *     <none>
 */

void __fastcall DereferenceAssignmentArray(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 20), 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
