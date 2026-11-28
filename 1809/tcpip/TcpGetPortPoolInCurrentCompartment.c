/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x1C00C7190
 * Callers:
 *     TcpEnumerateListeners @ 0x1C00C6724 (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C0131D2C (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C00C71B8 (GetCurrentThreadCompartmentId.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, CurrentThreadCompartmentId);
}
