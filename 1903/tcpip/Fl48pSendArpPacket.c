/*
 * XREFs of Fl48pSendArpPacket @ 0x1C0041E20
 * Callers:
 *     Fl48SendNeighborSolicitation @ 0x1C0041DF0 (Fl48SendNeighborSolicitation.c)
 *     Fl48SendNeighborAdvertisement @ 0x1C00C32C0 (Fl48SendNeighborAdvertisement.c)
 * Callees:
 *     FlpSendPacketsHelper @ 0x1C0042EB0 (FlpSendPacketsHelper.c)
 *     FlpLogPacketDiscard @ 0x1C00D1E38 (FlpLogPacketDiscard.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall Fl48pSendArpPacket(__int64 a1, _DWORD *a2, _DWORD *a3, const DL_EUI48 *a4, __int16 a5)
{
  __int64 v5; // rsi
  unsigned __int8 v9; // r15
  unsigned __int8 v10; // bp
  __int64 v11; // rax
  __int64 v12; // rdi
  struct _NET_BUFFER *v13; // rbx
  ULONG CurrentMdlOffset; // eax
  ULONG v15; // edx
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v18; // rbx
  int v19; // eax
  __int16 v20; // ax
  char *v21; // rbx
  char *v22; // rbx
  void *v23; // rcx
  const DL_EUI48 *v24; // rax
  _QWORD v26[4]; // [rsp+40h] [rbp-48h] BYREF

  v5 = *(_QWORD *)(a1 + 40);
  v26[0] = 0LL;
  v26[3] = 0LL;
  v9 = *(_BYTE *)(v5 + 986);
  v10 = *(_BYTE *)(v5 + 984);
  v11 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
          NetioCompleteNetBufferAndNetBufferListChain,
          0LL,
          0LL,
          0LL,
          0,
          0);
  v12 = v11;
  if ( !v11 )
    return FlpLogPacketDiscard(v5, 0, 0, 1, 7, 0, -536854520);
  v13 = *(struct _NET_BUFFER **)(v11 + 8);
  CurrentMdlOffset = v13->CurrentMdlOffset;
  v15 = 2 * v9 + 16;
  if ( CurrentMdlOffset < v15 )
  {
    if ( NdisRetreatNetBufferDataStart(v13, v15, v10, NetioAllocateMdl) >= 0 )
      goto LABEL_4;
    NetioDereferenceNetBufferList(v12, 0LL);
    return FlpLogPacketDiscard(v5, 0, 0, 1, 7, 0, -536854520);
  }
  v13->DataOffset -= v15;
  v13->DataLength += v15;
  v13->CurrentMdlOffset = CurrentMdlOffset - v15;
LABEL_4:
  CurrentMdl = v13->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v18 = &MappedSystemVa[v13->CurrentMdlOffset];
  if ( !v18 )
    return FlpLogPacketDiscard(v5, 0, 0, 1, 7, 0, -536854520);
  v19 = *(_DWORD *)(v5 + 216);
  if ( v19 )
  {
    FlpLogPacketDiscard(v5, v12, 0, 1, 12, v19, -536854520);
    return NetioDereferenceNetBufferList(v12, 0LL);
  }
  else
  {
    v20 = 256;
    if ( v10 != 14 )
      v20 = 1536;
    *(_WORD *)v18 = v20;
    *((_WORD *)v18 + 1) = 8;
    *((_WORD *)v18 + 3) = __ROR2__(a5, 8);
    v18[4] = v9;
    v18[5] = 4;
    v21 = v18 + 8;
    memmove(v21, (const void *)(v5 + 1300), v9);
    v22 = &v21[v9];
    *(_DWORD *)v22 = *a2;
    v23 = v22 + 4;
    if ( a4 )
      memmove(v23, a4, v9);
    else
      memset(v23, 0, v9);
    *(_DWORD *)&v22[v9 + 4] = *a3;
    v24 = &eui48_broadcast;
    v26[1] = v12;
    if ( a4 )
      v24 = a4;
    v26[2] = v24;
    return FlpSendPacketsHelper(a1, 0LL, 2054LL, v26);
  }
}
