/*
 * XREFs of ShimIpPacketInV4 @ 0x1C0077A70
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0077590 (IppReceiveHeadersHelper.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall ShimIpPacketInV4(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  int *v14; // rsi
  int v15; // eax
  __int64 v16; // rax
  unsigned int **v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // rcx
  unsigned int v22; // edi
  int v23; // eax
  _WORD v24[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+34h] [rbp-CCh]
  _QWORD *v26; // [rsp+38h] [rbp-C8h]
  __int64 v27; // [rsp+40h] [rbp-C0h]
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h]
  __int64 v30; // [rsp+58h] [rbp-A8h]
  int v31; // [rsp+64h] [rbp-9Ch]
  _DWORD v32[148]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v33[20]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v27 = a8;
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    return 0LL;
  v28 = 4097;
  v29 = 0LL;
  v30 = 0LL;
  memset(v32, 0, sizeof(v32));
  v14 = *(int **)a3;
  v32[10] = a7;
  v32[0] = 2052;
  v15 = *v14;
  v32[1] |= 1u;
  v32[20] = v15;
  v24[0] = 0;
  v26 = v33;
  v25 = 10;
  memset(v33, 0, sizeof(v33));
  LOBYTE(v33[5]) = *(_BYTE *)(a2 + 24);
  v16 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v33[4]) = 1;
  v33[7] = v16;
  v17 = *(unsigned int ***)(a2 + 16);
  LODWORD(v33[6]) = 4;
  v18 = *(_QWORD *)(a3 + 40);
  LODWORD(v33[1]) = _byteswap_ulong(**v17);
  LODWORD(v33[3]) = _byteswap_ulong(*a1);
  v19 = (a5 != 0) | 0x400;
  LODWORD(v33[0]) = 3;
  LODWORD(v33[2]) = 3;
  if ( !a6 )
    v19 = a5 != 0;
  LODWORD(v33[12]) = 3;
  LODWORD(v33[13]) = v19;
  LODWORD(v33[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v33[8]) = 3;
  LODWORD(v33[10]) = 3;
  LODWORD(v33[11]) = a4;
  LODWORD(v33[15]) = *(_DWORD *)(v18 + 20);
  LODWORD(v33[14]) = 3;
  LODWORD(v33[17]) = *(_DWORD *)(v18 + 24);
  LODWORD(v33[16]) = 3;
  LODWORD(v33[19]) = *v14;
  LODWORD(v33[18]) = 3;
  v32[70] = *(_DWORD *)(v27 + 20);
  v20 = KfdClassify(0LL, v24, v32, a9, 0LL, &v28);
  if ( v20 )
  {
    WfpReportSysErrorAsNtStatus(v21, "KfdClassify", v20);
    v22 = 1;
LABEL_9:
    WfpShimIndicateDiscardGeneral(0, (unsigned int)v24, (unsigned int)v32, a9, 0, (__int64)&v28);
    return v22;
  }
  if ( v28 != 4097 )
    return 0;
  v23 = v31 & 1;
  v22 = 2 * v23 + 1;
  if ( !(2 * v23) )
    goto LABEL_9;
  return v22;
}
