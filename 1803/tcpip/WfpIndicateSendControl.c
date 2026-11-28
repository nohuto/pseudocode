/*
 * XREFs of WfpIndicateSendControl @ 0x1C0010060
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C00069F8 (ShimIndicateDiscard.c)
 *     DetermineDiscardLayerId @ 0x1C0006C3C (DetermineDiscardLayerId.c)
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpGetProfileIdFromInterface @ 0x1C01A85C8 (WfpGetProfileIdFromInterface.c)
 *     WfpQueryForSingleProfile @ 0x1C01A8AE4 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A8B88 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
  unsigned int v16; // esi
  unsigned __int16 v17; // r15
  int v18; // ebx
  int **v19; // r12
  int v20; // ecx
  __int64 v21; // rax
  unsigned int **v22; // rax
  unsigned int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  __int64 v26; // rax
  int v27; // edi
  int v28; // ecx
  __int64 v29; // rbx
  unsigned int v30; // eax
  __int64 v31; // rcx
  int v33; // eax
  int v34; // eax
  __int64 v35; // r12
  int OutgoingPhysicalInterfaceForTunnel; // ebx
  int v37; // ecx
  int v38; // edx
  _DWORD **v39; // rax
  char v40; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v41; // [rsp+54h] [rbp-ACh] BYREF
  PVOID Context; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v43[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v44; // [rsp+64h] [rbp-9Ch]
  _QWORD *v45; // [rsp+68h] [rbp-98h]
  __int64 v46; // [rsp+70h] [rbp-90h]
  __int128 v47; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v48[74]; // [rsp+90h] [rbp-70h] BYREF
  int v49; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int64 v50; // [rsp+2E8h] [rbp+1E8h]
  __int64 v51; // [rsp+2F0h] [rbp+1F0h]
  char v52; // [rsp+2FCh] [rbp+1FCh]
  int v53; // [rsp+300h] [rbp+200h]
  _QWORD v54[28]; // [rsp+310h] [rbp+210h] BYREF

  v46 = a12;
  *(_QWORD *)&v47 = a13;
  v41 = a1;
  if ( a2 )
  {
    v16 = 2;
    v17 = 32;
    if ( a1 != 2 )
      v17 = 34;
    if ( !(unsigned int)KfdIsLayerEmpty(v17) )
    {
      v50 = 0LL;
      v51 = 0LL;
      v49 = 4097;
      memset(v48, 0, sizeof(v48));
      v18 = 35840;
      v19 = *(int ***)(a3 + 8);
      HIDWORD(v48[5]) = a9;
      LODWORD(v48[0]) = 3072;
      v20 = **v19;
      v48[14] = *(_QWORD *)a14;
      v21 = *(_QWORD *)(a14 + 48);
      LODWORD(v48[10]) = v20;
      LODWORD(v48[0]) = 35840;
      if ( v21 )
      {
        v18 = 67144704;
        v48[24] = v21;
        LODWORD(v48[0]) = 67144704;
      }
      if ( *(_DWORD *)(a14 + 8) )
      {
        v18 |= 0x20000u;
        LODWORD(v48[15]) = *(_DWORD *)(a14 + 8);
        LODWORD(v48[0]) = v18;
      }
      if ( *(_QWORD *)(a14 + 16) )
      {
        v18 |= 0x10000u;
        v48[16] = *(_QWORD *)(a14 + 16);
        v33 = *(_DWORD *)(a14 + 24);
        LODWORD(v48[0]) = v18;
        LODWORD(v48[17]) = v33;
      }
      if ( *(_QWORD *)(a14 + 32) )
      {
        v18 |= 0x800000u;
        v48[18] = *(_QWORD *)(a14 + 32);
        v34 = *(_DWORD *)(a14 + 40);
        LODWORD(v48[0]) = v18;
        LODWORD(v48[19]) = v34;
      }
      v40 = *(_BYTE *)(a3 + 24);
      Context = *(PVOID *)(a3 + 16);
      v44 = 14;
      if ( v41 == 2 )
      {
        v43[0] = 32;
        v45 = v54;
        memset(v54, 0, sizeof(v54));
        LOBYTE(v54[5]) = v40;
        v54[7] = v19 + 2;
        v22 = (unsigned int **)Context;
        Context = 0LL;
        LODWORD(v54[4]) = 1;
        LODWORD(v54[6]) = 4;
        LODWORD(v54[1]) = _byteswap_ulong(**v22);
        LODWORD(v54[0]) = 3;
        v23 = *a5;
        LOWORD(v54[9]) = a7;
        LOWORD(v54[11]) = a8;
        LODWORD(v54[13]) = a10;
        LODWORD(v54[15]) = a11;
        LODWORD(v54[2]) = 3;
        LODWORD(v54[8]) = 2;
        LODWORD(v54[10]) = 2;
        LODWORD(v54[12]) = 3;
        LODWORD(v54[14]) = 3;
        LODWORD(v54[3]) = _byteswap_ulong(v23);
        v24 = v19[5][5];
        LODWORD(v54[16]) = 3;
        LODWORD(v54[17]) = v24;
        v25 = v19[5][6];
        v26 = *(_QWORD *)(a4 + 40);
        LODWORD(v54[21]) = a6 != 0;
        v27 = 0;
        LODWORD(v54[18]) = 3;
        LODWORD(v54[19]) = v25;
        LODWORD(v54[20]) = 3;
        if ( *(_DWORD *)(v26 + 20) == 131 )
        {
          v35 = v46;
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
              v27 = *((_DWORD *)Context + 12);
              IppDereferenceInterface(Context);
            }
            if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
              IppResolveNeighbor(v35, 0LL, 1, 0);
            if ( !v27 && *(_DWORD *)(*(_QWORD *)(a4 + 40) + 24LL) == 14 )
              v27 = WfpQueryForSingleProfile();
            v18 = v48[0];
          }
          v19 = *(int ***)(a3 + 8);
        }
        else
        {
          v27 = *(_DWORD *)(a4 + 48);
        }
        LODWORD(v54[23]) = v27;
        v54[25] = a4 + 72;
        LODWORD(v54[22]) = 3;
        LODWORD(v54[24]) = 4;
        v28 = **v19;
        LODWORD(v54[26]) = 3;
        LODWORD(v54[27]) = v28;
      }
      else
      {
        v43[0] = 34;
        v45 = v54;
        memset(v54, 0, sizeof(v54));
        LOBYTE(v54[5]) = v40;
        v54[7] = v19 + 2;
        LODWORD(v54[4]) = 1;
        LODWORD(v54[6]) = 4;
        v54[1] = *(_QWORD *)Context;
        v54[3] = a5;
        LOWORD(v54[9]) = a7;
        LOWORD(v54[11]) = a8;
        LODWORD(v54[13]) = a10;
        LODWORD(v54[0]) = 11;
        LODWORD(v54[2]) = 11;
        LODWORD(v54[15]) = a11;
        LODWORD(v54[8]) = 2;
        LODWORD(v54[10]) = 2;
        LODWORD(v54[12]) = 3;
        LODWORD(v54[14]) = 3;
        LODWORD(v54[17]) = v19[5][5];
        LODWORD(v54[16]) = 3;
        v37 = v19[5][6];
        LODWORD(v54[21]) = a6 != 0;
        LODWORD(v54[19]) = v37;
        LODWORD(v54[18]) = 3;
        LODWORD(v54[20]) = 3;
        LODWORD(v54[23]) = WfpGetProfileIdFromInterface(a4, v38, a3, v46, 0LL);
        v54[25] = a4 + 72;
        v39 = *(_DWORD ***)(a3 + 8);
        LODWORD(v54[22]) = 3;
        LODWORD(v54[24]) = 4;
        LODWORD(v39) = **v39;
        LODWORD(v54[26]) = 3;
        v18 = v48[0];
        LODWORD(v54[27]) = (_DWORD)v39;
      }
      if ( *(_DWORD *)(a3 + 24) == 1 )
      {
        HIDWORD(v48[0]) |= 1u;
        LODWORD(v48[0]) = v18 | 0x40;
      }
      v29 = v47;
      v30 = KfdClassify(v17, v43, v48, v47, 0LL, &v49);
      if ( v30 )
      {
        WfpReportSysErrorAsNtStatus(v31, "KfdClassify", v30);
      }
      else
      {
        if ( v49 != 4097 )
          return 1;
        if ( shimDebug )
          __debugbreak();
        if ( (v52 & 1) != 0 )
          return v16;
      }
      *((_QWORD *)&v47 + 1) = v51;
      *(_QWORD *)&v47 = 2LL;
      DetermineDiscardLayerId(v17, (__int16 *)&v41);
      ShimIndicateDiscard(v17, v41, v43, (__int64)v48, v29, &v47, v53, &Context, 0LL, 0LL);
      return 0;
    }
  }
  return 1LL;
}
