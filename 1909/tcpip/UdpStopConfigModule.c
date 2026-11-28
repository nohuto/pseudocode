/*
 * XREFs of UdpStopConfigModule @ 0x1C014FFF0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C01C0078 (InetStopNsiProvider.c)
 */

__int64 UdpStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider(UdpInetTransport);
  UdpStartedModules &= ~0x20uLL;
  return result;
}
