/*
 * XREFs of TxfCreateGenericCCORCTable @ 0x1C015F8B8
 * Callers:
 *     TxfCreateCCORCTableForRedoAddTxfId @ 0x1C015EE38 (TxfCreateCCORCTableForRedoAddTxfId.c)
 *     TxfCreateCCORCTableForDoRemoveNameWork @ 0x1C015F034 (TxfCreateCCORCTableForDoRemoveNameWork.c)
 *     TxfCreateCCORCTableForDoAddNameWork @ 0x1C015F25C (TxfCreateCCORCTableForDoAddNameWork.c)
 *     TxfCreateCCORCTableForSetShortNameWork @ 0x1C015F48C (TxfCreateCCORCTableForSetShortNameWork.c)
 *     TxfCreateCCORCTableForRedoCreateNewFile @ 0x1C015F6B0 (TxfCreateCCORCTableForRedoCreateNewFile.c)
 * Callees:
 *     TxfSortedArrayAddItem @ 0x1C0156714 (TxfSortedArrayAddItem.c)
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
