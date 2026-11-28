/*
 * XREFs of ShimIpPacketInV6 @ 0x1C0061E1C
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0031A30 (IppReceiveHeadersHelper.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall ShimIpPacketInV6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  unsigned int v13; // esi
  int *v14; // rdi
  int v15; // eax
  __int64 v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v24; // [rsp+40h] [rbp-C8h]
  __int64 v25; // [rsp+48h] [rbp-C0h]
  __int64 v26; // [rsp+50h] [rbp-B8h]
  _DWORD v27[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h]
  _QWORD v29[3]; // [rsp+68h] [rbp-A0h]
  _DWORD v30[160]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v31[20]; // [rsp+308h] [rbp+200h] BYREF

  v26 = a8;
  v25 = a1;
  v23 = 0LL;
  v24 = 0LL;
  v27[1] = 0;
  *(_OWORD *)&v29[1] = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(2LL) )
    return 0LL;
  v27[0] = 4097;
  v28 = 0LL;
  v29[0] = 0LL;
  v13 = 1;
  memset(v30, 0, sizeof(v30));
  v14 = *(int **)a3;
  v30[10] = a7;
  v30[0] = 2052;
  v15 = *v14;
  v30[1] |= 1u;
  v30[20] = v15;
  LOWORD(v23) = 2;
  v24 = v31;
  HIDWORD(v23) = 10;
  memset(v31, 0, sizeof(v31));
  LOBYTE(v31[5]) = *(_BYTE *)(a2 + 24);
  v16 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v31[4]) = 1;
  v31[7] = v16;
  v17 = *(__int64 **)(a2 + 16);
  LODWORD(v31[6]) = 4;
  v18 = *v17;
  LODWORD(v31[0]) = 11;
  LODWORD(v31[2]) = 11;
  v31[3] = v25;
  v19 = (a5 != 0) | 0x400;
  v31[1] = v18;
  v20 = *(_QWORD *)(a3 + 40);
  LODWORD(v31[12]) = 3;
  if ( !a6 )
    v19 = a5 != 0;
  LODWORD(v31[8]) = 3;
  LODWORD(v31[13]) = v19;
  LODWORD(v31[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v31[10]) = 3;
  LODWORD(v31[11]) = a4;
  LODWORD(v31[15]) = *(_DWORD *)(v20 + 20);
  LODWORD(v31[14]) = 3;
  LODWORD(v31[17]) = *(_DWORD *)(v20 + 24);
  LODWORD(v31[16]) = 3;
  LODWORD(v31[19]) = *v14;
  LODWORD(v31[18]) = 3;
  v30[70] = *(_DWORD *)(v26 + 20);
  v21 = KfdClassify(2LL, &v23, v30, a9, 0LL, v27);
  if ( v21 )
  {
    WfpReportSysErrorAsNtStatus(v22, "KfdClassify", v21);
  }
  else
  {
    if ( v27[0] == 4097 )
      v13 = 2 * (BYTE4(v29[1]) & 1) + 1;
    else
      v13 = 0;
    if ( v13 != 1 )
      return v13;
  }
  WfpShimIndicateDiscardGeneral(2LL, (int)&v23, (int)v30, a9, 0, (__int64)v27);
  return v13;
}
