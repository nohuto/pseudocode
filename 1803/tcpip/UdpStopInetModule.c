/*
 * XREFs of UdpStopInetModule @ 0x1C0114650
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C010A518 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C01A4C58 (InetDeleteCompartmentSet.c)
 */

__int64 UdpStopInetModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(UdpWakePortRecord, 0);
  InetDeleteCompartmentSet(UdpCompartmentSet);
  result = InetDereferenceTransport(UdpInetTransport);
  UdpStartedModules &= ~1uLL;
  return result;
}
