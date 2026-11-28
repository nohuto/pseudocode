/*
 * XREFs of TcpStopDeliveryModule @ 0x1C010A630
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F1118 (InetReleaseFsbPool.c)
 *     PplDestroyLookasideList @ 0x1C01B1908 (PplDestroyLookasideList.c)
 */

__int64 TcpStopDeliveryModule()
{
  __int64 result; // rax

  InetReleaseFsbPool(qword_1C0209B40);
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
  result = PplDestroyLookasideList(TcpDelayedDeliveryMdlPool, 0x4D446354u);
  TcpStartedModules &= ~0x4000uLL;
  return result;
}
