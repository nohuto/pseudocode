/*
 * XREFs of UdpStopProviderModule @ 0x1C014EB60
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C01BCDC0 (InetStopTlProviderTransport.c)
 */

__int64 UdpStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport(UdpInetTransport);
  UdpStartedModules &= ~0x10uLL;
  return result;
}
