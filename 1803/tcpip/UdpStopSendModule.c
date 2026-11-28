/*
 * XREFs of UdpStopSendModule @ 0x1C0116C10
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 */

_QWORD *UdpStopSendModule()
{
  _QWORD *result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(UdpNetBufferListPool);
  NetioFreeNetBufferMdlAndDataPool(UdpNetBufferPool);
  result = InetReleaseFsbPool(UdpJoinPathContextPool);
  UdpStartedModules &= ~2uLL;
  return result;
}
