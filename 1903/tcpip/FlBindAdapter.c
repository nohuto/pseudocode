/*
 * XREFs of FlBindAdapter @ 0x1C00AAB20
 * Callers:
 *     <none>
 * Callees:
 *     FlpOpenAdapterComplete @ 0x1C00AAEB8 (FlpOpenAdapterComplete.c)
 *     FlpCreateClientInterface @ 0x1C00AB9EC (FlpCreateClientInterface.c)
 *     FlpCreateInterface @ 0x1C00ABA88 (FlpCreateInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_S @ 0x1C0163D50 (WPP_SF_S.c)
 *     FlpDestroyClientInterface @ 0x1C01B05D0 (FlpDestroyClientInterface.c)
 *     FlpDestroyInterface @ 0x1C01B0624 (FlpDestroyInterface.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01B0A50 (FlpLogInterfaceBindFailure.c)
 */

__int64 __fastcall FlBindAdapter(__int64 a1, void *a2, __int64 a3)
{
  volatile signed __int32 *v3; // rsi
  unsigned int v7; // r12d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 Interface; // rax
  _QWORD *v11; // rbx
  int v12; // r8d
  unsigned int v13; // ecx
  unsigned int v14; // edx
  __int64 v15; // rax
  _OWORD *v16; // rax
  _OWORD *v17; // rcx
  __int128 v18; // xmm0
  _OWORD *v19; // rax
  __int64 ClientInterface; // rax
  NDIS_STATUS v21; // edi
  void (__fastcall *v22)(_QWORD *, __int64); // rax
  __int64 v24; // rcx
  _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+30h] [rbp-40h] BYREF

  v3 = 0LL;
  v7 = 10;
  memset(&OpenParameters, 0, sizeof(OpenParameters));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      16LL,
      &WPP_2a6b8d20d6413888b53c03fa41f84bb7_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL));
  }
  Interface = FlpCreateInterface(a1, v8, v9);
  v11 = (_QWORD *)Interface;
  if ( !Interface )
  {
    v24 = *(unsigned int *)(a3 + 176);
    v21 = -1073741670;
    v7 = 1;
LABEL_31:
    FlpLogInterfaceBindFailure(v24, *(unsigned __int16 *)(a1 + 92), v7, (unsigned int)v21);
    goto LABEL_32;
  }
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
  v12 = *(unsigned __int16 *)(a3 + 192);
  *(_DWORD *)(Interface + 996) = v12;
  *(_DWORD *)(Interface + 1004) = *(_DWORD *)(a3 + 140);
  *(_DWORD *)(Interface + 1008) = *(_DWORD *)(a3 + 76);
  v13 = *(_DWORD *)(Interface + 1012) & 0xFFFFFFFB | (*(_DWORD *)(a3 + 184) != 2 ? 4 : 0);
  *(_DWORD *)(Interface + 1012) = v13;
  v14 = v13 & 0xFFFFFFF7 | (*(_DWORD *)(a3 + 184) != 1 ? 8 : 0);
  *(_DWORD *)(Interface + 1012) = v14;
  if ( *(_DWORD *)(a3 + 184) )
  {
    *(_BYTE *)(Interface + 988) = 0;
    v14 &= 0xFFFFFF8F;
    *(_DWORD *)(Interface + 1012) = v14;
  }
  if ( v12 == 243 && *(_WORD *)(a1 + 92) == 23 )
    *(_DWORD *)(Interface + 1012) = v14 | 0x2000;
  *(_QWORD *)(Interface + 1056) = *(_QWORD *)(a3 + 16);
  v15 = *(_QWORD *)(a3 + 264);
  *((_OWORD *)v11 + 44) = *(_OWORD *)v15;
  *((_OWORD *)v11 + 45) = *(_OWORD *)(v15 + 16);
  *((_OWORD *)v11 + 46) = *(_OWORD *)(v15 + 32);
  v11[94] = *(_QWORD *)(v15 + 48);
  *((_DWORD *)v11 + 190) = *(_DWORD *)(v15 + 56);
  *((_DWORD *)v11 + 320) = *((_DWORD *)v11 + 179);
  memmove((char *)v11 + 1300, (const void *)(a3 + 106), *(unsigned __int16 *)(a3 + 104));
  v16 = *(_OWORD **)(a3 + 224);
  v17 = v11 + 133;
  if ( v16 )
  {
    *v17 = *v16;
    *(_OWORD *)(v11 + 135) = v16[1];
    *(_OWORD *)(v11 + 137) = v16[2];
    *(_OWORD *)(v11 + 139) = v16[3];
    *(_OWORD *)(v11 + 141) = v16[4];
    *(_OWORD *)(v11 + 143) = v16[5];
    *(_OWORD *)(v11 + 145) = v16[6];
    v18 = v16[7];
    v19 = v16 + 8;
    *(_OWORD *)(v11 + 147) = v18;
    *(_OWORD *)(v11 + 149) = *v19;
    *(_OWORD *)(v11 + 151) = v19[1];
    *(_OWORD *)(v11 + 153) = v19[2];
    *(_OWORD *)(v11 + 155) = v19[3];
    *(_OWORD *)(v11 + 157) = v19[4];
    v11[159] = *((_QWORD *)v19 + 10);
  }
  else
  {
    memset(v17, 0, 0xD8uLL);
  }
  ClientInterface = FlpCreateClientInterface(v11);
  v3 = (volatile signed __int32 *)ClientInterface;
  if ( !ClientInterface )
  {
    v21 = -1073741670;
    v7 = 2;
LABEL_30:
    v24 = *((unsigned int *)v11 + 234);
    goto LABEL_31;
  }
  *(_QWORD *)(ClientInterface + 48) = v11[116];
  *(_DWORD *)(ClientInterface + 56) = *((_DWORD *)v11 + 234);
  *(_DWORD *)(ClientInterface + 64) = *((_DWORD *)v11 + 244);
  *(_OWORD *)(ClientInterface + 88) = FlIfDefaultTag;
  v11[24] = ClientInterface;
  OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
  OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 500);
  OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 496);
  OpenParameters.SelectedMediumIndex = (PUINT)(v11 + 27);
  OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 524);
  OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 520);
  OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
  v21 = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 368), v11, &OpenParameters, a2, (PNDIS_HANDLE)v11 + 128);
  if ( v21 == 259 )
  {
    KeWaitForSingleObject(v11 + 15, UserRequest, 0, 0, 0LL);
    v21 = *((_DWORD *)v11 + 36);
  }
  if ( v21 < 0 )
  {
    if ( v21 == -1073676263
      && !wcsncmp(
            (const wchar_t *)OpenParameters.AdapterName->Buffer,
            L"\\DEVICE\\{93123211-9629-4E04-82F0-EA2E4F221468}",
            OpenParameters.AdapterName->Length) )
    {
      goto LABEL_32;
    }
    v7 = 3;
  }
  else
  {
    v22 = *(void (__fastcall **)(_QWORD *, __int64))(a1 + 640);
    if ( v22 )
      v22(v11, a3);
    v21 = FlpOpenAdapterComplete(v11);
  }
  if ( v21 >= 0 )
  {
    v11[1] = &gNetBTGlobalTriageBlock;
    *v11 = &gWfpGlobalTriageBlock;
    return (unsigned int)v21;
  }
  if ( v7 != 10 )
    goto LABEL_30;
LABEL_32:
  if ( v3 && _InterlockedExchangeAdd(v3 + 6, 0xFFFFFFFF) == 1 )
    FlpDestroyClientInterface((PVOID)v3);
  if ( v11 && _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface(v11);
  return (unsigned int)v21;
}
