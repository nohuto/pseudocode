/*
 * XREFs of TxfAllocateTxfRmcbTableEntry @ 0x1C015D1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall TxfAllocateTxfRmcbTableEntry(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)17, a2, 0x65747854u);
}
