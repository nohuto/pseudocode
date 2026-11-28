/*
 * XREFs of IpIpsProviderClonePacket @ 0x1C0163AE0
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x1C0164BF4 (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C0163990 (IpIpsAcquireClientRundownProtection.c)
 */

void __fastcall IpIpsProviderClonePacket(
        __int64 a1,
        __int64 a2,
        struct _NET_BUFFER_LIST *a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        int a7,
        struct _NET_BUFFER_LIST **a8)
{
  PNET_BUFFER FirstNetBuffer; // r15
  struct _NET_BUFFER_LIST *v9; // rbx
  struct _NET_BUFFER_LIST **v10; // r12
  PMDL v11; // rdi
  PNET_BUFFER_LIST CloneNetBufferList; // rax
  __int64 v14; // r8
  struct _NET_BUFFER_LIST *v15; // rsi
  PNET_BUFFER v16; // r14
  int v17; // ebp
  __int64 DataLength; // rbx
  ULONG v19; // r8d
  __int64 DataOffset; // r15
  ULONG v21; // ecx
  __int64 v22; // r12
  ULONG v23; // edx
  PMDL v24; // rax
  __int64 v25; // r8
  char *MappedSystemVa; // rax
  ULONG v27; // eax
  PNET_BUFFER v28; // rcx
  PNET_BUFFER v29; // [rsp+30h] [rbp-48h]
  __int64 v30[8]; // [rsp+38h] [rbp-40h] BYREF
  ULONG BufferSize; // [rsp+80h] [rbp+8h] BYREF
  __int64 v32; // [rsp+98h] [rbp+20h]

  v32 = a4;
  FirstNetBuffer = a3->FirstNetBuffer;
  v9 = a3;
  v10 = a8;
  v11 = 0LL;
  v29 = FirstNetBuffer;
  *a8 = 0LL;
  CloneNetBufferList = NdisAllocateCloneNetBufferList(a3, *(NDIS_HANDLE *)(a1 + 96), 0LL, 2u);
  v15 = CloneNetBufferList;
  if ( !CloneNetBufferList )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"IPS clone NBL (IPNG)");
    return;
  }
  v16 = CloneNetBufferList->FirstNetBuffer;
  v17 = a5 & 1;
  if ( (a5 & 1) == 0 )
    goto LABEL_24;
  DataLength = FirstNetBuffer->DataLength;
  v19 = -1;
  DataOffset = FirstNetBuffer->DataOffset;
  v21 = -1;
  if ( (int)DataOffset + (int)DataLength >= (unsigned int)DataOffset )
    v21 = DataOffset + DataLength;
  BufferSize = v21;
  if ( (int)DataOffset + (int)DataLength < (unsigned int)DataOffset )
    goto LABEL_25;
  v22 = a6;
  v23 = -1;
  if ( v21 + a6 >= v21 )
    v23 = v21 + a6;
  BufferSize = v23;
  if ( v21 + a6 < v21 )
    goto LABEL_25;
  if ( v23 + a7 >= v23 )
    v19 = v23 + a7;
  BufferSize = v19;
  if ( v23 + a7 < v23 )
    goto LABEL_25;
  v24 = NetioAllocateMdl(&BufferSize);
  v11 = v24;
  if ( !v24 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v25, L"IPS MDL (IPNG)");
    goto LABEL_25;
  }
  if ( (v24->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)v24->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v24, 0, MmCached, 0LL, 0, 0x40000000u);
  RtlCopyMdlToBuffer(v29->MdlChain, DataOffset, &MappedSystemVa[DataOffset + v22], DataLength, v30);
  if ( v30[0] == DataLength )
  {
    v15->Flags |= 0x10000000u;
    v27 = DataOffset + v22;
    v10 = a8;
    v16->DataLength = DataLength;
    v9 = 0LL;
    v16->DataOffset = v27;
    v16->CurrentMdlOffset = v27;
    v16->MdlChain = v11;
    v16->Link.Region = (ULONGLONG)v11;
LABEL_24:
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      NetioInitializeNetBufferListContextPrimitive(v15, v9, IppIpsProviderNblCompletionRoutine, v32);
      v28 = v15->FirstNetBuffer;
      v15->ParentNetBufferList = v9;
      HIDWORD(v28->ProtocolReserved[1]) = HIDWORD(v28->ProtocolReserved[1]) & 0xFFFFFEFF | (v17 << 8) | 0x80;
      v16->ProtocolReserved[2] = (PVOID)a1;
      *v10 = v15;
      return;
    }
  }
LABEL_25:
  NdisFreeCloneNetBufferList(v15, 2u);
  if ( v11 )
    NetioFreeMdl(v11);
}
