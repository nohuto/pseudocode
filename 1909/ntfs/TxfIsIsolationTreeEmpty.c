/*
 * XREFs of TxfIsIsolationTreeEmpty @ 0x1C0238A38
 * Callers:
 *     TxfIsFileDeletable @ 0x1C00276C4 (TxfIsFileDeletable.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall TxfIsIsolationTreeEmpty(__int64 a1)
{
  return RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a1 + 120));
}
