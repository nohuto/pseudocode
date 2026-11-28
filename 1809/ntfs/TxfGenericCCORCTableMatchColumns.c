/*
 * XREFs of TxfGenericCCORCTableMatchColumns @ 0x1C022B5CC
 * Callers:
 *     TxfRedoAddTxfFileId @ 0x1C022C3B4 (TxfRedoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0233FFC (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C0235FAC (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateNewFile @ 0x1C023A928 (TxfRedoCreateNewFile.c)
 * Callees:
 *     TxfSortedArrayFindInsertIndex @ 0x1C016D858 (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfGenericCCORCTableMatchColumns(_QWORD *a1, int a2, __int16 a3, __int16 a4)
{
  __int64 v7; // rbx
  char v8; // r9
  __int64 v9; // rax
  unsigned int v10; // edx
  unsigned int v11; // r10d
  unsigned int v12; // r8d
  unsigned __int16 v13; // cx
  int v15; // [rsp+58h] [rbp+10h] BYREF
  char v16; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v17; // [rsp+68h] [rbp+20h] BYREF

  v15 = a2;
  TxfSortedArrayFindInsertIndex(
    (__int64)a1,
    0xCu,
    (__int64)&v15,
    &v17,
    &v16,
    (__int64 (__fastcall *)(_QWORD, __int64))TxfCompareULONGCallback);
  v7 = *a1 + 12LL * v17;
  v8 = 0;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 8;
  do
  {
    v13 = *(_WORD *)(v7 + 2 * v9 + 4);
    if ( v13 == 1 )
    {
      if ( !v8 )
      {
        if ( v10 )
          goto LABEL_12;
        v8 = 1;
        goto LABEL_10;
      }
LABEL_11:
      v10 |= v12;
      goto LABEL_12;
    }
    if ( v13 && (unsigned __int16)((a4 | ((a3 << 8) - (a4 << 8))) & v13) == v13 )
    {
      if ( v8 )
      {
        v8 = 0;
LABEL_10:
        v10 = v12;
        goto LABEL_12;
      }
      goto LABEL_11;
    }
LABEL_12:
    ++v11;
    v12 >>= 1;
    v9 = v11;
  }
  while ( v11 < 4 );
  return v10;
}
