/*
 * XREFs of FlBindAdapter @ 0x1C00BB7D0
 * Callers:
 *     <none>
 * Callees:
 *     FlpOpenAdapterComplete @ 0x1C00BBB58 (FlpOpenAdapterComplete.c)
 *     FlpCreateClientInterface @ 0x1C00BC558 (FlpCreateClientInterface.c)
 *     FlpCreateInterface @ 0x1C00BC5F4 (FlpCreateInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_S @ 0x1C0161EB0 (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x1C018EBF4 (WPP_SF_SD_ea_1C018EBF4.c)
 *     FlpDestroyClientInterface @ 0x1C01AEAF0 (FlpDestroyClientInterface.c)
 *     FlpDestroyInterface @ 0x1C01AEB44 (FlpDestroyInterface.c)
 */

__int64 __fastcall FlBindAdapter(__int64 a1, void *a2, __int64 a3)
{
  __int64 Interface; // rax
  _QWORD *v7; // rbx
  int v8; // r8d
  unsigned int v9; // ecx
  unsigned int v10; // edx
  __int64 v11; // rax
  _OWORD *v12; // rdx
  _OWORD *v13; // rcx
  __int128 v14; // xmm0
  _OWORD *v15; // rdx
  __int64 ClientInterface; // rax
  volatile signed __int32 *v17; // rbp
  NDIS_STATUS v18; // esi
  void (__fastcall *v19)(_QWORD *, __int64); // rax
  _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+30h] [rbp-58h] BYREF

  memset(&OpenParameters, 0, sizeof(OpenParameters));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      36LL,
      &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL));
  }
  Interface = FlpCreateInterface(a1);
  v7 = (_QWORD *)Interface;
  if ( !Interface )
    return 3221225626LL;
  *(_DWORD *)(Interface + 148) |= 3u;
  *(_DWORD *)(Interface + 224) = *(_DWORD *)(a3 + 100);
  *(_QWORD *)(Interface + 1032) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(Interface + 1040) = *(_QWORD *)(a3 + 168);
  *(_QWORD *)(Interface + 928) = *(_QWORD *)(a3 + 168);
  *(_DWORD *)(Interface + 936) = *(_DWORD *)(a3 + 176);
  *(_DWORD *)(Interface + 944) = 5;
  *(_DWORD *)(Interface + 952) = *(_DWORD *)(a3 + 36);
  *(_QWORD *)(Interface + 960) = *(_QWORD *)(a3 + 48);
  *(_QWORD *)(Interface + 968) = *(_QWORD *)(a3 + 64);
  *(_DWORD *)(Interface + 976) = *(_DWORD *)(a3 + 220);
  *(_BYTE *)(Interface + 986) = *(_BYTE *)(a3 + 104);
  *(_DWORD *)(Interface + 992) = *(_DWORD *)(a3 + 180);
  v8 = *(unsigned __int16 *)(a3 + 192);
  *(_DWORD *)(Interface + 996) = v8;
  *(_DWORD *)(Interface + 1004) = *(_DWORD *)(a3 + 140);
  *(_DWORD *)(Interface + 1008) = *(_DWORD *)(a3 + 76);
  v9 = *(_DWORD *)(Interface + 1012) & 0xFFFFFFFB | (*(_DWORD *)(a3 + 184) != 2 ? 4 : 0);
  *(_DWORD *)(Interface + 1012) = v9;
  v10 = v9 & 0xFFFFFFF7 | (*(_DWORD *)(a3 + 184) != 1 ? 8 : 0);
  *(_DWORD *)(Interface + 1012) = v10;
  if ( *(_DWORD *)(a3 + 184) )
  {
    *(_BYTE *)(Interface + 988) = 0;
    v10 &= 0xFFFFFF8F;
    *(_DWORD *)(Interface + 1012) = v10;
  }
  if ( v8 == 243 && *(_WORD *)(a1 + 92) == 23 )
    *(_DWORD *)(Interface + 1012) = v10 | 0x2000;
  *(_QWORD *)(Interface + 1056) = *(_QWORD *)(a3 + 16);
  v11 = *(_QWORD *)(a3 + 264);
  *((_OWORD *)v7 + 44) = *(_OWORD *)v11;
  *((_OWORD *)v7 + 45) = *(_OWORD *)(v11 + 16);
  *((_OWORD *)v7 + 46) = *(_OWORD *)(v11 + 32);
  v7[94] = *(_QWORD *)(v11 + 48);
  *((_DWORD *)v7 + 190) = *(_DWORD *)(v11 + 56);
  *((_DWORD *)v7 + 313) = *((_DWORD *)v7 + 179);
  memmove(v7 + 159, (const void *)(a3 + 106), *(unsigned __int16 *)(a3 + 104));
  v12 = *(_OWORD **)(a3 + 224);
  v13 = v7 + 133;
  if ( v12 )
  {
    *v13 = *v12;
    *(_OWORD *)(v7 + 135) = v12[1];
    *(_OWORD *)(v7 + 137) = v12[2];
    *(_OWORD *)(v7 + 139) = v12[3];
    *(_OWORD *)(v7 + 141) = v12[4];
    *(_OWORD *)(v7 + 143) = v12[5];
    *(_OWORD *)(v7 + 145) = v12[6];
    v14 = v12[7];
    v15 = v12 + 8;
    *(_OWORD *)(v7 + 147) = v14;
    *(_OWORD *)(v7 + 149) = *v15;
    *(_OWORD *)(v7 + 151) = v15[1];
    *(_OWORD *)(v7 + 153) = v15[2];
    v7[155] = *((_QWORD *)v15 + 6);
    *((_DWORD *)v7 + 312) = *((_DWORD *)v15 + 14);
  }
  else
  {
    memset(v13, 0, 0xBCuLL);
  }
  ClientInterface = FlpCreateClientInterface(v7);
  v17 = (volatile signed __int32 *)ClientInterface;
  if ( !ClientInterface )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface(v7);
    return 3221225626LL;
  }
  *(_QWORD *)(ClientInterface + 48) = v7[116];
  *(_DWORD *)(ClientInterface + 56) = *((_DWORD *)v7 + 234);
  *(_DWORD *)(ClientInterface + 64) = *((_DWORD *)v7 + 244);
  *(_OWORD *)(ClientInterface + 88) = FlIfDefaultTag;
  v7[24] = ClientInterface;
  OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
  OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 500);
  OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 496);
  OpenParameters.SelectedMediumIndex = (PUINT)(v7 + 27);
  OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 524);
  OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 520);
  OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
  v18 = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 368), v7, &OpenParameters, a2, (PNDIS_HANDLE)v7 + 128);
  if ( v18 == 259 )
  {
    KeWaitForSingleObject(v7 + 15, UserRequest, 0, 0, 0LL);
    v18 = *((_DWORD *)v7 + 36);
  }
  if ( v18 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        37,
        (unsigned int)&WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL),
        v18);
    }
  }
  else
  {
    v19 = *(void (__fastcall **)(_QWORD *, __int64))(a1 + 640);
    if ( v19 )
      v19(v7, a3);
    v18 = FlpOpenAdapterComplete(v7);
  }
  if ( v18 < 0 )
  {
    if ( _InterlockedExchangeAdd(v17 + 6, 0xFFFFFFFF) == 1 )
      FlpDestroyClientInterface((PVOID)v17);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface(v7);
  }
  else
  {
    v7[1] = &gNetBTGlobalTriageBlock;
    *v7 = &gWfpGlobalTriageBlock;
  }
  return (unsigned int)v18;
}
