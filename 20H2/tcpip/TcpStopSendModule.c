/*
 * XREFs of TcpStopSendModule @ 0x1C0100300
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F1928 (InetReleaseFsbPool.c)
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
