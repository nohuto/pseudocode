/*
 * XREFs of MldpCreateMulticastDiscoveryReport @ 0x1C00985D0
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0036B7C (NetioRestoreNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00987C0 (IppFindLinkLocalUnicastAddress.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009C464 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall MldpCreateMulticastDiscoveryReport(__int64 a1, ULONG a2, __int64 *a3, __int64 a4)
{
  __int16 v5; // r13
  __int64 *v6; // r15
  int v9; // eax
  unsigned int v10; // ebx
  const IN6_ADDR *v11; // r12
  struct _NET_BUFFER *NetBuffer; // rsi
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v18; // r14
  bool v19; // zf
  char *v20; // rcx
  unsigned int v21; // ebx
  int v22; // eax
  __int64 v23; // rdx
  __int64 result; // rax
  int v25; // ebx
  const IN6_ADDR *v26; // rax
  __int64 LinkLocalUnicastAddress; // [rsp+70h] [rbp+8h] BYREF

  v5 = 0;
  v6 = a3;
  LODWORD(LinkLocalUnicastAddress) = *(_DWORD *)(a1 + 752);
  v9 = *((_DWORD *)a3 + 2);
  v10 = 8;
  if ( v9 == 7 )
  {
    v11 = (const IN6_ADDR *)(a3 + 2);
  }
  else
  {
    v11 = &in6addr_allroutersonlink;
    if ( v9 != 8 )
      v11 = &in6addr_allmldv2routersonlink;
  }
  NetBuffer = (struct _NET_BUFFER *)NetioAllocateNetBuffer(0LL, 0LL, 0LL, 0LL);
  if ( !NetBuffer )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
  if ( NetioRetreatNetBuffer(NetBuffer, a2, *(unsigned __int8 *)(*(_QWORD *)(a1 + 40) + 8LL) + 40) < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    NetioFreeNetBuffer(NetBuffer, 0LL);
    return 3221225626LL;
  }
  v13 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 )
  {
LABEL_9:
    NetBuffer->Link.Alignment = *(_QWORD *)(v13 + 8);
    *(_QWORD *)(v13 + 8) = NetBuffer;
    CurrentMdl = NetBuffer->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    v18 = &MappedSystemVa[NetBuffer->CurrentMdlOffset];
    v19 = (_DWORD)LinkLocalUnicastAddress == 3;
    *(_QWORD *)v18 = 0LL;
    if ( v19 )
    {
      *v18 = -113;
      do
      {
        v20 = &v18[v10];
        v21 = v10 + 20;
        ++v5;
        *(_QWORD *)v20 = 0LL;
        *((_QWORD *)v20 + 1) = 0LL;
        *((_DWORD *)v20 + 4) = 0;
        *v20 = *((_BYTE *)v6 + 8);
        *((_WORD *)v20 + 1) = __ROR2__(*((_WORD *)v6 + 6), 8);
        *(_OWORD *)(v20 + 4) = *((_OWORD *)v6 + 1);
        memmove(&v18[v21], v6 + 4, 16LL * *((unsigned int *)v6 + 3));
        v22 = *((_DWORD *)v6 + 3);
        v6 = (__int64 *)*v6;
        v10 = 16 * v22 + v21;
      }
      while ( v6 );
      *((_WORD *)v18 + 3) = __ROR2__(v5, 8);
    }
    else
    {
      *((_QWORD *)v18 + 1) = 0LL;
      *((_QWORD *)v18 + 2) = 0LL;
      v26 = (const IN6_ADDR *)(v18 + 8);
      if ( *((_DWORD *)v6 + 2) != 7 )
        v26 = v11;
      v11 = v26;
      *v18 = (*((_DWORD *)v6 + 2) != 7) - 125;
      *(_OWORD *)(v18 + 8) = *((_OWORD *)v6 + 1);
    }
    *(_WORD *)(a4 + 48) = 2;
    LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(a1);
    v23 = LinkLocalUnicastAddress;
    if ( LinkLocalUnicastAddress )
      goto LABEL_16;
    v25 = IppFindOrCreateLocalUnspecifiedAddress(a1, &LinkLocalUnicastAddress);
    if ( v25 >= 0 )
    {
      v23 = LinkLocalUnicastAddress;
LABEL_16:
      *(_WORD *)(a4 + 56) = 58;
      *(_DWORD *)(a4 + 176) = **(_DWORD **)a1;
      *(_DWORD *)(a4 + 120) = *(_DWORD *)(a1 + 8);
      *(SCOPE_ID *)(a4 + 152) = scopeid_unspecified;
      *(_QWORD *)(a4 + 24) = &MldSessionState;
      result = 0LL;
      *(_QWORD *)(a4 + 128) = v23;
      *(_WORD *)(a4 + 64) = 0;
      *(_QWORD *)(a4 + 160) = v11;
      return result;
    }
    goto LABEL_30;
  }
  v14 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
  v13 = v14;
  if ( v14 )
  {
    *(_QWORD *)a4 = v14;
    goto LABEL_9;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  v25 = -1073741670;
LABEL_30:
  NetioRestoreNetBuffer(NetBuffer, v15);
  NetioFreeNetBuffer(NetBuffer, 0LL);
  return (unsigned int)v25;
}
