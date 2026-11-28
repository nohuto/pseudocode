/*
 * XREFs of NtfsUnloadNtfsMcbRange @ 0x1C001BB4C
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001A424 (NtfsRestoreScbSnapshots.c)
 *     NtfsReallocateRange @ 0x1C00B4664 (NtfsReallocateRange.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B5F58 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C01094B0 (NtfsDeleteAllocationInternal.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsMoveAllocationRange @ 0x1C01B1E40 (NtfsMoveAllocationRange.c)
 *     NtfsMergeFileRecords @ 0x1C01B6B00 (NtfsMergeFileRecords.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsFlushFcb @ 0x1C01D89AC (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0224E40 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C00144AC (NtfsEnchainNewMcbs.c)
 *     NtfsMcbLookupArrayIndex @ 0x1C001BFAC (NtfsMcbLookupArrayIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     NtfsCollapseRanges @ 0x1C0048A48 (NtfsCollapseRanges.c)
 *     WPP_SF_qqiil @ 0x1C0049B6C (WPP_SF_qqiil.c)
 */

PDEVICE_OBJECT *__fastcall NtfsUnloadNtfsMcbRange(_QWORD *a1, LONGLONG a2, LONGLONG a3, unsigned __int8 a4, char a5)
{
  LONGLONG v7; // rsi
  PDEVICE_OBJECT *result; // rax
  __int64 v10; // rdi
  unsigned int v11; // r15d
  __int64 v12; // r14
  __int64 v13; // r13
  __int64 v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int i; // r14d
  __int64 v18; // rcx
  __int64 v19; // rax
  char *v20; // rsi
  void **v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // ecx
  __int64 v26; // rdx

  v7 = a2;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (PDEVICE_OBJECT *)WPP_SF_qqiil(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, *a1, a1, a2, a3, a4);
  }
  if ( !a5 )
    result = (PDEVICE_OBJECT *)ExAcquireAutoExpandPushLockExclusive(a1 + 4, 0LL);
  if ( v7 < 0 || a3 < v7 )
  {
    if ( !a5 )
      return (PDEVICE_OBJECT *)ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL);
    return result;
  }
  if ( (*(_DWORD *)(*a1 + 496LL) & 0x400000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967291LL, 3933795LL);
    if ( (*(_DWORD *)(*a1 + 184LL) & 0x10000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(*a1 + 184LL), 0x10000u);
    v7 = a2;
  }
  v10 = (unsigned int)NtfsMcbLookupArrayIndex(a1, v7);
  v11 = NtfsMcbLookupArrayIndex(a1, a3);
  if ( *((_DWORD *)a1 + 2) == 1 )
  {
    if ( (_DWORD)v10 || *((_DWORD *)a1 + 3) != 1 )
    {
      if ( !a4 || (v12 = v10, v7 == *(_QWORD *)(32 * v10 + a1[3])) )
      {
LABEL_15:
        for ( i = v10; i <= v11; ++i )
        {
          v18 = 32LL * i;
          v19 = a1[3];
          v20 = *(char **)(v18 + v19 + 16);
          *(_QWORD *)(v18 + v19 + 16) = 0LL;
          if ( v20 )
          {
            KeAcquireGuardedMutex(&NtfsMcbMutex);
            NtfsEnchainNewMcbs();
            v21 = (void **)*((_QWORD *)v20 + 1);
            if ( v21 )
            {
              v22 = *(_QWORD **)v20;
              if ( *(char **)(*(_QWORD *)v20 + 8LL) != v20 || *v21 != v20 )
                __fastfail(3u);
              *v21 = v22;
              v22[1] = v21;
              *((_QWORD *)v20 + 1) = 0LL;
              --NtfsMcbCurrentLevel;
            }
            KeReleaseGuardedMutex(&NtfsMcbMutex);
            FsRtlUninitializeBaseMcb((PBASE_MCB)(v20 + 40));
            if ( *((_DWORD *)a1 + 4) != 1 )
              ExFreePoolWithTag(v20, 0);
          }
        }
        if ( (_DWORD)v10 && !*(_QWORD *)(32LL * (unsigned int)(v10 - 1) + a1[3] + 16) )
          LODWORD(v10) = v10 - 1;
        if ( v11 != *((_DWORD *)a1 + 3) - 1 && !*(_QWORD *)(32LL * (v11 + 1) + a1[3] + 16) )
          ++v11;
        if ( (unsigned int)v10 < v11 )
          NtfsCollapseRanges(a1, (unsigned int)v10, v11);
        goto LABEL_41;
      }
    }
    else
    {
      v12 = 0LL;
    }
    v13 = v7 & -(__int64)(a4 != 0);
    v14 = 32 * v12;
    v15 = a1[3];
    v16 = *(_QWORD *)(v15 + v14 + 16);
    if ( v16 )
    {
      FsRtlTruncateBaseMcb((PBASE_MCB)(v16 + 40), v13 - *(_QWORD *)(v15 + v14));
      v15 = a1[3];
    }
    *(_QWORD *)(v14 + v15 + 8) = v13 - 1;
    LODWORD(v10) = v10 + 1;
    goto LABEL_15;
  }
  v23 = a1[3];
  v24 = *(_QWORD *)(v23 + 16);
  if ( v24 )
  {
    FsRtlTruncateBaseMcb((PBASE_MCB)(v24 + 40), v7);
    v23 = a1[3];
  }
  *(_QWORD *)(v23 + 8) = v7 - 1;
LABEL_41:
  v25 = *((_DWORD *)a1 + 3);
  v26 = a1[3];
  while ( !*(_QWORD *)(32LL * (unsigned int)--v25 + v26 + 16) )
  {
    if ( !v25 )
    {
      *(_QWORD *)(v26 + 8) = -1LL;
      break;
    }
  }
  *((_DWORD *)a1 + 3) = v25 + 1;
  if ( !a5 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    return (PDEVICE_OBJECT *)WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &Context.EnableKeyWords);
  }
  return result;
}
