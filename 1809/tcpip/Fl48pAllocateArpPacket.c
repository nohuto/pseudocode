/*
 * XREFs of Fl48pAllocateArpPacket @ 0x1C009D154
 * Callers:
 *     Fl48SendNeighborSolicitation @ 0x1C009B940 (Fl48SendNeighborSolicitation.c)
 *     Fl48SendNeighborAdvertisement @ 0x1C00BEE10 (Fl48SendNeighborAdvertisement.c)
 * Callees:
 *     <none>
 */

char *__fastcall Fl48pAllocateArpPacket(__int64 *a1, int a2, ULONG a3)
{
  __int64 v6; // rax
  struct _NET_BUFFER *v7; // rbx
  ULONG v8; // edi
  ULONG CurrentMdlOffset; // eax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rdx
  char Priority; // [rsp+28h] [rbp-10h]

  Priority = 0;
  v6 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
         NetioCompleteNetBufferAndNetBufferListChain,
         0LL,
         0LL,
         0LL,
         0,
         Priority);
  *a1 = v6;
  if ( !v6 )
    return 0LL;
  v7 = *(struct _NET_BUFFER **)(v6 + 8);
  v8 = a2 - a3;
  CurrentMdlOffset = v7->CurrentMdlOffset;
  if ( CurrentMdlOffset >= v8 )
  {
    v7->DataOffset -= v8;
    v7->DataLength += v8;
    v7->CurrentMdlOffset = CurrentMdlOffset - v8;
    goto LABEL_4;
  }
  if ( NdisRetreatNetBufferDataStart(v7, v8, a3, NetioAllocateMdl) < 0 )
  {
    NetioDereferenceNetBufferList(*a1, 0LL);
    return 0LL;
  }
LABEL_4:
  CurrentMdl = v7->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  return &MappedSystemVa[v7->CurrentMdlOffset];
}
