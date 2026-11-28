/*
 * XREFs of UdpStopInetModule @ 0x1C011B320
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F4830 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C01B9928 (InetDeleteCompartmentSet.c)
 */

__int64 UdpStopInetModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(UdpWakePortPool, 0);
  InetDeleteCompartmentSet(UdpCompartmentSet);
  result = InetDereferenceTransport((volatile signed __int32 *)&UdpInetTransport);
  UdpStartedModules &= ~1uLL;
  return result;
}
