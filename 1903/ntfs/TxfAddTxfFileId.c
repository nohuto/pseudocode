/*
 * XREFs of TxfAddTxfFileId @ 0x1C00D43B0
 * Callers:
 *     TxfPrepareFileForTxfLogging @ 0x1C00D4B24 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     TxfGenerateTxfFileId @ 0x1C00D4350 (TxfGenerateTxfFileId.c)
 *     TxfAddTxfFileIdInternal @ 0x1C00D4468 (TxfAddTxfFileIdInternal.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C00D7A2C (TxfWriteAddTxfFileIdLogRecord.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C01091B8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 */

__int64 __fastcall TxfAddTxfFileId(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // ebp
  int v6; // r14d
  int v9; // esi
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  v5 = a2;
  v6 = a3 + 304;
  v9 = a3;
  TxfGenerateTxfFileId(*(_QWORD *)(a2 + 208), (_QWORD *)(a3 + 304));
  if ( !*(_WORD *)(a4 + 624) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a4 + 168), a4, 0, 0LL, 0LL, a4 + 624);
  v11 = TxfWriteAddTxfFileIdLogRecord(a1, v5, v9, a4, a5);
  return TxfAddTxfFileIdInternal(a1, v9, a4, v6, 1, (__int64)&v11, 0LL);
}
