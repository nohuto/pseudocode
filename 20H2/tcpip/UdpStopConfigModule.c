/*
 * XREFs of UdpStopConfigModule @ 0x1C011B9B0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C00F5294 (InetStopNsiProvider.c)
 */

__int64 UdpStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider((__int64)&UdpInetTransport);
  UdpStartedModules &= ~0x20uLL;
  return result;
}
