/*
 * XREFs of UdpStopQoSClientModule @ 0x1C014F3A0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1C01BD040 (InetStopQoS.c)
 */

__int64 UdpStopQoSClientModule()
{
  __int64 result; // rax

  result = InetStopQoS(UdpInetTransport);
  UdpStartedModules &= ~0x80uLL;
  return result;
}
