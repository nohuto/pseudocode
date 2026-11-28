/*
 * XREFs of UdpStopReceiveModule @ 0x1C0150940
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C01337F8 (InetReleaseFsbPool.c)
 */

_QWORD *UdpStopReceiveModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(UdpMessageIndicationPool);
  UdpStartedModules &= ~4uLL;
  return result;
}
