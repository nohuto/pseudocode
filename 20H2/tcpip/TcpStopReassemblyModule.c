/*
 * XREFs of TcpStopReassemblyModule @ 0x1C01176D0
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B26F8 (PplDestroyLookasideList.c)
 */

__int64 TcpStopReassemblyModule()
{
  __int64 result; // rax

  result = PplDestroyLookasideList(ReassemblyPool, 0x48526354u);
  TcpStartedModules &= ~0x20000uLL;
  return result;
}
