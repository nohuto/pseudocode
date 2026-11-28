/*
 * XREFs of TxfGenericCCORCTableMatchColumns @ 0x1C0236DB8
 * Callers:
 *     TxfRedoAddTxfFileId @ 0x1C0237B90 (TxfRedoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C023F970 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C02418A8 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateNewFile @ 0x1C0246198 (TxfRedoCreateNewFile.c)
 * Callees:
 *     TxfSortedArrayFindInsertIndex @ 0x1C00D35C0 (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfGenericCCORCTableMatchColumns(_QWORD *a1, int a2, __int16 a3, __int16 a4)
{
  __int64 v7; // rbx
  char v8; // r9
  unsigned int v9; // edx
  unsigned int v10; // r10d
  unsigned int v11; // r8d
  unsigned __int16 v12; // cx
  int v14; // [rsp+58h] [rbp+10h] BYREF
  char v15; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+20h] BYREF

  v14 = a2;
  TxfSortedArrayFindInsertIndex(
    (__int64)a1,
    0xCu,
    (__int64)&v14,
    &v16,
    &v15,
    (__int64 (__fastcall *)(_QWORD, __int64))TxfCompareULONGCallback);
  v7 = *a1 + 12LL * v16;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 8;
  do
  {
    v12 = *(_WORD *)(v7 + 2LL * v10 + 4);
    if ( v12 == 1 )
    {
      if ( !v8 )
      {
        if ( v9 )
          goto LABEL_12;
        v8 = 1;
        goto LABEL_10;
      }
LABEL_11:
      v9 |= v11;
      goto LABEL_12;
    }
    if ( v12 && (unsigned __int16)((a4 | ((a3 << 8) - (a4 << 8))) & v12) == v12 )
    {
      if ( v8 )
      {
        v8 = 0;
LABEL_10:
        v9 = v11;
        goto LABEL_12;
      }
      goto LABEL_11;
    }
LABEL_12:
    v11 >>= 1;
    ++v10;
  }
  while ( v10 < 4 );
  return v9;
}
