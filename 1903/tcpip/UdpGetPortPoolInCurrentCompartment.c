/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1C014EC40
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C01503A8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C00A0DD4 (GetCurrentThreadCompartmentId.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext(UdpCompartmentSet, CurrentThreadCompartmentId);
}
