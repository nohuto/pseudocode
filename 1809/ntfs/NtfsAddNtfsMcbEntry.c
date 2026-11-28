/*
 * XREFs of NtfsAddNtfsMcbEntry @ 0x1C000EFC4
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001A424 (NtfsRestoreScbSnapshots.c)
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsMergeFileRecords @ 0x1C01B6B00 (NtfsMergeFileRecords.c)
 *     NtfsAddBadCluster @ 0x1C01BB4DC (NtfsAddBadCluster.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     OpenAttributeForRestart @ 0x1C02089AC (OpenAttributeForRestart.c)
 *     OpenAttributesForRestart @ 0x1C0209588 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsInsertNewRange @ 0x1C00250EC (NtfsInsertNewRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C003FE2C (WPP_SF_qD.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     WPP_SF_qqiii @ 0x1C0049AEC (WPP_SF_qqiii.c)
 */

BOOLEAN __fastcall NtfsAddNtfsMcbEntry(_QWORD *a1, __int64 a2, LONGLONG a3, unsigned __int64 a4, char a5, char a6)
{
  unsigned __int64 v6; // rdi
  __int64 v8; // r14
  BOOLEAN v10; // si
  __int64 v11; // r15
  unsigned __int64 v12; // r11
  unsigned int v13; // ecx
  int v14; // eax
  unsigned int v15; // r13d
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r10
  __int64 v19; // r12
  char *PoolWithTag; // rdi
  signed __int64 v21; // rcx
  __int64 v22; // r8
  unsigned __int64 v23; // r14
  NTSTATUS v24; // eax
  void *v25; // r14
  char **v26; // rax
  __int128 *ActivityIdThread; // rax
  __int64 v28; // rcx
  __int128 *v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  char v37; // cl
  __int64 v39; // [rsp+50h] [rbp-78h]
  unsigned __int64 v40; // [rsp+58h] [rbp-70h]
  char *v41; // [rsp+68h] [rbp-60h]
  LONGLONG Lbn; // [rsp+70h] [rbp-58h]
  __int64 v43; // [rsp+78h] [rbp-50h]
  __int64 v44; // [rsp+80h] [rbp-48h]
  __int64 v45; // [rsp+88h] [rbp-40h]

  v6 = a4;
  v8 = a2;
  v43 = 0LL;
  v10 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qqiii(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, *a1, a1, a2, a3, a4);
  }
  if ( !a5 )
    ExAcquireAutoExpandPushLockExclusive(a1 + 4, 0LL);
  v11 = v8;
  v44 = v8;
  Lbn = a3;
  v12 = v6;
  v40 = v6;
  while ( 1 )
  {
    if ( v11 >= (__int64)(v8 + v6) )
      goto LABEL_19;
    v13 = 0;
    v14 = *((_DWORD *)a1 + 3) - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v15 = (v14 + v13) >> 1;
        v16 = a1[3];
        v17 = 32LL * v15;
        v18 = *(_QWORD *)(v17 + v16);
        v39 = v18;
        if ( v18 <= v11 || !v15 )
          break;
        v14 = v15 - 1;
      }
      if ( *(_QWORD *)(v17 + v16 + 8) >= v11 || v15 == *((_DWORD *)a1 + 3) - 1 )
        break;
      v13 = v15 + 1;
    }
    v19 = 32LL * v15;
    PoolWithTag = *(char **)(v19 + v16 + 16);
    v45 = *(_QWORD *)(v17 + v16);
    if ( !PoolWithTag )
    {
      if ( *((_DWORD *)a1 + 4) == 1 )
      {
        PoolWithTag = (char *)(v16 + 32);
        v41 = (char *)(v16 + 32);
        v25 = 0LL;
      }
      else
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)*((_DWORD *)a1 + 2), 0x40uLL, 0x4D66744Eu);
        v41 = PoolWithTag;
        v25 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_66;
      }
      *((_QWORD *)PoolWithTag + 3) = a1;
      *((_QWORD *)PoolWithTag + 4) = v19 + a1[3];
      v10 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 40), *((POOL_TYPE *)a1 + 2), 0);
      if ( !v10 )
        goto LABEL_66;
      if ( KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
      {
        if ( *((_DWORD *)a1 + 2) != 1 || (*(_DWORD *)(*a1 + 496LL) & 0x400000) != 0 )
        {
          *((_QWORD *)PoolWithTag + 1) = 0LL;
        }
        else
        {
          PoolWithTag = v41;
          *((_QWORD *)v41 + 2) = MEMORY[0xFFFFF78000000320];
          v26 = (char **)qword_1C008FD08;
          if ( *(PVOID **)qword_1C008FD08 != &NtfsMcbLruQueue )
            __fastfail(3u);
          *(_QWORD *)v41 = &NtfsMcbLruQueue;
          *((_QWORD *)v41 + 1) = v26;
          *v26 = v41;
          qword_1C008FD08 = (__int64)v41;
          ++NtfsMcbCurrentLevel;
          v11 = v44;
          v39 = v45;
        }
        *(_QWORD *)(v19 + a1[3] + 16) = PoolWithTag;
        if ( NtfsMcbCurrentLevel > (unsigned int)NtfsMcbHighWaterMark
          && !NtfsMcbCleanupInProgress
          && !NtfsMcbCleanupDelayed )
        {
          NtfsMcbCleanupInProgress = 1;
          NtfsMcbWorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsMcbCleanupLruQueue;
          NtfsMcbWorkItem.Parameter = &NtfsMcbWorkItem;
          NtfsMcbWorkItem.List.Flink = 0LL;
          ActivityIdThread = (__int128 *)IoGetActivityIdThread((unsigned int)NtfsMcbCurrentLevel);
          if ( ActivityIdThread )
          {
            xmmword_1C008FD48 = *ActivityIdThread;
            NtfsMcbWorkItemActivityId = (__int64)&xmmword_1C008FD48;
            v29 = &xmmword_1C008FD48;
          }
          else
          {
            NtfsMcbWorkItemActivityId = 0LL;
            v29 = 0LL;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
            McTemplateK0pq(v28, &WORKITEM_QUEUE, v29);
          ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
        }
        KeReleaseGuardedMutex(&NtfsMcbMutex);
      }
      else
      {
        *((_QWORD *)PoolWithTag + 1) = 0LL;
        ExpInterlockedPushEntrySList(&NtfsUnchainedMcbQueue, (PSLIST_ENTRY)PoolWithTag);
        *(_QWORD *)(v19 + a1[3] + 16) = PoolWithTag;
      }
      v12 = v40;
      v18 = v39;
    }
    if ( a3 == -1 )
    {
LABEL_19:
      v10 = 1;
      goto LABEL_20;
    }
    v21 = v12 + v11 - 1;
    v22 = a1[3];
    if ( v21 > *(_QWORD *)(v19 + v22 + 8) && v15 + 1 == *((_DWORD *)a1 + 3) )
    {
      v43 = *(_QWORD *)(v19 + v22 + 8);
      *(_QWORD *)(v19 + v22 + 8) = v21;
    }
    else
    {
      v21 = *(_QWORD *)(v19 + v22 + 8);
    }
    v23 = v21 - v11 + 1;
    if ( v23 > v12 )
      v23 = v12;
    if ( v21 - v18 < 0xFFFFFFFFLL )
      break;
    v30 = *a1;
    v31 = *(_QWORD *)(*a1 + 480LL);
    if ( v31 )
    {
      v32 = a1[3];
      v33 = *(_QWORD *)(v19 + v32);
      if ( v33 < *(_QWORD *)(v31 + 64) )
      {
        *(_QWORD *)(v31 + 64) = v33;
        v32 = a1[3];
        v30 = *a1;
      }
      v34 = *(_QWORD *)(v30 + 480);
      v35 = *(_QWORD *)(v19 + v32 + 8);
      if ( v35 > *(_QWORD *)(v34 + 72) )
        *(_QWORD *)(v34 + 72) = v35;
    }
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(PoolWithTag + 40)) )
    {
      v36 = v43 + 1;
    }
    else if ( v11 == v39 )
    {
      v36 = v39 + 0xFFFFFFFFLL;
    }
    else
    {
      v36 = v11;
    }
    if ( !(unsigned __int8)NtfsInsertNewRange(a1, v36, v15, 0LL) )
      goto LABEL_20;
    v23 = 0LL;
LABEL_18:
    v11 += v23;
    v44 = v11;
    Lbn += v23;
    v12 = v40 - v23;
    v40 -= v23;
    v6 = a4;
    v8 = a2;
  }
  v24 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(PoolWithTag + 40), v11 - v18, Lbn, v23);
  if ( v24 >= 0 )
    goto LABEL_18;
  v37 = a6;
  if ( v24 != -1073741670 )
    v37 = 0;
  a6 = v37;
  v10 = 0;
LABEL_20:
  v25 = 0LL;
LABEL_66:
  if ( !a5 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL);
  if ( v25 )
    ExFreePoolWithTag(v25, 0);
  if ( !v10 && a6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3933698LL);
    ExRaiseStatus(-1073741670);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &Context.EnableKeyWords, a1, v10);
  }
  return v10;
}
