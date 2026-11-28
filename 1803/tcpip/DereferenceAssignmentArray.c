/*
 * XREFs of DereferenceAssignmentArray @ 0x1C0079F08
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpEnumerateListeners @ 0x1C007A668 (TcpEnumerateListeners.c)
 *     UdpEnumerateEndpoints @ 0x1C007BB34 (UdpEnumerateEndpoints.c)
 *     InetReleasePort @ 0x1C008ADE4 (InetReleasePort.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C00EB90C (TcpEnumerateBoundEndpoints.c)
 *     InetContinueEnumeratePort @ 0x1C01A51B8 (InetContinueEnumeratePort.c)
 *     InetReleaseWeakReferencePort @ 0x1C01A6208 (InetReleaseWeakReferencePort.c)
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
