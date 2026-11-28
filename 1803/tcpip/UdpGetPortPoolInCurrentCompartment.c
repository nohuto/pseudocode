/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1C0114450
 * Callers:
 *     <none>
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C007C0D8 (GetCurrentThreadCompartmentId.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext(UdpCompartmentSet, CurrentThreadCompartmentId);
}
