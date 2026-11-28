/*
 * XREFs of ShimIpPacketOutV4 @ 0x1C00322E0
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C00323A0 (Ipv4pFragmentPacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C00587B4 (IppLoopbackEnqueue.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall ShimIpPacketOutV4(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  unsigned int v14; // r12d
  int **v15; // rdx
  int v16; // ecx
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rcx
  _WORD v20[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh]
  _QWORD *v22; // [rsp+38h] [rbp-C8h]
  _DWORD v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h]
  __int64 v25; // [rsp+50h] [rbp-B0h]
  __int128 v26; // [rsp+58h] [rbp-A8h]
  _DWORD v27[160]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v28[20]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v20[1] = 0;
  v23[1] = 0;
  v26 = 0LL;
  memset(v27, 0, sizeof(v27));
  if ( (unsigned int)KfdIsLayerEmpty(4LL) )
    return 0LL;
  v20[0] = 4;
  v23[0] = 4097;
  v22 = v28;
  v24 = 0LL;
  v14 = 1;
  v25 = 0LL;
  v21 = 10;
  memset(v28, 0, sizeof(v28));
  LOBYTE(v28[3]) = *(_BYTE *)(a1 + 24);
  LODWORD(v28[2]) = 1;
  LODWORD(v28[6]) = 4;
  v28[7] = a3 + 16;
  LODWORD(v28[1]) = _byteswap_ulong(***(_DWORD ***)(a1 + 16));
  LODWORD(v28[5]) = _byteswap_ulong(*a2);
  LODWORD(v28[0]) = 3;
  LODWORD(v28[4]) = 3;
  memset(&v27[1], 0, 0x27CuLL);
  v15 = *(int ***)(a1 + 8);
  v27[0] = 2048;
  v16 = **v15;
  v27[1] |= 1u;
  v27[10] = a5;
  v27[11] = a6;
  v27[24] = a7;
  LODWORD(v28[9]) = *(_DWORD *)(a3 + 8);
  v27[20] = v16;
  v17 = *(_QWORD *)(a3 + 40);
  v27[0] = 11268;
  LODWORD(v28[8]) = 3;
  LODWORD(v28[10]) = 3;
  LODWORD(v28[11]) = a4;
  LODWORD(v28[15]) = *(_DWORD *)(v17 + 20);
  LODWORD(v28[14]) = 3;
  LODWORD(v28[17]) = *(_DWORD *)(v17 + 24);
  LODWORD(v28[16]) = 3;
  LODWORD(v28[19]) = **v15;
  LODWORD(v28[18]) = 3;
  LODWORD(v28[13]) = a8 != 0;
  LODWORD(v28[12]) = 3;
  v18 = KfdClassify(4LL, v20, v27, a9, 0LL, v23);
  if ( v18 )
  {
    WfpReportSysErrorAsNtStatus(v19, "KfdClassify", v18);
LABEL_7:
    WfpShimIndicateDiscardGeneral(4LL, (int)v20, (int)v27, a9, 0, (__int64)v23);
    return v14;
  }
  if ( v23[0] != 4097 )
    return 0;
  v14 = 2 * (BYTE4(v26) & 1) + 1;
  if ( !(2 * (BYTE4(v26) & 1)) )
    goto LABEL_7;
  return v14;
}
