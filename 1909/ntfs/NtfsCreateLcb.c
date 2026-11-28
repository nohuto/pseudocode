/*
 * XREFs of NtfsCreateLcb @ 0x1C0122930
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C00B11F8 (NtfsAcquireParentForSystemFile.c)
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     NtfsOpenFile @ 0x1C00CBFE0 (NtfsOpenFile.c)
 *     NtfsWalkUpTree @ 0x1C00E1280 (NtfsWalkUpTree.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F8D1C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     NtfsRenameLinkInDir @ 0x1C0107688 (NtfsRenameLinkInDir.c)
 *     NtfsCheckFileForDelete @ 0x1C01089B0 (NtfsCheckFileForDelete.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0109CE8 (NtfsMoveLinkToNewDir.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01101D8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsOpenSubdirectory @ 0x1C0121710 (NtfsOpenSubdirectory.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsInitializeRepairLog @ 0x1C0168EE0 (NtfsInitializeRepairLog.c)
 *     NtfsReplaceLinkInDir @ 0x1C01E7FCC (NtfsReplaceLinkInDir.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023F68C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextParentLcb @ 0x1C001B11C (NtfsGetNextParentLcb.c)
 *     NtfsFindExistingLcb @ 0x1C001BBE0 (NtfsFindExistingLcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C0120990 (NtfsSyncLinkShareAccessInternal.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D3D28 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

_QWORD *__fastcall NtfsCreateLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, __int64 a6)
{
  __int64 v9; // r13
  char *v10; // rdi
  __int64 v11; // r10
  __int64 v12; // rdx
  char v13; // r15
  _QWORD *result; // rax
  int v15; // eax
  _DWORD *v16; // rdi
  __int16 v17; // r12
  _QWORD *PoolWithTag; // rdx
  __int64 v19; // rcx
  bool v20; // cf
  _QWORD *v21; // rcx
  _QWORD *v22; // rdx
  _QWORD *v23; // rax
  _QWORD *v24; // rdx
  __int64 v25; // rdx
  __int64 NextParentLcb; // rax
  char v27; // r8
  PWSTR v28; // rcx
  __int64 v29; // r8
  size_t v30; // r8
  int v31; // eax
  int v32; // [rsp+28h] [rbp-60h]
  char v33; // [rsp+98h] [rbp+10h] BYREF

  v9 = a1;
  v33 = 1;
  v10 = &v33;
  if ( a6 )
    v10 = (char *)a6;
  v11 = *(_QWORD *)(a2 + 168);
  v12 = *(_QWORD *)(v11 + 312);
  if ( v12 )
  {
    a1 = *(_QWORD *)(a3 + 312);
    if ( a1 )
    {
      if ( a1 != v12 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 8) == 0
          || (v31 = *(_DWORD *)(a3 + 8), v31 != 5) && *(_DWORD *)(a1 + 88) != v31
          || v12 != *(_QWORD *)(*(_QWORD *)(v12 + 16) + 6224LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v9, 2, 2239446, (_DWORD)a4, v11 + 8, v11, 0);
          NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x13700222BD6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 3221225730LL, 2239446LL);
          NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2239446LL);
        }
      }
    }
  }
  v13 = a5;
  result = NtfsFindExistingLcb(a1, v11, a3, a4, a5, 1);
  if ( result )
  {
    *v10 = 1;
  }
  else if ( *v10 )
  {
    *v10 = 0;
    v15 = *(_DWORD *)(a3 + 4);
    if ( (v15 & 0x200) == 0 || (v16 = (_DWORD *)(a3 + 1096), *(_WORD *)(a3 + 1096)) )
    {
      if ( (v15 & 0x400) == 0 || (v16 = (_DWORD *)(a3 + 1304), *(_WORD *)(a3 + 1304)) )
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
    memset(v16, 0, 0xD4uLL);
    *v16 = 14157579;
    if ( (unsigned __int8)v17 < (unsigned __int16)(*(_WORD *)a4 >> 1) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a4 + 66LL, 0x7346744Eu);
      *((_QWORD *)v16 + 24) = PoolWithTag;
      v17 = *(_WORD *)a4 >> 1;
    }
    else
    {
      PoolWithTag = v16 + 36;
      *((_QWORD *)v16 + 24) = v16 + 36;
    }
    *PoolWithTag = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
    *(_BYTE *)(*((_QWORD *)v16 + 24) + 64LL) = *(_WORD *)a4 >> 1;
    *(_BYTE *)(*((_QWORD *)v16 + 24) + 65LL) = v13;
    *((_QWORD *)v16 + 10) = *((_QWORD *)v16 + 24) + 66LL;
    *((_WORD *)v16 + 36) = *(_WORD *)a4;
    *((_WORD *)v16 + 37) = 2 * (unsigned __int8)v17;
    memmove(*((void **)v16 + 10), a4[1], *(unsigned __int16 *)a4);
    v19 = *(unsigned __int8 *)(*((_QWORD *)v16 + 24) + 65LL);
    LOBYTE(v19) = v19 & 3;
    v20 = (_BYTE)v19 == 1;
    LOBYTE(v19) = v19 - 1;
    if ( v20 || (_BYTE)v19 == 1 )
      NtfsSyncLinkShareAccessInternal((__int64)v16, a3, 1);
    if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      v25 = 0LL;
      while ( 1 )
      {
        NextParentLcb = NtfsGetNextParentLcb(v19, a3, v25);
        v25 = NextParentLcb;
        if ( !NextParentLcb )
          break;
        if ( (*(_DWORD *)(NextParentLcb + 4) & 2) == 0 )
        {
          if ( ((v27 = *(_BYTE *)(*((_QWORD *)v16 + 24) + 65LL) & 3, v27 != 2)
             || (v19 = *(unsigned __int8 *)(*(_QWORD *)(NextParentLcb + 192) + 65LL),
                 LOBYTE(v19) = v19 & 3,
                 (_BYTE)v19 != 1))
            && (v27 != 1
             || (v19 = *(unsigned __int8 *)(*(_QWORD *)(NextParentLcb + 192) + 65LL),
                 LOBYTE(v19) = v19 & 3,
                 (_BYTE)v19 != 2))
            || a2 != *(_QWORD *)(NextParentLcb + 24) )
          {
            a6 = 0x17600222C6FLL;
            NtfsAttachCorruptionSimple(v9, 2, 2, 2239599, 0, v32);
            NtfsAttachRepairInfoPriv(v9, 0, 0LL, (_LIST_ENTRY *)0x17600222C6FLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v9, 3221225522LL, 2239599LL);
            NtfsRaiseStatusInternal(v9, -1073741774, 0, 0, 2239599LL);
          }
        }
      }
    }
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
    v21 = v16 + 2;
    v22 = *(_QWORD **)(a2 + 616);
    if ( *v22 != a2 + 608 )
      __fastfail(3u);
    *v21 = a2 + 608;
    *((_QWORD *)v16 + 2) = v22;
    *v22 = v21;
    *(_QWORD *)(a2 + 616) = v21;
    *((_QWORD *)v16 + 3) = a2;
    FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    v23 = v16 + 14;
    v24 = *(_QWORD **)(a3 + 56);
    if ( *v24 != a3 + 48 )
      __fastfail(3u);
    *v23 = a3 + 48;
    *((_QWORD *)v16 + 8) = v24;
    *v24 = v23;
    *(_QWORD *)(a3 + 56) = v23;
    *((_QWORD *)v16 + 6) = a3;
    *((_QWORD *)v16 + 16) = v16 + 30;
    *((_QWORD *)v16 + 15) = v16 + 30;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    if ( TxfSearchingForSystemRoot )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 248LL) + 16LL) + 48LL) & 0x100) != 0 )
      {
        if ( *(_QWORD *)(a2 + 632) )
        {
          v28 = RtlGetNtSystemRoot() + 2;
          v29 = -1LL;
          do
            ++v29;
          while ( v28[v29] );
          v30 = 2 * v29;
          if ( *(unsigned __int16 *)(a2 + 624) == v30 && !memcmp(v28, *(const void **)(a2 + 632), v30) )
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
  else
  {
    return 0LL;
  }
  return result;
}
