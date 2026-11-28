/*
 * XREFs of TcpStopDeliveryModule @ 0x1C0142390
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0133E88 (InetReleaseFsbPool.c)
 *     PplDestroyLookasideList @ 0x1C01BD408 (PplDestroyLookasideList.c)
 */

__int64 TcpStopDeliveryModule()
{
  __int64 result; // rax

  InetReleaseFsbPool(qword_1C020B188);
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
  result = PplDestroyLookasideList(TcpDelayedDeliveryMdlPool, 0x4D446354u);
  TcpStartedModules &= ~0x4000uLL;
  return result;
}
