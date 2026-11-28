/*
 * XREFs of TcpDeferredPortSelectionInspectComplete @ 0x1C00F3EA0
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 *     TcpFinishDeferredPortSelection @ 0x1C00F4870 (TcpFinishDeferredPortSelection.c)
 */

__int64 __fastcall TcpDeferredPortSelectionInspectComplete(unsigned __int16 *SpinLock, unsigned int a2)
{
  TcpFinishDeferredPortSelection(a2, *(_QWORD *)(*((_QWORD *)SpinLock + 63) + 64LL));
  return TcpContinueCreateAndConnectEx(SpinLock, a2, 0LL);
}
