/*
 * XREFs of TcpDeferredPortSelectionInspectComplete @ 0x1C0138640
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1C005AC44 (TcpContinueCreateAndConnect.c)
 *     TcpFinishDeferredPortSelection @ 0x1C0138F38 (TcpFinishDeferredPortSelection.c)
 */

__int64 __fastcall TcpDeferredPortSelectionInspectComplete(__int64 a1, unsigned int a2)
{
  TcpFinishDeferredPortSelection(a2, *(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL));
  return TcpContinueCreateAndConnect(a1, a2, 0LL);
}
