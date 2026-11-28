/*
 * XREFs of ShimIpFragmentInV4 @ 0x1C00CA7C0
 * Callers:
 *     IppInspectFragmentIn @ 0x1C00CA728 (IppInspectFragmentIn.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall ShimIpFragmentInV4(
        unsigned int *a1,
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
  unsigned int **v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v23; // [rsp+40h] [rbp-C8h]
  _DWORD v24[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h]
  _QWORD v26[3]; // [rsp+58h] [rbp-B0h]
  _DWORD v27[160]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v28[20]; // [rsp+2F8h] [rbp+1F0h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  v24[1] = 0;
  *(_OWORD *)&v26[1] = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    return 0LL;
  v24[0] = 4097;
  v25 = 0LL;
  v26[0] = 0LL;
  v15 = 1;
  memset(&v27[1], 0, 0x27CuLL);
  v16 = *(_DWORD **)a3;
  v27[0] = 2048;
  v27[20] = *v16;
  v27[10] = a6;
  v27[21] = a7;
  LOWORD(v27[22]) = a8;
  v27[23] = a9;
  v23 = v28;
  v27[0] = 6148;
  HIDWORD(v22) = 10;
  memset(v28, 0, sizeof(v28));
  LOBYTE(v28[5]) = *(_BYTE *)(a2 + 24);
  v17 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v28[4]) = 1;
  v28[7] = v17;
  v18 = *(unsigned int ***)(a2 + 16);
  LODWORD(v28[6]) = 4;
  v19 = *(_QWORD *)(a3 + 40);
  LODWORD(v28[1]) = _byteswap_ulong(**v18);
  LODWORD(v28[3]) = _byteswap_ulong(*a1);
  LODWORD(v28[0]) = 3;
  LODWORD(v28[2]) = 3;
  LODWORD(v28[13]) = (a5 != 0) + 32;
  LODWORD(v28[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v28[12]) = 3;
  LODWORD(v28[8]) = 3;
  LODWORD(v28[10]) = 3;
  LODWORD(v28[11]) = a4;
  LODWORD(v18) = *(_DWORD *)(v19 + 20);
  LODWORD(v28[14]) = 3;
  LODWORD(v28[15]) = (_DWORD)v18;
  LODWORD(v18) = *(_DWORD *)(v19 + 24);
  LODWORD(v28[16]) = 3;
  LODWORD(v28[17]) = (_DWORD)v18;
  LODWORD(v28[19]) = *v16;
  LODWORD(v28[18]) = 3;
  v20 = KfdClassify(0LL, &v22, v27, a10, 0LL, v24);
  if ( v20 )
  {
    WfpReportSysErrorAsNtStatus(v21, (int)"KfdClassify", v20);
  }
  else
  {
    if ( v24[0] == 4097 )
      v15 = 2 * (BYTE4(v26[1]) & 1) + 1;
    else
      v15 = 0;
    if ( v15 != 1 )
      return v15;
  }
  WfpShimIndicateDiscardGeneral(0LL, (int)&v22, (int)v27, a10, 0, (__int64)v24);
  return v15;
}
