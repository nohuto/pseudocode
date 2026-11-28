/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x1C00F8700
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C00F6F3C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C00F7C04 (TcpEnumerateListeners.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0080BD0 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C01ADD70 (GetCurrentThreadCompartmentId.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, CurrentThreadCompartmentId);
}
