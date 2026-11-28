/*
 * XREFs of UdpStopQoSClientModule @ 0x1C0150FA0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1C01C0D3C (InetStopQoS.c)
 */

__int64 UdpStopQoSClientModule()
{
  __int64 result; // rax

  result = InetStopQoS(UdpInetTransport);
  UdpStartedModules &= ~0x80uLL;
  return result;
}
