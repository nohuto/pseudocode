/*
 * XREFs of TxfCreateGenericCCORCTable @ 0x1C01AA434
 * Callers:
 *     TxfCreateCCORCTableForRedoAddTxfId @ 0x1C01A99B0 (TxfCreateCCORCTableForRedoAddTxfId.c)
 *     TxfCreateCCORCTableForDoRemoveNameWork @ 0x1C01A9BAC (TxfCreateCCORCTableForDoRemoveNameWork.c)
 *     TxfCreateCCORCTableForDoAddNameWork @ 0x1C01A9DD8 (TxfCreateCCORCTableForDoAddNameWork.c)
 *     TxfCreateCCORCTableForSetShortNameWork @ 0x1C01AA008 (TxfCreateCCORCTableForSetShortNameWork.c)
 *     TxfCreateCCORCTableForRedoCreateNewFile @ 0x1C01AA22C (TxfCreateCCORCTableForRedoCreateNewFile.c)
 * Callees:
 *     TxfSortedArrayAddItem @ 0x1C019DC44 (TxfSortedArrayAddItem.c)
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
