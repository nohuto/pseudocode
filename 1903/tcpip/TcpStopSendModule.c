/*
 * XREFs of TcpStopSendModule @ 0x1C0138520
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0133E88 (InetReleaseFsbPool.c)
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
