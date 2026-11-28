/*
 * XREFs of TxfWriteMoveAttrLogRecord @ 0x1C0233BC8
 * Callers:
 *     TxfChangeReparsePoint @ 0x1C022D3FC (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C022DBD0 (TxfCreateBackupAttr.c)
 *     TxfDeleteReparsePoint @ 0x1C022EA3C (TxfDeleteReparsePoint.c)
 *     TxfUndoMoveAttr @ 0x1C02525EC (TxfUndoMoveAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C00CA8E0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C00D8D6C (TxfAddFileIdentityToLogRec.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C0231968 (TxfRaiseBoundsCheckFailure.c)
 */

CLFS_LSN __fastcall TxfWriteMoveAttrLogRecord(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  ULONG v9; // edi
  unsigned __int16 v11; // dx
  unsigned __int8 v12; // al
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  _WORD v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v23; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h]
  _OWORD v26[7]; // [rsp+70h] [rbp-90h] BYREF
  CLFS_WRITE_ENTRY v27; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-10h]
  unsigned int v29; // [rsp+F8h] [rbp-8h]

  v9 = 0;
  memset(v26, 0, sizeof(v26));
  v23 = 112;
  v24 = 0LL;
  v25 = 0LL;
  v27.Buffer = v26;
  v11 = 1;
  v27.ByteLength = 112;
  v22[0] = 1;
  if ( a6 )
  {
    v14 = *(_DWORD *)(a6 + 64);
    if ( v14 < 0x70 )
      TxfRaiseBoundsCheckFailure();
    v15 = *(_OWORD *)(a6 + 16);
    v26[0] = *(_OWORD *)a6;
    LOWORD(v26[0]) = 65;
    v16 = *(_OWORD *)(a6 + 32);
    v26[1] = v15;
    v17 = *(_OWORD *)(a6 + 48);
    v26[2] = v16;
    v18 = *(_OWORD *)(a6 + 64);
    v26[3] = v17;
    v19 = *(_OWORD *)(a6 + 80);
    v26[4] = v18;
    v20 = *(_OWORD *)(a6 + 96);
    v26[5] = v19;
    v26[6] = v20;
    if ( v14 > 0x70 )
    {
      v11 = 2;
      v28 = a6 + 112;
      v29 = v14 - 112;
    }
    v13 = 0;
    if ( (*(_BYTE *)(a2 + 16) & 0x20) == 0 )
      v9 = 4;
  }
  else
  {
    v12 = *(_BYTE *)(a2 + 19) & 2;
    DWORD1(v26[0]) = 15;
    LOWORD(v26[0]) = v12 | 1;
    *((_QWORD *)&v26[0] + 1) = a3[38];
    *(_QWORD *)&v26[1] = a3[1];
    *(_QWORD *)&v26[5] = *a4;
    TxfAddFileIdentityToLogRec(0LL, (__int64)&v27, v22, (int *)&v23, (__int64)&v26[5] + 8, a3);
    LOWORD(v24) = 2 * *(unsigned __int8 *)(a5 + 9);
    WORD1(v24) = v24;
    v25 = a5 + *(unsigned __int16 *)(a5 + 10);
    HIDWORD(v26[6]) = *(_DWORD *)a5;
    TxfAddUnicodeStringToLogRec((__int64)&v27, v22, (int *)&v23, (_WORD *)&v26[6] + 4, (unsigned __int16 *)&v24);
    v13 = v23;
    v11 = v22[0];
  }
  return TxfTransWriteLogArray(a2, &v27, v11, v9, a1, a6 == 0, 1, v13, 0LL);
}
