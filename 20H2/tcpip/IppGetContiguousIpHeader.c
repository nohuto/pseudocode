/*
 * XREFs of IppGetContiguousIpHeader @ 0x1C015D7D8
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C00423B0 (IppPacketizeDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C003AAA0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C003B9C4 (NetioRetreatNetBuffer.c)
 *     IppCopyNetBufferListInfo @ 0x1C009A064 (IppCopyNetBufferListInfo.c)
 *     NetioGetDataBufferIfSafe @ 0x1C00A2804 (NetioGetDataBufferIfSafe.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppGetContiguousIpHeader(
        __int64 a1,
        struct _NET_BUFFER **a2,
        ULONG a3,
        ULONG a4,
        char **a5,
        _QWORD *a6)
{
  unsigned int v7; // ebp
  NDIS_STATUS v11; // edi
  __int64 v12; // r8
  char *DataBufferIfSafe; // rax
  struct _NET_BUFFER *v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rbp
  struct _NET_BUFFER *Alignment; // rax
  struct _NET_BUFFER *v21; // rcx
  struct _NET_BUFFER *v22; // rsi
  PMDL v23; // rcx
  char *v24; // rax
  __int64 CurrentMdlOffset; // rcx
  __int64 v26; // rsi
  __int64 v27; // rcx
  char *v28; // rax
  struct _NET_BUFFER *v29; // rsi
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax

  v7 = a4 + a3;
  v11 = NetioRetreatNetBuffer(*a2, a4 + a3, 0);
  if ( v11 < 0 )
    goto LABEL_2;
  DataBufferIfSafe = NetioGetDataBufferIfSafe((__int64)*a2, v7, 1);
  v14 = *a2;
  *a5 = DataBufferIfSafe;
  if ( DataBufferIfSafe )
  {
    NetioAdvanceNetBuffer(v14, a4);
    v29 = *a2;
    CurrentMdl = v29->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    *a5 = &MappedSystemVa[v29->CurrentMdlOffset];
    return (unsigned int)v11;
  }
  v15 = *(_QWORD *)(a1 + 8);
  NetioAdvanceNetBuffer(v14, v7);
  v16 = NetioAllocateAndReferenceCloneNetBufferList(v15, 0LL);
  v18 = v16;
  if ( v16 )
  {
    IppCopyNetBufferListInfo(v16, v15);
    *(_QWORD *)(a1 + 8) = v18;
    Alignment = *(struct _NET_BUFFER **)(v15 + 8);
    v21 = *(struct _NET_BUFFER **)(v18 + 8);
    if ( Alignment )
    {
      while ( *a2 != Alignment )
      {
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        v21 = (struct _NET_BUFFER *)v21->Link.Alignment;
        if ( !Alignment )
          goto LABEL_16;
      }
      *a2 = v21;
    }
LABEL_16:
    NetioDereferenceNetBufferList(v15, 0LL);
    v11 = NetioRetreatNetBuffer(*a2, a3, a4);
    if ( v11 >= 0 )
    {
      v22 = *a2;
      v23 = v22->CurrentMdl;
      if ( (v23->MdlFlags & 5) != 0 )
        v24 = (char *)v23->MappedSystemVa;
      else
        v24 = (char *)MmMapLockedPagesSpecifyCache(v23, 0, MmCached, 0LL, 0, 0x40000000u);
      CurrentMdlOffset = v22->CurrentMdlOffset;
      v26 = *(_QWORD *)(v18 + 8);
      *a5 = &v24[CurrentMdlOffset];
      v27 = *(_QWORD *)(v26 + 8);
      if ( (*(_BYTE *)(v27 + 10) & 5) != 0 )
        v28 = *(char **)(v27 + 24);
      else
        v28 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v27, 0, MmCached, 0LL, 0, 0x40000000u);
      *a6 = &v28[*(unsigned int *)(v26 + 16)];
      return (unsigned int)v11;
    }
LABEL_2:
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"retreat contiguous header (IPNG)");
    return (unsigned int)v11;
  }
  if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v17,
      L"clone for contiguous header (IPNG)");
  return 3221225626LL;
}
