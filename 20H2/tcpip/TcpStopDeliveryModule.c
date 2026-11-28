/*
 * XREFs of TcpStopDeliveryModule @ 0x1C010AE90
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F1928 (InetReleaseFsbPool.c)
 *     PplDestroyLookasideList @ 0x1C01B26F8 (PplDestroyLookasideList.c)
 */

__int64 TcpStopDeliveryModule()
{
  __int64 result; // rax

  InetReleaseFsbPool(qword_1C020BBE0);
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
  result = PplDestroyLookasideList(TcpDelayedDeliveryMdlPool, 0x4D446354u);
  TcpStartedModules &= ~0x4000uLL;
  return result;
}
