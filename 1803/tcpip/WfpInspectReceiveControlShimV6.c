/*
 * XREFs of WfpInspectReceiveControlShimV6 @ 0x1C011F134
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

__int64 __fastcall WfpInspectReceiveControlShimV6(
        int a1,
        unsigned __int16 a2,
        __int16 a3,
        ULONG_PTR a4,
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
  unsigned __int16 v20; // cx
  __int64 v22; // rcx
  __int64 v23; // r14
  unsigned int v24; // r15d
  __int64 v25; // rbx
  __int64 *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // eax
  _DWORD **v30; // rax
  int v31; // ecx
  char v33; // [rsp+44h] [rbp-BCh]
  _WORD v34[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v35; // [rsp+4Ch] [rbp-B4h]
  _QWORD *v36; // [rsp+50h] [rbp-B0h]
  __int64 v37; // [rsp+58h] [rbp-A8h]
  __int64 v38; // [rsp+60h] [rbp-A0h]
  __int64 EndpointHandle; // [rsp+68h] [rbp-98h]
  _QWORD v40[7]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v41[74]; // [rsp+B0h] [rbp-50h] BYREF
  int v42; // [rsp+300h] [rbp+200h] BYREF
  __int64 v43; // [rsp+308h] [rbp+208h]
  __int64 v44; // [rsp+310h] [rbp+210h]
  char v45; // [rsp+31Ch] [rbp+21Ch]
  _QWORD v46[44]; // [rsp+330h] [rbp+230h] BYREF

  v33 = a1;
  v37 = a5;
  v38 = a7;
  memset(v40, 0, sizeof(v40));
  if ( IsNdIcmp(23, a9, a10) )
    ProcessNDRecvControlIcmp(a16, v20, a1, a4, a2, a3, a5);
  if ( (unsigned int)KfdIsLayerEmpty(30LL) )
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
    v23 = v40[6];
  }
  v43 = 0LL;
  v44 = 0LL;
  v42 = 4097;
  v24 = 0;
  memset(v41, 0, sizeof(v41));
  v25 = *(_QWORD *)(a4 + 8);
  v41[5] = __PAIR64__(a13, a12);
  LODWORD(v41[0]) = 3076;
  LODWORD(v41[10]) = **(_DWORD **)v25;
  v36 = v46;
  v34[0] = 30;
  v35 = 22;
  memset(v46, 0, sizeof(v46));
  LOBYTE(v46[1]) = v33;
  LOWORD(v46[11]) = __ROR2__(a2, 8);
  LOBYTE(v46[9]) = *(_BYTE *)(a4 + 24);
  v46[15] = v25 + 16;
  v26 = *(__int64 **)(a4 + 16);
  LODWORD(v46[0]) = 1;
  LODWORD(v46[10]) = 2;
  LODWORD(v46[12]) = 2;
  LODWORD(v46[8]) = 1;
  LODWORD(v46[14]) = 4;
  LOWORD(v46[13]) = __ROR2__(a3, 8);
  v27 = *v26;
  v46[5] = a6;
  v46[7] = v37;
  LOWORD(v46[17]) = a9;
  LOWORD(v46[19]) = a10;
  LODWORD(v46[2]) = 11;
  v46[3] = v27;
  LODWORD(v46[4]) = 11;
  LODWORD(v46[6]) = 11;
  LODWORD(v46[16]) = 2;
  LODWORD(v46[18]) = 2;
  LODWORD(v46[21]) = *(_DWORD *)(v25 + 8);
  LODWORD(v46[23]) = a8;
  LODWORD(v46[20]) = 3;
  LODWORD(v46[22]) = 3;
  LODWORD(v27) = *(_DWORD *)(*(_QWORD *)(v25 + 40) + 20LL);
  LODWORD(v46[24]) = 3;
  LODWORD(v46[25]) = v27;
  LODWORD(v27) = *(_DWORD *)(*(_QWORD *)(v25 + 40) + 24LL);
  v46[29] = v38 + 16;
  LODWORD(v46[26]) = 3;
  LODWORD(v46[27]) = v27;
  LODWORD(v46[28]) = 4;
  LODWORD(v46[30]) = 3;
  v28 = *(_QWORD *)(v38 + 40);
  LODWORD(v46[31]) = *(_DWORD *)(v38 + 8);
  LODWORD(v46[33]) = *(_DWORD *)(v28 + 20);
  LODWORD(v46[32]) = 3;
  LODWORD(v46[35]) = *(_DWORD *)(v28 + 24);
  v46[41] = v38 + 72;
  v29 = (a14 != 0) | 0x10;
  LODWORD(v46[40]) = 4;
  LODWORD(v46[34]) = 3;
  if ( !a15 )
    v29 = a14 != 0;
  LODWORD(v46[36]) = 3;
  LODWORD(v46[37]) = v29;
  LODWORD(v46[39]) = WfpGetProfileIdFromInterface(v38, a14 != 0, 0, 0, a11);
  v30 = *(_DWORD ***)(a4 + 8);
  LODWORD(v46[38]) = 3;
  v31 = LODWORD(v41[0]) | 0x8000;
  LODWORD(v46[43]) = **v30;
  LODWORD(v46[42]) = 3;
  LODWORD(v41[0]) |= 0x8000u;
  v41[14] = EndpointHandle;
  if ( v23 )
  {
    v31 |= 0x4000000u;
    v41[24] = v23;
    LODWORD(v41[0]) = v31;
  }
  if ( LODWORD(v40[1]) )
  {
    v31 |= 0x20000u;
    LODWORD(v41[15]) = v40[1];
    LODWORD(v41[0]) = v31;
  }
  if ( v40[2] )
  {
    v31 |= 0x10000u;
    v41[16] = v40[2];
    LODWORD(v41[0]) = v31;
    LODWORD(v41[17]) = v40[3];
  }
  if ( v40[4] )
  {
    v41[18] = v40[4];
    LODWORD(v41[0]) = v31 | 0x800000;
    LODWORD(v41[19]) = v40[5];
  }
  KfdClassify(30LL, v34, v41, a11, 0LL, &v42);
  if ( v42 == 4097 )
  {
    if ( (v45 & 1) == 0 )
      WfpShimIndicateDiscardGeneral(30LL, (int)v34, (int)v41, a11, 0, (__int64)&v42);
  }
  else
  {
    v24 = 1;
  }
  if ( a11 )
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v24;
}
