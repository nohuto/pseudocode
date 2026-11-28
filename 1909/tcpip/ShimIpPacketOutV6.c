/*
 * XREFs of ShimIpPacketOutV6 @ 0x1C0059994
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C00587B4 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0058EE0 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall ShimIpPacketOutV6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  unsigned int v14; // ebx
  _QWORD *v15; // rax
  int **v16; // rdx
  int v17; // ecx
  __int64 v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // rcx
  _WORD v21[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v22; // [rsp+3Ch] [rbp-CCh]
  _QWORD *v23; // [rsp+40h] [rbp-C8h]
  _DWORD v24[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h]
  _QWORD v26[3]; // [rsp+58h] [rbp-B0h]
  _DWORD v27[160]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v28[20]; // [rsp+2F8h] [rbp+1F0h] BYREF

  v21[1] = 0;
  v24[1] = 0;
  *(_OWORD *)&v26[1] = 0LL;
  memset(v27, 0, sizeof(v27));
  if ( (unsigned int)KfdIsLayerEmpty(6LL) )
    return 0LL;
  v14 = 1;
  v24[0] = 4097;
  v25 = 0LL;
  v26[0] = 0LL;
  v22 = 10;
  v21[0] = 6;
  v23 = v28;
  memset(v28, 0, sizeof(v28));
  LOBYTE(v28[3]) = *(_BYTE *)(a1 + 24);
  LODWORD(v28[2]) = 1;
  v28[7] = a3 + 16;
  v15 = *(_QWORD **)(a1 + 16);
  LODWORD(v28[6]) = 4;
  v28[1] = *v15;
  LODWORD(v28[0]) = 11;
  LODWORD(v28[4]) = 11;
  v28[5] = a2;
  memset(&v27[1], 0, 0x27CuLL);
  v16 = *(int ***)(a1 + 8);
  v27[0] = 2048;
  v17 = **v16;
  v27[1] |= 1u;
  v27[10] = a5;
  v27[11] = a6;
  v27[24] = a7;
  LODWORD(v28[9]) = *(_DWORD *)(a3 + 8);
  v27[20] = v17;
  v18 = *(_QWORD *)(a3 + 40);
  LODWORD(v28[8]) = 3;
  LODWORD(v28[10]) = 3;
  v27[0] = 11268;
  LODWORD(v28[11]) = a4;
  LODWORD(v28[15]) = *(_DWORD *)(v18 + 20);
  LODWORD(v28[14]) = 3;
  LODWORD(v28[17]) = *(_DWORD *)(v18 + 24);
  LODWORD(v28[16]) = 3;
  LODWORD(v18) = **v16;
  LODWORD(v28[18]) = 3;
  LODWORD(v28[13]) = a8 != 0;
  LODWORD(v28[19]) = v18;
  LODWORD(v28[12]) = 3;
  v19 = KfdClassify(6LL, v21, v27, a9, 0LL, v24);
  if ( v19 )
  {
    WfpReportSysErrorAsNtStatus(v20, "KfdClassify", v19);
  }
  else
  {
    if ( v24[0] == 4097 )
      v14 = 2 * (BYTE4(v26[1]) & 1) + 1;
    else
      v14 = 0;
    if ( v14 != 1 )
      return v14;
  }
  WfpShimIndicateDiscardGeneral(6LL, (int)v21, (int)v27, a9, 0, (__int64)v24);
  return v14;
}
