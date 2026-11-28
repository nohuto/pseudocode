/*
 * XREFs of NtfsCreateLcb @ 0x1C00FA170
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1C00B2D00 (NtfsCheckFileForDelete.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00B354C (NtfsMoveLinkToNewDir.c)
 *     NtfsWalkUpTree @ 0x1C00C2B80 (NtfsWalkUpTree.c)
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00D8E38 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsRenameLinkInDir @ 0x1C00EAA5C (NtfsRenameLinkInDir.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsOpenSubdirectory @ 0x1C00F7700 (NtfsOpenSubdirectory.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C014D3CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C01CAB5C (NtfsAcquireParentForSystemFile.c)
 *     NtfsReplaceLinkInDir @ 0x1C01D589C (NtfsReplaceLinkInDir.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetNextParentLcb @ 0x1C001441C (NtfsGetNextParentLcb.c)
 *     NtfsFindExistingLcb @ 0x1C00160C0 (NtfsFindExistingLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsSyncLinkShareAccess @ 0x1C00B2B8C (NtfsSyncLinkShareAccess.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

_QWORD *__fastcall NtfsCreateLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, __int64 a6)
{
  __int64 v9; // r15
  char *v10; // rdi
  __int64 v11; // r10
  __int64 v12; // rdx
  char v13; // r15
  _QWORD *result; // rax
  int v15; // eax
  _DWORD *v16; // rdi
  __int16 v17; // r12
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  bool v20; // cf
  _QWORD *v21; // r8
  _QWORD *v22; // r9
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
  _QWORD *PoolWithTag; // [rsp+50h] [rbp-38h]
  __int64 v34; // [rsp+90h] [rbp+8h]
  char v35; // [rsp+98h] [rbp+10h] BYREF

  v34 = a1;
  v9 = a1;
  v35 = 1;
  v10 = &v35;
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
          NtfsAttachCorruption_BadOrOrphanFRS(v9, 2, 2239466, (_DWORD)a4, v11 + 8, v11, 0);
          NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x13700222BEALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 3221225730LL, 2239466LL);
          NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2239466LL);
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
    if ( (v15 & 0x200) == 0 || (v16 = (_DWORD *)(a3 + 1104), *(_WORD *)(a3 + 1104)) )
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
    v19 = *(unsigned __int8 *)(*((_QWORD *)v16 + 24) + 65LL);
    LOBYTE(v19) = v19 & 3;
    v20 = (_BYTE)v19 == 1;
    LOBYTE(v19) = v19 - 1;
    if ( v20 || (_BYTE)v19 == 1 )
      NtfsSyncLinkShareAccess((__int64)v16, a3, 1);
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
            a6 = 0x17600222C83LL;
            NtfsAttachCorruptionSimple(v34, 2, 2, 2239619, 0, v32);
            NtfsAttachRepairInfoPriv(v34, 0, 0LL, (_LIST_ENTRY *)0x17600222C83LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v34, 3221225522LL, 2239619LL);
            NtfsRaiseStatusInternal(v34, -1073741774, 0, 0, 2239619LL);
          }
        }
      }
    }
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
    v21 = v16 + 2;
    v22 = *(_QWORD **)(a2 + 616);
    if ( *v22 != a2 + 608 )
      goto LABEL_46;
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
LABEL_46:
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
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 240LL) + 16LL) + 48LL) & 0x100) != 0 )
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
