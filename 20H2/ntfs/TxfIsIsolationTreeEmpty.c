/*
 * XREFs of TxfIsIsolationTreeEmpty @ 0x1C02643C4
 * Callers:
 *     TxfIsFileDeletable @ 0x1C002D388 (TxfIsFileDeletable.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall TxfIsIsolationTreeEmpty(__int64 a1)
{
  return RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a1 + 120));
}
