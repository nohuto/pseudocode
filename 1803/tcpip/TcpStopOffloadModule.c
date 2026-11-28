/*
 * XREFs of TcpStopOffloadModule @ 0x1C010DFD0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 *     PplDestroyLookasideList @ 0x1C01A2B70 (PplDestroyLookasideList.c)
 */

__int64 TcpStopOffloadModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(OffloadDpcArray, 0);
  InetReleaseFsbPool(TcpOffloadRequestPool);
  result = PplDestroyLookasideList(TcpOffloadBlockPool, 0x42706354u);
  TcpStartedModules &= ~0x2000uLL;
  return result;
}
