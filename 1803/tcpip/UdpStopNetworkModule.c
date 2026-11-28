/*
 * XREFs of UdpStopNetworkModule @ 0x1C0116F50
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C01A77D8 (InetStopNlClientTransport.c)
 */

__int64 UdpStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport(UdpInetTransport);
  UdpStartedModules &= ~8uLL;
  return result;
}
