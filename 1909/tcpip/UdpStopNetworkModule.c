/*
 * XREFs of UdpStopNetworkModule @ 0x1C0150A20
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C01C051C (InetStopNlClientTransport.c)
 */

__int64 UdpStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport(UdpInetTransport);
  UdpStartedModules &= ~8uLL;
  return result;
}
