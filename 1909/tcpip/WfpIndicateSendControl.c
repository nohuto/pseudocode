/*
 * XREFs of WfpIndicateSendControl @ 0x1C006357C
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0063AE4 (WfpGetProfileIdFromInterface.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C92AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4420 (WfpQueryForSingleProfile.c)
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
  __int64 v27; // rbx
  unsigned int v28; // eax
  __int64 v29; // rcx
  unsigned int v30; // ecx
  int v31; // edx
  _DWORD **v32; // rax
  __int64 v33; // r15
  __int64 v34; // rdx
  int OutgoingPhysicalInterfaceForTunnel; // ebx
  __int64 v36; // r8
  int v37; // eax
  int v38; // eax
  int v39; // eax
  char v40; // [rsp+30h] [rbp-D0h]
  PVOID Context; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v43[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v44; // [rsp+4Ch] [rbp-B4h]
  _QWORD *v45; // [rsp+50h] [rbp-B0h]
  __int64 v46; // [rsp+58h] [rbp-A8h]
  __int64 v47; // [rsp+60h] [rbp-A0h]
  _QWORD v48[80]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v49[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v50; // [rsp+2F8h] [rbp+1F8h]
  __int64 v51; // [rsp+300h] [rbp+200h]
  __int128 v52; // [rsp+308h] [rbp+208h]
  _QWORD v53[28]; // [rsp+320h] [rbp+220h] BYREF

  v46 = a12;
  v47 = a13;
  v43[1] = 0;
  v49[1] = 0;
  v52 = 0LL;
  if ( !a2 )
    return 1LL;
  v17 = 2;
  v18 = 32;
  if ( a1 != 2 )
    v18 = 34;
  if ( (unsigned int)KfdIsLayerEmpty(v18) )
    return 1LL;
  v49[0] = 4097;
  v50 = 0LL;
  v51 = 0LL;
  memset(v48, 0, sizeof(v48));
  v19 = 35840;
  v20 = *(int ***)(a3 + 8);
  HIDWORD(v48[5]) = a9;
  LODWORD(v48[0]) = 3072;
  v21 = **v20;
  v48[14] = *(_QWORD *)a14;
  v22 = *(_QWORD *)(a14 + 48);
  LODWORD(v48[10]) = v21;
  LODWORD(v48[0]) = 35840;
  if ( v22 )
  {
    v19 = 67144704;
    v48[24] = v22;
    LODWORD(v48[0]) = 67144704;
  }
  if ( *(_DWORD *)(a14 + 8) )
  {
    v19 |= 0x20000u;
    LODWORD(v48[15]) = *(_DWORD *)(a14 + 8);
    LODWORD(v48[0]) = v19;
  }
  if ( *(_QWORD *)(a14 + 16) )
  {
    v19 |= 0x10000u;
    v48[16] = *(_QWORD *)(a14 + 16);
    v37 = *(_DWORD *)(a14 + 24);
    LODWORD(v48[0]) = v19;
    LODWORD(v48[17]) = v37;
  }
  if ( *(_QWORD *)(a14 + 32) )
  {
    v19 |= 0x800000u;
    v48[18] = *(_QWORD *)(a14 + 32);
    v38 = *(_DWORD *)(a14 + 40);
    LODWORD(v48[0]) = v19;
    LODWORD(v48[19]) = v38;
  }
  v40 = *(_BYTE *)(a3 + 24);
  Context = *(PVOID *)(a3 + 16);
  v44 = 14;
  if ( a1 == 2 )
  {
    v43[0] = 32;
    v45 = v53;
    memset(v53, 0, sizeof(v53));
    LOBYTE(v53[5]) = v40;
    v53[7] = v20 + 2;
    LODWORD(v53[4]) = 1;
    LODWORD(v53[6]) = 4;
    LODWORD(v53[1]) = _byteswap_ulong(**(_DWORD **)Context);
    LODWORD(v53[0]) = 3;
    v30 = *a5;
    LOWORD(v53[9]) = a7;
    LOWORD(v53[11]) = a8;
    LODWORD(v53[13]) = a10;
    LODWORD(v53[3]) = _byteswap_ulong(v30);
    LODWORD(v53[15]) = a11;
    LODWORD(v53[2]) = 3;
    LODWORD(v53[8]) = 2;
    LODWORD(v53[10]) = 2;
    LODWORD(v53[12]) = 3;
    LODWORD(v53[14]) = 3;
    LODWORD(v53[17]) = v20[5][5];
    LODWORD(v53[16]) = 3;
    LODWORD(v53[19]) = v20[5][6];
    LODWORD(v53[18]) = 3;
    LODWORD(v53[20]) = 3;
    LODWORD(v53[21]) = a6 != 0;
    LODWORD(v53[23]) = WfpGetProfileIdFromInterface(a4, v31, a3, v46, 0LL);
    v19 = v48[0];
    v53[25] = a4 + 72;
    v32 = *(_DWORD ***)(a3 + 8);
    LODWORD(v53[22]) = 3;
    LODWORD(v53[24]) = 4;
    LODWORD(v53[27]) = **v32;
  }
  else
  {
    v43[0] = 34;
    v45 = v53;
    memset(v53, 0, sizeof(v53));
    LOBYTE(v53[5]) = v40;
    v53[7] = v20 + 2;
    v23 = Context;
    Context = 0LL;
    LODWORD(v53[4]) = 1;
    LODWORD(v53[6]) = 4;
    v53[1] = *v23;
    v53[3] = a5;
    LOWORD(v53[9]) = a7;
    LOWORD(v53[11]) = a8;
    LODWORD(v53[13]) = a10;
    LODWORD(v53[15]) = a11;
    LODWORD(v53[0]) = 11;
    LODWORD(v53[2]) = 11;
    LODWORD(v53[8]) = 2;
    LODWORD(v53[10]) = 2;
    LODWORD(v53[12]) = 3;
    LODWORD(v53[14]) = 3;
    LODWORD(v53[17]) = v20[5][5];
    LODWORD(v53[16]) = 3;
    LODWORD(v53[19]) = v20[5][6];
    v24 = a4;
    LODWORD(v53[21]) = a6 != 0;
    v25 = 0;
    LODWORD(v53[18]) = 3;
    LODWORD(v53[20]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(a4 + 40) + 20LL) == 131 )
    {
      v33 = v46;
      if ( v46 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               a4,
                                               a3,
                                               0,
                                               v46,
                                               (__int64)&Context,
                                               0LL);
        if ( Context )
        {
          v25 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        {
          LOBYTE(v36) = 1;
          IppResolveNeighbor(v33, 0LL, v36, 0LL);
        }
        v24 = a4;
        if ( !v25 && *(_DWORD *)(*(_QWORD *)(a4 + 40) + 24LL) == 14 )
        {
          v39 = WfpQueryForSingleProfile(a4, v34, v36);
          v24 = a4;
          v25 = v39;
        }
        v19 = v48[0];
      }
      v20 = *(int ***)(a3 + 8);
    }
    else
    {
      v25 = *(_DWORD *)(a4 + 48);
    }
    LODWORD(v53[22]) = 3;
    v53[25] = v24 + 72;
    LODWORD(v53[23]) = v25;
    LODWORD(v53[24]) = 4;
    LODWORD(v53[27]) = **v20;
  }
  v26 = *(_DWORD *)(a3 + 24) == 1;
  LODWORD(v53[26]) = 3;
  if ( v26 )
  {
    HIDWORD(v48[0]) |= 1u;
    LODWORD(v48[0]) = v19 | 0x40;
  }
  v27 = v47;
  v28 = KfdClassify(v18, v43, v48, v47, 0LL, v49);
  if ( v28 )
  {
    WfpReportSysErrorAsNtStatus(v29, "KfdClassify", v28);
LABEL_28:
    WfpShimIndicateDiscardGeneral(v18, (int)v43, (int)v48, v27, 0, (__int64)v49);
    return 0;
  }
  if ( v49[0] == 4097 )
  {
    if ( shimDebug )
      __debugbreak();
    if ( (BYTE4(v52) & 1) != 0 )
      return v17;
    goto LABEL_28;
  }
  return 1;
}
