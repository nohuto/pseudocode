/*
 * XREFs of WfpIndicateSendControl @ 0x1C0002664
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     DetermineDiscardLayerId @ 0x1C00025F8 (DetermineDiscardLayerId.c)
 *     ShimIndicateDiscard @ 0x1C0002B6C (ShimIndicateDiscard.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00C7F68 (WfpGetProfileIdFromInterface.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D0904 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpQueryForSingleProfile @ 0x1C01C0BE4 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpIndicateSendControl(
        unsigned __int16 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        char a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        int a9,
        int a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  unsigned int v17; // esi
  unsigned __int16 v18; // r15
  int v19; // ebx
  int **v20; // r12
  int v21; // ecx
  __int64 v22; // rax
  unsigned int **v23; // rax
  unsigned int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  __int64 v27; // rax
  int v28; // edi
  int v29; // ecx
  __int64 v30; // rbx
  unsigned int v31; // eax
  __int64 v32; // rcx
  int v33; // ecx
  int v34; // edx
  _DWORD **v35; // rax
  int v36; // eax
  int v37; // eax
  __int64 v38; // r12
  int OutgoingPhysicalInterfaceForTunnel; // ebx
  __int64 v40; // r8
  char v41; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v42; // [rsp+54h] [rbp-ACh] BYREF
  PVOID Context; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v44[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v45; // [rsp+64h] [rbp-9Ch]
  _QWORD *v46; // [rsp+68h] [rbp-98h]
  __int64 v47; // [rsp+70h] [rbp-90h]
  _QWORD v48[3]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v49[74]; // [rsp+90h] [rbp-70h] BYREF
  int v50; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int64 v51; // [rsp+2E8h] [rbp+1E8h]
  __int64 v52; // [rsp+2F0h] [rbp+1F0h]
  char v53; // [rsp+2FCh] [rbp+1FCh]
  int v54; // [rsp+300h] [rbp+200h]
  _QWORD v55[28]; // [rsp+310h] [rbp+210h] BYREF

  v47 = a12;
  v48[0] = a13;
  v42 = a1;
  if ( !a2 )
    return 1LL;
  v17 = 2;
  v18 = 32;
  if ( a1 != 2 )
    v18 = 34;
  if ( (unsigned int)KfdIsLayerEmpty(v18) )
    return 1LL;
  v51 = 0LL;
  v52 = 0LL;
  v50 = 4097;
  memset(v49, 0, sizeof(v49));
  v19 = 35840;
  v20 = *(int ***)(a3 + 8);
  HIDWORD(v49[5]) = a9;
  LODWORD(v49[0]) = 3072;
  v21 = **v20;
  v49[14] = *(_QWORD *)a14;
  v22 = *(_QWORD *)(a14 + 48);
  LODWORD(v49[10]) = v21;
  LODWORD(v49[0]) = 35840;
  if ( v22 )
  {
    v19 = 67144704;
    v49[24] = v22;
    LODWORD(v49[0]) = 67144704;
  }
  if ( *(_DWORD *)(a14 + 8) )
  {
    v19 |= 0x20000u;
    LODWORD(v49[15]) = *(_DWORD *)(a14 + 8);
    LODWORD(v49[0]) = v19;
  }
  if ( *(_QWORD *)(a14 + 16) )
  {
    v19 |= 0x10000u;
    v49[16] = *(_QWORD *)(a14 + 16);
    v36 = *(_DWORD *)(a14 + 24);
    LODWORD(v49[0]) = v19;
    LODWORD(v49[17]) = v36;
  }
  if ( *(_QWORD *)(a14 + 32) )
  {
    v19 |= 0x800000u;
    v49[18] = *(_QWORD *)(a14 + 32);
    v37 = *(_DWORD *)(a14 + 40);
    LODWORD(v49[0]) = v19;
    LODWORD(v49[19]) = v37;
  }
  v41 = *(_BYTE *)(a3 + 24);
  Context = *(PVOID *)(a3 + 16);
  v45 = 14;
  if ( v42 == 2 )
  {
    v44[0] = 32;
    v46 = v55;
    memset(v55, 0, sizeof(v55));
    LOBYTE(v55[5]) = v41;
    v55[7] = v20 + 2;
    v23 = (unsigned int **)Context;
    Context = 0LL;
    LODWORD(v55[4]) = 1;
    LODWORD(v55[6]) = 4;
    LODWORD(v55[1]) = _byteswap_ulong(**v23);
    LODWORD(v55[0]) = 3;
    v24 = *a5;
    LOWORD(v55[9]) = a7;
    LOWORD(v55[11]) = a8;
    LODWORD(v55[13]) = a10;
    LODWORD(v55[15]) = a11;
    LODWORD(v55[2]) = 3;
    LODWORD(v55[8]) = 2;
    LODWORD(v55[10]) = 2;
    LODWORD(v55[12]) = 3;
    LODWORD(v55[14]) = 3;
    LODWORD(v55[3]) = _byteswap_ulong(v24);
    v25 = v20[5][5];
    LODWORD(v55[16]) = 3;
    LODWORD(v55[17]) = v25;
    v26 = v20[5][6];
    v27 = *(_QWORD *)(a4 + 40);
    LODWORD(v55[21]) = a6 != 0;
    v28 = 0;
    LODWORD(v55[18]) = 3;
    LODWORD(v55[19]) = v26;
    LODWORD(v55[20]) = 3;
    if ( *(_DWORD *)(v27 + 20) == 131 )
    {
      v38 = v47;
      if ( v47 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               a4,
                                               a3,
                                               0,
                                               v47,
                                               (__int64)&Context,
                                               0LL);
        if ( Context )
        {
          v28 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        {
          LOBYTE(v40) = 1;
          IppResolveNeighbor(v38, 0LL, v40, 0LL);
        }
        if ( !v28 && *(_DWORD *)(*(_QWORD *)(a4 + 40) + 24LL) == 14 )
          v28 = WfpQueryForSingleProfile();
        v19 = v49[0];
      }
      v20 = *(int ***)(a3 + 8);
    }
    else
    {
      v28 = *(_DWORD *)(a4 + 48);
    }
    LODWORD(v55[23]) = v28;
    v55[25] = a4 + 72;
    LODWORD(v55[22]) = 3;
    LODWORD(v55[24]) = 4;
    v29 = **v20;
    LODWORD(v55[26]) = 3;
    LODWORD(v55[27]) = v29;
  }
  else
  {
    v44[0] = 34;
    v46 = v55;
    memset(v55, 0, sizeof(v55));
    LOBYTE(v55[5]) = v41;
    v55[7] = v20 + 2;
    LODWORD(v55[4]) = 1;
    LODWORD(v55[6]) = 4;
    v55[1] = *(_QWORD *)Context;
    v55[3] = a5;
    LOWORD(v55[9]) = a7;
    LOWORD(v55[11]) = a8;
    LODWORD(v55[13]) = a10;
    LODWORD(v55[0]) = 11;
    LODWORD(v55[2]) = 11;
    LODWORD(v55[15]) = a11;
    LODWORD(v55[8]) = 2;
    LODWORD(v55[10]) = 2;
    LODWORD(v55[12]) = 3;
    LODWORD(v55[14]) = 3;
    LODWORD(v55[17]) = v20[5][5];
    LODWORD(v55[16]) = 3;
    v33 = v20[5][6];
    LODWORD(v55[21]) = a6 != 0;
    LODWORD(v55[19]) = v33;
    LODWORD(v55[18]) = 3;
    LODWORD(v55[20]) = 3;
    LODWORD(v55[23]) = WfpGetProfileIdFromInterface(a4, v34, a3, v47, 0LL);
    v55[25] = a4 + 72;
    v35 = *(_DWORD ***)(a3 + 8);
    LODWORD(v55[22]) = 3;
    LODWORD(v55[24]) = 4;
    LODWORD(v35) = **v35;
    LODWORD(v55[26]) = 3;
    v19 = v49[0];
    LODWORD(v55[27]) = (_DWORD)v35;
  }
  if ( *(_DWORD *)(a3 + 24) == 1 )
  {
    HIDWORD(v49[0]) |= 1u;
    LODWORD(v49[0]) = v19 | 0x40;
  }
  v30 = v48[0];
  v31 = KfdClassify(v18, v44, v49, v48[0], 0LL, &v50);
  if ( v31 )
  {
    WfpReportSysErrorAsNtStatus(v32, "KfdClassify", v31);
LABEL_27:
    v48[1] = v52;
    v48[0] = 2LL;
    DetermineDiscardLayerId(v18, (__int16 *)&v42);
    ShimIndicateDiscard(
      v18,
      v42,
      (unsigned int)v44,
      (unsigned int)v49,
      v30,
      (__int64)v48,
      v54,
      (__int64)&Context,
      0LL,
      0LL);
    return 0;
  }
  if ( v50 == 4097 )
  {
    if ( shimDebug )
      __debugbreak();
    if ( (v53 & 1) != 0 )
      return v17;
    goto LABEL_27;
  }
  return 1;
}
