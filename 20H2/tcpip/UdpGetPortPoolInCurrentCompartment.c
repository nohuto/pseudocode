/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1C011B660
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C011B3E8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0087EA0 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C01AEB60 (GetCurrentThreadCompartmentId.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, CurrentThreadCompartmentId);
}
