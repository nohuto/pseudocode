/*
 * XREFs of TcpStopProviderModule @ 0x1C0143230
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C01C0AA0 (InetStopTlProviderTransport.c)
 */

__int64 TcpStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport(&TcpInetTransport);
  TcpStartedModules &= ~0x80uLL;
  return result;
}
