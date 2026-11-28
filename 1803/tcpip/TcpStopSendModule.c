/*
 * XREFs of TcpStopSendModule @ 0x1C00F0810
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopSendModule()
{
  _QWORD *result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpSendNetBufferListPool);
  NetioFreeNetBufferMdlAndDataPool(TcpSendNetBufferPool);
  result = InetReleaseFsbPool(TcpSendRequestPool);
  TcpStartedModules &= ~0x400uLL;
  return result;
}
