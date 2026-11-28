/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x1C00EC100
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C00EB90C (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C007C0D8 (GetCurrentThreadCompartmentId.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, CurrentThreadCompartmentId);
}
