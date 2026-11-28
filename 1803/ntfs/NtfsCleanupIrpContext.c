/*
 * XREFs of NtfsCleanupIrpContext @ 0x1C001A9C0
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005844 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C001C280 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsPrePostIrpInternal @ 0x1C0020BAC (NtfsPrePostIrpInternal.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00257E0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsVolumeDasdIo @ 0x1C00266B0 (NtfsVolumeDasdIo.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0040C60 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     TxfThawRmsWorker @ 0x1C004DE60 (TxfThawRmsWorker.c)
 *     TxfClearDir @ 0x1C004FEF4 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0050B14 (TxfResetRm.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B2BB0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00B3B48 (NtfsGetPurgeKernelEAState.c)
 *     NtfsForEachVcb @ 0x1C00CA460 (NtfsForEachVcb.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00CA7F0 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsCopyWriteA @ 0x1C00FC8C0 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00FD580 (NtfsCopyReadA.c)
 *     NtfsFastQueryBasicInfo @ 0x1C010D5B0 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastLock @ 0x1C01123E0 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C0112B30 (NtfsFastUnlockSingle.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0113870 (NtfsPrepareMdlWriteA.c)
 *     NtfsMdlReadA @ 0x1C01139B0 (NtfsMdlReadA.c)
 *     NtfsCheckpointAllVolumes @ 0x1C01160D0 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0119960 (NtfsCheckUsnTimeOut.c)
 *     TxfShutdownVolume @ 0x1C0128604 (TxfShutdownVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C012CC38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0130AAC (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01325B8 (TxfIoCreateFile.c)
 *     NtfsSpecialDispatch @ 0x1C013E150 (NtfsSpecialDispatch.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0148DFC (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C014D28C (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C014FEA4 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0151F20 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01569C8 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C0156BDC (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C0157480 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C0157698 (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C015BFC8 (TxfFlushToLsn.c)
 *     TxfRollforwardUndo @ 0x1C016356C (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0164438 (TxfRollforwardRedo.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01AD670 (NtfsSpotVerifyExpiry.c)
 *     NtfsOplockPrePostIrp @ 0x1C01AF180 (NtfsOplockPrePostIrp.c)
 *     NtfsCommonDeviceControl @ 0x1C01B04B0 (NtfsCommonDeviceControl.c)
 *     NtfsFastUnlockAll @ 0x1C01D86D0 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01D8940 (NtfsFastUnlockAllByKey.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C01D8C40 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01D9780 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01E6840 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01EBAC8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C01EF5D0 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01F9840 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C01FF2F8 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C01FFDC8 (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0205394 (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoUndoFileRename @ 0x1C0214A4C (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C021743C (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02188D0 (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C021B170 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0008FC4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C001AE30 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsFindRollbackStructByType @ 0x1C001B160 (NtfsFindRollbackStructByType.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003DEF8 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsFreeRepairItem @ 0x1C00483E0 (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C0049834 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsUninitializeIrpContextExtension @ 0x1C004BB40 (NtfsUninitializeIrpContextExtension.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00BE858 (NtfsUpdateScbSnapshots.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C01A0DA8 (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01ACB88 (NtfsProcessAttachedCorruptions.c)
 */

PSLIST_ENTRY __fastcall NtfsCleanupIrpContext(__int64 a1, int a2, _DWORD *a3)
{
  _QWORD *v4; // r12
  __int64 *i; // rdi
  __int64 v6; // r9
  unsigned int v7; // edx
  __int64 v8; // r14
  __int64 v9; // rbp
  __int64 v10; // rsi
  _QWORD *v11; // r13
  _QWORD *v12; // rdx
  int v13; // ecx
  int v14; // eax
  struct _SECURITY_SUBJECT_CONTEXT *v15; // rcx
  PSLIST_ENTRY result; // rax
  PIRP TopLevelIrp; // rax
  unsigned int v18; // eax
  _SLIST_ENTRY *v19; // rdi
  unsigned __int64 v20; // rbx
  int v21; // eax
  void *v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v26; // rcx
  __int64 v27; // rsi
  unsigned int v28; // eax
  unsigned __int64 v29; // rdi
  _QWORD *RollbackStructByType; // rdi
  __int64 v31; // rax
  _QWORD *v32; // rsi
  __int64 v33; // rcx
  _QWORD *v34; // rcx
  _QWORD *v35; // rcx
  __int64 v36; // rcx
  volatile signed __int32 *v37; // rcx
  char v38; // [rsp+60h] [rbp+8h] BYREF
  int v39; // [rsp+68h] [rbp+10h]

  v39 = a2;
  v4 = (_QWORD *)(a1 + 128);
  for ( i = (__int64 *)(a1 + 40); ; i = (__int64 *)(a1 + 40) )
  {
    v38 = 0;
    if ( (_QWORD *)*v4 != v4 )
    {
      NtfsUpdateScbSnapshots(a1);
      NtfsDeallocateRecordsComplete(a1);
    }
    *(_DWORD *)(a1 + 24) = 0;
    v6 = *(_QWORD *)(a1 + 152);
    if ( v6 )
    {
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, v6);
      FsRtlUninitializeBaseMcb(*(PBASE_MCB *)(a1 + 152));
      FsRtlUninitializeBaseMcb((PBASE_MCB)(*(_QWORD *)(a1 + 152) + 40LL));
      ExFreeToNPagedLookasideList(&NtfsDelayedAllocationLookasideList, *(PVOID *)(a1 + 152));
      *(_QWORD *)(a1 + 152) = 0LL;
    }
    v7 = *(_DWORD *)(a1 + 256);
    while ( v7 )
    {
      *(_DWORD *)(a1 + 256) = --v7;
      v22 = *(void **)(a1 + 16 * (v7 + 17LL));
      if ( v22 )
      {
        CcUnpinData(v22);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        v7 = *(_DWORD *)(a1 + 256);
      }
    }
    if ( *(_QWORD *)(a1 + 32) )
      NtfsReleaseSharedResources(a1);
    v8 = *(_QWORD *)(a1 + 56);
    v9 = 2LL;
    do
    {
      v10 = *i;
      if ( *i )
      {
        if ( *(_WORD *)v10 == 1794 )
          v23 = *i;
        else
          v23 = *(_QWORD *)(v10 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v23 + 104));
        v24 = (_QWORD *)(a1 + 40);
        v25 = 2LL;
        do
        {
          if ( *v24 == v10 )
            *v24 = 0LL;
          ++v24;
          --v25;
        }
        while ( v25 );
      }
      ++i;
      --v9;
    }
    while ( v9 );
    v4 = (_QWORD *)(a1 + 128);
    v11 = (_QWORD *)(a1 + 112);
    if ( v8 )
    {
      FsRtlReleaseEofLock(v8 + 104, v8 + 144);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v12 = (_QWORD *)*v11;
      if ( (_QWORD *)*v11 == v11 )
        break;
      NtfsReleaseFcbEx(a1, v12 - 9, 0LL);
    }
    if ( *(_QWORD *)(a1 + 240) != a1 + 240 )
    {
      RollbackStructByType = (_QWORD *)NtfsFindRollbackStructByType(a1 + 240, v12, 0LL);
      if ( RollbackStructByType )
      {
        do
        {
          v31 = NtfsFindRollbackStructByType(a1 + 240, v12, RollbackStructByType);
          a3 = (_DWORD *)RollbackStructByType[10];
          v32 = (_QWORD *)v31;
          if ( a3 )
          {
            if ( (a3[46] & 0x2000) != 0 || (a3[124] & 0x4040) != 0 )
            {
              v33 = RollbackStructByType[10];
              if ( a3[60] == 256 && (a3[124] & 0x40) != 0 )
              {
                a3[60] = 0;
                v33 = RollbackStructByType[10];
              }
              if ( (*(_DWORD *)(v33 + 184) & 0x2000) != 0
                || (a3 = (_DWORD *)v33, (*(_DWORD *)(v33 + 496) & 0x4000) != 0) )
              {
                _InterlockedAnd((volatile signed __int32 *)(v33 + 184), 0xFFFFDFFF);
                *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
                a3 = (_DWORD *)RollbackStructByType[10];
              }
            }
            FsRtlAcquireHeaderMutex(a3 + 26, a3 + 36);
            *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
            FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 104LL, RollbackStructByType[10] + 144LL);
          }
          v12 = (_QWORD *)RollbackStructByType[1];
          if ( (_QWORD *)v12[1] != RollbackStructByType + 1
            || (v34 = (_QWORD *)RollbackStructByType[2], (_QWORD *)*v34 != RollbackStructByType + 1) )
          {
            __fastfail(3u);
          }
          *v34 = v12;
          v12[1] = v34;
          if ( RollbackStructByType != (_QWORD *)(a1 + 464) )
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, RollbackStructByType);
          RollbackStructByType = v32;
        }
        while ( v32 );
      }
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 && *(_QWORD *)(a1 + 192) )
    {
      do
      {
        v35 = *(_QWORD **)(a1 + 192);
        *(_QWORD *)(a1 + 192) = *v35;
        ExFreePoolWithTag(v35, 0);
      }
      while ( *(_QWORD *)(a1 + 192) );
    }
    if ( (*(_DWORD *)(a1 + 336) & 1) == 0 && (*(_DWORD *)(a1 + 12) & 0x3000) == 0 )
      break;
    NtfsProcessAttachedCorruptions(a1, &v38);
    if ( !v38 )
      break;
  }
  if ( *(_QWORD *)(a1 + 344) )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 )
    {
      if ( IoGetTopLevelIrp() )
      {
        if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        {
          v36 = *(_QWORD *)(a1 + 344);
          if ( (v36 & 2) != 0 )
          {
            v37 = (volatile signed __int32 *)(v36 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !_InterlockedCompareExchange(v37 + 5, 0, 1) )
              NtfsFreeRepairItem((PVOID)v37);
            *(_QWORD *)(a1 + 344) = 0LL;
          }
        }
      }
    }
  }
  v13 = *(_DWORD *)(a1 + 4);
  if ( (v13 & 0x400) != 0 || (v14 = *(_DWORD *)(a1 + 8), (v14 & 0x10000) != 0) )
  {
    *(_DWORD *)(a1 + 396) = *(_DWORD *)(a1 + 392) | *(_DWORD *)(a1 + 396) & 0xFFFDBF49;
    if ( (v13 & 0x40000) != 0 )
    {
      v21 = -263169;
    }
    else
    {
      v21 = -1100267520;
      if ( !v39 )
        v21 = -26525688;
    }
    *(_DWORD *)(a1 + 4) = v21 & v13;
    *(_DWORD *)(a1 + 16) &= ~1u;
    NtfsMarkUnusedContextPreTrimProcessing(a1);
    result = 0LL;
    *(_QWORD *)(a1 + 144) = 0LL;
    *(_DWORD *)(a1 + 20) = 0;
  }
  else
  {
    v15 = *(struct _SECURITY_SUBJECT_CONTEXT **)(a1 + 168);
    if ( v15 )
    {
      if ( (v14 & 0x80000010) != 0 )
      {
        v26 = v15 + 1;
        if ( v26->ClientToken )
        {
          NtfsCleanupAlignedMdlContext(v26, v12, a3, v6);
          v14 = *(_DWORD *)(a1 + 8);
        }
        if ( (v14 & 0x10) != 0 )
        {
          v27 = *(_QWORD *)(a1 + 168);
          v28 = *(_DWORD *)(v27 - 8);
          if ( v28 >= NtfsNumberProcessors )
            v28 %= (unsigned int)NtfsNumberProcessors;
          v29 = NtfsIoContextLookasideList + ((unsigned __int64)v28 << 7);
          ++*(_DWORD *)(v29 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v29) >= *(_WORD *)(v29 + 16) )
          {
            ++*(_DWORD *)(v29 + 32);
            (*(void (__fastcall **)(__int64))(v29 + 56))(v27 - 8);
          }
          else
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v29, (PSLIST_ENTRY)(v27 - 8));
          }
        }
        *(_DWORD *)(a1 + 8) &= 0x7FFFFFEFu;
        *(_QWORD *)(a1 + 168) = 0LL;
        *(_QWORD *)(a1 + 168) = 0LL;
      }
      else
      {
        if ( (v14 & 0x20) != 0 )
        {
          SeReleaseSubjectContext(v15);
          ExFreePoolWithTag(*(PVOID *)(a1 + 168), 0);
          *(_DWORD *)(a1 + 8) &= ~0x20u;
        }
        *(_QWORD *)(a1 + 168) = 0LL;
      }
    }
    NtfsMarkUnusedContextPreTrimProcessing(a1);
    result = (PSLIST_ENTRY)*(unsigned int *)(a1 + 8);
    if ( ((unsigned int)result & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( !*((_BYTE *)TopLevelIrp + 3) )
      {
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
      }
      *(_DWORD *)(a1 + 8) &= ~0x100000u;
      result = (PSLIST_ENTRY)*(unsigned int *)(a1 + 8);
    }
    if ( *(_QWORD *)(a1 + 440) )
    {
      NtfsUninitializeIrpContextExtension(a1);
      result = (PSLIST_ENTRY)*(unsigned int *)(a1 + 8);
    }
    if ( ((unsigned int)result & 0x80000) != 0 )
    {
      v18 = *(_DWORD *)(a1 - 8);
      v19 = (_SLIST_ENTRY *)(a1 - 8);
      if ( v18 >= NtfsNumberProcessors )
        v18 %= (unsigned int)NtfsNumberProcessors;
      v20 = NtfsIrpContextLookasideList + ((unsigned __int64)v18 << 7);
      ++*(_DWORD *)(v20 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v20) >= *(_WORD *)(v20 + 16) )
      {
        ++*(_DWORD *)(v20 + 32);
        return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_SLIST_ENTRY *))(v20 + 56))(v19);
      }
      else
      {
        return ExpInterlockedPushEntrySList((PSLIST_HEADER)v20, v19);
      }
    }
  }
  return result;
}
