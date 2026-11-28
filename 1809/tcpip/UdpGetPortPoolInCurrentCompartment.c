/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1C014D510
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C014ECA8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C00C71B8 (GetCurrentThreadCompartmentId.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext(UdpCompartmentSet, CurrentThreadCompartmentId);
}
