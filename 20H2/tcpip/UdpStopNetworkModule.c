/*
 * XREFs of UdpStopNetworkModule @ 0x1C011EB10
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C00F55E8 (InetStopNlClientTransport.c)
 */

__int64 UdpStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport((__int64)&UdpInetTransport);
  UdpStartedModules &= ~8uLL;
  return result;
}
