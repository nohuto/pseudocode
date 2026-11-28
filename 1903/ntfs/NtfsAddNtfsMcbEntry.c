/*
 * XREFs of NtfsAddNtfsMcbEntry @ 0x1C0013C30
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C0009978 (NtfsRestoreScbSnapshots.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0012700 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C00BC01C (NtfsAllocateClustersPriv.c)
 *     OpenAttributeForRestart @ 0x1C0123984 (OpenAttributeForRestart.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsMergeFileRecords @ 0x1C01CA8D0 (NtfsMergeFileRecords.c)
 *     NtfsAddBadCluster @ 0x1C01CDA14 (NtfsAddBadCluster.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01E40A0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C0205C30 (NtfsShuffleFile.c)
 *     OpenAttributesForRestart @ 0x1C021617C (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsInsertNewRange @ 0x1C0025688 (NtfsInsertNewRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C0041E08 (WPP_SF_qD.c)
 *     McTemplateK0pq @ 0x1C004259C (McTemplateK0pq.c)
 *     WPP_SF_qqiii @ 0x1C0049CB4 (WPP_SF_qqiii.c)
 */

__int64 __fastcall NtfsAddNtfsMcbEntry(_QWORD *a1, __int64 a2, LONGLONG a3, unsigned __int64 a4, char a5, char a6)
{
  _QWORD *v8; // r9
  BOOLEAN v9; // di
  __int64 v10; // rbx
  unsigned __int64 v11; // r13
  unsigned int v12; // ecx
  int v13; // r14d
  unsigned int v14; // r8d
  __int64 v15; // rdx
  __int64 v16; // rax
  LONGLONG v17; // r10
  __int64 v18; // rsi
  char *PoolWithTag; // r14
  __int64 v20; // rcx
  __int64 v21; // r11
  unsigned __int64 v22; // rsi
  NTSTATUS v23; // eax
  char **v24; // rax
  __int128 *ActivityIdThread; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r10
  __int64 v31; // rcx
  __int64 v32; // rdx
  char v33; // cl
  unsigned int v35; // [rsp+44h] [rbp-84h]
  LONGLONG Lbn; // [rsp+48h] [rbp-80h]
  PVOID P; // [rsp+50h] [rbp-78h]
  __int64 v38; // [rsp+58h] [rbp-70h]
  char *v39; // [rsp+68h] [rbp-60h]
  __int64 v40; // [rsp+70h] [rbp-58h]
  __int64 v41; // [rsp+78h] [rbp-50h]
  unsigned __int64 v42; // [rsp+80h] [rbp-48h]
  __int64 v43; // [rsp+90h] [rbp-38h]
  LONGLONG v45; // [rsp+E0h] [rbp+18h]

  v45 = a3;
  v8 = a1;
  P = 0LL;
  v40 = 0LL;
  v9 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qqiii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0LL, a3, *a1, a1, a2, a3, a4);
    v8 = a1;
    a3 = v45;
  }
  if ( !a5 )
  {
    ExAcquireAutoExpandPushLockExclusive(v8 + 4, 0LL);
    v8 = a1;
    a3 = v45;
  }
  v10 = a2;
  v41 = a2;
  Lbn = a3;
  v11 = a4;
  v42 = a4;
  while ( 1 )
  {
    if ( v10 >= (__int64)(a2 + a4) )
    {
LABEL_19:
      v9 = 1;
      goto LABEL_66;
    }
    v12 = 0;
    v13 = *((_DWORD *)v8 + 3) - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v14 = (v13 + v12) >> 1;
        v35 = v14;
        v15 = v8[3];
        v16 = 32LL * v14;
        v38 = *(_QWORD *)(v16 + v15);
        v17 = Lbn;
        if ( v38 <= v10 || !v14 )
          break;
        v13 = v14 - 1;
      }
      if ( *(_QWORD *)(v16 + v15 + 8) >= v10 || v14 == *((_DWORD *)v8 + 3) - 1 )
        break;
      v12 = v14 + 1;
    }
    v18 = 32LL * ((v13 + v12) >> 1);
    v43 = v18;
    PoolWithTag = *(char **)(v18 + v15 + 16);
    if ( !PoolWithTag )
    {
      if ( *((_DWORD *)v8 + 4) == 1 )
      {
        PoolWithTag = (char *)(v15 + 32);
        v39 = (char *)(v15 + 32);
      }
      else
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)*((_DWORD *)v8 + 2), 0x40uLL, 0x4D66744Eu);
        v39 = PoolWithTag;
        P = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_65;
        v8 = a1;
      }
      *((_QWORD *)PoolWithTag + 3) = v8;
      *((_QWORD *)PoolWithTag + 4) = v18 + v8[3];
      v9 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 40), *((POOL_TYPE *)v8 + 2), 0);
      if ( !v9 )
        goto LABEL_65;
      if ( KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
      {
        if ( *((_DWORD *)a1 + 2) != 1 || (*(_DWORD *)(*a1 + 496LL) & 0x400000) != 0 )
        {
          *((_QWORD *)PoolWithTag + 1) = 0LL;
        }
        else
        {
          PoolWithTag = v39;
          *((_QWORD *)v39 + 2) = MEMORY[0xFFFFF78000000320];
          v24 = (char **)qword_1C008EC08;
          if ( *(PVOID **)qword_1C008EC08 != &NtfsMcbLruQueue )
            __fastfail(3u);
          *(_QWORD *)v39 = &NtfsMcbLruQueue;
          *((_QWORD *)v39 + 1) = v24;
          *v24 = v39;
          qword_1C008EC08 = (__int64)v39;
          ++NtfsMcbCurrentLevel;
          v10 = v41;
          v11 = v42;
        }
        *(_QWORD *)(v18 + a1[3] + 16) = PoolWithTag;
        P = 0LL;
        if ( NtfsMcbCurrentLevel > (unsigned int)NtfsMcbHighWaterMark
          && !NtfsMcbCleanupInProgress
          && !NtfsMcbCleanupDelayed )
        {
          NtfsMcbCleanupInProgress = 1;
          NtfsMcbWorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsMcbCleanupLruQueue;
          NtfsMcbWorkItem.Parameter = &NtfsMcbWorkItem;
          NtfsMcbWorkItem.List.Flink = 0LL;
          ActivityIdThread = (__int128 *)IoGetActivityIdThread();
          if ( ActivityIdThread )
          {
            xmmword_1C008EC48 = *ActivityIdThread;
            ActivityIdThread = &xmmword_1C008EC48;
          }
          NtfsMcbWorkItemActivityId = (__int64)ActivityIdThread;
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
            McTemplateK0pq(v26, &WORKITEM_QUEUE, ActivityIdThread, &NtfsMcbWorkItem, 6);
          ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
        }
        KeReleaseGuardedMutex(&NtfsMcbMutex);
        v8 = a1;
      }
      else
      {
        *((_QWORD *)PoolWithTag + 1) = 0LL;
        ExpInterlockedPushEntrySList(&NtfsUnchainedMcbQueue, (PSLIST_ENTRY)PoolWithTag);
        v8 = a1;
        *(_QWORD *)(v18 + a1[3] + 16) = PoolWithTag;
        P = 0LL;
      }
      v17 = Lbn;
      v14 = v35;
    }
    if ( v45 == -1 )
      goto LABEL_19;
    v20 = v10 + v11 - 1;
    v21 = v8[3];
    if ( v20 > *(_QWORD *)(v21 + v18 + 8) && v14 + 1 == *((_DWORD *)v8 + 3) )
    {
      v40 = *(_QWORD *)(v21 + v18 + 8);
      *(_QWORD *)(v21 + v18 + 8) = v20;
    }
    else
    {
      v20 = *(_QWORD *)(v21 + v18 + 8);
    }
    v22 = v20 - v10 + 1;
    if ( v22 > v11 )
      v22 = v11;
    if ( v20 - v38 < 0xFFFFFFFFLL )
      break;
    v27 = *v8;
    v28 = *(_QWORD *)(*v8 + 480LL);
    if ( v28 )
    {
      v29 = v8[3];
      v30 = *(_QWORD *)(v43 + v29);
      if ( v30 < *(_QWORD *)(v28 + 64) )
      {
        *(_QWORD *)(v28 + 64) = v30;
        v29 = v8[3];
        v27 = *v8;
      }
      v31 = *(_QWORD *)(v27 + 480);
      v32 = *(_QWORD *)(v43 + v29 + 8);
      if ( v32 > *(_QWORD *)(v31 + 72) )
        *(_QWORD *)(v31 + 72) = v32;
    }
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(PoolWithTag + 40)) )
    {
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, v40 + 1, v35, 0LL) )
        goto LABEL_65;
    }
    else if ( v10 == v38 )
    {
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, v38 + 0xFFFFFFFFLL, v35, 0LL) )
        goto LABEL_65;
    }
    else if ( !(unsigned __int8)NtfsInsertNewRange(a1, v10, v35, 0LL) )
    {
      goto LABEL_65;
    }
    v22 = 0LL;
LABEL_18:
    v10 += v22;
    v41 = v10;
    Lbn += v22;
    v11 -= v22;
    v42 = v11;
    v8 = a1;
  }
  v23 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(PoolWithTag + 40), v10 - v38, v17, v22);
  if ( v23 >= 0 )
    goto LABEL_18;
  v33 = a6;
  if ( v23 != -1073741670 )
    v33 = 0;
  a6 = v33;
  v9 = 0;
LABEL_65:
  v8 = a1;
LABEL_66:
  if ( !a5 )
    ExReleaseAutoExpandPushLockExclusive(v8 + 4, 0LL);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( !v9 && a6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3933698LL);
    ExRaiseStatus(-1073741670);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_a2673566b4aa3c0e09c68f084b94a1d1_Traceguids, a1, v9);
  }
  return v9;
}
