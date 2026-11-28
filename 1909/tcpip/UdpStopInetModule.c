/*
 * XREFs of UdpStopInetModule @ 0x1C014E640
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C0001938 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C01BEE90 (InetDeleteCompartmentSet.c)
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
