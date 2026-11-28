/*
 * XREFs of WfpInspectReceiveControlShimV6 @ 0x1C009FE34
 * Callers:
 *     InetInspectReceiveControlMessage @ 0x1C009F8E4 (InetInspectReceiveControlMessage.c)
 *     ProcessIcmpErrorClassify @ 0x1C0121EAC (ProcessIcmpErrorClassify.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C002CAD0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0086224 (WfpGetProfileIdFromInterface.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00964B4 (WfpAleQueryEndpointHandle.c)
 *     IsNdIcmp @ 0x1C00A0250 (IsNdIcmp.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     ProcessNDRecvControlIcmp @ 0x1C0125FA0 (ProcessNDRecvControlIcmp.c)
 */

__int64 __fastcall WfpInspectReceiveControlShimV6(
        char a1,
        unsigned __int16 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        __int64 a11,
        unsigned int a12,
        unsigned int a13,
        char a14,
        char a15,
        __int64 a16)
{
  __int64 v18; // r14
  int v19; // ecx
  __int16 v20; // r9
  int v21; // r10d
  __int64 v22; // r11
  __int64 v23; // rcx
  unsigned int v24; // r15d
  int **v25; // rbx
  int v26; // ecx
  __int64 *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // eax
  _DWORD **v31; // rax
  int v32; // ecx
  unsigned __int16 v36[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+4Ch] [rbp-B4h]
  _QWORD *v38; // [rsp+50h] [rbp-B0h]
  __int64 v39; // [rsp+58h] [rbp-A8h]
  __int64 v40; // [rsp+60h] [rbp-A0h]
  __int64 EndpointHandle; // [rsp+68h] [rbp-98h]
  __int128 v42; // [rsp+70h] [rbp-90h]
  __int128 v43; // [rsp+80h] [rbp-80h]
  __int128 v44; // [rsp+90h] [rbp-70h]
  _QWORD v45[82]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v46[2]; // [rsp+340h] [rbp+240h] BYREF
  __int64 v47; // [rsp+348h] [rbp+248h]
  __int64 v48; // [rsp+350h] [rbp+250h]
  __int128 v49; // [rsp+358h] [rbp+258h]
  _QWORD v50[44]; // [rsp+370h] [rbp+270h] BYREF

  v18 = 0LL;
  v39 = a5;
  v40 = a7;
  v36[1] = 0;
  v46[1] = 0;
  v49 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  if ( (unsigned int)IsNdIcmp(23LL, a9, a10, a2) )
    ProcessNDRecvControlIcmp(a16, v19, v21, a4, v20, a3, v22, a14);
  if ( (unsigned int)KfdIsLayerEmpty(30LL) )
    return 1LL;
  EndpointHandle = WfpAleQueryEndpointHandle(a16);
  if ( a16 )
  {
    v23 = *(_QWORD *)(a16 + 552);
    if ( v23 )
      v18 = WfpAleQueryEndpointHandle(v23);
  }
  v46[0] = 4097;
  v47 = 0LL;
  v48 = 0LL;
  v24 = 0;
  memset(v45, 0, sizeof(v45));
  v25 = *(int ***)(a4 + 8);
  v45[5] = __PAIR64__(a13, a12);
  LODWORD(v45[0]) = 3076;
  v26 = **v25;
  v36[0] = 30;
  LODWORD(v45[10]) = v26;
  v38 = v50;
  v37 = 22;
  memset(v50, 0, sizeof(v50));
  LOBYTE(v50[1]) = a1;
  LOWORD(v50[11]) = __ROR2__(a2, 8);
  LOBYTE(v50[9]) = *(_BYTE *)(a4 + 24);
  v50[15] = v25 + 2;
  v27 = *(__int64 **)(a4 + 16);
  LODWORD(v50[0]) = 1;
  LODWORD(v50[10]) = 2;
  LODWORD(v50[12]) = 2;
  LODWORD(v50[8]) = 1;
  LODWORD(v50[14]) = 4;
  LOWORD(v50[13]) = __ROR2__(a3, 8);
  v28 = *v27;
  v50[5] = a6;
  v50[7] = v39;
  LOWORD(v50[17]) = a9;
  LOWORD(v50[19]) = a10;
  LODWORD(v50[2]) = 11;
  v50[3] = v28;
  LODWORD(v50[4]) = 11;
  LODWORD(v50[6]) = 11;
  LODWORD(v50[16]) = 2;
  LODWORD(v50[18]) = 2;
  LODWORD(v50[21]) = *((_DWORD *)v25 + 2);
  LODWORD(v50[23]) = a8;
  LODWORD(v50[20]) = 3;
  LODWORD(v50[22]) = 3;
  LODWORD(v28) = v25[6][5];
  LODWORD(v50[24]) = 3;
  LODWORD(v50[25]) = v28;
  LODWORD(v28) = v25[6][6];
  v50[29] = v40 + 16;
  LODWORD(v50[26]) = 3;
  LODWORD(v50[27]) = v28;
  LODWORD(v50[28]) = 4;
  v29 = *(_QWORD *)(v40 + 48);
  LODWORD(v50[31]) = *(_DWORD *)(v40 + 8);
  LODWORD(v50[30]) = 3;
  LODWORD(v50[33]) = *(_DWORD *)(v29 + 20);
  LODWORD(v50[32]) = 3;
  LODWORD(v50[35]) = *(_DWORD *)(v29 + 24);
  v50[41] = v40 + 80;
  v30 = (a14 != 0) | 0x10;
  LODWORD(v50[40]) = 4;
  LODWORD(v50[34]) = 3;
  if ( !a15 )
    v30 = a14 != 0;
  LODWORD(v50[36]) = 3;
  LODWORD(v50[37]) = v30;
  LODWORD(v50[39]) = WfpGetProfileIdFromInterface(v40, a14 != 0, 0, 0LL, a11);
  v31 = *(_DWORD ***)(a4 + 8);
  LODWORD(v50[38]) = 3;
  v32 = LODWORD(v45[0]) | 0x8000;
  LODWORD(v50[43]) = **v31;
  LODWORD(v50[42]) = 3;
  LODWORD(v45[0]) |= 0x8000u;
  v45[14] = EndpointHandle;
  if ( v18 )
  {
    v32 |= 0x4000000u;
    v45[24] = v18;
    LODWORD(v45[0]) = v32;
  }
  if ( DWORD2(v42) )
  {
    v32 |= 0x20000u;
    LODWORD(v45[15]) = DWORD2(v42);
    LODWORD(v45[0]) = v32;
  }
  if ( (_QWORD)v43 )
  {
    v32 |= 0x10000u;
    v45[16] = v43;
    LODWORD(v45[0]) = v32;
    LODWORD(v45[17]) = DWORD2(v43);
  }
  if ( (_QWORD)v44 )
  {
    v45[18] = v44;
    LODWORD(v45[0]) = v32 | 0x800000;
    LODWORD(v45[19]) = DWORD2(v44);
  }
  KfdClassify(30LL, v36, v45, a11, 0LL, v46);
  if ( v46[0] == 4097 )
  {
    if ( (BYTE4(v49) & 1) == 0 )
      WfpShimIndicateDiscardGeneral(30LL, v36, (__int64)v45, a11, 0, (__int64)v46);
  }
  else
  {
    v24 = 1;
  }
  if ( a11 )
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v24;
}
