/*
 * XREFs of NtfsCleanupIrpContext @ 0x1C0004CD0
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPrePostIrpInternal @ 0x1C00089B8 (NtfsPrePostIrpInternal.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00096FC (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C000BA00 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C110 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsVolumeDasdIo @ 0x1C002C318 (NtfsVolumeDasdIo.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0048D30 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     TxfThawRmsWorker @ 0x1C00568A0 (TxfThawRmsWorker.c)
 *     TxfClearDir @ 0x1C0058B70 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0059954 (TxfResetRm.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00D4580 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsCopyWriteA @ 0x1C00E3F30 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00E4780 (NtfsCopyReadA.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F8400 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00F92F0 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0113520 (NtfsCheckpointAllVolumes.c)
 *     NtfsMdlReadA @ 0x1C0115730 (NtfsMdlReadA.c)
 *     NtfsForEachVcb @ 0x1C0115B0C (NtfsForEachVcb.c)
 *     NtfsFastQueryBasicInfo @ 0x1C014AE60 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastLock @ 0x1C014EBF0 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C014F300 (NtfsFastUnlockSingle.c)
 *     NtfsCheckUsnTimeOut @ 0x1C015D840 (NtfsCheckUsnTimeOut.c)
 *     NtfsPrepareMdlWriteA @ 0x1C015E500 (NtfsPrepareMdlWriteA.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C015F530 (NtfsCheckpointForLogFileFullCallout.c)
 *     TxfShutdownVolume @ 0x1C01679BC (TxfShutdownVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016C5A0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C016FDE8 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C0171A6C (TxfIoCreateFile.c)
 *     NtfsSpecialDispatch @ 0x1C0184FB0 (NtfsSpecialDispatch.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018FA60 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeVolume @ 0x1C018FDD4 (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C019563C (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C0198494 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C019A730 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C019DEF8 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C019E16C (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C019EAD0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C019ED58 (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C01A1AB0 (TxfFlushToLsn.c)
 *     TxfRollforwardUndo @ 0x1C01AAA18 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01AB98C (TxfRollforwardRedo.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0204AE0 (NtfsSpotVerifyExpiry.c)
 *     NtfsOplockPrePostIrp @ 0x1C0206300 (NtfsOplockPrePostIrp.c)
 *     NtfsCommonDeviceControl @ 0x1C0207560 (NtfsCommonDeviceControl.c)
 *     NtfsFastUnlockAll @ 0x1C0231640 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C02318F0 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C02342A0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0234B80 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0241590 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0246EF8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C024AD64 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0257DA0 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C025E2A0 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C025F110 (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02648DC (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoUndoFileRename @ 0x1C027508C (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C0277B4C (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0278660 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0279174 (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027BDA0 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C00057A0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsFindRollbackStructByType @ 0x1C0005960 (NtfsFindRollbackStructByType.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00122A0 (NtfsReleaseDelayedAllocation.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0016680 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseRangeInternal @ 0x1C0024764 (NtfsReleaseRangeInternal.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C00332F0 (NtfsReleaseStorageReserveTable.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0045D0C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsFreeRepairItem @ 0x1C00501B4 (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C00518AC (NtfsRepairIsTopLevelRequest.c)
 *     NtfsUninitializeIrpContextExtension @ 0x1C0053CE4 (NtfsUninitializeIrpContextExtension.c)
 *     NtfsUpdateScbSnapshots @ 0x1C0159C58 (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C01F6EC0 (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C02040BC (NtfsProcessAttachedCorruptions.c)
 *     NtfsReleaseQuotaControl @ 0x1C023A0FC (NtfsReleaseQuotaControl.c)
 */

__int64 __fastcall NtfsCleanupIrpContext(__int64 a1, int a2)
{
  _QWORD *v3; // r13
  __int64 *v4; // r15
  __int64 v5; // rcx
  unsigned int v6; // edx
  int v7; // eax
  _QWORD *v8; // rbx
  struct _ERESOURCE *v9; // rcx
  int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct _ERESOURCE *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rbp
  __int64 *v16; // rdi
  __int64 v17; // rsi
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 **v20; // r12
  __int64 *v21; // rax
  __int64 v22; // rdx
  __int64 *v23; // rbp
  __int64 **v24; // rcx
  _QWORD **v25; // rdi
  _QWORD *v26; // rax
  _SLIST_ENTRY *v27; // rbx
  _QWORD *v28; // rax
  _SLIST_ENTRY *v29; // rsi
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v31; // rdx
  __int64 v32; // rdx
  _SLIST_ENTRY *v33; // rcx
  _QWORD *RollbackStructByType; // rbx
  __int64 v35; // rax
  int v36; // r10d
  _DWORD *v37; // r8
  _QWORD *v38; // rdi
  _DWORD *v39; // rcx
  __int64 v40; // rdx
  _QWORD *v41; // rcx
  _QWORD *v42; // rcx
  __int64 v43; // rcx
  volatile signed __int32 *v44; // rcx
  int v45; // edx
  int v46; // eax
  void *v47; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v48; // rcx
  __int64 v49; // rdi
  unsigned int v50; // eax
  unsigned __int64 v51; // rbx
  void (__fastcall *v52)(__int64); // rax
  __int64 result; // rax
  PIRP TopLevelIrp; // rax
  bool v55; // zf
  _IRP *v56; // rcx
  unsigned int v57; // eax
  unsigned __int64 v58; // rbx
  int v59; // eax
  unsigned int v60; // ecx
  char v61; // [rsp+60h] [rbp+8h] BYREF
  int v62; // [rsp+68h] [rbp+10h]

  v62 = a2;
  v3 = (_QWORD *)(a1 + 160);
  v4 = (__int64 *)(a1 + 40);
  do
  {
    v5 = 0x7FFFFFFFFFFFFFFFLL;
    v61 = 0;
    if ( (_QWORD *)*v3 != v3 )
    {
      NtfsUpdateScbSnapshots(a1);
      NtfsDeallocateRecordsComplete(a1);
      v5 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_DWORD *)(a1 + 24) = 0;
    if ( *(_QWORD *)(a1 + 184) )
    {
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
      FsRtlUninitializeBaseMcb(*(PBASE_MCB *)(a1 + 184));
      FsRtlUninitializeBaseMcb((PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL));
      ExFreeToNPagedLookasideList(&NtfsDelayedAllocationLookasideList, *(PVOID *)(a1 + 184));
      *(_QWORD *)(a1 + 184) = 0LL;
    }
    v6 = *(_DWORD *)(a1 + 288);
    while ( v6 )
    {
      *(_DWORD *)(a1 + 288) = --v6;
      v5 = *(_QWORD *)(a1 + 16 * (v6 + 19LL));
      if ( v5 )
      {
        CcUnpinData((PVOID)v5);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        v6 = *(_DWORD *)(a1 + 288);
      }
    }
    if ( *(_QWORD *)(a1 + 96) && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
    {
      NtfsReleaseStorageReserveTable(v5);
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v7 = *(unsigned __int16 *)(a1 + 30);
    if ( !(_WORD)v7 )
      goto LABEL_42;
    v8 = *(_QWORD **)(a1 + 32);
    if ( v7 != 1 )
    {
      v10 = *(unsigned __int16 *)(a1 + 30);
      do
      {
        v11 = *v8;
        if ( *v8 )
        {
          if ( *(_WORD *)v11 == 1805 )
          {
            NtfsReleaseQuotaControl(a1, *v8);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v8 + 104LL) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(a1, *v8);
            }
            v12 = *v8;
            if ( *(_WORD *)*v8 == 1794 )
              v13 = (struct _ERESOURCE *)(*(_QWORD *)(v12 + 104) + 64LL);
            else
              v13 = *(struct _ERESOURCE **)(v12 + 8);
            ExReleaseResourceLite(v13);
          }
          *v8 = 0LL;
        }
        ++v8;
        --v10;
      }
      while ( v10 );
      v14 = *(void **)(a1 + 32);
      v4 = (__int64 *)(a1 + 40);
      if ( *(_BYTE *)(a1 + 28) == 18 )
      {
        memset(v14, 0, 8LL * *(unsigned __int16 *)(a1 + 30));
      }
      else
      {
        ExFreePoolWithTag(v14, 0);
        *(_QWORD *)(a1 + 32) = 0LL;
        *(_WORD *)(a1 + 30) = 0;
      }
      goto LABEL_42;
    }
    if ( v8 )
    {
      if ( *(_WORD *)v8 == 1805 )
      {
        NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
        *(_QWORD *)(a1 + 32) = 0LL;
        *(_WORD *)(a1 + 30) = 0;
        goto LABEL_42;
      }
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v8[13] + 64LL))
        && ExIsResourceAcquiredSharedLite((PERESOURCE)(v8[13] + 64LL)) == 1 )
      {
        NtfsFreeSnapshotsForFcb(a1, v8);
      }
      if ( *(_WORD *)v8 == 1794 )
        v9 = (struct _ERESOURCE *)(v8[13] + 64LL);
      else
        v9 = (struct _ERESOURCE *)v8[1];
      ExReleaseResourceLite(v9);
    }
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_WORD *)(a1 + 30) = 0;
LABEL_42:
    v15 = *(_QWORD *)(a1 + 56);
    v16 = v4;
    v17 = 2LL;
    do
    {
      v18 = *v16;
      if ( *v16 )
      {
        v19 = *v16;
        if ( *(_WORD *)v18 != 1794 )
          v19 = *(_QWORD *)(v18 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
        if ( *v4 == v18 )
          *v4 = 0LL;
        if ( *(_QWORD *)(a1 + 48) == v18 )
          *(_QWORD *)(a1 + 48) = 0LL;
      }
      ++v16;
      --v17;
    }
    while ( v17 );
    v20 = (__int64 **)(a1 + 144);
    v3 = (_QWORD *)(a1 + 160);
    if ( v15 )
    {
      FsRtlReleaseEofLock(v15 + 104, v15 + 144);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 72) )
    {
      NtfsReleaseRangeInternal(a1 + 64);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v21 = *v20;
      if ( *v20 == (__int64 *)v20 )
        break;
      v22 = *v21;
      v23 = v21 - 10;
      if ( *v21 )
      {
        if ( *((_WORD *)v23 + 16) != 1 )
          goto LABEL_99;
        if ( !*(_DWORD *)(a1 + 24) )
        {
          if ( *(__int64 **)(v22 + 8) != v21 )
            goto LABEL_136;
          v24 = (__int64 **)v21[1];
          if ( *v24 != v21 )
            goto LABEL_136;
          *v24 = (__int64 *)v22;
          v25 = (_QWORD **)(a1 + 272);
          *(_QWORD *)(v22 + 8) = v24;
          *v21 = 0LL;
          v26 = *(_QWORD **)(a1 + 272);
          if ( v26 != (_QWORD *)(a1 + 272) )
          {
            v27 = 0LL;
            while ( *((_WORD *)v26 - 4) != 1831 )
            {
              v26 = (_QWORD *)*v26;
              if ( v26 == v25 )
                goto LABEL_68;
            }
            v27 = (_SLIST_ENTRY *)(v26 - 1);
LABEL_68:
            if ( v27 )
            {
              do
              {
                v28 = *v25;
                v29 = 0LL;
                if ( *v25 != v25 )
                {
                  if ( v27 )
                    v28 = (_QWORD *)*((_QWORD *)&v27->Next + 1);
                  if ( v28 != v25 )
                  {
                    while ( *((_WORD *)v28 - 4) != 1831 )
                    {
                      v28 = (_QWORD *)*v28;
                      if ( v28 == v25 )
                        goto LABEL_77;
                    }
                    v29 = (_SLIST_ENTRY *)(v28 - 1);
                  }
                }
LABEL_77:
                Next = v27[5].Next;
                if ( Next )
                {
                  if ( *((__int64 **)&Next[10].Next + 1) != v23 )
                    goto LABEL_96;
                  if ( (*(_DWORD *)(&Next[11].Next + 1) & 0x2000) != 0 || ((__int64)Next[31].Next & 0x4040) != 0 )
                  {
                    v31 = v27[5].Next;
                    if ( LODWORD(Next[15].Next) == 256 && ((__int64)Next[31].Next & 0x40) != 0 )
                    {
                      LODWORD(Next[15].Next) = 0;
                      v31 = v27[5].Next;
                    }
                    if ( (*(_DWORD *)(&v31[11].Next + 1) & 0x2000) != 0
                      || (Next = v31, ((__int64)v31[31].Next & 0x4000) != 0) )
                    {
                      if ( (*(_DWORD *)(&v31[11].Next + 1) & 0x2000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)&v27[5].Next[11].Next + 2, 0xFFFFDFFF);
                      LODWORD(v27[5].Next[31].Next) &= ~0x4000u;
                      Next = v27[5].Next;
                    }
                  }
                  FsRtlAcquireHeaderMutex(&Next[6].Next + 1, &Next[9]);
                  v27[5].Next[30].Next = 0LL;
                  FsRtlReleaseHeaderMutex(&v27[5].Next[6].Next + 1, &v27[5].Next[9]);
                }
                v32 = *((_QWORD *)&v27->Next + 1);
                if ( *(_SLIST_ENTRY **)(v32 + 8) != (_SLIST_ENTRY *)(&v27->Next + 1) )
                  goto LABEL_136;
                v33 = v27[1].Next;
                if ( v33->Next != (_SLIST_ENTRY *)(&v27->Next + 1) )
                  goto LABEL_136;
                v33->Next = (_SLIST_ENTRY *)v32;
                *(_QWORD *)(v32 + 8) = v33;
                if ( v27 != (_SLIST_ENTRY *)(a1 + 496) )
                {
                  ++unk_1C00AFA9C;
                  if ( ExQueryDepthSList(&NtfsScbSnapshotLookasideList) < unk_1C00AFA90 )
                  {
                    ExpInterlockedPushEntrySList(&NtfsScbSnapshotLookasideList, v27);
                  }
                  else
                  {
                    ++unk_1C00AFAA0;
                    unk_1C00AFAB8(v27);
                  }
                }
LABEL_96:
                v27 = v29;
              }
              while ( v29 );
            }
          }
          if ( *((int *)v23 + 44) < 0 )
            *(_DWORD *)(a1 + 428) &= ~0x8000u;
LABEL_99:
          --*((_WORD *)v23 + 16);
          goto LABEL_100;
        }
      }
      else
      {
LABEL_100:
        if ( *(_WORD *)v23 == 1794 )
          ExReleaseResourceLite((PERESOURCE)(v23[13] + 64));
        else
          ExReleaseResourceLite((PERESOURCE)v23[1]);
      }
    }
    if ( *(_QWORD *)(a1 + 272) != a1 + 272 )
    {
      RollbackStructByType = (_QWORD *)NtfsFindRollbackStructByType(a1 + 272, 1831LL, 0LL);
      if ( RollbackStructByType )
      {
        while ( 1 )
        {
          v35 = NtfsFindRollbackStructByType(a1 + 272, 1831LL, RollbackStructByType);
          v37 = (_DWORD *)RollbackStructByType[10];
          v38 = (_QWORD *)v35;
          if ( v37 )
          {
            if ( (v37[46] & 0x2000) != 0 || (v37[124] & 0x4040) != 0 )
            {
              v39 = (_DWORD *)RollbackStructByType[10];
              if ( v37[60] == 256 && (v37[124] & 0x40) != 0 )
              {
                v37[60] = v36;
                v39 = (_DWORD *)RollbackStructByType[10];
              }
              if ( (v39[46] & 0x2000) != 0 || (v37 = v39, (v39[124] & 0x4000) != 0) )
              {
                if ( (v39[46] & 0x2000) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(RollbackStructByType[10] + 184LL), 0xFFFFDFFF);
                *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
                v37 = (_DWORD *)RollbackStructByType[10];
              }
            }
            FsRtlAcquireHeaderMutex(v37 + 26, v37 + 36);
            *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
            FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 104LL, RollbackStructByType[10] + 144LL);
          }
          v40 = RollbackStructByType[1];
          if ( *(_QWORD **)(v40 + 8) != RollbackStructByType + 1 )
            break;
          v41 = (_QWORD *)RollbackStructByType[2];
          if ( (_QWORD *)*v41 != RollbackStructByType + 1 )
            break;
          *v41 = v40;
          *(_QWORD *)(v40 + 8) = v41;
          if ( RollbackStructByType != (_QWORD *)(a1 + 496) )
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, RollbackStructByType);
          RollbackStructByType = v38;
          if ( !v38 )
            goto LABEL_122;
        }
LABEL_136:
        __fastfail(3u);
      }
    }
LABEL_122:
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 && *(_QWORD *)(a1 + 224) )
    {
      do
      {
        v42 = *(_QWORD **)(a1 + 224);
        *(_QWORD *)(a1 + 224) = *v42;
        ExFreePoolWithTag(v42, 0);
      }
      while ( *(_QWORD *)(a1 + 224) );
    }
    if ( (*(_DWORD *)(a1 + 368) & 1) == 0 && (*(_DWORD *)(a1 + 16) & 0x3000) == 0 )
      break;
    NtfsProcessAttachedCorruptions(a1, &v61);
  }
  while ( v61 );
  if ( *(_QWORD *)(a1 + 376) )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 )
    {
      if ( IoGetTopLevelIrp() )
      {
        if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        {
          v43 = *(_QWORD *)(a1 + 376);
          if ( (v43 & 2) != 0 )
          {
            v44 = (volatile signed __int32 *)(v43 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !_InterlockedCompareExchange(v44 + 5, 0, 1) )
              NtfsFreeRepairItem((PVOID)v44);
            *(_QWORD *)(a1 + 376) = 0LL;
          }
        }
      }
    }
  }
  v45 = *(_DWORD *)(a1 + 4);
  if ( (v45 & 0x400) != 0 || (v46 = *(_DWORD *)(a1 + 12), (v46 & 0x10000) != 0) )
  {
    *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428) & 0xFFFDBF49 | *(_DWORD *)(a1 + 424);
    if ( (v45 & 0x40000) != 0 )
    {
      *(_DWORD *)(a1 + 4) = v45 & 0xFFFBFBFF;
    }
    else
    {
      v59 = -563396608;
      v60 = *(_DWORD *)(a1 + 8) & 0xFFFFFFFE;
      if ( !v62 )
        v59 = -563396600;
      *(_DWORD *)(a1 + 4) = v45 & v59;
      *(_DWORD *)(a1 + 8) = v60;
    }
    *(_DWORD *)(a1 + 16) &= ~4u;
    result = NtfsMarkUnusedContextPreTrimProcessing(a1);
    *(_QWORD *)(a1 + 176) = 0LL;
    *(_DWORD *)(a1 + 20) = 0;
  }
  else
  {
    v47 = *(void **)(a1 + 488);
    if ( v47 )
    {
      ExFreePoolWithTag(v47, 0);
      v46 = *(_DWORD *)(a1 + 12);
      *(_QWORD *)(a1 + 488) = 0LL;
    }
    v48 = *(struct _SECURITY_SUBJECT_CONTEXT **)(a1 + 200);
    if ( v48 )
    {
      if ( (v46 & 0x80000010) != 0 )
      {
        if ( v48[1].ClientToken )
        {
          NtfsCleanupAlignedMdlContext();
          v46 = *(_DWORD *)(a1 + 12);
        }
        if ( (v46 & 0x10) != 0 )
        {
          v49 = *(_QWORD *)(a1 + 200);
          v50 = *(_DWORD *)(v49 - 8);
          if ( v50 >= NtfsNumberProcessors )
            v50 %= (unsigned int)NtfsNumberProcessors;
          v51 = NtfsIoContextLookasideList + ((unsigned __int64)v50 << 7);
          ++*(_DWORD *)(v51 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v51) >= *(_WORD *)(v51 + 16) )
          {
            v52 = *(void (__fastcall **)(__int64))(v51 + 56);
            ++*(_DWORD *)(v51 + 32);
            v52(v49 - 8);
            *(_DWORD *)(a1 + 12) &= 0x7FFFFFEFu;
            goto LABEL_154;
          }
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v51, (PSLIST_ENTRY)(v49 - 8));
        }
        *(_DWORD *)(a1 + 12) &= 0x7FFFFFEFu;
      }
      else if ( (v46 & 0x20) != 0 )
      {
        SeReleaseSubjectContext(v48);
        ExFreePoolWithTag(*(PVOID *)(a1 + 200), 0);
        *(_DWORD *)(a1 + 12) &= ~0x20u;
      }
LABEL_154:
      *(_QWORD *)(a1 + 200) = 0LL;
    }
    NtfsMarkUnusedContextPreTrimProcessing(a1);
    result = *(unsigned int *)(a1 + 12);
    if ( (result & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      v55 = *((_BYTE *)TopLevelIrp + 2) == 0;
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( v55 )
      {
        v56 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(v56);
      }
      *(_DWORD *)(a1 + 12) &= ~0x100000u;
      result = *(unsigned int *)(a1 + 12);
    }
    if ( *(_QWORD *)(a1 + 472) )
    {
      NtfsUninitializeIrpContextExtension(a1);
      result = *(unsigned int *)(a1 + 12);
    }
    if ( (result & 0x80000) != 0 )
    {
      v57 = *(_DWORD *)(a1 - 8);
      if ( v57 >= NtfsNumberProcessors )
        v57 %= (unsigned int)NtfsNumberProcessors;
      v58 = NtfsIrpContextLookasideList + ((unsigned __int64)v57 << 7);
      ++*(_DWORD *)(v58 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v58) < *(_WORD *)(v58 + 16) )
      {
        return (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v58, (PSLIST_ENTRY)(a1 - 8));
      }
      else
      {
        ++*(_DWORD *)(v58 + 32);
        return (*(__int64 (__fastcall **)(__int64))(v58 + 56))(a1 - 8);
      }
    }
  }
  return result;
}
