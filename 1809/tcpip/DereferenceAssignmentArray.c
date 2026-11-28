/*
 * XREFs of DereferenceAssignmentArray @ 0x1C00DF3E8
 * Callers:
 *     TcpEnumerateListeners @ 0x1C00C6724 (TcpEnumerateListeners.c)
 *     InetReleaseWeakReferencePort @ 0x1C00DF328 (InetReleaseWeakReferencePort.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C0131D2C (TcpEnumerateBoundEndpoints.c)
 *     UdpEnumerateEndpoints @ 0x1C014ECA8 (UdpEnumerateEndpoints.c)
 *     InetContinueEnumeratePort @ 0x1C01BB780 (InetContinueEnumeratePort.c)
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
