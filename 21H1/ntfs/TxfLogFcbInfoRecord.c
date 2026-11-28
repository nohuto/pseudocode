/*
 * XREFs of TxfLogFcbInfoRecord @ 0x1C002A978
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     TxfOpenFileProcessing @ 0x1C012A870 (TxfOpenFileProcessing.c)
 *     TxfSavepointProcessing @ 0x1C01729CC (TxfSavepointProcessing.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C026E390 (TxfDoStdInfoLoggingForExpiredHandles.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C0164000 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0165248 (TxfAddFileIdentityToLogRec.c)
 */

__int64 __fastcall TxfLogFcbInfoRecord(__int64 a1, int a2, __int64 a3, int a4, int a5, __int64 a6)
{
  __int64 v10; // r8
  __int16 v11; // dx
  int v12; // ecx
  CLFS_LSN *v13; // rax
  CLFS_LSN v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int64 result; // rax
  unsigned __int16 v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  _OWORD *v20; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+60h] [rbp-A0h]
  _OWORD v22[11]; // [rsp+80h] [rbp-80h] BYREF

  v20 = v22;
  v19 = 168;
  v21 = 168;
  v18 = 1;
  memset(v22, 0, 0xA8uLL);
  if ( a4 )
  {
    v10 = *(_QWORD *)(a3 + 320);
    v11 = 2;
    v12 = DWORD2(v22[9]);
    LOWORD(v22[0]) = 2;
    if ( (*(_DWORD *)(v10 + 4) & 0x8000) != 0 )
    {
      v12 = DWORD2(v22[9]) | 1;
      DWORD2(v22[9]) |= 1u;
    }
    v13 = *(CLFS_LSN **)(v10 + 48);
    if ( v13 )
      v14 = v13[5];
    else
      v14 = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)&v22[10] = v14;
    DWORD2(v22[9]) = v12 | 2;
  }
  else
  {
    v11 = v22[0];
  }
  if ( a5 )
    LOWORD(v22[0]) = v11 | 1;
  *(_QWORD *)&v22[1] = *(_QWORD *)(a3 + 8);
  *((_QWORD *)&v22[0] + 1) = *(_QWORD *)(a3 + 304);
  DWORD1(v22[0]) = 7;
  TxfAddFileIdentityToLogRec(a1, (unsigned int)&v20, (unsigned int)&v18, (unsigned int)&v19, (__int64)&v22[5], a3);
  v15 = *(_OWORD *)(a3 + 144);
  v22[6] = *(_OWORD *)(a3 + 128);
  v16 = *(_OWORD *)(a3 + 160);
  v22[7] = v15;
  *(_QWORD *)&v15 = *(_QWORD *)(a3 + 176);
  v22[8] = v16;
  *(_QWORD *)&v22[9] = v15;
  result = TxfTransWriteLogArray(a2, (unsigned int)&v20, v18, 0, a1, 0, a4, v19 & (unsigned int)-(a4 != 0), a6);
  if ( a4 )
  {
    result = *(_QWORD *)(a3 + 320);
    *(_DWORD *)(result + 4) |= 0x8000u;
  }
  return result;
}
