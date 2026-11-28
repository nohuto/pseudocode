/*
 * XREFs of IppGetContiguousIpHeader @ 0x1C0153354
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0013B10 (IppPacketizeDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     IppCopyNetBufferListInfo @ 0x1C008CEC4 (IppCopyNetBufferListInfo.c)
 *     NetioGetDataBufferIfSafe @ 0x1C0154A88 (NetioGetDataBufferIfSafe.c)
 */

NDIS_STATUS __fastcall IppGetContiguousIpHeader(
        __int64 a1,
        struct _NET_BUFFER **a2,
        ULONG a3,
        ULONG a4,
        __int64 *a5,
        _QWORD *a6)
{
  ULONG v7; // esi
  NDIS_STATUS result; // eax
  NDIS_STATUS v12; // ebx
  __int64 DataBufferIfSafe; // rax
  struct _NET_BUFFER *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rsi
  struct _NET_BUFFER *Alignment; // rax
  struct _NET_BUFFER *v21; // rcx
  struct _NET_BUFFER *v22; // rdi
  PMDL v23; // rcx
  char *v24; // rax
  __int64 CurrentMdlOffset; // rcx
  __int64 v26; // rdi
  __int64 v27; // rcx
  char *v28; // rax
  struct _NET_BUFFER *v29; // rdi
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax

  v7 = a3 + a4;
  result = NetioRetreatNetBuffer(*a2, a3 + a4, 0);
  v12 = result;
  if ( result >= 0 )
  {
    DataBufferIfSafe = NetioGetDataBufferIfSafe(*a2, v7, 1LL);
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
      *a5 = (__int64)&MappedSystemVa[v29->CurrentMdlOffset];
      return v12;
    }
    v15 = *(_QWORD *)(a1 + 8);
    NetioAdvanceNetBuffer(v14, v7);
    v18 = NetioAllocateAndReferenceCloneNetBufferList(v15, 0LL, v16, v17);
    v19 = v18;
    if ( !v18 )
      return -1073741670;
    IppCopyNetBufferListInfo(v18, v15);
    *(_QWORD *)(a1 + 8) = v19;
    Alignment = *(struct _NET_BUFFER **)(v15 + 8);
    v21 = *(struct _NET_BUFFER **)(v19 + 8);
    if ( Alignment )
    {
      while ( *a2 != Alignment )
      {
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        v21 = (struct _NET_BUFFER *)v21->Link.Alignment;
        if ( !Alignment )
          goto LABEL_10;
      }
      *a2 = v21;
    }
LABEL_10:
    NetioDereferenceNetBufferList(v15, 0LL);
    result = NetioRetreatNetBuffer(*a2, a3, a4);
    v12 = result;
    if ( result >= 0 )
    {
      v22 = *a2;
      v23 = v22->CurrentMdl;
      if ( (v23->MdlFlags & 5) != 0 )
        v24 = (char *)v23->MappedSystemVa;
      else
        v24 = (char *)MmMapLockedPagesSpecifyCache(v23, 0, MmCached, 0LL, 0, 0x40000000u);
      CurrentMdlOffset = v22->CurrentMdlOffset;
      v26 = *(_QWORD *)(v19 + 8);
      *a5 = (__int64)&v24[CurrentMdlOffset];
      v27 = *(_QWORD *)(v26 + 8);
      if ( (*(_BYTE *)(v27 + 10) & 5) != 0 )
        v28 = *(char **)(v27 + 24);
      else
        v28 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v27, 0, MmCached, 0LL, 0, 0x40000000u);
      *a6 = &v28[*(unsigned int *)(v26 + 16)];
      return v12;
    }
  }
  return result;
}
