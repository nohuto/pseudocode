/*
 * XREFs of UdpStopReceiveModule @ 0x1C014F370
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0131480 (InetReleaseFsbPool.c)
 */

_QWORD *UdpStopReceiveModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(UdpMessageIndicationPool);
  UdpStartedModules &= ~4uLL;
  return result;
}
