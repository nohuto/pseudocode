/*
 * XREFs of IgmppCreateMulticastDiscoveryReport @ 0x1C008F950
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0036B7C (NetioRestoreNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     IppChecksumDatagram @ 0x1C008D740 (IppChecksumDatagram.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IgmppCreateMulticastDiscoveryReport(__int64 a1, ULONG a2, const IN_ADDR *a3, __int64 a4)
{
  ULONG S_addr; // eax
  __int16 v5; // r15
  int v6; // r12d
  const IN_ADDR *v8; // rsi
  const IN_ADDR *v11; // rbp
  struct _NET_BUFFER *NetBuffer; // rax
  struct _NET_BUFFER *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  IN_ADDR *v19; // rdi
  unsigned int v20; // r12d
  char *v21; // rcx
  unsigned int v22; // r12d
  ULONG v23; // eax
  __int64 result; // rax
  const IN_ADDR *v25; // rax

  S_addr = a3[2].S_un.S_addr;
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 752);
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
  v13 = NetBuffer;
  if ( !NetBuffer )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
  if ( NetioRetreatNetBuffer(NetBuffer, a2, *(unsigned __int16 *)(a1 + 122) + 20) < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
LABEL_20:
    NetioFreeNetBuffer(v13, 0LL);
    return 3221225626LL;
  }
  v14 = *(_QWORD *)a4;
  if ( !*(_QWORD *)a4 )
  {
    v15 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
    v14 = v15;
    if ( v15 )
    {
      *(_QWORD *)a4 = v15;
      goto LABEL_9;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    NetioRestoreNetBuffer(v13, v16);
    goto LABEL_20;
  }
LABEL_9:
  v13->Link.Alignment = *(_QWORD *)(v14 + 8);
  *(_QWORD *)(v14 + 8) = v13;
  CurrentMdl = v13->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v19 = (IN_ADDR *)&MappedSystemVa[v13->CurrentMdlOffset];
  *(_QWORD *)&v19->S_un.S_un_b.s_b1 = 0LL;
  if ( v6 == 3 )
  {
    v19->S_un.S_un_b.s_b1 = 34;
    v20 = 8;
    do
    {
      v21 = (char *)(&v19->S_un.S_un_b.s_b1 + v20);
      v22 = v20 + 8;
      ++v5;
      *(_QWORD *)v21 = 0LL;
      *v21 = v8[2].S_un.S_un_b.s_b1;
      *((_WORD *)v21 + 1) = __ROR2__(v8[3].S_un.S_un_w.s_w1, 8);
      *((IN_ADDR *)v21 + 1) = v8[4];
      memmove(&v19->S_un.S_un_b.s_b1 + v22, &v8[5], 4LL * v8[3].S_un.S_addr);
      v23 = v8[3].S_un.S_addr;
      v8 = *(const IN_ADDR **)&v8->S_un.S_un_b.s_b1;
      v20 = v22 + 4 * v23;
    }
    while ( v8 );
    v19[1].S_un.S_un_w.s_w2 = __ROR2__(v5, 8);
  }
  else
  {
    if ( v6 == 2 )
    {
      v25 = v19 + 1;
      if ( v8[2].S_un.S_addr != 7 )
        v25 = v11;
      v11 = v25;
      v19->S_un.S_un_b.s_b1 = (v8[2].S_un.S_addr != 7) + 22;
    }
    else
    {
      v11 = v19 + 1;
      v19->S_un.S_un_b.s_b1 = 18;
    }
    v19[1] = v8[4];
  }
  v19->S_un.S_un_w.s_w2 = IppChecksumDatagram((__int64)v13, v13->DataLength, 0LL, 0LL, 0, 0, 0);
  *(_WORD *)(a4 + 56) = 2;
  *(_DWORD *)(a4 + 176) = **(_DWORD **)a1;
  *(_DWORD *)(a4 + 120) = *(_DWORD *)(a1 + 8);
  *(SCOPE_ID *)(a4 + 152) = scopeid_unspecified;
  *(_WORD *)(a4 + 48) = -1;
  *(_QWORD *)(a4 + 24) = &IgmpSessionState;
  result = 0LL;
  *(_QWORD *)(a4 + 160) = v11;
  return result;
}
