/*
 * XREFs of TcpStopInetModule @ 0x1C00EE560
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C010A518 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C01A4C58 (InetDeleteCompartmentSet.c)
 */

__int64 TcpStopInetModule()
{
  __int64 result; // rax

  RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
  ExFreePoolWithTag(TcpWakePortRecord, 0);
  InetDeleteCompartmentSet(TcpCompartmentSet);
  result = InetDereferenceTransport(&TcpInetTransport);
  TcpStartedModules &= ~1uLL;
  return result;
}
