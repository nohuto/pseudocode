/*
 * XREFs of NtfsCleanupIrpContext @ 0x1C000B5C0
 * Callers:
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C00010E0 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPrePostIrpInternal @ 0x1C0013648 (NtfsPrePostIrpInternal.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00189CC (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00287D0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsVolumeDasdIo @ 0x1C00296E4 (NtfsVolumeDasdIo.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0044AF0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     TxfThawRmsWorker @ 0x1C0052060 (TxfThawRmsWorker.c)
 *     TxfClearDir @ 0x1C00541F8 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0054E60 (TxfResetRm.c)
 *     NtfsNotifyAccessCheck @ 0x1C00AEBD8 (NtfsNotifyAccessCheck.c)
 *     NtfsCopyWriteA @ 0x1C00CE930 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00CF470 (NtfsCopyReadA.c)
 *     NtfsMdlReadA @ 0x1C00E4D60 (NtfsMdlReadA.c)
 *     NtfsForEachVcb @ 0x1C00E5178 (NtfsForEachVcb.c)
 *     NtfsCheckpointAllVolumes @ 0x1C00E55A0 (NtfsCheckpointAllVolumes.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00E5F00 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01067D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010734C (NtfsGetPurgeKernelEAState.c)
 *     NtfsFastQueryBasicInfo @ 0x1C011E3D0 (NtfsFastQueryBasicInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C011F270 (NtfsGetReparsePointValue.c)
 *     NtfsFastLock @ 0x1C0123B40 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C0124310 (NtfsFastUnlockSingle.c)
 *     NtfsPrepareMdlWriteA @ 0x1C012D8E0 (NtfsPrepareMdlWriteA.c)
 *     NtfsCheckUsnTimeOut @ 0x1C012ED10 (NtfsCheckUsnTimeOut.c)
 *     TxfShutdownVolume @ 0x1C0138104 (TxfShutdownVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C013CFCC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C014059C (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01421E8 (TxfIoCreateFile.c)
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0155878 (TxfInitializeTxfSystemDirectory.c)
 *     TxfTransMgrCheckpoint @ 0x1C0157FC0 (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C015D004 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     NtfsSpecialDispatch @ 0x1C0160470 (NtfsSpecialDispatch.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C016DB44 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C016DD64 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C016E620 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C016E850 (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C01744D4 (TxfFlushToLsn.c)
 *     TxfRollforwardUndo @ 0x1C0181258 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01821E4 (TxfRollforwardRedo.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01C99C0 (NtfsSpotVerifyExpiry.c)
 *     NtfsOplockPrePostIrp @ 0x1C01CB430 (NtfsOplockPrePostIrp.c)
 *     NtfsCommonDeviceControl @ 0x1C01CC7B0 (NtfsCommonDeviceControl.c)
 *     NtfsFastUnlockAll @ 0x1C01F9AE0 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01F9D80 (NtfsFastUnlockAllByKey.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C01FA0C0 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01FACD0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0210AB4 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C0214A34 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C02219DC (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C0227AB0 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C0228600 (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C022DEB8 (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoUndoFileRename @ 0x1C023E3EC (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C0240F00 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0244E5C (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x1C000BCA0 (NtfsReleaseSharedResources.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000BE80 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsFindRollbackStructByType @ 0x1C000C2E0 (NtfsFindRollbackStructByType.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00152DC (NtfsReleaseDelayedAllocation.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0041C8C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsFreeRepairItem @ 0x1C004C0E4 (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C004D6E4 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsUninitializeIrpContextExtension @ 0x1C004FB58 (NtfsUninitializeIrpContextExtension.c)
 *     NtfsUpdateScbSnapshots @ 0x1C0128E0C (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C01BC254 (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01C8E2C (NtfsProcessAttachedCorruptions.c)
 */

PSLIST_ENTRY __fastcall NtfsCleanupIrpContext(__int64 a1, int a2)
{
  _QWORD *v3; // r15
  unsigned int v4; // edx
  __int64 v5; // r14
  __int64 *v6; // rdi
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 **v9; // r12
  __int64 *v10; // rax
  int v11; // ecx
  int v12; // eax
  struct _SECURITY_SUBJECT_CONTEXT *v13; // rcx
  PSLIST_ENTRY result; // rax
  PIRP TopLevelIrp; // rax
  unsigned int v16; // eax
  _SLIST_ENTRY *v17; // rdi
  unsigned __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 *v20; // rsi
  __int64 **v21; // rdx
  _QWORD **v22; // r14
  _QWORD *v23; // rcx
  _SLIST_ENTRY *v24; // rdi
  _QWORD *v25; // rax
  _SLIST_ENTRY *v26; // rbp
  _SLIST_ENTRY *Next; // rcx
  __int64 v28; // rdx
  _SLIST_ENTRY *v29; // rcx
  void *v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v33; // rcx
  __int64 v34; // rsi
  unsigned int v35; // eax
  unsigned __int64 v36; // rdi
  _SLIST_ENTRY *v37; // rdx
  _QWORD *RollbackStructByType; // rsi
  __int64 v39; // rax
  _DWORD *v40; // r8
  _QWORD *v41; // rbp
  _DWORD *v42; // rcx
  __int64 v43; // rdx
  _QWORD *v44; // rcx
  _QWORD *v45; // rcx
  __int64 v46; // rcx
  volatile signed __int32 *v47; // rcx
  char v48; // [rsp+60h] [rbp+8h] BYREF
  int v49; // [rsp+68h] [rbp+10h]

  v49 = a2;
  v3 = (_QWORD *)(a1 + 128);
  do
  {
    v48 = 0;
    if ( (_QWORD *)*v3 != v3 )
    {
      NtfsUpdateScbSnapshots(a1);
      NtfsDeallocateRecordsComplete(a1);
    }
    *(_DWORD *)(a1 + 20) = 0;
    if ( *(_QWORD *)(a1 + 152) )
    {
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
      FsRtlUninitializeBaseMcb(*(PBASE_MCB *)(a1 + 152));
      FsRtlUninitializeBaseMcb((PBASE_MCB)(*(_QWORD *)(a1 + 152) + 40LL));
      ExFreeToNPagedLookasideList(&NtfsDelayedAllocationLookasideList, *(PVOID *)(a1 + 152));
      *(_QWORD *)(a1 + 152) = 0LL;
    }
    v4 = *(_DWORD *)(a1 + 256);
    while ( v4 )
    {
      *(_DWORD *)(a1 + 256) = --v4;
      v30 = *(void **)(a1 + 16 * (v4 + 17LL));
      if ( v30 )
      {
        CcUnpinData(v30);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        v4 = *(_DWORD *)(a1 + 256);
      }
    }
    NtfsReleaseSharedResources(a1);
    v5 = *(_QWORD *)(a1 + 56);
    v6 = (__int64 *)(a1 + 40);
    v7 = 2LL;
    do
    {
      v8 = *v6;
      if ( *v6 )
      {
        if ( *(_WORD *)v8 == 1794 )
          v32 = *v6;
        else
          v32 = *(_QWORD *)(v8 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v32 + 112));
        if ( *(_QWORD *)(a1 + 40) == v8 )
          *(_QWORD *)(a1 + 40) = 0LL;
        if ( *(_QWORD *)(a1 + 48) == v8 )
          *(_QWORD *)(a1 + 48) = 0LL;
      }
      ++v6;
      --v7;
    }
    while ( v7 );
    v3 = (_QWORD *)(a1 + 128);
    v9 = (__int64 **)(a1 + 112);
    if ( v5 )
    {
      FsRtlReleaseEofLock(v5 + 104, v5 + 144);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= 0xFFFDDFFF;
    while ( 1 )
    {
      v10 = *v9;
      if ( *v9 == (__int64 *)v9 )
        break;
      v19 = *v10;
      v20 = v10 - 10;
      if ( *v10 )
      {
        if ( *((_WORD *)v20 + 16) != 1 )
          goto LABEL_60;
        if ( !*(_DWORD *)(a1 + 20) )
        {
          if ( *(__int64 **)(v19 + 8) != v10 )
            goto LABEL_132;
          v21 = (__int64 **)v10[1];
          if ( *v21 != v10 )
            goto LABEL_132;
          *v21 = (__int64 *)v19;
          v22 = (_QWORD **)(a1 + 240);
          *(_QWORD *)(v19 + 8) = v21;
          *v10 = 0LL;
          v23 = *(_QWORD **)(a1 + 240);
          if ( v23 != (_QWORD *)(a1 + 240) )
          {
            v24 = 0LL;
            while ( *((_WORD *)v23 - 4) != 1831 )
            {
              v23 = (_QWORD *)*v23;
              if ( v23 == v22 )
                goto LABEL_44;
            }
            v24 = (_SLIST_ENTRY *)(v23 - 1);
LABEL_44:
            if ( v24 )
            {
              do
              {
                v25 = *v22;
                v26 = 0LL;
                if ( *v22 != v22 )
                {
                  if ( v24 )
                    v25 = (_QWORD *)*((_QWORD *)&v24->Next + 1);
                  if ( v25 != v22 )
                  {
                    while ( *((_WORD *)v25 - 4) != 1831 )
                    {
                      v25 = (_QWORD *)*v25;
                      if ( v25 == v22 )
                        goto LABEL_49;
                    }
                    v26 = (_SLIST_ENTRY *)(v25 - 1);
                  }
                }
LABEL_49:
                Next = v24[5].Next;
                if ( Next )
                {
                  if ( *((__int64 **)&Next[10].Next + 1) != v20 )
                    goto LABEL_57;
                  if ( (*(_DWORD *)(&Next[11].Next + 1) & 0x2000) != 0 || ((__int64)Next[31].Next & 0x4040) != 0 )
                  {
                    v37 = v24[5].Next;
                    if ( LODWORD(Next[15].Next) == 256 && ((__int64)Next[31].Next & 0x40) != 0 )
                    {
                      LODWORD(Next[15].Next) = 0;
                      v37 = v24[5].Next;
                    }
                    if ( (*(_DWORD *)(&v37[11].Next + 1) & 0x2000) != 0
                      || (Next = v37, ((__int64)v37[31].Next & 0x4000) != 0) )
                    {
                      if ( (*(_DWORD *)(&v37[11].Next + 1) & 0x2000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)&v24[5].Next[11].Next + 2, 0xFFFFDFFF);
                      LODWORD(v24[5].Next[31].Next) &= ~0x4000u;
                      Next = v24[5].Next;
                    }
                  }
                  FsRtlAcquireHeaderMutex(&Next[6].Next + 1, &Next[9]);
                  v24[5].Next[30].Next = 0LL;
                  FsRtlReleaseHeaderMutex(&v24[5].Next[6].Next + 1, &v24[5].Next[9]);
                }
                v28 = *((_QWORD *)&v24->Next + 1);
                if ( *(_SLIST_ENTRY **)(v28 + 8) != (_SLIST_ENTRY *)(&v24->Next + 1) )
                  goto LABEL_132;
                v29 = v24[1].Next;
                if ( v29->Next != (_SLIST_ENTRY *)(&v24->Next + 1) )
                  goto LABEL_132;
                v29->Next = (_SLIST_ENTRY *)v28;
                *(_QWORD *)(v28 + 8) = v29;
                if ( v24 != (_SLIST_ENTRY *)(a1 + 464) )
                {
                  ++dword_1C00958DC;
                  if ( ExQueryDepthSList(&NtfsScbSnapshotLookasideList) >= (unsigned __int16)word_1C00958D0 )
                  {
                    ++dword_1C00958E0;
                    ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00958F8)(v24);
                  }
                  else
                  {
                    ExpInterlockedPushEntrySList(&NtfsScbSnapshotLookasideList, v24);
                  }
                }
LABEL_57:
                v24 = v26;
              }
              while ( v26 );
            }
          }
          if ( *((int *)v20 + 44) < 0 )
            *(_DWORD *)(a1 + 396) &= ~0x8000u;
LABEL_60:
          --*((_WORD *)v20 + 16);
          goto LABEL_61;
        }
      }
      else
      {
LABEL_61:
        if ( *(_WORD *)v20 == 1794 )
          ExReleaseResourceLite((PERESOURCE)(v20[13] + 64));
        else
          ExReleaseResourceLite((PERESOURCE)v20[1]);
      }
    }
    if ( *(_QWORD *)(a1 + 240) != a1 + 240 )
    {
      RollbackStructByType = (_QWORD *)NtfsFindRollbackStructByType(a1 + 240, 1831LL, 0LL);
      if ( RollbackStructByType )
      {
        while ( 1 )
        {
          v39 = NtfsFindRollbackStructByType(a1 + 240, 1831LL, RollbackStructByType);
          v40 = (_DWORD *)RollbackStructByType[10];
          v41 = (_QWORD *)v39;
          if ( v40 )
          {
            if ( (v40[46] & 0x2000) != 0 || (v40[124] & 0x4040) != 0 )
            {
              v42 = (_DWORD *)RollbackStructByType[10];
              if ( v40[60] == 256 && (v40[124] & 0x40) != 0 )
              {
                v40[60] = 0;
                v42 = (_DWORD *)RollbackStructByType[10];
              }
              if ( (v42[46] & 0x2000) != 0 || (v40 = v42, (v42[124] & 0x4000) != 0) )
              {
                if ( (v42[46] & 0x2000) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(RollbackStructByType[10] + 184LL), 0xFFFFDFFF);
                *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
                v40 = (_DWORD *)RollbackStructByType[10];
              }
            }
            FsRtlAcquireHeaderMutex(v40 + 26, v40 + 36);
            *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
            FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 104LL, RollbackStructByType[10] + 144LL);
          }
          v43 = RollbackStructByType[1];
          if ( *(_QWORD **)(v43 + 8) != RollbackStructByType + 1 )
            break;
          v44 = (_QWORD *)RollbackStructByType[2];
          if ( (_QWORD *)*v44 != RollbackStructByType + 1 )
            break;
          *v44 = v43;
          *(_QWORD *)(v43 + 8) = v44;
          if ( RollbackStructByType != (_QWORD *)(a1 + 464) )
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, RollbackStructByType);
          RollbackStructByType = v41;
          if ( !v41 )
            goto LABEL_15;
        }
LABEL_132:
        __fastfail(3u);
      }
    }
LABEL_15:
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 && *(_QWORD *)(a1 + 192) )
    {
      do
      {
        v45 = *(_QWORD **)(a1 + 192);
        *(_QWORD *)(a1 + 192) = *v45;
        ExFreePoolWithTag(v45, 0);
      }
      while ( *(_QWORD *)(a1 + 192) );
    }
    if ( (*(_DWORD *)(a1 + 336) & 1) == 0 && (*(_DWORD *)(a1 + 12) & 0x3000) == 0 )
      break;
    NtfsProcessAttachedCorruptions(a1, &v48);
  }
  while ( v48 );
  if ( *(_QWORD *)(a1 + 344) )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 )
    {
      if ( IoGetTopLevelIrp() )
      {
        if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        {
          v46 = *(_QWORD *)(a1 + 344);
          if ( (v46 & 2) != 0 )
          {
            v47 = (volatile signed __int32 *)(v46 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !_InterlockedCompareExchange(v47 + 5, 0, 1) )
              NtfsFreeRepairItem((PVOID)v47);
            *(_QWORD *)(a1 + 344) = 0LL;
          }
        }
      }
    }
  }
  v11 = *(_DWORD *)(a1 + 4);
  if ( (v11 & 0x400) != 0 || (v12 = *(_DWORD *)(a1 + 8), (v12 & 0x10000) != 0) )
  {
    *(_DWORD *)(a1 + 396) = *(_DWORD *)(a1 + 392) | *(_DWORD *)(a1 + 396) & 0xFFFDBF49;
    if ( (v11 & 0x40000) != 0 )
    {
      v31 = -263169;
    }
    else
    {
      v31 = -26525696;
      if ( !v49 )
        v31 = -26525688;
    }
    *(_DWORD *)(a1 + 4) = v31 & v11;
    *(_DWORD *)(a1 + 12) &= ~4u;
    NtfsMarkUnusedContextPreTrimProcessing(a1);
    result = 0LL;
    *(_QWORD *)(a1 + 144) = 0LL;
    *(_DWORD *)(a1 + 16) = 0;
  }
  else
  {
    v13 = *(struct _SECURITY_SUBJECT_CONTEXT **)(a1 + 168);
    if ( v13 )
    {
      if ( (v12 & 0x80000010) != 0 )
      {
        v33 = v13 + 1;
        if ( v33->ClientToken )
        {
          NtfsCleanupAlignedMdlContext(v33);
          v12 = *(_DWORD *)(a1 + 8);
        }
        if ( (v12 & 0x10) != 0 )
        {
          v34 = *(_QWORD *)(a1 + 168);
          v35 = *(_DWORD *)(v34 - 8);
          if ( v35 >= NtfsNumberProcessors )
            v35 %= (unsigned int)NtfsNumberProcessors;
          v36 = NtfsIoContextLookasideList + ((unsigned __int64)v35 << 7);
          ++*(_DWORD *)(v36 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v36) >= *(_WORD *)(v36 + 16) )
          {
            ++*(_DWORD *)(v36 + 32);
            (*(void (__fastcall **)(__int64))(v36 + 56))(v34 - 8);
          }
          else
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v36, (PSLIST_ENTRY)(v34 - 8));
          }
        }
        *(_DWORD *)(a1 + 8) &= 0x7FFFFFEFu;
        *(_QWORD *)(a1 + 168) = 0LL;
        *(_QWORD *)(a1 + 168) = 0LL;
      }
      else
      {
        if ( (v12 & 0x20) != 0 )
        {
          SeReleaseSubjectContext(v13);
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
      if ( !*((_BYTE *)TopLevelIrp + 2) )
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
      v16 = *(_DWORD *)(a1 - 8);
      v17 = (_SLIST_ENTRY *)(a1 - 8);
      if ( v16 >= NtfsNumberProcessors )
        v16 %= (unsigned int)NtfsNumberProcessors;
      v18 = NtfsIrpContextLookasideList + ((unsigned __int64)v16 << 7);
      ++*(_DWORD *)(v18 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v18) >= *(_WORD *)(v18 + 16) )
      {
        ++*(_DWORD *)(v18 + 32);
        return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_SLIST_ENTRY *))(v18 + 56))(v17);
      }
      else
      {
        return ExpInterlockedPushEntrySList((PSLIST_HEADER)v18, v17);
      }
    }
  }
  return result;
}
