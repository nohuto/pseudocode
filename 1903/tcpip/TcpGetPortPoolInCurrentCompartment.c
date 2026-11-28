/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x1C0134FF0
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C01347CC (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C00A0DD4 (GetCurrentThreadCompartmentId.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, CurrentThreadCompartmentId);
}
