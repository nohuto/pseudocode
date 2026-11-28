/*
 * XREFs of TcpStopNetworkModule @ 0x1C01110B0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C01A77D8 (InetStopNlClientTransport.c)
 */

__int64 TcpStopNetworkModule()
{
  __int64 result; // rax

  NetioShutdownWorkQueue(&TcpNlClientWorkQueue);
  result = InetStopNlClientTransport(&TcpInetTransport);
  TcpStartedModules &= ~0x40uLL;
  return result;
}
