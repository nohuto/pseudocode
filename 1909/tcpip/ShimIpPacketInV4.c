/*
 * XREFs of ShimIpPacketInV4 @ 0x1C0031F80
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0031A30 (IppReceiveHeadersHelper.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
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
  int v10; // edi
  int *v15; // rsi
  int v16; // eax
  __int64 v17; // rax
  unsigned int **v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  unsigned int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // edi
  int v24; // eax
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v26; // [rsp+38h] [rbp-C8h]
  __int64 v27; // [rsp+40h] [rbp-C0h]
  _DWORD v28[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h]
  __int64 v30; // [rsp+58h] [rbp-A8h]
  __int128 v31; // [rsp+60h] [rbp-A0h]
  _DWORD v32[160]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v33[20]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v27 = a8;
  v10 = 0;
  v28[1] = 0;
  v25 = 0LL;
  v26 = 0LL;
  v31 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    return 0LL;
  v28[0] = 4097;
  v29 = 0LL;
  v30 = 0LL;
  memset(v32, 0, sizeof(v32));
  v15 = *(int **)a3;
  v32[10] = a7;
  LOBYTE(v10) = a5 != 0;
  v32[0] = 2052;
  v16 = *v15;
  v32[1] |= 1u;
  v32[20] = v16;
  v26 = v33;
  HIDWORD(v25) = 10;
  memset(v33, 0, sizeof(v33));
  LOBYTE(v33[5]) = *(_BYTE *)(a2 + 24);
  v17 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v33[4]) = 1;
  v33[7] = v17;
  v18 = *(unsigned int ***)(a2 + 16);
  LODWORD(v33[6]) = 4;
  v19 = *(_QWORD *)(a3 + 40);
  LODWORD(v33[1]) = _byteswap_ulong(**v18);
  LODWORD(v33[3]) = _byteswap_ulong(*a1);
  v20 = v10 | 0x400;
  LODWORD(v33[0]) = 3;
  LODWORD(v33[2]) = 3;
  if ( !a6 )
    v20 = v10;
  LODWORD(v33[12]) = 3;
  LODWORD(v33[13]) = v20;
  LODWORD(v33[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v33[8]) = 3;
  LODWORD(v33[10]) = 3;
  LODWORD(v33[11]) = a4;
  LODWORD(v33[15]) = *(_DWORD *)(v19 + 20);
  LODWORD(v33[14]) = 3;
  LODWORD(v33[17]) = *(_DWORD *)(v19 + 24);
  LODWORD(v33[16]) = 3;
  LODWORD(v33[19]) = *v15;
  LODWORD(v33[18]) = 3;
  v32[70] = *(_DWORD *)(v27 + 20);
  v21 = KfdClassify(0LL, &v25, v32, a9, 0LL, v28);
  if ( v21 )
  {
    WfpReportSysErrorAsNtStatus(v22, "KfdClassify", v21);
    v23 = 1;
LABEL_9:
    WfpShimIndicateDiscardGeneral(0LL, (int)&v25, (int)v32, a9, 0, (__int64)v28);
    return v23;
  }
  if ( v28[0] != 4097 )
    return 0;
  v24 = BYTE4(v31) & 1;
  v23 = 2 * v24 + 1;
  if ( !(2 * v24) )
    goto LABEL_9;
  return v23;
}
