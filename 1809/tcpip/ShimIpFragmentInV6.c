/*
 * XREFs of ShimIpFragmentInV6 @ 0x1C01547E4
 * Callers:
 *     IppInspectFragmentIn @ 0x1C00D1EB8 (IppInspectFragmentIn.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall ShimIpFragmentInV6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        int a6,
        int a7,
        __int16 a8,
        int a9,
        __int64 a10)
{
  unsigned int v15; // edi
  _DWORD *v16; // rbx
  __int64 v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  unsigned __int16 v23[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh]
  _QWORD *v25; // [rsp+40h] [rbp-C8h]
  _QWORD v26[3]; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+64h] [rbp-A4h]
  _DWORD v28[148]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v29[20]; // [rsp+2C8h] [rbp+1C0h] BYREF

  if ( (unsigned int)KfdIsLayerEmpty(2LL) )
    return 0LL;
  v26[1] = 0LL;
  v26[2] = 0LL;
  LODWORD(v26[0]) = 4097;
  v15 = 1;
  memset(v28, 0, sizeof(v28));
  v16 = *(_DWORD **)a3;
  v28[0] = 2048;
  v28[20] = *v16;
  v28[10] = a6;
  v28[21] = a7;
  LOWORD(v28[22]) = a8;
  v28[23] = a9;
  v23[0] = 2;
  v25 = v29;
  v28[0] = 6148;
  v24 = 10;
  memset(v29, 0, sizeof(v29));
  LOBYTE(v29[5]) = *(_BYTE *)(a2 + 24);
  v17 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v29[4]) = 1;
  v29[7] = v17;
  v18 = *(__int64 **)(a2 + 16);
  LODWORD(v29[6]) = 4;
  v19 = *v18;
  LODWORD(v29[0]) = 11;
  LODWORD(v29[2]) = 11;
  v29[1] = v19;
  v20 = *(_QWORD *)(a3 + 40);
  LODWORD(v29[13]) = (a5 != 0) + 32;
  LODWORD(v29[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v29[12]) = 3;
  LODWORD(v29[8]) = 3;
  LODWORD(v29[10]) = 3;
  v29[3] = a1;
  LODWORD(v29[11]) = a4;
  LODWORD(v18) = *(_DWORD *)(v20 + 20);
  LODWORD(v29[14]) = 3;
  LODWORD(v29[15]) = (_DWORD)v18;
  LODWORD(v18) = *(_DWORD *)(v20 + 24);
  LODWORD(v29[16]) = 3;
  LODWORD(v29[17]) = (_DWORD)v18;
  LODWORD(v29[19]) = *v16;
  LODWORD(v29[18]) = 3;
  v21 = KfdClassify(2LL, v23, v28, a10, 0LL, v26);
  if ( v21 )
  {
    WfpReportSysErrorAsNtStatus(v22, (int)"KfdClassify", v21);
  }
  else
  {
    if ( LODWORD(v26[0]) == 4097 )
      v15 = 2 * (v27 & 1) + 1;
    else
      v15 = 0;
    if ( v15 != 1 )
      return v15;
  }
  WfpShimIndicateDiscardGeneral(2LL, v23, (__int64)v28, a10, 0, (__int64)v26);
  return v15;
}
