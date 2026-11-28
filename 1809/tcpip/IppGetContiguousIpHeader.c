/*
 * XREFs of IppGetContiguousIpHeader @ 0x1C017F4C8
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C00743D0 (IppPacketizeDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     IppCopyNetBufferListInfo @ 0x1C00B082C (IppCopyNetBufferListInfo.c)
 *     NetioGetDataBufferIfSafe @ 0x1C00D87B0 (NetioGetDataBufferIfSafe.c)
 */

NDIS_STATUS __fastcall IppGetContiguousIpHeader(
        __int64 a1,
        struct _NET_BUFFER **a2,
        ULONG a3,
        ULONG a4,
        char **a5,
        _QWORD *a6)
{
  unsigned int v7; // esi
  NDIS_STATUS result; // eax
  NDIS_STATUS v12; // ebx
  char *DataBufferIfSafe; // rax
  struct _NET_BUFFER *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rsi
  struct _NET_BUFFER *Alignment; // rax
  struct _NET_BUFFER *v19; // rcx
  struct _NET_BUFFER *v20; // rdi
  PMDL v21; // rcx
  char *v22; // rax
  __int64 CurrentMdlOffset; // rcx
  __int64 v24; // rdi
  __int64 v25; // rcx
  char *v26; // rax
  struct _NET_BUFFER *v27; // rdi
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax

  v7 = a3 + a4;
  result = NetioRetreatNetBuffer(*a2, a3 + a4, 0);
  v12 = result;
  if ( result >= 0 )
  {
    DataBufferIfSafe = NetioGetDataBufferIfSafe((__int64)*a2, v7, 1);
    v14 = *a2;
    *a5 = DataBufferIfSafe;
    if ( DataBufferIfSafe )
    {
      NetioAdvanceNetBuffer(v14, a4);
      v27 = *a2;
      CurrentMdl = v27->CurrentMdl;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      *a5 = &MappedSystemVa[v27->CurrentMdlOffset];
      return v12;
    }
    v15 = *(_QWORD *)(a1 + 8);
    NetioAdvanceNetBuffer(v14, v7);
    v16 = NetioAllocateAndReferenceCloneNetBufferList(v15, 0LL);
    v17 = v16;
    if ( !v16 )
      return -1073741670;
    IppCopyNetBufferListInfo(v16, v15);
    *(_QWORD *)(a1 + 8) = v17;
    Alignment = *(struct _NET_BUFFER **)(v15 + 8);
    v19 = *(struct _NET_BUFFER **)(v17 + 8);
    if ( Alignment )
    {
      while ( *a2 != Alignment )
      {
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        v19 = (struct _NET_BUFFER *)v19->Link.Alignment;
        if ( !Alignment )
          goto LABEL_10;
      }
      *a2 = v19;
    }
LABEL_10:
    NetioDereferenceNetBufferList(v15, 0LL);
    result = NetioRetreatNetBuffer(*a2, a3, a4);
    v12 = result;
    if ( result >= 0 )
    {
      v20 = *a2;
      v21 = v20->CurrentMdl;
      if ( (v21->MdlFlags & 5) != 0 )
        v22 = (char *)v21->MappedSystemVa;
      else
        v22 = (char *)MmMapLockedPagesSpecifyCache(v21, 0, MmCached, 0LL, 0, 0x40000000u);
      CurrentMdlOffset = v20->CurrentMdlOffset;
      v24 = *(_QWORD *)(v17 + 8);
      *a5 = &v22[CurrentMdlOffset];
      v25 = *(_QWORD *)(v24 + 8);
      if ( (*(_BYTE *)(v25 + 10) & 5) != 0 )
        v26 = *(char **)(v25 + 24);
      else
        v26 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v25, 0, MmCached, 0LL, 0, 0x40000000u);
      *a6 = &v26[*(unsigned int *)(v24 + 16)];
      return v12;
    }
  }
  return result;
}
