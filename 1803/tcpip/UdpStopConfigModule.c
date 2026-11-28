/*
 * XREFs of UdpStopConfigModule @ 0x1C0116470
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C01A7108 (InetStopNsiProvider.c)
 */

__int64 UdpStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider(UdpInetTransport);
  UdpStartedModules &= ~0x20uLL;
  return result;
}
