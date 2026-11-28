/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x1C00F8F30
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C00F776C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C00F8434 (TcpEnumerateListeners.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0087EA0 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C01AEB60 (GetCurrentThreadCompartmentId.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, CurrentThreadCompartmentId);
}
