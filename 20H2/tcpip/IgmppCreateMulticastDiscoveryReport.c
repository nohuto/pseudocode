/*
 * XREFs of IgmppCreateMulticastDiscoveryReport @ 0x1C0099510
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C003B9C4 (NetioRetreatNetBuffer.c)
 *     NetioRestoreNetBuffer @ 0x1C0063C90 (NetioRestoreNetBuffer.c)
 *     IppChecksumDatagram @ 0x1C00A2F80 (IppChecksumDatagram.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IgmppCreateMulticastDiscoveryReport(__int64 a1, ULONG a2, const IN_ADDR *a3, __int64 a4)
{
  ULONG S_addr; // eax
  __int16 v5; // r12
  int v6; // r13d
  const IN_ADDR *v8; // r14
  const IN_ADDR *v11; // rbp
  struct _NET_BUFFER *NetBuffer; // rax
  __int64 v13; // r8
  struct _NET_BUFFER *v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  IN_ADDR *v22; // rsi
  unsigned int v23; // r13d
  char *v24; // rcx
  unsigned int v25; // r13d
  ULONG v26; // eax
  USHORT v27; // ax
  __int64 result; // rax
  const IN_ADDR *v29; // rax

  S_addr = a3[2].S_un.S_addr;
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 760);
  v8 = a3;
  if ( S_addr == 7 )
  {
    v11 = a3 + 4;
  }
  else
  {
    v11 = &in4addr_allroutersonlink;
    if ( S_addr != 8 )
      v11 = &in4addr_alligmpv3routersonlink;
  }
  NetBuffer = (struct _NET_BUFFER *)NetioAllocateNetBuffer(0LL, 0LL, 0LL, 0LL);
  v14 = NetBuffer;
  if ( !NetBuffer )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"IGMP packet (IPNG)");
    return 3221225626LL;
  }
  if ( NetioRetreatNetBuffer(NetBuffer, a2, *(unsigned __int16 *)(a1 + 130) + 20) < 0 )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v15,
        L"retreat IGMP packet (IPNG)");
LABEL_20:
    NetioFreeNetBuffer(v14, 0LL);
    return 3221225626LL;
  }
  v16 = *(_QWORD *)a4;
  if ( !*(_QWORD *)a4 )
  {
    v17 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
    v16 = v17;
    if ( v17 )
    {
      *(_QWORD *)a4 = v17;
      goto LABEL_9;
    }
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v19, L"IGMP NBL (IPNG)");
    NetioRestoreNetBuffer(v14, v18);
    goto LABEL_20;
  }
LABEL_9:
  v14->Link.Alignment = *(_QWORD *)(v16 + 8);
  *(_QWORD *)(v16 + 8) = v14;
  CurrentMdl = v14->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v22 = (IN_ADDR *)&MappedSystemVa[v14->CurrentMdlOffset];
  *(_QWORD *)&v22->S_un.S_un_b.s_b1 = 0LL;
  if ( v6 == 3 )
  {
    v22->S_un.S_un_b.s_b1 = 34;
    v23 = 8;
    do
    {
      v24 = (char *)(&v22->S_un.S_un_b.s_b1 + v23);
      v25 = v23 + 8;
      ++v5;
      *(_QWORD *)v24 = 0LL;
      *v24 = v8[2].S_un.S_un_b.s_b1;
      *((_WORD *)v24 + 1) = __ROR2__(v8[3].S_un.S_un_w.s_w1, 8);
      *((IN_ADDR *)v24 + 1) = v8[4];
      memmove(&v22->S_un.S_un_b.s_b1 + v25, &v8[5], 4LL * v8[3].S_un.S_addr);
      v26 = v8[3].S_un.S_addr;
      v8 = *(const IN_ADDR **)&v8->S_un.S_un_b.s_b1;
      v23 = v25 + 4 * v26;
    }
    while ( v8 );
    v22[1].S_un.S_un_w.s_w2 = __ROR2__(v5, 8);
    v27 = NetioPhChecksumIpDatagramWithInitialChecksum(v14, v14->DataLength, 0LL);
  }
  else
  {
    if ( v6 == 2 )
    {
      v29 = v22 + 1;
      if ( v8[2].S_un.S_addr != 7 )
        v29 = v11;
      v11 = v29;
      v22->S_un.S_un_b.s_b1 = (v8[2].S_un.S_addr != 7) + 22;
    }
    else
    {
      v11 = v22 + 1;
      v22->S_un.S_un_b.s_b1 = 18;
    }
    v22[1] = v8[4];
    v27 = IppChecksumDatagram((_DWORD)v14, v14->DataLength, 0, 0, 0, 0, 0);
  }
  v22->S_un.S_un_w.s_w2 = v27;
  *(_WORD *)(a4 + 56) = 2;
  *(_DWORD *)(a4 + 160) = **(_DWORD **)a1;
  *(_DWORD *)(a4 + 104) = *(_DWORD *)(a1 + 8);
  *(SCOPE_ID *)(a4 + 136) = scopeid_unspecified;
  *(_WORD *)(a4 + 48) = -1;
  *(_QWORD *)(a4 + 24) = &IgmpSessionState;
  result = 0LL;
  *(_QWORD *)(a4 + 144) = v11;
  return result;
}
