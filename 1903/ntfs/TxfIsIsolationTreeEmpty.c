/*
 * XREFs of TxfIsIsolationTreeEmpty @ 0x1C02391A0
 * Callers:
 *     TxfIsFileDeletable @ 0x1C0027A94 (TxfIsFileDeletable.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall TxfIsIsolationTreeEmpty(__int64 a1)
{
  return RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a1 + 120));
}
