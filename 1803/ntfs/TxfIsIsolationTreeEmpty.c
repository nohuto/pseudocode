/*
 * XREFs of TxfIsIsolationTreeEmpty @ 0x1C0204E98
 * Callers:
 *     TxfIsFileDeletable @ 0x1C00275C4 (TxfIsFileDeletable.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall TxfIsIsolationTreeEmpty(__int64 a1)
{
  return RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a1 + 120));
}
