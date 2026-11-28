/*
 * XREFs of TcpStopInetModule @ 0x1C0133C30
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C0148B1C (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C01BB5E8 (InetDeleteCompartmentSet.c)
 */

__int64 TcpStopInetModule()
{
  __int64 result; // rax

  RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
  ExFreePoolWithTag(TcpWakePortPool, 0);
  InetDeleteCompartmentSet(TcpCompartmentSet);
  result = InetDereferenceTransport(&TcpInetTransport);
  TcpStartedModules &= ~1uLL;
  return result;
}
