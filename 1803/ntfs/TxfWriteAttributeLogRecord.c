/*
 * XREFs of TxfWriteAttributeLogRecord @ 0x1C01FF86C
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0046F1C (NtfsSetReparsePointInternal.c)
 *     NtfsOpenNewAttr @ 0x1C00DC16C (NtfsOpenNewAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C00E7F0C (NtfsRemoveDataAttributes.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     TxfNewFileCreate @ 0x1C013A73C (TxfNewFileCreate.c)
 *     NtfsRemoveReparsePoint @ 0x1C01AF5FC (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C01DF950 (NtfsDeleteReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x1C01FA028 (TxfChangeReparsePoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C01238E0 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0124AB0 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C0124BE0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C0124C9C (TxfAddLogRecAlignment.c)
 */

CLFS_LSN __fastcall TxfWriteAttributeLogRecord(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned __int16 *a4,
        void *a5,
        ULONG a6,
        int a7,
        int a8,
        int a9)
{
  __int64 v9; // rbx
  __int16 v14; // cx
  __int64 v15; // rax
  int v16; // r8d
  unsigned __int16 v17; // r9
  _WORD v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v20[3]; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v21[14]; // [rsp+60h] [rbp-A0h] BYREF
  CLFS_WRITE_ENTRY v22[5]; // [rsp+D0h] [rbp-30h] BYREF

  v9 = *(_QWORD *)(a1 + 360);
  v20[0] = 108;
  memset(v21, 0, 0x6CuLL);
  v22[0].ByteLength = 108;
  v19[0] = 1;
  v14 = 0;
  v22[0].Buffer = v21;
  if ( a7 )
  {
    v14 = 0;
    if ( (*(_DWORD *)(v9 + 16) & 0x2000000) != 0 )
      v14 = 2;
  }
  HIDWORD(v21[0]) = a9;
  v21[1] = *(_QWORD *)(a2 + 296);
  v21[2] = *(_QWORD *)(a2 + 8);
  LOWORD(v21[0]) = v14 | 1;
  TxfAddFileIdentityToLogRec(a1, (int)v22, (int)v19, (int)v20, (__int64)&v21[10], a2);
  HIDWORD(v21[12]) = a3;
  TxfAddUnicodeStringToLogRec((__int64)v22, v19, v20, &v21[12], a4);
  LODWORD(v21[13]) = 0;
  if ( a5 )
  {
    TxfAddLogRecAlignment((__int64)v22, v19, v20, 8u);
    v15 = v19[0];
    WORD1(v21[13]) = v20[0];
    v16 = a6 + v20[0];
    LOWORD(v21[13]) = a6;
    v17 = v19[0] + 1;
    v22[v15].Buffer = a5;
    v22[v15].ByteLength = a6;
  }
  else
  {
    v16 = v20[0];
    v17 = v19[0];
  }
  return TxfTransWriteLogArray(v9, v22, v17, 0, a1, 1, a8, v16 & (unsigned int)-((v21[0] & 2) != 0), 0LL);
}
