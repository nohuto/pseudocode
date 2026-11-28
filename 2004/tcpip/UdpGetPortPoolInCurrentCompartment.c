/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1C011AB50
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C011A8D8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0080BD0 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C01ADD70 (GetCurrentThreadCompartmentId.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, CurrentThreadCompartmentId);
}
