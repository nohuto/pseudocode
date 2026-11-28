/*
 * XREFs of UdpStopInetModule @ 0x1C014D540
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C0148B1C (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C01BB5E8 (InetDeleteCompartmentSet.c)
 */

__int64 UdpStopInetModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(UdpWakePortPool, 0);
  InetDeleteCompartmentSet(UdpCompartmentSet);
  result = InetDereferenceTransport((volatile signed __int32 *)UdpInetTransport);
  UdpStartedModules &= ~1uLL;
  return result;
}
