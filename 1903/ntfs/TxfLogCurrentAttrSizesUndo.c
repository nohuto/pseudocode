/*
 * XREFs of TxfLogCurrentAttrSizesUndo @ 0x1C00072A8
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     TxfSavepointProcessing @ 0x1C01466C0 (TxfSavepointProcessing.c)
 * Callees:
 *     TxfCurrentWritableVersion @ 0x1C0007488 (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C00D8D6C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddStreamIdentityToLogRec @ 0x1C00D8FF8 (TxfAddStreamIdentityToLogRec.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall TxfLogCurrentAttrSizesUndo(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int16 v12; // dx
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-E0h]
  _WORD v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v16[3]; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v17[22]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v18; // [rsp+110h] [rbp+10h] BYREF
  int v19; // [rsp+118h] [rbp+18h]

  memset(v17, 0, sizeof(v17));
  v8 = *(_QWORD *)(a3 + 512);
  v16[0] = 176;
  LOBYTE(v9) = 1;
  v10 = TxfCurrentWritableVersion(v8, v9);
  v19 = 176;
  v15[0] = 1;
  v18 = v17;
  memset(v17, 0, sizeof(v17));
  v11 = *(_QWORD *)(a3 + 168);
  LOWORD(v17[0]) = 2;
  HIDWORD(v17[0]) = 9;
  v17[1] = *(_QWORD *)(v11 + 304);
  v17[2] = *(_QWORD *)(v11 + 8);
  TxfAddFileIdentityToLogRec(a1, (unsigned int)&v18, (unsigned int)v15, (unsigned int)v16, (__int64)&v17[10], v11);
  TxfAddStreamIdentityToLogRec(
    (unsigned int)&v18,
    (unsigned int)v15,
    (unsigned int)v16,
    (unsigned int)&v17[12],
    v14,
    *(_DWORD *)(a3 + 240),
    a3 + 248);
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a3, 0LL);
  v12 = WORD1(v17[21]);
  if ( (*(_DWORD *)(v10 + 8) & 4) != 0 )
  {
    v12 = WORD1(v17[21]) | 2;
    WORD1(v17[21]) |= 2u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) & 8) != 0 )
  {
    v12 |= 1u;
    WORD1(v17[21]) = v12;
  }
  LOWORD(v17[21]) = *(_WORD *)(v10 + 304);
  WORD1(v17[21]) = v12 | 4;
  v17[19] = *(_QWORD *)(v10 + 88);
  v17[18] = *(_QWORD *)(v10 + 96);
  v17[14] = *(_QWORD *)(a3 + 40);
  v17[16] = v17[14];
  v17[15] = *(_QWORD *)(a3 + 32);
  v17[17] = v17[15];
  TxfTransWriteLogArray(a2, &v18, v15[0], 0LL, a1, 0, a4, v16[0], 0LL);
  result = *(_QWORD *)(a3 + 512);
  *(_DWORD *)(result + 24) |= 8u;
  return result;
}
