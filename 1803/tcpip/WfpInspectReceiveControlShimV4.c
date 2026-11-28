/*
 * XREFs of WfpInspectReceiveControlShimV4 @ 0x1C008FDD4
 * Callers:
 *     InetInspectReceiveControlMessage @ 0x1C008FB4C (InetInspectReceiveControlMessage.c)
 *     ProcessIcmpErrorClassify @ 0x1C011A3A0 (ProcessIcmpErrorClassify.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C00065D0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0084A6C (WfpAleQueryEndpointHandle.c)
 *     IsNdIcmp @ 0x1C008FEBC (IsNdIcmp.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     ProcessNDRecvControlIcmp @ 0x1C011E508 (ProcessNDRecvControlIcmp.c)
 *     WfpGetProfileIdFromInterface @ 0x1C01A85C8 (WfpGetProfileIdFromInterface.c)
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
  int v20; // ecx
  __int64 v22; // rcx
  __int64 v23; // r14
  unsigned int v24; // r15d
  __int64 v25; // rbx
  unsigned int **v26; // rax
  unsigned int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  __int64 v30; // rcx
  int v31; // eax
  _DWORD **v32; // rax
  int v33; // ecx
  char v35; // [rsp+44h] [rbp-BCh]
  _WORD v36[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+4Ch] [rbp-B4h]
  _QWORD *v38; // [rsp+50h] [rbp-B0h]
  unsigned int *v39; // [rsp+58h] [rbp-A8h]
  __int64 v40; // [rsp+60h] [rbp-A0h]
  __int64 EndpointHandle; // [rsp+68h] [rbp-98h]
  _QWORD v42[7]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v43[74]; // [rsp+B0h] [rbp-50h] BYREF
  int v44; // [rsp+300h] [rbp+200h] BYREF
  __int64 v45; // [rsp+308h] [rbp+208h]
  __int64 v46; // [rsp+310h] [rbp+210h]
  char v47; // [rsp+31Ch] [rbp+21Ch]
  _QWORD v48[44]; // [rsp+330h] [rbp+230h] BYREF

  v35 = a1;
  v39 = a5;
  v40 = a7;
  memset(v42, 0, sizeof(v42));
  if ( (unsigned int)IsNdIcmp(2LL, a9, a10) )
    ProcessNDRecvControlIcmp(a16, v20, a1, a4, a2, a3, (__int64)a5);
  if ( (unsigned int)KfdIsLayerEmpty(28LL) )
    return 1LL;
  EndpointHandle = WfpAleQueryEndpointHandle(a16);
  if ( a16 )
  {
    v22 = *(_QWORD *)(a16 + 552);
    if ( v22 )
      v23 = WfpAleQueryEndpointHandle(v22);
    else
      v23 = 0LL;
  }
  else
  {
    v23 = v42[6];
  }
  v45 = 0LL;
  v46 = 0LL;
  v44 = 4097;
  v24 = 0;
  memset(v43, 0, sizeof(v43));
  v25 = *(_QWORD *)(a4 + 8);
  v43[5] = __PAIR64__(a13, a12);
  LODWORD(v43[0]) = 3076;
  LODWORD(v43[10]) = **(_DWORD **)v25;
  v38 = v48;
  v36[0] = 28;
  v37 = 22;
  memset(v48, 0, sizeof(v48));
  LOBYTE(v48[1]) = v35;
  LOWORD(v48[11]) = __ROR2__(a2, 8);
  LOBYTE(v48[9]) = *(_BYTE *)(a4 + 24);
  v48[15] = v25 + 16;
  v26 = *(unsigned int ***)(a4 + 16);
  LODWORD(v48[0]) = 1;
  LODWORD(v48[10]) = 2;
  LODWORD(v48[12]) = 2;
  LODWORD(v48[8]) = 1;
  LODWORD(v48[14]) = 4;
  LOWORD(v48[13]) = __ROR2__(a3, 8);
  LODWORD(v48[3]) = _byteswap_ulong(**v26);
  LODWORD(v48[2]) = 3;
  LODWORD(v48[4]) = 3;
  LODWORD(v48[6]) = 3;
  v27 = *a6;
  LODWORD(v48[16]) = 2;
  LODWORD(v48[18]) = 2;
  LODWORD(v48[7]) = _byteswap_ulong(*v39);
  LOWORD(v48[17]) = a9;
  LOWORD(v48[19]) = a10;
  LODWORD(v48[5]) = _byteswap_ulong(v27);
  LODWORD(v48[21]) = *(_DWORD *)(v25 + 8);
  LODWORD(v48[23]) = a8;
  LODWORD(v48[20]) = 3;
  LODWORD(v48[22]) = 3;
  v28 = *(_DWORD *)(*(_QWORD *)(v25 + 40) + 20LL);
  LODWORD(v48[24]) = 3;
  LODWORD(v48[25]) = v28;
  v29 = *(_DWORD *)(*(_QWORD *)(v25 + 40) + 24LL);
  LODWORD(v48[26]) = 3;
  LODWORD(v48[27]) = v29;
  LODWORD(v48[28]) = 4;
  LODWORD(v48[30]) = 3;
  v30 = *(_QWORD *)(v40 + 40);
  v48[29] = v40 + 16;
  LODWORD(v48[31]) = *(_DWORD *)(v40 + 8);
  LODWORD(v48[33]) = *(_DWORD *)(v30 + 20);
  LODWORD(v48[32]) = 3;
  LODWORD(v48[35]) = *(_DWORD *)(v30 + 24);
  v48[41] = v40 + 72;
  LODWORD(v48[40]) = 4;
  LODWORD(v48[34]) = 3;
  LODWORD(v48[36]) = 3;
  v31 = (a14 != 0) | 0x10;
  if ( !a15 )
    v31 = a14 != 0;
  LODWORD(v48[37]) = v31;
  LODWORD(v48[39]) = WfpGetProfileIdFromInterface(v40, a14 != 0, 0, 0, a11);
  v32 = *(_DWORD ***)(a4 + 8);
  LODWORD(v48[38]) = 3;
  v33 = LODWORD(v43[0]) | 0x8000;
  LODWORD(v48[43]) = **v32;
  LODWORD(v48[42]) = 3;
  LODWORD(v43[0]) |= 0x8000u;
  v43[14] = EndpointHandle;
  if ( v23 )
  {
    v33 |= 0x4000000u;
    v43[24] = v23;
    LODWORD(v43[0]) = v33;
  }
  if ( LODWORD(v42[1]) )
  {
    v33 |= 0x20000u;
    LODWORD(v43[15]) = v42[1];
    LODWORD(v43[0]) = v33;
  }
  if ( v42[2] )
  {
    v33 |= 0x10000u;
    v43[16] = v42[2];
    LODWORD(v43[0]) = v33;
    LODWORD(v43[17]) = v42[3];
  }
  if ( v42[4] )
  {
    v43[18] = v42[4];
    LODWORD(v43[0]) = v33 | 0x800000;
    LODWORD(v43[19]) = v42[5];
  }
  KfdClassify(28LL, v36, v43, a11, 0LL, &v44);
  if ( v44 == 4097 )
  {
    if ( (v47 & 1) == 0 )
      WfpShimIndicateDiscardGeneral(28LL, (int)v36, (int)v43, a11, 0, (__int64)&v44);
  }
  else
  {
    v24 = 1;
  }
  if ( a11 )
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v24;
}
