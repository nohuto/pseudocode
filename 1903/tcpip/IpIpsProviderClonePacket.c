/*
 * XREFs of IpIpsProviderClonePacket @ 0x1C018CD60
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x1C018E898 (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     WPP_SF_S @ 0x1C0163D50 (WPP_SF_S.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C018CA88 (IpIpsAcquireClientRundownProtection.c)
 *     WPP_SF_Sdd @ 0x1C0190878 (WPP_SF_Sdd_ea_1C0190878.c)
 *     WPP_SF_Sddd @ 0x1C0190918 (WPP_SF_Sddd_ea_1C0190918.c)
 *     WPP_SF_Sdddd @ 0x1C01909CC (WPP_SF_Sdddd.c)
 */

void __fastcall IpIpsProviderClonePacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        int a7,
        PNET_BUFFER_LIST *a8)
{
  __int64 v8; // r12
  struct _NET_BUFFER_LIST *v9; // rbx
  PMDL v10; // rdi
  PNET_BUFFER_LIST *v11; // r15
  PNET_BUFFER_LIST CloneNetBufferList; // rax
  int v14; // edx
  __int64 v15; // r8
  PNET_BUFFER_LIST v16; // rbp
  PNET_BUFFER FirstNetBuffer; // r13
  bool v18; // zf
  int v19; // r14d
  __int64 v20; // r14
  __int64 v21; // r15
  unsigned int v22; // eax
  __int64 v23; // r12
  unsigned int v24; // ecx
  PMDL v25; // rax
  __int64 v26; // r8
  char *MappedSystemVa; // rax
  PDEVICE_OBJECT v28; // rcx
  unsigned __int16 v29; // dx
  ULONG v30; // eax
  __int64 v31; // rdx
  __int64 v32; // [rsp+40h] [rbp-48h]
  __int64 v33[8]; // [rsp+48h] [rbp-40h] BYREF
  __int16 v34; // [rsp+90h] [rbp+8h]
  ULONG BufferSize; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+A8h] [rbp+20h]

  v36 = a4;
  v8 = *(_QWORD *)(a3 + 8);
  v9 = (struct _NET_BUFFER_LIST *)a3;
  v10 = 0LL;
  v11 = a8;
  v32 = v8;
  v34 = *(_WORD *)(a3 + 320);
  *a8 = 0LL;
  CloneNetBufferList = NdisAllocateCloneNetBufferList((PNET_BUFFER_LIST)a3, *(NDIS_HANDLE *)(a1 + 96), 0LL, 2u);
  v16 = CloneNetBufferList;
  if ( !CloneNetBufferList )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v15,
        L"IPS clone NBL (IPNG)");
    return;
  }
  FirstNetBuffer = CloneNetBufferList->FirstNetBuffer;
  v18 = (a5 & 1) == 0;
  v19 = a5 & 1;
  a5 = v19;
  if ( v18 )
    goto LABEL_30;
  v20 = *(unsigned int *)(v8 + 40);
  v21 = *(unsigned int *)(v8 + 24);
  v22 = v20 + v21;
  if ( (int)v20 + (int)v21 < (unsigned int)v20 )
  {
    BufferSize = -1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_Sdd(*((_QWORD *)WPP_GLOBAL_Control + 3), v14, v15, a1 + 28, v20, v21);
    }
    goto LABEL_36;
  }
  v23 = a6;
  v24 = v22 + a6;
  if ( v22 + a6 < v22 )
  {
    BufferSize = -1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_Sddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v14, v15, a1 + 28, v20, v21, a6);
    }
    goto LABEL_36;
  }
  if ( v24 + a7 < v24 )
  {
    BufferSize = -1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_Sdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), a7, v15, a1 + 28, v20, v21, a6, a7);
    }
    goto LABEL_36;
  }
  BufferSize = v24 + a7;
  v25 = NetioAllocateMdl(&BufferSize);
  v10 = v25;
  if ( !v25 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v26,
        L"IPS MDL (IPNG)");
    goto LABEL_36;
  }
  if ( (v25->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)v25->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v25, 0, MmCached, 0LL, 0, 0x40000000u);
  RtlCopyMdlToBuffer(*(_QWORD *)(v32 + 32), v20, &MappedSystemVa[v20 + v23], v21, v33);
  if ( v33[0] == v21 )
  {
    v16->Flags |= 0x10000000u;
    v30 = v20 + v23;
    v19 = a5;
    v9 = 0LL;
    FirstNetBuffer->DataLength = v21;
    v11 = a8;
    FirstNetBuffer->DataOffset = v30;
    FirstNetBuffer->CurrentMdlOffset = v30;
    FirstNetBuffer->MdlChain = v10;
    FirstNetBuffer->Link.Region = (ULONGLONG)v10;
LABEL_30:
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      NetioInitializeNetBufferListContextPrimitive(v16, v9, IppIpsProviderNblCompletionRoutine, v36);
      v16->ParentNetBufferList = v9;
      LOWORD(v16[1].NdisPoolHandle) = v34;
      *(_DWORD *)(v16->Link.Region + 92) = (v19 << 8) | *(_DWORD *)(v16->Link.Region + 92) & 0xFFFFFEFF | 0x80;
      FirstNetBuffer->ProtocolReserved[2] = (PVOID)a1;
      *v11 = v16;
      return;
    }
    v28 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
    {
      goto LABEL_36;
    }
    v29 = 48;
    goto LABEL_35;
  }
  v28 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    v29 = 47;
LABEL_35:
    WPP_SF_S(
      *((_QWORD *)v28 + 3),
      v29,
      (__int64)&WPP_8081596673ba3cb6a1782eb08e816b0a_Traceguids,
      (const wchar_t *)(a1 + 28));
  }
LABEL_36:
  NdisFreeCloneNetBufferList(v16, 2u);
  if ( v10 )
    NetioFreeMdl(v10, v31);
}
