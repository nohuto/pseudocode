/*
 * XREFs of NtfsCreateLcb @ 0x1C00F14C0
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 *     NtfsCheckFileForDelete @ 0x1C00A5D88 (NtfsCheckFileForDelete.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsRenameLinkInDir @ 0x1C00AA304 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00AB238 (NtfsMoveLinkToNewDir.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00C1220 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsWalkUpTree @ 0x1C00D7FB0 (NtfsWalkUpTree.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00F0C00 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0121D1C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C01AE70C (NtfsAcquireParentForSystemFile.c)
 *     NtfsReplaceLinkInDir @ 0x1C01B8C5C (NtfsReplaceLinkInDir.c)
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsFindExistingLcb @ 0x1C001BB90 (NtfsFindExistingLcb.c)
 *     NtfsGetNextParentLcb @ 0x1C0021FE0 (NtfsGetNextParentLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupLcbByFlags @ 0x1C00AAF9C (NtfsLookupLcbByFlags.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

_QWORD *__fastcall NtfsCreateLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, __int64 a6)
{
  __int64 v9; // r13
  char *v10; // rdi
  __int64 v11; // r10
  __int64 v12; // rdx
  char v13; // r12
  _QWORD *result; // rax
  int v15; // eax
  _DWORD *v16; // rdi
  __int16 v17; // r15
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rcx
  _QWORD *v21; // rdx
  _QWORD *v22; // rax
  _QWORD *v23; // rdx
  _DWORD *v24; // rdx
  _QWORD *i; // r8
  int v26; // eax
  _QWORD *v27; // rdx
  _QWORD *NextParentLcb; // rax
  char v29; // r8
  _DWORD *v30; // rax
  PWSTR v31; // rcx
  __int64 v32; // r8
  size_t v33; // r8
  int v34; // eax
  int v35; // [rsp+28h] [rbp-60h]
  _QWORD *PoolWithTag; // [rsp+50h] [rbp-38h]
  char v37; // [rsp+98h] [rbp+10h] BYREF

  v9 = a1;
  v37 = 1;
  v10 = &v37;
  if ( a6 )
    v10 = (char *)a6;
  v11 = *(_QWORD *)(a2 + 168);
  v12 = *(_QWORD *)(v11 + 288);
  if ( v12 )
  {
    a1 = *(_QWORD *)(a3 + 288);
    if ( a1 )
    {
      if ( a1 != v12 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 8) == 0
          || (v34 = *(_DWORD *)(a3 + 8), v34 != 5) && *(_DWORD *)(a1 + 88) != v34
          || v12 != *(_QWORD *)(*(_QWORD *)(v12 + 16) + 5944LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v9, 2, 2239109, (_DWORD)a4, v11 + 8, v11, 0);
          NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x13700222A85LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 3221225730LL, 2239109LL);
          NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2239109LL);
        }
      }
    }
  }
  v13 = a5;
  result = NtfsFindExistingLcb(a1, v11, a3, a4, a5, 1);
  if ( result )
  {
    *v10 = 1;
    return result;
  }
  if ( !*v10 )
    return 0LL;
  *v10 = 0;
  v15 = *(_DWORD *)(a3 + 4);
  if ( (v15 & 0x200) == 0 || (v16 = (_DWORD *)(a3 + 1080), *(_WORD *)(a3 + 1080)) )
  {
    if ( (v15 & 0x400) == 0 || (v16 = (_DWORD *)(a3 + 1288), *(_WORD *)(a3 + 1288)) )
    {
      v16 = ExAllocateFromNPagedLookasideList(&NtfsLcbLookasideList);
      LOBYTE(v17) = 0;
    }
    else
    {
      LOBYTE(v17) = 17;
    }
  }
  else
  {
    LOBYTE(v17) = 17;
  }
  memset(v16, 0, 0xD8uLL);
  *v16 = 14157579;
  if ( (unsigned __int8)v17 < (unsigned __int16)(*(_WORD *)a4 >> 1) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a4 + 66LL, 0x7346744Eu);
    *((_QWORD *)v16 + 24) = PoolWithTag;
    v17 = *(_WORD *)a4 >> 1;
    v18 = PoolWithTag;
  }
  else
  {
    v18 = v16 + 36;
    *((_QWORD *)v16 + 24) = v16 + 36;
  }
  *v18 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  *(_BYTE *)(*((_QWORD *)v16 + 24) + 64LL) = *(_WORD *)a4 >> 1;
  *(_BYTE *)(*((_QWORD *)v16 + 24) + 65LL) = v13;
  *((_QWORD *)v16 + 10) = *((_QWORD *)v16 + 24) + 66LL;
  *((_WORD *)v16 + 36) = *(_WORD *)a4;
  *((_WORD *)v16 + 37) = 2 * (unsigned __int8)v17;
  memmove(*((void **)v16 + 10), a4[1], *(unsigned __int16 *)a4);
  v19 = *(_BYTE *)(*((_QWORD *)v16 + 24) + 65LL) & 3;
  if ( (unsigned __int8)(v19 - 1) <= 1u )
  {
    if ( (_BYTE)v19 == 2 )
    {
      v30 = NtfsLookupLcbByFlags(a3, 1);
      if ( !v30 )
        goto LABEL_14;
      v16[9] = v30[9];
      v19 = (unsigned int)v30[10];
      v16[10] = v19;
      v26 = v30[11];
    }
    else
    {
      if ( (_BYTE)v19 != 1 )
        goto LABEL_14;
      v24 = 0LL;
      v19 = a3 + 40;
      for ( i = *(_QWORD **)(a3 + 40); i != (_QWORD *)v19; i = (_QWORD *)*i )
      {
        if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[17] + 65LL) == 2 )
        {
          v24 = i - 7;
          break;
        }
      }
      if ( !v24 )
        goto LABEL_14;
      v16[9] = v24[9];
      v16[10] = v24[10];
      v26 = v24[11];
    }
    v16[11] = v26;
  }
LABEL_14:
  if ( (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
  {
    v27 = 0LL;
    while ( 1 )
    {
      NextParentLcb = NtfsGetNextParentLcb(v19, a3, v27);
      v27 = NextParentLcb;
      if ( !NextParentLcb )
        break;
      if ( (*((_DWORD *)NextParentLcb + 1) & 2) == 0 )
      {
        if ( ((v29 = *(_BYTE *)(*((_QWORD *)v16 + 24) + 65LL) & 3, v29 != 2)
           || (v19 = *(unsigned __int8 *)(NextParentLcb[24] + 65LL), LOBYTE(v19) = v19 & 3, (_BYTE)v19 != 1))
          && (v29 != 1 || (v19 = *(unsigned __int8 *)(NextParentLcb[24] + 65LL), LOBYTE(v19) = v19 & 3, (_BYTE)v19 != 2))
          || a2 != NextParentLcb[3] )
        {
          a6 = 0x17600222B25LL;
          NtfsAttachCorruptionSimple(v9, 2, 2, 2239269, 0, v35);
          NtfsAttachRepairInfoPriv(v9, 0, 0LL, (_LIST_ENTRY *)0x17600222B25LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 3221225522LL, 2239269LL);
          NtfsRaiseStatusInternal(v9, -1073741774, 0, 0, 2239269LL);
        }
      }
    }
  }
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  v20 = v16 + 2;
  v21 = *(_QWORD **)(a2 + 616);
  if ( *v21 != a2 + 608 )
    __fastfail(3u);
  *v20 = a2 + 608;
  *((_QWORD *)v16 + 2) = v21;
  *v21 = v20;
  *(_QWORD *)(a2 + 616) = v20;
  *((_QWORD *)v16 + 3) = a2;
  FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  v22 = v16 + 14;
  v23 = *(_QWORD **)(a3 + 48);
  if ( *v23 != a3 + 40 )
    __fastfail(3u);
  *v22 = a3 + 40;
  *((_QWORD *)v16 + 8) = v23;
  *v23 = v22;
  *(_QWORD *)(a3 + 48) = v22;
  *((_QWORD *)v16 + 6) = a3;
  *((_QWORD *)v16 + 16) = v16 + 30;
  *((_QWORD *)v16 + 15) = v16 + 30;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  if ( TxfSearchingForSystemRoot )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 88) + 240LL) + 16LL) + 48LL) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(a2 + 632) )
      {
        v31 = RtlGetNtSystemRoot() + 2;
        v32 = -1LL;
        do
          ++v32;
        while ( v31[v32] );
        v33 = 2 * v32;
        if ( *(unsigned __int16 *)(a2 + 624) == v33 && !memcmp(v31, *(const void **)(a2 + 632), v33) )
        {
          *(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) |= 0x800000u;
          TxfSearchingForSystemRoot = 0;
        }
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x1800000) != 0 )
    *(_DWORD *)(a3 + 4) |= 0x1000000u;
  return v16;
}
