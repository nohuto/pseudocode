/*
 * XREFs of NtfsAddNtfsMcbEntry @ 0x1C00145E0
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C00130A0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0021534 (NtfsRestoreScbSnapshots.c)
 *     NtfsAllocateClustersPriv @ 0x1C010EA00 (NtfsAllocateClustersPriv.c)
 *     OpenAttributeForRestart @ 0x1C017508C (OpenAttributeForRestart.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsMergeFileRecords @ 0x1C01F073C (NtfsMergeFileRecords.c)
 *     NtfsAddBadCluster @ 0x1C01F6150 (NtfsAddBadCluster.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020A830 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C022A644 (NtfsShuffleFile.c)
 *     OpenAttributesForRestart @ 0x1C023F5D4 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsInsertNewRange @ 0x1C00015AC (NtfsInsertNewRange.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0008DD4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C0043FB4 (WPP_SF_qD.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_qqiii @ 0x1C004C72C (WPP_SF_qqiii.c)
 */

__int64 __fastcall NtfsAddNtfsMcbEntry(__int64 a1, __int64 a2, LONGLONG a3, unsigned __int64 a4, char a5, char a6)
{
  unsigned __int64 v6; // rbx
  LONGLONG v7; // rsi
  __int64 v8; // rdi
  __int64 v10; // r12
  LONGLONG v11; // r11
  unsigned __int64 v12; // r10
  unsigned int v13; // ecx
  int v14; // edx
  unsigned int v15; // edi
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // r13
  __int64 v19; // r15
  _QWORD *v20; // rbx
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  __int128 *ActivityIdThread; // rax
  __int64 v24; // rcx
  signed __int64 v25; // rcx
  __int64 v26; // r8
  unsigned __int64 v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  unsigned __int8 v35; // bl
  NTSTATUS v36; // eax
  char v37; // cl
  BOOLEAN v39; // [rsp+41h] [rbp-87h]
  PVOID Entry; // [rsp+48h] [rbp-80h]
  LONGLONG v41; // [rsp+58h] [rbp-70h]
  unsigned __int64 v42; // [rsp+60h] [rbp-68h]
  _QWORD *v43; // [rsp+68h] [rbp-60h]
  __int64 v44; // [rsp+70h] [rbp-58h]
  __int64 v45; // [rsp+78h] [rbp-50h]

  v6 = a4;
  v7 = a3;
  v8 = a2;
  Entry = 0LL;
  v44 = 0LL;
  v39 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qqiii(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, *(_QWORD *)a1, a1, a2, a3, a4);
  }
  if ( !a5 )
    ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
  v10 = v8;
  v45 = v8;
  v11 = v7;
  v41 = v7;
  v12 = v6;
  v42 = v6;
  while ( 1 )
  {
    if ( v10 >= (__int64)(v8 + v6) )
    {
LABEL_70:
      v35 = 1;
      goto LABEL_71;
    }
    v13 = 0;
    v14 = *(_DWORD *)(a1 + 12) - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v15 = (v14 + v13) >> 1;
        v16 = *(_QWORD *)(a1 + 24);
        v17 = 32LL * v15;
        v18 = *(_QWORD *)(v17 + v16);
        if ( v18 <= v10 || !v15 )
          break;
        v14 = v15 - 1;
      }
      if ( *(_QWORD *)(v17 + v16 + 8) >= v10 || v15 == *(_DWORD *)(a1 + 12) - 1 )
        break;
      v13 = v15 + 1;
    }
    v19 = 32LL * v15;
    v20 = *(_QWORD **)(v19 + v16 + 16);
    if ( !v20 )
    {
      if ( *(_DWORD *)(a1 + 16) == 1 )
      {
        v20 = (_QWORD *)(v16 + 32);
        v43 = (_QWORD *)(v16 + 32);
      }
      else
      {
        if ( *(_WORD *)(a1 + 10) == 1 )
          v21 = ExAllocateFromNPagedLookasideList(&NtfsPagedMcbEntryLookasideList);
        else
          v21 = ExAllocateFromNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList);
        v20 = v21;
        v43 = v21;
        Entry = v21;
        if ( !v21 )
          goto LABEL_64;
      }
      v20[3] = a1;
      v20[4] = v19 + *(_QWORD *)(a1 + 24);
      v39 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(v20 + 5), (POOL_TYPE)*(unsigned __int16 *)(a1 + 10), 0);
      if ( !v39 )
        goto LABEL_64;
      if ( PoolType == PagedPool )
      {
        if ( KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
        {
          if ( *(_WORD *)(a1 + 10) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
          {
            v20[1] = 0LL;
          }
          else
          {
            v20 = v43;
            v43[2] = MEMORY[0xFFFFF78000000320];
            v22 = (_QWORD *)qword_1C0095BC8;
            if ( *(PVOID **)qword_1C0095BC8 != &NtfsMcbLruQueue )
              __fastfail(3u);
            *v43 = &NtfsMcbLruQueue;
            v43[1] = v22;
            *v22 = v43;
            qword_1C0095BC8 = (__int64)v43;
            ++NtfsMcbCurrentLevel;
            v10 = v45;
          }
          *(_QWORD *)(v19 + *(_QWORD *)(a1 + 24) + 16) = v20;
          Entry = 0LL;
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
              xmmword_1C0095C08 = *ActivityIdThread;
              ActivityIdThread = &xmmword_1C0095C08;
            }
            NtfsMcbWorkItemActivityId = (__int64)ActivityIdThread;
            if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
              McTemplateK0pq_EtwWriteTransfer(v24, &WORKITEM_QUEUE, ActivityIdThread, &NtfsMcbWorkItem, 6);
            ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
          goto LABEL_43;
        }
        v20[1] = 0LL;
        ExpInterlockedPushEntrySList(&NtfsUnchainedMcbQueue, (PSLIST_ENTRY)v20);
      }
      *(_QWORD *)(v19 + *(_QWORD *)(a1 + 24) + 16) = v20;
      Entry = 0LL;
LABEL_43:
      v12 = v42;
      v11 = v41;
    }
    if ( v7 == -1 )
      goto LABEL_70;
    v25 = v12 + v10 - 1;
    v26 = *(_QWORD *)(a1 + 24);
    if ( v25 > *(_QWORD *)(v26 + v19 + 8) && v15 + 1 == *(_DWORD *)(a1 + 12) )
    {
      v44 = *(_QWORD *)(v26 + v19 + 8);
      *(_QWORD *)(v26 + v19 + 8) = v25;
    }
    else
    {
      v25 = *(_QWORD *)(v26 + v19 + 8);
    }
    v27 = v25 - v10 + 1;
    if ( v27 > v12 )
      v27 = v12;
    if ( v25 - v18 < 0xFFFFFFFFLL )
      break;
    v28 = *(_QWORD *)a1;
    v29 = *(_QWORD *)(*(_QWORD *)a1 + 480LL);
    if ( v29 )
    {
      v30 = *(_QWORD *)(a1 + 24);
      v31 = *(_QWORD *)(v19 + v30);
      if ( v31 < *(_QWORD *)(v29 + 64) )
      {
        *(_QWORD *)(v29 + 64) = v31;
        v30 = *(_QWORD *)(a1 + 24);
        v28 = *(_QWORD *)a1;
      }
      v32 = *(_QWORD *)(v28 + 480);
      v33 = *(_QWORD *)(v19 + v30 + 8);
      if ( v33 > *(_QWORD *)(v32 + 72) )
        *(_QWORD *)(v32 + 72) = v33;
    }
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v20 + 5)) )
    {
      v34 = v44 + 1;
    }
    else if ( v10 == v18 )
    {
      v34 = v18 + 0xFFFFFFFFLL;
    }
    else
    {
      v34 = v10;
    }
    if ( !NtfsInsertNewRange(a1, v34, v15, 0) )
    {
LABEL_64:
      v35 = v39;
      goto LABEL_71;
    }
    v27 = 0LL;
LABEL_69:
    v10 += v27;
    v45 = v10;
    v11 = v27 + v41;
    v41 += v27;
    v12 = v42 - v27;
    v42 -= v27;
    v6 = a4;
    v8 = a2;
    v7 = a3;
  }
  v36 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(v20 + 5), v10 - v18, v11, v27);
  if ( v36 >= 0 )
    goto LABEL_69;
  v37 = a6;
  if ( v36 != -1073741670 )
    v37 = 0;
  a6 = v37;
  v35 = 0;
LABEL_71:
  if ( !a5 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
  if ( Entry )
  {
    if ( *(_WORD *)(a1 + 10) == 1 )
      ExFreeToNPagedLookasideList(&NtfsPagedMcbEntryLookasideList, Entry);
    else
      ExFreeToNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList, Entry);
  }
  if ( !v35 && a6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3933760LL);
    ExRaiseStatus(-1073741670);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_2339b0db513a327210b1e54cf70a675e_Traceguids, a1, v35);
  }
  return v35;
}
