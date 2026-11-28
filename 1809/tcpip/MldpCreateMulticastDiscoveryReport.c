/*
 * XREFs of MldpCreateMulticastDiscoveryReport @ 0x1C00A5FD0
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0089640 (NetioRestoreNetBuffer.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009FF2C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00A61D8 (IppFindLinkLocalUnicastAddress.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 */

__int64 __fastcall MldpCreateMulticastDiscoveryReport(_DWORD **a1, ULONG a2, __int64 *a3, __int64 a4)
{
  __int16 v5; // r12
  __int64 *v6; // r14
  int v9; // eax
  unsigned int v10; // r13d
  const IN6_ADDR *v11; // rbp
  __int64 NetBuffer; // rax
  struct _NET_BUFFER *v13; // rdi
  ULONG v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v19; // rbx
  bool v20; // zf
  char *v21; // rcx
  unsigned int v22; // r13d
  int v23; // eax
  __int64 v24; // rdx
  __int64 result; // rax
  int v26; // ebx
  const IN6_ADDR *v27; // rax
  __int64 LinkLocalUnicastAddress; // [rsp+70h] [rbp+8h] BYREF

  v5 = 0;
  v6 = a3;
  LODWORD(LinkLocalUnicastAddress) = *((_DWORD *)a1 + 188);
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
  NetBuffer = NetioAllocateNetBuffer(0LL, 0LL, 0LL, 0LL);
  v13 = (struct _NET_BUFFER *)NetBuffer;
  if ( !NetBuffer )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_561634dc2a9a3df550c76d3b16df3b40_Traceguids);
    }
    return 3221225626LL;
  }
  v14 = *(_DWORD *)(NetBuffer + 16);
  if ( v14 < a2 )
  {
    if ( NdisRetreatNetBufferDataStart(v13, a2, *((unsigned __int8 *)a1[5] + 8) + 40, NetioAllocateMdl) >= 0 )
      goto LABEL_7;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_561634dc2a9a3df550c76d3b16df3b40_Traceguids);
    }
    NetioFreeNetBuffer(v13, 0LL);
    return 3221225626LL;
  }
  v13->DataOffset -= a2;
  v13->DataLength += a2;
  v13->CurrentMdlOffset = v14 - a2;
LABEL_7:
  v15 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 )
  {
LABEL_10:
    v13->Link.Alignment = *(_QWORD *)(v15 + 8);
    *(_QWORD *)(v15 + 8) = v13;
    CurrentMdl = v13->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    v19 = &MappedSystemVa[v13->CurrentMdlOffset];
    v20 = (_DWORD)LinkLocalUnicastAddress == 3;
    *(_QWORD *)v19 = 0LL;
    if ( v20 )
    {
      *v19 = -113;
      do
      {
        v21 = &v19[v10];
        v22 = v10 + 20;
        ++v5;
        *(_QWORD *)v21 = 0LL;
        *((_QWORD *)v21 + 1) = 0LL;
        *((_DWORD *)v21 + 4) = 0;
        *v21 = *((_BYTE *)v6 + 8);
        *((_WORD *)v21 + 1) = __ROR2__(*((_WORD *)v6 + 6), 8);
        *(_OWORD *)(v21 + 4) = *((_OWORD *)v6 + 1);
        memmove(&v19[v22], v6 + 4, 16LL * *((unsigned int *)v6 + 3));
        v23 = *((_DWORD *)v6 + 3);
        v6 = (__int64 *)*v6;
        v10 = 16 * v23 + v22;
      }
      while ( v6 );
      *((_WORD *)v19 + 3) = __ROR2__(v5, 8);
    }
    else
    {
      *((_QWORD *)v19 + 1) = 0LL;
      *((_QWORD *)v19 + 2) = 0LL;
      v27 = (const IN6_ADDR *)(v19 + 8);
      if ( *((_DWORD *)v6 + 2) != 7 )
        v27 = v11;
      v11 = v27;
      *v19 = (*((_DWORD *)v6 + 2) != 7) - 125;
      *(_OWORD *)(v19 + 8) = *((_OWORD *)v6 + 1);
    }
    *(_WORD *)(a4 + 48) = 2;
    LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(a1);
    v24 = LinkLocalUnicastAddress;
    if ( LinkLocalUnicastAddress )
      goto LABEL_17;
    v26 = IppFindOrCreateLocalUnspecifiedAddress(a1, &LinkLocalUnicastAddress);
    if ( v26 >= 0 )
    {
      v24 = LinkLocalUnicastAddress;
LABEL_17:
      *(_WORD *)(a4 + 56) = 58;
      *(_DWORD *)(a4 + 176) = **a1;
      *(_DWORD *)(a4 + 120) = *((_DWORD *)a1 + 2);
      *(SCOPE_ID *)(a4 + 152) = scopeid_unspecified;
      *(_QWORD *)(a4 + 24) = &MldSessionState;
      result = 0LL;
      *(_QWORD *)(a4 + 128) = v24;
      *(_WORD *)(a4 + 64) = 0;
      *(_QWORD *)(a4 + 160) = v11;
      return result;
    }
    goto LABEL_31;
  }
  v16 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
  v15 = v16;
  if ( v16 )
  {
    *(_QWORD *)a4 = v16;
    goto LABEL_10;
  }
  v26 = -1073741670;
LABEL_31:
  NetioRestoreNetBuffer(v13);
  NetioFreeNetBuffer(v13, 0LL);
  return (unsigned int)v26;
}
