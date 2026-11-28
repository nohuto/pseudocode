/*
 * XREFs of NtfsAddNtfsMcbEntry @ 0x1C000BAA0
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C000A570 (NtfsLookupRealAllocationInternal.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0018C8C (NtfsRestoreScbSnapshots.c)
 *     NtfsAllocateClustersPriv @ 0x1C00EDFE0 (NtfsAllocateClustersPriv.c)
 *     OpenAttributeForRestart @ 0x1C011A0A4 (OpenAttributeForRestart.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsMergeFileRecords @ 0x1C01C9A10 (NtfsMergeFileRecords.c)
 *     NtfsAddBadCluster @ 0x1C01CCB54 (NtfsAddBadCluster.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C02054C4 (NtfsShuffleFile.c)
 *     OpenAttributesForRestart @ 0x1C0215A0C (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsInsertNewRange @ 0x1C00255C4 (NtfsInsertNewRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C0041848 (WPP_SF_qD.c)
 *     McTemplateK0pq @ 0x1C0041FDC (McTemplateK0pq.c)
 *     WPP_SF_qqiii @ 0x1C00496F4 (WPP_SF_qqiii.c)
 */

__int64 __fastcall NtfsAddNtfsMcbEntry(_QWORD *a1, __int64 a2, LONGLONG a3, unsigned __int64 a4, char a5, char a6)
{
  _QWORD *v8; // r9
  BOOLEAN v9; // di
  __int64 v10; // rbx
  unsigned __int64 v11; // r13
  int v12; // ecx
  int v13; // r14d
  __int64 v14; // rdx
  LONGLONG v15; // r10
  __int64 v16; // rsi
  char *PoolWithTag; // r14
  __int64 v18; // rcx
  __int64 v19; // r11
  unsigned __int64 v20; // rsi
  NTSTATUS v21; // eax
  char **v22; // rax
  __int128 *ActivityIdThread; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r10
  __int64 v29; // rcx
  __int64 v30; // rdx
  char v31; // cl
  unsigned int v33; // [rsp+44h] [rbp-84h]
  LONGLONG Lbn; // [rsp+48h] [rbp-80h]
  PVOID P; // [rsp+50h] [rbp-78h]
  __int64 v36; // [rsp+58h] [rbp-70h]
  char *v37; // [rsp+68h] [rbp-60h]
  __int64 v38; // [rsp+70h] [rbp-58h]
  __int64 v39; // [rsp+78h] [rbp-50h]
  unsigned __int64 v40; // [rsp+80h] [rbp-48h]
  __int64 v41; // [rsp+90h] [rbp-38h]
  LONGLONG v43; // [rsp+E0h] [rbp+18h]

  v43 = a3;
  v8 = a1;
  P = 0LL;
  v38 = 0LL;
  v9 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qqiii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0LL, a3, *a1, a1, a2, a3, a4);
    v8 = a1;
    a3 = v43;
  }
  if ( !a5 )
  {
    ExAcquireAutoExpandPushLockExclusive(v8 + 4, 0LL);
    v8 = a1;
    a3 = v43;
  }
  v10 = a2;
  v39 = a2;
  Lbn = a3;
  v11 = a4;
  v40 = a4;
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
        a3 = (unsigned int)(v13 + v12) >> 1;
        v33 = (unsigned int)(v13 + v12) >> 1;
        v14 = v8[3];
        v36 = *(_QWORD *)(32 * a3 + v14);
        v15 = Lbn;
        if ( v36 <= v10 || !(_DWORD)a3 )
          break;
        v13 = a3 - 1;
      }
      if ( *(_QWORD *)(32 * a3 + v14 + 8) >= v10 || (_DWORD)a3 == *((_DWORD *)v8 + 3) - 1 )
        break;
      v12 = a3 + 1;
    }
    v16 = 32LL * ((unsigned int)(v13 + v12) >> 1);
    v41 = v16;
    PoolWithTag = *(char **)(v16 + v14 + 16);
    if ( !PoolWithTag )
    {
      if ( *((_DWORD *)v8 + 4) == 1 )
      {
        PoolWithTag = (char *)(v14 + 32);
        v37 = (char *)(v14 + 32);
      }
      else
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)*((_DWORD *)v8 + 2), 0x40uLL, 0x4D66744Eu);
        v37 = PoolWithTag;
        P = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_65;
        v8 = a1;
      }
      *((_QWORD *)PoolWithTag + 3) = v8;
      *((_QWORD *)PoolWithTag + 4) = v16 + v8[3];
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
          PoolWithTag = v37;
          *((_QWORD *)v37 + 2) = MEMORY[0xFFFFF78000000320];
          v22 = (char **)qword_1C008EC08;
          if ( *(PVOID **)qword_1C008EC08 != &NtfsMcbLruQueue )
            __fastfail(3u);
          *(_QWORD *)v37 = &NtfsMcbLruQueue;
          *((_QWORD *)v37 + 1) = v22;
          *v22 = v37;
          qword_1C008EC08 = (__int64)v37;
          ++NtfsMcbCurrentLevel;
          v10 = v39;
          v11 = v40;
        }
        *(_QWORD *)(v16 + a1[3] + 16) = PoolWithTag;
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
            McTemplateK0pq(v24, &WORKITEM_QUEUE, ActivityIdThread, &NtfsMcbWorkItem, 6);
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
        *(_QWORD *)(v16 + a1[3] + 16) = PoolWithTag;
        P = 0LL;
      }
      v15 = Lbn;
      a3 = v33;
    }
    if ( v43 == -1 )
      goto LABEL_19;
    v18 = v10 + v11 - 1;
    v19 = v8[3];
    if ( v18 > *(_QWORD *)(v19 + v16 + 8) && (_DWORD)a3 + 1 == *((_DWORD *)v8 + 3) )
    {
      v38 = *(_QWORD *)(v19 + v16 + 8);
      *(_QWORD *)(v19 + v16 + 8) = v18;
    }
    else
    {
      v18 = *(_QWORD *)(v19 + v16 + 8);
    }
    v20 = v18 - v10 + 1;
    if ( v20 > v11 )
      v20 = v11;
    if ( v18 - v36 < 0xFFFFFFFFLL )
      break;
    v25 = *v8;
    v26 = *(_QWORD *)(*v8 + 480LL);
    if ( v26 )
    {
      v27 = v8[3];
      v28 = *(_QWORD *)(v41 + v27);
      if ( v28 < *(_QWORD *)(v26 + 64) )
      {
        *(_QWORD *)(v26 + 64) = v28;
        v27 = v8[3];
        v25 = *v8;
      }
      v29 = *(_QWORD *)(v25 + 480);
      v30 = *(_QWORD *)(v41 + v27 + 8);
      if ( v30 > *(_QWORD *)(v29 + 72) )
        *(_QWORD *)(v29 + 72) = v30;
    }
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(PoolWithTag + 40)) )
    {
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, v38 + 1, v33, 0LL) )
        goto LABEL_65;
    }
    else if ( v10 == v36 )
    {
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, v36 + 0xFFFFFFFFLL, v33, 0LL) )
        goto LABEL_65;
    }
    else if ( !(unsigned __int8)NtfsInsertNewRange(a1, v10, v33, 0LL) )
    {
      goto LABEL_65;
    }
    v20 = 0LL;
LABEL_18:
    v10 += v20;
    v39 = v10;
    Lbn += v20;
    v11 -= v20;
    v40 = v11;
    v8 = a1;
  }
  v21 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(PoolWithTag + 40), v10 - v36, v15, v20);
  if ( v21 >= 0 )
    goto LABEL_18;
  v31 = a6;
  if ( v21 != -1073741670 )
    v31 = 0;
  a6 = v31;
  v9 = 0;
LABEL_65:
  v8 = a1;
LABEL_66:
  if ( !a5 )
    ExReleaseAutoExpandPushLockExclusive(v8 + 4, 0LL, a3, v8);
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
