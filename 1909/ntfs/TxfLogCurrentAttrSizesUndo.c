/*
 * XREFs of TxfLogCurrentAttrSizesUndo @ 0x1C0016510
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     TxfSavepointProcessing @ 0x1C0147AF0 (TxfSavepointProcessing.c)
 * Callees:
 *     TxfCurrentWritableVersion @ 0x1C0016470 (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     TxfTransWriteLogArray @ 0x1C010D9E0 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C010EC8C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddStreamIdentityToLogRec @ 0x1C01108C8 (TxfAddStreamIdentityToLogRec.c)
 */

__int64 __fastcall TxfLogCurrentAttrSizesUndo(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int16 v11; // dx
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-E0h]
  _WORD v14[2]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v15[3]; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v16[22]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v17; // [rsp+110h] [rbp+10h] BYREF
  int v18; // [rsp+118h] [rbp+18h]

  memset(v16, 0, sizeof(v16));
  v8 = *(_QWORD *)(a3 + 512);
  v15[0] = 176;
  v9 = TxfCurrentWritableVersion(v8, 1, 0);
  v18 = 176;
  v14[0] = 1;
  v17 = v16;
  memset(v16, 0, sizeof(v16));
  v10 = *(_QWORD *)(a3 + 168);
  LOWORD(v16[0]) = 2;
  HIDWORD(v16[0]) = 9;
  v16[1] = *(_QWORD *)(v10 + 304);
  v16[2] = *(_QWORD *)(v10 + 8);
  TxfAddFileIdentityToLogRec(a1, (unsigned int)&v17, (unsigned int)v14, (unsigned int)v15, (__int64)&v16[10], v10);
  TxfAddStreamIdentityToLogRec(
    (unsigned int)&v17,
    (unsigned int)v14,
    (unsigned int)v15,
    (unsigned int)&v16[12],
    v13,
    *(_DWORD *)(a3 + 240),
    a3 + 248);
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a3, 0LL);
  v11 = WORD1(v16[21]);
  if ( (*(_DWORD *)(v9 + 8) & 4) != 0 )
  {
    v11 = WORD1(v16[21]) | 2;
    WORD1(v16[21]) |= 2u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) & 8) != 0 )
  {
    v11 |= 1u;
    WORD1(v16[21]) = v11;
  }
  LOWORD(v16[21]) = *(_WORD *)(v9 + 304);
  WORD1(v16[21]) = v11 | 4;
  v16[19] = *(_QWORD *)(v9 + 88);
  v16[18] = *(_QWORD *)(v9 + 96);
  v16[14] = *(_QWORD *)(a3 + 40);
  v16[16] = v16[14];
  v16[15] = *(_QWORD *)(a3 + 32);
  v16[17] = v16[15];
  TxfTransWriteLogArray(a2, &v17, v14[0], 0LL, a1, 0, a4, v15[0], 0LL);
  result = *(_QWORD *)(a3 + 512);
  *(_DWORD *)(result + 24) |= 8u;
  return result;
}
