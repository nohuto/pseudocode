/*
 * XREFs of WfpInspectReceiveControlShimV4 @ 0x1C00C1FE0
 * Callers:
 *     InetInspectReceiveControlMessage @ 0x1C0097E28 (InetInspectReceiveControlMessage.c)
 *     ProcessIcmpErrorClassify @ 0x1C0152C54 (ProcessIcmpErrorClassify.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0063AE4 (WfpGetProfileIdFromInterface.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0089994 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     ProcessNDRecvControlIcmp @ 0x1C0155594 (ProcessNDRecvControlIcmp.c)
 */

__int64 __fastcall WfpInspectReceiveControlShimV4(
        int a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6,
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
  __int64 v20; // rcx
  __int64 v21; // r14
  unsigned int v22; // r15d
  int **v23; // rbx
  int v24; // ecx
  unsigned int **v25; // rax
  unsigned int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // rcx
  int v30; // eax
  _DWORD **v31; // rax
  int v32; // ecx
  char v35; // [rsp+44h] [rbp-BCh]
  _WORD v36[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+4Ch] [rbp-B4h]
  _QWORD *v38; // [rsp+50h] [rbp-B0h]
  unsigned int *v39; // [rsp+58h] [rbp-A8h]
  __int64 v40; // [rsp+60h] [rbp-A0h]
  __int64 EndpointHandle; // [rsp+68h] [rbp-98h]
  _QWORD v42[7]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v43[80]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v44[2]; // [rsp+330h] [rbp+230h] BYREF
  __int64 v45; // [rsp+338h] [rbp+238h]
  __int64 v46; // [rsp+340h] [rbp+240h]
  __int128 v47; // [rsp+348h] [rbp+248h]
  _QWORD v48[44]; // [rsp+360h] [rbp+260h] BYREF

  v40 = a7;
  v35 = a1;
  v39 = a5;
  v36[1] = 0;
  v44[1] = 0;
  v47 = 0LL;
  memset(v42, 0, sizeof(v42));
  if ( a10 == 13 && a9 == 3 )
    ProcessNDRecvControlIcmp(a16, 2, a1, a4, a2, a3, (__int64)a5, a14);
  if ( (unsigned int)KfdIsLayerEmpty(28LL) )
    return 1LL;
  EndpointHandle = WfpAleQueryEndpointHandle(a16);
  if ( a16 )
  {
    v20 = *(_QWORD *)(a16 + 552);
    if ( v20 )
      v21 = WfpAleQueryEndpointHandle(v20);
    else
      v21 = 0LL;
  }
  else
  {
    v21 = v42[6];
  }
  v44[0] = 4097;
  v45 = 0LL;
  v46 = 0LL;
  v22 = 0;
  memset(v43, 0, sizeof(v43));
  v23 = *(int ***)(a4 + 8);
  v43[5] = __PAIR64__(a13, a12);
  LODWORD(v43[0]) = 3076;
  v24 = **v23;
  v36[0] = 28;
  LODWORD(v43[10]) = v24;
  v38 = v48;
  v37 = 22;
  memset(v48, 0, sizeof(v48));
  LOBYTE(v48[1]) = v35;
  LOWORD(v48[11]) = __ROR2__(a2, 8);
  LOBYTE(v48[9]) = *(_BYTE *)(a4 + 24);
  v48[15] = v23 + 2;
  v25 = *(unsigned int ***)(a4 + 16);
  LODWORD(v48[0]) = 1;
  LODWORD(v48[10]) = 2;
  LODWORD(v48[12]) = 2;
  LODWORD(v48[8]) = 1;
  LODWORD(v48[14]) = 4;
  LOWORD(v48[13]) = __ROR2__(a3, 8);
  LODWORD(v48[3]) = _byteswap_ulong(**v25);
  LODWORD(v48[2]) = 3;
  LODWORD(v48[4]) = 3;
  LODWORD(v48[6]) = 3;
  v26 = *a6;
  LODWORD(v48[16]) = 2;
  LODWORD(v48[18]) = 2;
  LODWORD(v48[7]) = _byteswap_ulong(*v39);
  LOWORD(v48[17]) = a9;
  LOWORD(v48[19]) = a10;
  LODWORD(v48[5]) = _byteswap_ulong(v26);
  LODWORD(v48[21]) = *((_DWORD *)v23 + 2);
  LODWORD(v48[23]) = a8;
  LODWORD(v48[20]) = 3;
  LODWORD(v48[22]) = 3;
  v27 = v23[5][5];
  LODWORD(v48[24]) = 3;
  LODWORD(v48[25]) = v27;
  v28 = v23[5][6];
  LODWORD(v48[26]) = 3;
  LODWORD(v48[27]) = v28;
  LODWORD(v48[28]) = 4;
  v29 = *(_QWORD *)(v40 + 40);
  v48[29] = v40 + 16;
  LODWORD(v48[31]) = *(_DWORD *)(v40 + 8);
  LODWORD(v48[30]) = 3;
  LODWORD(v48[33]) = *(_DWORD *)(v29 + 20);
  LODWORD(v48[32]) = 3;
  LODWORD(v48[35]) = *(_DWORD *)(v29 + 24);
  v48[41] = v40 + 72;
  LODWORD(v48[40]) = 4;
  LODWORD(v48[34]) = 3;
  LODWORD(v48[36]) = 3;
  v30 = (a14 != 0) | 0x10;
  if ( !a15 )
    v30 = a14 != 0;
  LODWORD(v48[37]) = v30;
  LODWORD(v48[39]) = WfpGetProfileIdFromInterface(v40, a14 != 0, 0, 0LL, a11);
  v31 = *(_DWORD ***)(a4 + 8);
  LODWORD(v48[38]) = 3;
  v32 = LODWORD(v43[0]) | 0x8000;
  LODWORD(v48[43]) = **v31;
  LODWORD(v48[42]) = 3;
  LODWORD(v43[0]) |= 0x8000u;
  v43[14] = EndpointHandle;
  if ( v21 )
  {
    v32 |= 0x4000000u;
    v43[24] = v21;
    LODWORD(v43[0]) = v32;
  }
  if ( LODWORD(v42[1]) )
  {
    v32 |= 0x20000u;
    LODWORD(v43[15]) = v42[1];
    LODWORD(v43[0]) = v32;
  }
  if ( v42[2] )
  {
    v32 |= 0x10000u;
    v43[16] = v42[2];
    LODWORD(v43[0]) = v32;
    LODWORD(v43[17]) = v42[3];
  }
  if ( v42[4] )
  {
    v43[18] = v42[4];
    LODWORD(v43[0]) = v32 | 0x800000;
    LODWORD(v43[19]) = v42[5];
  }
  KfdClassify(28LL, v36, v43, a11, 0LL, v44);
  if ( v44[0] == 4097 )
  {
    if ( (BYTE4(v47) & 1) == 0 )
      WfpShimIndicateDiscardGeneral(28LL, (int)v36, (int)v43, a11, 0, (__int64)v44);
  }
  else
  {
    v22 = 1;
  }
  if ( a11 )
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v22;
}
