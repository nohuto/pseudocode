/*
 * XREFs of NtfsUnloadNtfsMcbRange @ 0x1C0002C48
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C000A570 (NtfsLookupRealAllocationInternal.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0018C8C (NtfsRestoreScbSnapshots.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00BF414 (NtfsDeleteAllocationInternal.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00C129C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00F0928 (NtfsAddAttributeAllocation.c)
 *     NtfsReallocateRange @ 0x1C0108074 (NtfsReallocateRange.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsMoveAllocationRange @ 0x1C01C5380 (NtfsMoveAllocationRange.c)
 *     NtfsMergeFileRecords @ 0x1C01C9A10 (NtfsMergeFileRecords.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsFlushFcb @ 0x1C01EB170 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C02054C4 (NtfsShuffleFile.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022F870 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsMcbLookupArrayIndex @ 0x1C0002F54 (NtfsMcbLookupArrayIndex.c)
 *     NtfsEnchainNewMcbs @ 0x1C00259EC (NtfsEnchainNewMcbs.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C0041738 (WPP_SF_q.c)
 *     NtfsCollapseRanges @ 0x1C0048B24 (NtfsCollapseRanges.c)
 *     WPP_SF_qqiil @ 0x1C0049774 (WPP_SF_qqiil.c)
 */

PDEVICE_OBJECT *__fastcall NtfsUnloadNtfsMcbRange(_QWORD *a1, LONGLONG a2, LONGLONG a3, __int64 a4, char a5)
{
  char v5; // r12
  LONGLONG v7; // rsi
  PDEVICE_OBJECT *result; // rax
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // r15d
  __int64 v14; // r14
  __int64 v15; // rcx
  __int64 v16; // r13
  __int64 v17; // r14
  __int64 v18; // rax
  unsigned int i; // r14d
  __int64 v20; // rcx
  __int64 v21; // rax
  char *v22; // rsi
  void **v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // ecx
  __int64 v28; // rdx

  v5 = a4;
  v7 = a2;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (PDEVICE_OBJECT *)WPP_SF_qqiil(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 a2,
                                 a3,
                                 *a1,
                                 a1,
                                 a2,
                                 a3,
                                 (unsigned __int8)a4);
  }
  if ( !a5 )
    result = (PDEVICE_OBJECT *)ExAcquireAutoExpandPushLockExclusive(a1 + 4, 0LL);
  if ( v7 < 0 || a3 < v7 )
  {
    if ( !a5 )
      return (PDEVICE_OBJECT *)ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL, a3, a4);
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
  v13 = NtfsMcbLookupArrayIndex(a1, a3);
  if ( *((_DWORD *)a1 + 2) == 1 )
  {
    if ( (_DWORD)v10 || *((_DWORD *)a1 + 3) != 1 )
    {
      if ( !v5 || (v14 = v10, v15 = a1[3], v7 == *(_QWORD *)(32 * v10 + v15)) )
      {
LABEL_15:
        for ( i = v10; i <= v13; ++i )
        {
          v20 = 32LL * i;
          v21 = a1[3];
          v22 = *(char **)(v20 + v21 + 16);
          *(_QWORD *)(v20 + v21 + 16) = 0LL;
          if ( v22 )
          {
            KeAcquireGuardedMutex(&NtfsMcbMutex);
            NtfsEnchainNewMcbs();
            v23 = (void **)*((_QWORD *)v22 + 1);
            if ( v23 )
            {
              v24 = *(_QWORD **)v22;
              if ( *(char **)(*(_QWORD *)v22 + 8LL) != v22 || *v23 != v22 )
                __fastfail(3u);
              *v23 = v24;
              v24[1] = v23;
              *((_QWORD *)v22 + 1) = 0LL;
              --NtfsMcbCurrentLevel;
            }
            KeReleaseGuardedMutex(&NtfsMcbMutex);
            FsRtlUninitializeBaseMcb((PBASE_MCB)(v22 + 40));
            if ( *((_DWORD *)a1 + 4) != 1 )
              ExFreePoolWithTag(v22, 0);
          }
        }
        if ( (_DWORD)v10 && !*(_QWORD *)(32LL * (unsigned int)(v10 - 1) + a1[3] + 16) )
          LODWORD(v10) = v10 - 1;
        if ( v13 != *((_DWORD *)a1 + 3) - 1 && !*(_QWORD *)(32LL * (v13 + 1) + a1[3] + 16) )
          ++v13;
        if ( (unsigned int)v10 < v13 )
          NtfsCollapseRanges(a1, (unsigned int)v10, v13);
        goto LABEL_41;
      }
    }
    else
    {
      v14 = 0LL;
      v15 = a1[3];
    }
    v16 = v7 & -(__int64)(v5 != 0);
    v17 = 32 * v14;
    v18 = *(_QWORD *)(v17 + v15 + 16);
    if ( v18 )
    {
      FsRtlTruncateBaseMcb((PBASE_MCB)(v18 + 40), v16 - *(_QWORD *)(v17 + v15));
      v15 = a1[3];
    }
    *(_QWORD *)(v17 + v15 + 8) = v16 - 1;
    LODWORD(v10) = v10 + 1;
    goto LABEL_15;
  }
  v25 = a1[3];
  v26 = *(_QWORD *)(v25 + 16);
  if ( v26 )
  {
    FsRtlTruncateBaseMcb((PBASE_MCB)(v26 + 40), v7);
    v25 = a1[3];
  }
  *(_QWORD *)(v25 + 8) = v7 - 1;
LABEL_41:
  v27 = *((_DWORD *)a1 + 3);
  v28 = a1[3];
  while ( !*(_QWORD *)(32LL * (unsigned int)--v27 + v28 + 16) )
  {
    if ( !v27 )
    {
      *(_QWORD *)(v28 + 8) = -1LL;
      break;
    }
  }
  *((_DWORD *)a1 + 3) = v27 + 1;
  if ( !a5 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL, v11, v12);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    return (PDEVICE_OBJECT *)WPP_SF_q(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               15LL,
                               &WPP_a2673566b4aa3c0e09c68f084b94a1d1_Traceguids,
                               a1);
  }
  return result;
}
