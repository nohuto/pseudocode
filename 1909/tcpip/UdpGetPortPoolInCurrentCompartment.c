/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1C014E610
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C014FD78 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0065A54 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C00A24A4 (GetCurrentThreadCompartmentId.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext(UdpCompartmentSet, CurrentThreadCompartmentId);
}
