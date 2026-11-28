/*
 * XREFs of IpIpsProviderClonePacket @ 0x1C018B530
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x1C018D0C8 (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     WPP_SF_S @ 0x1C0161EB0 (WPP_SF_S.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C018B258 (IpIpsAcquireClientRundownProtection.c)
 *     WPP_SF_Sdd @ 0x1C018F048 (WPP_SF_Sdd_ea_1C018F048.c)
 *     WPP_SF_Sddd @ 0x1C018F0E8 (WPP_SF_Sddd_ea_1C018F0E8.c)
 *     WPP_SF_Sdddd @ 0x1C018F19C (WPP_SF_Sdddd.c)
 */

void __fastcall IpIpsProviderClonePacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        int a7,
        PNET_BUFFER_LIST *a8)
{
  __int64 v8; // r14
  struct _NET_BUFFER_LIST *v9; // rbx
  PMDL v10; // rdi
  PNET_BUFFER_LIST *v11; // r12
  PNET_BUFFER_LIST CloneNetBufferList; // rax
  int v14; // edx
  __int64 v15; // r8
  PNET_BUFFER_LIST v16; // rbp
  PNET_BUFFER FirstNetBuffer; // r15
  int v18; // r13d
  __int64 v19; // r12
  ULONG v20; // r9d
  __int64 v21; // r14
  ULONG v22; // ecx
  ULONG v23; // edx
  PMDL v24; // rax
  __int64 v25; // r8
  char *MappedSystemVa; // rax
  PDEVICE_OBJECT v27; // rcx
  unsigned __int16 v28; // dx
  ULONG v29; // eax
  PNET_BUFFER v30; // rcx
  __int64 v31; // [rsp+40h] [rbp-48h]
  __int64 v32[8]; // [rsp+48h] [rbp-40h] BYREF
  __int16 v33; // [rsp+90h] [rbp+8h]
  ULONG BufferSize; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v35; // [rsp+A8h] [rbp+20h]

  v35 = a4;
  v8 = *(_QWORD *)(a3 + 8);
  v9 = (struct _NET_BUFFER_LIST *)a3;
  v10 = 0LL;
  v11 = a8;
  v31 = v8;
  v33 = *(_WORD *)(a3 + 320);
  *a8 = 0LL;
  CloneNetBufferList = NdisAllocateCloneNetBufferList((PNET_BUFFER_LIST)a3, *(NDIS_HANDLE *)(a1 + 96), 0LL, 2u);
  v16 = CloneNetBufferList;
  if ( !CloneNetBufferList )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v15,
        L"IPS clone NBL (IPNG)");
    return;
  }
  FirstNetBuffer = CloneNetBufferList->FirstNetBuffer;
  v18 = a5 & 1;
  if ( (a5 & 1) == 0 )
    goto LABEL_40;
  v19 = *(unsigned int *)(v8 + 24);
  v20 = -1;
  v21 = *(unsigned int *)(v8 + 40);
  v22 = -1;
  if ( (int)v21 + (int)v19 >= (unsigned int)v21 )
    v22 = v21 + v19;
  BufferSize = v22;
  if ( (int)v21 + (int)v19 < (unsigned int)v21 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_Sdd(*((_QWORD *)WPP_GLOBAL_Control + 3), v14, v15, a1 + 28, v21, v19);
    }
    goto LABEL_46;
  }
  v23 = -1;
  if ( v22 + a6 >= v22 )
    v23 = v22 + a6;
  BufferSize = v23;
  if ( v22 + a6 < v22 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_Sddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v23, a6, a1 + 28, v21, v19, a6);
    }
    goto LABEL_46;
  }
  if ( v23 + a7 >= v23 )
    v20 = v23 + a7;
  BufferSize = v20;
  if ( v23 + a7 < v23 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_Sdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v23, a6, a1 + 28, v21, v19, a6, a7);
    }
    goto LABEL_46;
  }
  v24 = NetioAllocateMdl(&BufferSize);
  v10 = v24;
  if ( !v24 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v25,
        L"IPS MDL (IPNG)");
    goto LABEL_46;
  }
  if ( (v24->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)v24->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v24, 0, MmCached, 0LL, 0, 0x40000000u);
  RtlCopyMdlToBuffer(*(_QWORD *)(v31 + 32), v21, &MappedSystemVa[v21 + a6], v19, v32);
  if ( v32[0] == v19 )
  {
    v16->Flags |= 0x10000000u;
    v29 = v21 + a6;
    FirstNetBuffer->DataLength = v19;
    v11 = a8;
    v9 = 0LL;
    FirstNetBuffer->DataOffset = v29;
    FirstNetBuffer->CurrentMdlOffset = v29;
    FirstNetBuffer->MdlChain = v10;
    FirstNetBuffer->Link.Region = (ULONGLONG)v10;
LABEL_40:
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      NetioInitializeNetBufferListContextPrimitive(v16, v9, IppIpsProviderNblCompletionRoutine, v35);
      v16->ParentNetBufferList = v9;
      LOWORD(v16[1].NdisPoolHandle) = v33;
      v30 = v16->FirstNetBuffer;
      HIDWORD(v30->ProtocolReserved[1]) |= 0x80u;
      HIDWORD(v30->ProtocolReserved[1]) = (v18 << 8) | HIDWORD(v30->ProtocolReserved[1]) & 0xFFFFFEFF;
      FirstNetBuffer->ProtocolReserved[2] = (PVOID)a1;
      *v11 = v16;
      return;
    }
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
    {
      goto LABEL_46;
    }
    v28 = 48;
    goto LABEL_45;
  }
  v27 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    v28 = 47;
LABEL_45:
    WPP_SF_S(
      *((_QWORD *)v27 + 3),
      v28,
      (__int64)&WPP_0b67eb8230c33221029e2a105dc8c324_Traceguids,
      (const wchar_t *)(a1 + 28));
  }
LABEL_46:
  NdisFreeCloneNetBufferList(v16, 2u);
  if ( v10 )
    NetioFreeMdl(v10);
}
