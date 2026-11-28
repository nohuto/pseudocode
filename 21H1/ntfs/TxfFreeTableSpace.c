/*
 * XREFs of TxfFreeTableSpace @ 0x1C017CA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TxfFreeTableSpace(_RTL_AVL_TABLE *a1, PVOID a2)
{
  ExFreePoolWithTag(a2, 0);
}
