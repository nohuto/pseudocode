/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x1C0134960
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C013413C (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0065A54 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C00A24A4 (GetCurrentThreadCompartmentId.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, CurrentThreadCompartmentId);
}
