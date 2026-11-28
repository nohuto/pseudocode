/*
 * XREFs of TcpStopNetworkModule @ 0x1C014DE40
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C01C0A5C (InetStopNlClientTransport.c)
 */

__int64 TcpStopNetworkModule()
{
  __int64 result; // rax

  NetioShutdownWorkQueue(&TcpNlClientWorkQueue);
  result = InetStopNlClientTransport(&TcpInetTransport);
  TcpStartedModules &= ~0x40uLL;
  return result;
}
