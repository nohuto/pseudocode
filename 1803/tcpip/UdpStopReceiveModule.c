/*
 * XREFs of UdpStopReceiveModule @ 0x1C0116D20
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 */

_QWORD *UdpStopReceiveModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(UdpMessageIndicationPool);
  UdpStartedModules &= ~4uLL;
  return result;
}
