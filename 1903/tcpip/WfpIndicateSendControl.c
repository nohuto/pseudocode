/*
 * XREFs of WfpIndicateSendControl @ 0x1C0001B80
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C001AC70 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpGetProfileIdFromInterface @ 0x1C00020E8 (WfpGetProfileIdFromInterface.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0002350 (WfpShimIndicateDiscardGeneral.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C6BFC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4960 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpIndicateSendControl(
        __int16 a1,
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
  unsigned __int16 v18; // r13
  int v19; // ebx
  int **v20; // r15
  int v21; // ecx
  __int64 v22; // rax
  _QWORD *v23; // rax
  __int64 v24; // rcx
  int v25; // edi
  bool v26; // zf
  int v27; // ebx
  unsigned int v28; // eax
  __int64 v29; // rcx
  unsigned int v30; // ecx
  int v31; // edx
  _DWORD **v32; // rax
  __int64 v33; // r15
  int OutgoingPhysicalInterfaceForTunnel; // ebx
  __int64 v35; // r8
  int v36; // eax
  int v37; // eax
  int v38; // eax
  char v39; // [rsp+30h] [rbp-D0h]
  PVOID Context; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v42[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v43; // [rsp+4Ch] [rbp-B4h]
  _QWORD *v44; // [rsp+50h] [rbp-B0h]
  __int64 v45; // [rsp+58h] [rbp-A8h]
  __int64 v46; // [rsp+60h] [rbp-A0h]
  _QWORD v47[80]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v48[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v49; // [rsp+2F8h] [rbp+1F8h]
  __int64 v50; // [rsp+300h] [rbp+200h]
  __int128 v51; // [rsp+308h] [rbp+208h]
  _QWORD v52[28]; // [rsp+320h] [rbp+220h] BYREF

  v45 = a12;
  v46 = a13;
  v42[1] = 0;
  v48[1] = 0;
  v51 = 0LL;
  if ( !a2 )
    return 1LL;
  v17 = 2;
  v18 = 32;
  if ( a1 != 2 )
    v18 = 34;
  if ( (unsigned int)KfdIsLayerEmpty(v18) )
    return 1LL;
  v48[0] = 4097;
  v49 = 0LL;
  v50 = 0LL;
  memset(v47, 0, sizeof(v47));
  v19 = 35840;
  v20 = *(int ***)(a3 + 8);
  HIDWORD(v47[5]) = a9;
  LODWORD(v47[0]) = 3072;
  v21 = **v20;
  v47[14] = *(_QWORD *)a14;
  v22 = *(_QWORD *)(a14 + 48);
  LODWORD(v47[10]) = v21;
  LODWORD(v47[0]) = 35840;
  if ( v22 )
  {
    v19 = 67144704;
    v47[24] = v22;
    LODWORD(v47[0]) = 67144704;
  }
  if ( *(_DWORD *)(a14 + 8) )
  {
    v19 |= 0x20000u;
    LODWORD(v47[15]) = *(_DWORD *)(a14 + 8);
    LODWORD(v47[0]) = v19;
  }
  if ( *(_QWORD *)(a14 + 16) )
  {
    v19 |= 0x10000u;
    v47[16] = *(_QWORD *)(a14 + 16);
    v36 = *(_DWORD *)(a14 + 24);
    LODWORD(v47[0]) = v19;
    LODWORD(v47[17]) = v36;
  }
  if ( *(_QWORD *)(a14 + 32) )
  {
    v19 |= 0x800000u;
    v47[18] = *(_QWORD *)(a14 + 32);
    v37 = *(_DWORD *)(a14 + 40);
    LODWORD(v47[0]) = v19;
    LODWORD(v47[19]) = v37;
  }
  v39 = *(_BYTE *)(a3 + 24);
  Context = *(PVOID *)(a3 + 16);
  v43 = 14;
  if ( a1 == 2 )
  {
    v42[0] = 32;
    v44 = v52;
    memset(v52, 0, sizeof(v52));
    LOBYTE(v52[5]) = v39;
    v52[7] = v20 + 2;
    LODWORD(v52[4]) = 1;
    LODWORD(v52[6]) = 4;
    LODWORD(v52[1]) = _byteswap_ulong(**(_DWORD **)Context);
    LODWORD(v52[0]) = 3;
    v30 = *a5;
    LOWORD(v52[9]) = a7;
    LOWORD(v52[11]) = a8;
    LODWORD(v52[13]) = a10;
    LODWORD(v52[3]) = _byteswap_ulong(v30);
    LODWORD(v52[15]) = a11;
    LODWORD(v52[2]) = 3;
    LODWORD(v52[8]) = 2;
    LODWORD(v52[10]) = 2;
    LODWORD(v52[12]) = 3;
    LODWORD(v52[14]) = 3;
    LODWORD(v52[17]) = v20[5][5];
    LODWORD(v52[16]) = 3;
    LODWORD(v52[19]) = v20[5][6];
    LODWORD(v52[18]) = 3;
    LODWORD(v52[20]) = 3;
    LODWORD(v52[21]) = a6 != 0;
    LODWORD(v52[23]) = WfpGetProfileIdFromInterface(a4, v31, a3, v45, 0LL);
    v19 = v47[0];
    v52[25] = a4 + 72;
    v32 = *(_DWORD ***)(a3 + 8);
    LODWORD(v52[22]) = 3;
    LODWORD(v52[24]) = 4;
    LODWORD(v52[27]) = **v32;
  }
  else
  {
    v42[0] = 34;
    v44 = v52;
    memset(v52, 0, sizeof(v52));
    LOBYTE(v52[5]) = v39;
    v52[7] = v20 + 2;
    v23 = Context;
    Context = 0LL;
    LODWORD(v52[4]) = 1;
    LODWORD(v52[6]) = 4;
    v52[1] = *v23;
    v52[3] = a5;
    LOWORD(v52[9]) = a7;
    LOWORD(v52[11]) = a8;
    LODWORD(v52[13]) = a10;
    LODWORD(v52[15]) = a11;
    LODWORD(v52[0]) = 11;
    LODWORD(v52[2]) = 11;
    LODWORD(v52[8]) = 2;
    LODWORD(v52[10]) = 2;
    LODWORD(v52[12]) = 3;
    LODWORD(v52[14]) = 3;
    LODWORD(v52[17]) = v20[5][5];
    LODWORD(v52[16]) = 3;
    LODWORD(v52[19]) = v20[5][6];
    v24 = a4;
    LODWORD(v52[21]) = a6 != 0;
    v25 = 0;
    LODWORD(v52[18]) = 3;
    LODWORD(v52[20]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(a4 + 40) + 20LL) == 131 )
    {
      v33 = v45;
      if ( v45 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               a4,
                                               a3,
                                               0,
                                               v45,
                                               (__int64)&Context,
                                               0LL);
        if ( Context )
        {
          v25 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        {
          LOBYTE(v35) = 1;
          IppResolveNeighbor(v33, 0LL, v35, 0LL);
        }
        v24 = a4;
        if ( !v25 && *(_DWORD *)(*(_QWORD *)(a4 + 40) + 24LL) == 14 )
        {
          v38 = WfpQueryForSingleProfile(a4);
          v24 = a4;
          v25 = v38;
        }
        v19 = v47[0];
      }
      v20 = *(int ***)(a3 + 8);
    }
    else
    {
      v25 = *(_DWORD *)(a4 + 48);
    }
    LODWORD(v52[22]) = 3;
    v52[25] = v24 + 72;
    LODWORD(v52[23]) = v25;
    LODWORD(v52[24]) = 4;
    LODWORD(v52[27]) = **v20;
  }
  v26 = *(_DWORD *)(a3 + 24) == 1;
  LODWORD(v52[26]) = 3;
  if ( v26 )
  {
    HIDWORD(v47[0]) |= 1u;
    LODWORD(v47[0]) = v19 | 0x40;
  }
  v27 = v46;
  v28 = KfdClassify(v18, v42, v47, v46, 0LL, v48);
  if ( v28 )
  {
    WfpReportSysErrorAsNtStatus(v29, "KfdClassify", v28);
LABEL_28:
    WfpShimIndicateDiscardGeneral(v18, (unsigned int)v42, (unsigned int)v47, v27, 0, (__int64)v48);
    return 0;
  }
  if ( v48[0] == 4097 )
  {
    if ( shimDebug )
      __debugbreak();
    if ( (BYTE4(v51) & 1) != 0 )
      return v17;
    goto LABEL_28;
  }
  return 1;
}
