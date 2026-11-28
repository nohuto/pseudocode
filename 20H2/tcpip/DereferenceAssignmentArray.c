/*
 * XREFs of DereferenceAssignmentArray @ 0x1C0064334
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C0065A90 (TcpCloseEndpointWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C00999AC (InetReleasePort.c)
 *     InetContinueEnumeratePort @ 0x1C00F23A0 (InetContinueEnumeratePort.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C00F776C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C00F8434 (TcpEnumerateListeners.c)
 *     UdpEnumerateEndpoints @ 0x1C011B3E8 (UdpEnumerateEndpoints.c)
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
