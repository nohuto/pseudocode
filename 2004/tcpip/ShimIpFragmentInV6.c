/*
 * XREFs of ShimIpFragmentInV6 @ 0x1C0125C80
 * Callers:
 *     IppInspectFragmentIn @ 0x1C0125300 (IppInspectFragmentIn.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0020920 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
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
  _DWORD v26[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h]
  _QWORD v28[3]; // [rsp+58h] [rbp-B0h]
  _DWORD v29[160]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v30[20]; // [rsp+2F8h] [rbp+1F0h] BYREF

  v23[1] = 0;
  v26[1] = 0;
  *(_OWORD *)&v28[1] = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(2LL) )
    return 0LL;
  v26[0] = 4097;
  v27 = 0LL;
  v28[0] = 0LL;
  v15 = 1;
  memset(v29, 0, sizeof(v29));
  v16 = *(_DWORD **)a3;
  v29[20] = **(_DWORD **)a3;
  v29[10] = a6;
  v29[21] = a7;
  LOWORD(v29[22]) = a8;
  v29[23] = a9;
  v23[0] = 2;
  v25 = v30;
  v29[0] = 6148;
  v24 = 10;
  memset(v30, 0, sizeof(v30));
  LOBYTE(v30[5]) = *(_BYTE *)(a2 + 24);
  v17 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v30[4]) = 1;
  v30[7] = v17;
  v18 = *(__int64 **)(a2 + 16);
  LODWORD(v30[6]) = 4;
  v19 = *v18;
  LODWORD(v30[0]) = 11;
  LODWORD(v30[2]) = 11;
  v30[1] = v19;
  v20 = *(_QWORD *)(a3 + 48);
  LODWORD(v30[13]) = (a5 != 0) + 32;
  LODWORD(v30[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v30[12]) = 3;
  LODWORD(v30[8]) = 3;
  LODWORD(v30[10]) = 3;
  v30[3] = a1;
  LODWORD(v30[11]) = a4;
  LODWORD(v18) = *(_DWORD *)(v20 + 20);
  LODWORD(v30[14]) = 3;
  LODWORD(v30[15]) = (_DWORD)v18;
  LODWORD(v18) = *(_DWORD *)(v20 + 24);
  LODWORD(v30[16]) = 3;
  LODWORD(v30[17]) = (_DWORD)v18;
  LODWORD(v30[19]) = *v16;
  LODWORD(v30[18]) = 3;
  v21 = KfdClassify(2LL, v23, v29, a10, 0LL, v26);
  if ( v21 )
  {
    WfpReportSysErrorAsNtStatus(v22, (int)"KfdClassify", v21);
  }
  else
  {
    if ( v26[0] == 4097 )
      v15 = 2 * (BYTE4(v28[1]) & 1) + 1;
    else
      v15 = 0;
    if ( v15 != 1 )
      return v15;
  }
  WfpShimIndicateDiscardGeneral(2LL, v23, (__int64)v29, a10, 0, (__int64)v26);
  return v15;
}
