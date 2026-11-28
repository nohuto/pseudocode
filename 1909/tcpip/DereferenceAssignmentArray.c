/*
 * XREFs of DereferenceAssignmentArray @ 0x1C004F2D0
 * Callers:
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C004EEB0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpEnumerateListeners @ 0x1C00A1BBC (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C013413C (TcpEnumerateBoundEndpoints.c)
 *     UdpEnumerateEndpoints @ 0x1C014FD78 (UdpEnumerateEndpoints.c)
 *     InetContinueEnumeratePort @ 0x1C01BF02C (InetContinueEnumeratePort.c)
 *     InetReleaseWeakReferencePort @ 0x1C01BF9FC (InetReleaseWeakReferencePort.c)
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
