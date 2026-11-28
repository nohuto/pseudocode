/*
 * XREFs of TcpStopProviderModule @ 0x1C010C800
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C00F562C (InetStopTlProviderTransport.c)
 */

__int64 TcpStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport((__int64)&TcpInetTransport);
  TcpStartedModules &= ~0x80uLL;
  return result;
}
