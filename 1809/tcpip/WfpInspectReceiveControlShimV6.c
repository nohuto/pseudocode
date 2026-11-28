/*
 * XREFs of WfpInspectReceiveControlShimV6 @ 0x1C00C0630
 * Callers:
 *     InetInspectReceiveControlMessage @ 0x1C00C1070 (InetInspectReceiveControlMessage.c)
 *     ProcessIcmpErrorClassify @ 0x1C0151604 (ProcessIcmpErrorClassify.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C001B978 (WfpAleQueryEndpointHandle.c)
 *     WfpAleInsertEndpoint @ 0x1C001B9A4 (WfpAleInsertEndpoint.c)
 *     IsNdIcmp @ 0x1C00C17A8 (IsNdIcmp.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C00C17D8 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     ProcessNDRecvControlIcmp @ 0x1C015427C (ProcessNDRecvControlIcmp.c)
 */

__int64 __fastcall WfpInspectReceiveControlShimV6(
        int a1,
        __int16 a2,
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
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // r12
  __int64 EndpointHandle; // r14
  int **v24; // rbx
  int v25; // ecx
  __int64 *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // eax
  int ProfileIdFromPacketInbound; // eax
  _DWORD **v31; // rax
  int v32; // ecx
  __int64 result; // rax
  char v36; // [rsp+48h] [rbp-B8h]
  _WORD v37[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v38; // [rsp+5Ch] [rbp-A4h]
  _QWORD *v39; // [rsp+60h] [rbp-A0h]
  _QWORD v40[7]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v41[74]; // [rsp+A0h] [rbp-60h] BYREF
  int v42; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v43; // [rsp+2F8h] [rbp+1F8h]
  __int64 v44; // [rsp+300h] [rbp+200h]
  char v45; // [rsp+30Ch] [rbp+20Ch]
  _QWORD v46[44]; // [rsp+320h] [rbp+220h] BYREF

  v36 = a1;
  memset(v40, 0, sizeof(v40));
  if ( (unsigned int)IsNdIcmp(23LL, a9, a10) )
    ProcessNDRecvControlIcmp(a16, v20, a1, a4, a2, a3, a5, a14);
  if ( (unsigned int)KfdIsLayerEmpty(30LL) )
    return 1LL;
  if ( a16 )
  {
    WfpAleInsertEndpoint(a16);
    v21 = *(_QWORD *)(a16 + 552);
    v22 = *(_QWORD *)(a16 + 544);
    if ( v21 )
      EndpointHandle = WfpAleQueryEndpointHandle(v21);
    else
      EndpointHandle = 0LL;
  }
  else
  {
    EndpointHandle = v40[6];
    v22 = 0LL;
  }
  v42 = 4097;
  v43 = 0LL;
  v44 = 0LL;
  memset(v41, 0, sizeof(v41));
  v24 = *(int ***)(a4 + 8);
  v41[5] = __PAIR64__(a13, a12);
  LODWORD(v41[0]) = 3076;
  v25 = **v24;
  v37[0] = 30;
  LODWORD(v41[10]) = v25;
  v39 = v46;
  v38 = 22;
  memset(v46, 0, sizeof(v46));
  LOBYTE(v46[1]) = v36;
  LOWORD(v46[11]) = __ROR2__(a2, 8);
  LOWORD(v46[13]) = __ROR2__(a3, 8);
  LOBYTE(v46[9]) = *(_BYTE *)(a4 + 24);
  v46[15] = v24 + 2;
  v26 = *(__int64 **)(a4 + 16);
  LODWORD(v46[0]) = 1;
  LODWORD(v46[10]) = 2;
  LODWORD(v46[12]) = 2;
  LODWORD(v46[8]) = 1;
  LODWORD(v46[14]) = 4;
  v27 = *v26;
  v46[5] = a6;
  v46[7] = a5;
  LOWORD(v46[17]) = a9;
  LOWORD(v46[19]) = a10;
  LODWORD(v46[2]) = 11;
  v46[3] = v27;
  LODWORD(v46[4]) = 11;
  LODWORD(v46[6]) = 11;
  LODWORD(v46[16]) = 2;
  LODWORD(v46[18]) = 2;
  LODWORD(v46[21]) = *((_DWORD *)v24 + 2);
  LODWORD(v46[23]) = a8;
  LODWORD(v46[20]) = 3;
  LODWORD(v46[22]) = 3;
  LODWORD(v27) = v24[5][5];
  LODWORD(v46[24]) = 3;
  LODWORD(v46[25]) = v27;
  LODWORD(v27) = v24[5][6];
  v46[29] = a7 + 16;
  LODWORD(v46[26]) = 3;
  LODWORD(v46[27]) = v27;
  LODWORD(v46[28]) = 4;
  LODWORD(v46[30]) = 3;
  v28 = *(_QWORD *)(a7 + 40);
  LODWORD(v46[31]) = *(_DWORD *)(a7 + 8);
  LODWORD(v46[33]) = *(_DWORD *)(v28 + 20);
  LODWORD(v46[32]) = 3;
  LODWORD(v46[35]) = *(_DWORD *)(v28 + 24);
  v46[41] = a7 + 72;
  v29 = (a14 != 0) | 0x10;
  LODWORD(v46[34]) = 3;
  LODWORD(v46[40]) = 4;
  if ( !a15 )
    v29 = a14 != 0;
  LODWORD(v46[36]) = 3;
  LODWORD(v46[37]) = v29;
  ProfileIdFromPacketInbound = 0;
  if ( *(_DWORD *)(v28 + 20) == 131 )
  {
    if ( !a11 )
      goto LABEL_12;
  }
  else if ( !a11 )
  {
    ProfileIdFromPacketInbound = *(_DWORD *)(a7 + 48);
    goto LABEL_12;
  }
  ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a7, a14 != 0, a11);
LABEL_12:
  LODWORD(v46[39]) = ProfileIdFromPacketInbound;
  v31 = *(_DWORD ***)(a4 + 8);
  LODWORD(v46[38]) = 3;
  LODWORD(v31) = **v31;
  v32 = LODWORD(v41[0]) | 0x8000;
  LODWORD(v46[42]) = 3;
  LODWORD(v46[43]) = (_DWORD)v31;
  LODWORD(v41[0]) |= 0x8000u;
  v41[14] = v22;
  if ( EndpointHandle )
  {
    v32 |= 0x4000000u;
    v41[24] = EndpointHandle;
    LODWORD(v41[0]) = v32;
  }
  if ( LODWORD(v40[1]) )
  {
    v32 |= 0x20000u;
    LODWORD(v41[15]) = v40[1];
    LODWORD(v41[0]) = v32;
  }
  if ( v40[2] )
  {
    v32 |= 0x10000u;
    v41[16] = v40[2];
    LODWORD(v41[0]) = v32;
    LODWORD(v41[17]) = v40[3];
  }
  if ( v40[4] )
  {
    v41[18] = v40[4];
    LODWORD(v41[0]) = v32 | 0x800000;
    LODWORD(v41[19]) = v40[5];
  }
  KfdClassify(30LL, v37, v41, a11, 0LL, &v42);
  if ( v42 == 4097 )
  {
    if ( (v45 & 1) == 0 )
      WfpShimIndicateDiscardGeneral(30, (unsigned int)v37, (unsigned int)v41, a11, 0, (__int64)&v42);
    result = 0LL;
  }
  else
  {
    result = 1LL;
  }
  if ( a11 )
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return result;
}
