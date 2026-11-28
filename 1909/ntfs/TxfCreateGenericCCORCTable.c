/*
 * XREFs of TxfCreateGenericCCORCTable @ 0x1C0185A9C
 * Callers:
 *     TxfCreateCCORCTableForRedoAddTxfId @ 0x1C018501C (TxfCreateCCORCTableForRedoAddTxfId.c)
 *     TxfCreateCCORCTableForDoRemoveNameWork @ 0x1C0185218 (TxfCreateCCORCTableForDoRemoveNameWork.c)
 *     TxfCreateCCORCTableForDoAddNameWork @ 0x1C0185440 (TxfCreateCCORCTableForDoAddNameWork.c)
 *     TxfCreateCCORCTableForSetShortNameWork @ 0x1C0185670 (TxfCreateCCORCTableForSetShortNameWork.c)
 *     TxfCreateCCORCTableForRedoCreateNewFile @ 0x1C0185894 (TxfCreateCCORCTableForRedoCreateNewFile.c)
 * Callees:
 *     TxfSortedArrayAddItem @ 0x1C010F6B0 (TxfSortedArrayAddItem.c)
 */

char __fastcall TxfCreateGenericCCORCTable(char **a1, char *a2)
{
  __int64 v4; // rdi
  char result; // al

  v4 = 24LL;
  do
  {
    result = TxfSortedArrayAddItem(a1, 0xCu, a2, -1, 1, (__int64)TxfCompareULONGCallback);
    a2 += 12;
    --v4;
  }
  while ( v4 );
  return result;
}
