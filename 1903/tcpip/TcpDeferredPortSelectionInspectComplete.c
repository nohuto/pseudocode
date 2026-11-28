/*
 * XREFs of TcpDeferredPortSelectionInspectComplete @ 0x1C013B280
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1C004F998 (TcpContinueCreateAndConnect.c)
 *     TcpFinishDeferredPortSelection @ 0x1C013BB80 (TcpFinishDeferredPortSelection.c)
 */

__int64 __fastcall TcpDeferredPortSelectionInspectComplete(__int64 a1, unsigned int a2)
{
  TcpFinishDeferredPortSelection(a2, *(_QWORD *)(*(_QWORD *)(a1 + 520) + 64LL));
  return TcpContinueCreateAndConnect(a1, a2, 0);
}
