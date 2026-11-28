/*
 * XREFs of UdpStopConfigModule @ 0x1C0150620
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C01C05B8 (InetStopNsiProvider.c)
 */

__int64 UdpStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider(UdpInetTransport);
  UdpStartedModules &= ~0x20uLL;
  return result;
}
