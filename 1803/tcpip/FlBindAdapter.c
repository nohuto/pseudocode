/*
 * XREFs of FlBindAdapter @ 0x1C0192040
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_S @ 0x1C012EAA8 (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x1C017BBE8 (WPP_SF_SD_ea_1C017BBE8.c)
 *     FlpCreateClientInterface @ 0x1C01935C8 (FlpCreateClientInterface.c)
 *     FlpCreateInterface @ 0x1C019368C (FlpCreateInterface.c)
 *     FlpDestroyInterface @ 0x1C0193F50 (FlpDestroyInterface.c)
 *     FlpOpenAdapterComplete @ 0x1C0194820 (FlpOpenAdapterComplete.c)
 */

__int64 __fastcall FlBindAdapter(__int64 a1, void *a2, __int64 a3)
{
  __int64 Interface; // rax
  _QWORD *v7; // rbx
  int v9; // r8d
  unsigned int v10; // ecx
  unsigned int v11; // edx
  __int64 v12; // rax
  _OWORD *v13; // rdx
  _OWORD *v14; // rcx
  __int128 v15; // xmm0
  _OWORD *v16; // rdx
  __int64 ClientInterface; // rax
  __int64 v18; // rsi
  NDIS_STATUS v19; // ebp
  void (__fastcall *v20)(_QWORD *, __int64); // rax
  volatile signed __int32 *v21; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v22; // rcx
  PNDIS_HANDLE NdisBindingHandle; // [rsp+20h] [rbp-68h]
  _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+30h] [rbp-58h] BYREF

  memset(&OpenParameters, 0, sizeof(OpenParameters));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x24u,
      (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
      *(const wchar_t **)(*(_QWORD *)(a3 + 16) + 8LL));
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
  v9 = *(unsigned __int16 *)(a3 + 192);
  *(_DWORD *)(Interface + 996) = v9;
  *(_DWORD *)(Interface + 1004) = *(_DWORD *)(a3 + 140);
  *(_DWORD *)(Interface + 1008) = *(_DWORD *)(a3 + 76);
  v10 = *(_DWORD *)(Interface + 1012) & 0xFFFFFFFB | (*(_DWORD *)(a3 + 184) != 2 ? 4 : 0);
  *(_DWORD *)(Interface + 1012) = v10;
  v11 = v10 & 0xFFFFFFF7 | (*(_DWORD *)(a3 + 184) != 1 ? 8 : 0);
  *(_DWORD *)(Interface + 1012) = v11;
  if ( *(_DWORD *)(a3 + 184) )
  {
    *(_BYTE *)(Interface + 988) = 0;
    v11 &= 0xFFFFFF8F;
    *(_DWORD *)(Interface + 1012) = v11;
  }
  if ( v9 == 243 && *(_WORD *)(a1 + 92) == 23 )
    *(_DWORD *)(Interface + 1012) = v11 | 0x2000;
  *(_QWORD *)(Interface + 1056) = *(_QWORD *)(a3 + 16);
  v12 = *(_QWORD *)(a3 + 264);
  *((_OWORD *)v7 + 44) = *(_OWORD *)v12;
  *((_OWORD *)v7 + 45) = *(_OWORD *)(v12 + 16);
  *((_OWORD *)v7 + 46) = *(_OWORD *)(v12 + 32);
  v7[94] = *(_QWORD *)(v12 + 48);
  *((_DWORD *)v7 + 190) = *(_DWORD *)(v12 + 56);
  *((_DWORD *)v7 + 313) = *((_DWORD *)v7 + 179);
  memmove(v7 + 159, (const void *)(a3 + 106), *(unsigned __int16 *)(a3 + 104));
  v13 = *(_OWORD **)(a3 + 224);
  v14 = v7 + 133;
  if ( v13 )
  {
    *v14 = *v13;
    *(_OWORD *)(v7 + 135) = v13[1];
    *(_OWORD *)(v7 + 137) = v13[2];
    *(_OWORD *)(v7 + 139) = v13[3];
    *(_OWORD *)(v7 + 141) = v13[4];
    *(_OWORD *)(v7 + 143) = v13[5];
    *(_OWORD *)(v7 + 145) = v13[6];
    v15 = v13[7];
    v16 = v13 + 8;
    *(_OWORD *)(v7 + 147) = v15;
    *(_OWORD *)(v7 + 149) = *v16;
    *(_OWORD *)(v7 + 151) = v16[1];
    *(_OWORD *)(v7 + 153) = v16[2];
    v7[155] = *((_QWORD *)v16 + 6);
    *((_DWORD *)v7 + 312) = *((_DWORD *)v16 + 14);
  }
  else
  {
    memset(v14, 0, 0xBCuLL);
  }
  ClientInterface = FlpCreateClientInterface(v7);
  v18 = ClientInterface;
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
  OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 588);
  OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 584);
  OpenParameters.SelectedMediumIndex = (PUINT)(v7 + 27);
  OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 612);
  OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 608);
  OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
  v19 = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 456), v7, &OpenParameters, a2, (PNDIS_HANDLE)v7 + 128);
  if ( v19 == 259 )
  {
    KeWaitForSingleObject(v7 + 15, UserRequest, 0, 0, 0LL);
    v19 = *((_DWORD *)v7 + 36);
  }
  if ( v19 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      LODWORD(NdisBindingHandle) = v19;
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x25u,
        (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
        *(const wchar_t **)(*(_QWORD *)(a3 + 16) + 8LL),
        NdisBindingHandle);
    }
  }
  else
  {
    v20 = *(void (__fastcall **)(_QWORD *, __int64))(a1 + 728);
    if ( v20 )
      v20(v7, a3);
    v19 = FlpOpenAdapterComplete(v7);
  }
  if ( v19 >= 0 )
  {
    v7[1] = &gNetBTGlobalTriageBlock;
    *v7 = &gWfpGlobalTriageBlock;
  }
  else
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 24), 0xFFFFFFFF) == 1 )
    {
      v21 = *(volatile signed __int32 **)(v18 + 40);
      if ( _InterlockedExchangeAdd(v21 + 14, 0xFFFFFFFF) == 1 )
        FlpDestroyInterface((PVOID)v21);
      v22 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v18 + 32);
      if ( v22 )
        ExFreeCacheAwareRundownProtection(v22);
      ExFreePoolWithTag((PVOID)v18, 0);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface(v7);
  }
  return (unsigned int)v19;
}
