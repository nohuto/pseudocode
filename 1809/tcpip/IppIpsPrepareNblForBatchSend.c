/*
 * XREFs of IppIpsPrepareNblForBatchSend @ 0x1C018DF60
 * Callers:
 *     IppIpsForwardPackets @ 0x1C018DD44 (IppIpsForwardPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IppDoesNeighborNeedResolution @ 0x1C007435C (IppDoesNeighborNeedResolution.c)
 */

char __fastcall IppIpsPrepareNblForBatchSend(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  struct _NET_BUFFER *v6; // rdi
  char *v8; // r14
  __int64 v9; // rax
  __int64 v10; // r11
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v13; // rcx
  char v14; // al
  __int16 v15; // dx
  char *v16; // rax
  char *v17; // rcx
  char v18; // al
  PMDL v19; // rcx
  char *v20; // rax
  char *v21; // rcx
  char result; // al

  v3 = *(_QWORD *)(a3 + 8);
  v4 = *(_QWORD *)(a3 + 16);
  v6 = *(struct _NET_BUFFER **)(a1 + 8);
  v8 = *(char **)(*(_QWORD *)v3 + 40LL);
  v9 = *(_QWORD *)(v3 + 40);
  if ( *(_DWORD *)(v9 + 20) != 6 || *(_BYTE *)(v9 + 8) != 14 || v6->CurrentMdlOffset < 0xE || *(_WORD *)(a1 + 320) > 1u )
    return 0;
  if ( IppDoesNeighborNeedResolution((_DWORD *)a3, *(_QWORD *)(a3 + 8)) )
  {
    if ( *(_DWORD *)(v10 + 64) <= 1u )
      return 0;
    IppResolveNeighbor(v10, 0LL, 0, 0);
  }
  if ( (*(_BYTE *)(v3 + 400) & 1) != 0 || v6->DataLength > *(_DWORD *)(v4 + 84) )
    return 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  CurrentMdl = v6->CurrentMdl;
  if ( v8 == Ipv4Global )
  {
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    v13 = &MappedSystemVa[v6->CurrentMdlOffset];
    v14 = v13[8];
    if ( (unsigned __int8)v14 > 1u )
    {
      v13[8] = v14 - 1;
      *(_DWORD *)(a1 + 144) |= 1u;
      if ( a2 )
        v15 = *((_WORD *)v13 + 5) + 1 + (((unsigned int)*((unsigned __int16 *)v13 + 5) + 1) >> 16);
      else
        v15 = 0;
      *((_WORD *)v13 + 5) = v15;
      goto LABEL_24;
    }
    return 0;
  }
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    v16 = (char *)CurrentMdl->MappedSystemVa;
  else
    v16 = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v17 = &v16[v6->CurrentMdlOffset];
  v18 = v17[7];
  if ( (unsigned __int8)v18 <= 1u )
    return 0;
  v17[7] = v18 - 1;
  *(_DWORD *)(a1 + 144) |= 2u;
LABEL_24:
  *(_DWORD *)(a1 + 144) = *(_DWORD *)(a1 + 144) & 0xFFFFFFEF | (a2 == 0 ? 0x10 : 0);
  NetioRetreatNetBuffer(v6, 0xEu, 0);
  v19 = v6->CurrentMdl;
  if ( (v19->MdlFlags & 5) != 0 )
    v20 = (char *)v19->MappedSystemVa;
  else
    v20 = (char *)MmMapLockedPagesSpecifyCache(v19, 0, MmCached, 0LL, 0, 0x40000000u);
  v21 = &v20[v6->CurrentMdlOffset];
  result = 1;
  *(_QWORD *)(a1 + 112) = v21;
  return result;
}
