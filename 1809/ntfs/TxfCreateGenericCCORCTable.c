/*
 * XREFs of TxfCreateGenericCCORCTable @ 0x1C017CB44
 * Callers:
 *     TxfCreateCCORCTableForRedoAddTxfId @ 0x1C017C0C4 (TxfCreateCCORCTableForRedoAddTxfId.c)
 *     TxfCreateCCORCTableForDoRemoveNameWork @ 0x1C017C2C0 (TxfCreateCCORCTableForDoRemoveNameWork.c)
 *     TxfCreateCCORCTableForDoAddNameWork @ 0x1C017C4E8 (TxfCreateCCORCTableForDoAddNameWork.c)
 *     TxfCreateCCORCTableForSetShortNameWork @ 0x1C017C718 (TxfCreateCCORCTableForSetShortNameWork.c)
 *     TxfCreateCCORCTableForRedoCreateNewFile @ 0x1C017C93C (TxfCreateCCORCTableForRedoCreateNewFile.c)
 * Callees:
 *     TxfSortedArrayAddItem @ 0x1C016D6EC (TxfSortedArrayAddItem.c)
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
