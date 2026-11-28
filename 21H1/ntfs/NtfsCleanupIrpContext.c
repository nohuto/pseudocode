/*
 * XREFs of NtfsCleanupIrpContext @ 0x1C0004D10
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C000A410 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsPrePostIrpInternal @ 0x1C001DA58 (NtfsPrePostIrpInternal.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E758 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002CC70 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsVolumeDasdIo @ 0x1C002CE78 (NtfsVolumeDasdIo.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0049300 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     TxfThawRmsWorker @ 0x1C0056E70 (TxfThawRmsWorker.c)
 *     TxfClearDir @ 0x1C0059140 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0059F24 (TxfResetRm.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00D49F0 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsCopyWriteA @ 0x1C00E44F0 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00E4D40 (NtfsCopyReadA.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F7CC0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCheckpointAllVolumes @ 0x1C00FC7E0 (NtfsCheckpointAllVolumes.c)
 *     NtfsMdlReadA @ 0x1C00FEA00 (NtfsMdlReadA.c)
 *     NtfsForEachVcb @ 0x1C00FEDDC (NtfsForEachVcb.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104D14 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFastQueryBasicInfo @ 0x1C014BE70 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastLock @ 0x1C014E390 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C014EAA0 (NtfsFastUnlockSingle.c)
 *     NtfsCheckUsnTimeOut @ 0x1C015CA70 (NtfsCheckUsnTimeOut.c)
 *     NtfsPrepareMdlWriteA @ 0x1C015D750 (NtfsPrepareMdlWriteA.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C015E810 (NtfsCheckpointForLogFileFullCallout.c)
 *     TxfShutdownVolume @ 0x1C016B22C (TxfShutdownVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016FDD0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C01735F8 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C017527C (TxfIoCreateFile.c)
 *     TxfInitializeVolume @ 0x1C017CDF4 (TxfInitializeVolume.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018118C (TxfInitializeTxfSystemDirectory.c)
 *     TxfTransMgrCheckpoint @ 0x1C0183154 (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C0185FAC (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0188248 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     NtfsSpecialDispatch @ 0x1C0190A80 (NtfsSpecialDispatch.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C019C6FC (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C019C970 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C019D2D0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C019D558 (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C01A0604 (TxfFlushToLsn.c)
 *     TxfRollforwardUndo @ 0x1C01A9960 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01AA8D4 (TxfRollforwardRedo.c)
 *     NtfsSpotVerifyExpiry @ 0x1C02053E0 (NtfsSpotVerifyExpiry.c)
 *     NtfsOplockPrePostIrp @ 0x1C0206C00 (NtfsOplockPrePostIrp.c)
 *     NtfsCommonDeviceControl @ 0x1C0207E60 (NtfsCommonDeviceControl.c)
 *     NtfsFastUnlockAll @ 0x1C0231E90 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C0232140 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C0234AF0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C02353D0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0241C20 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0247588 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C024B3F4 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0258430 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C025E930 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C025F7A0 (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0264F5C (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoUndoFileRename @ 0x1C02755E4 (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C02780A4 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0278BB8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02796CC (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027C2F8 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C00057B0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsFindRollbackStructByType @ 0x1C0005970 (NtfsFindRollbackStructByType.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0011060 (NtfsReleaseDelayedAllocation.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00157C0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseRangeInternal @ 0x1C0024D34 (NtfsReleaseRangeInternal.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0033948 (NtfsReleaseStorageReserveTable.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C00462DC (NtfsCleanupAlignedMdlContext.c)
 *     NtfsFreeRepairItem @ 0x1C0050784 (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C0051E7C (NtfsRepairIsTopLevelRequest.c)
 *     NtfsUninitializeIrpContextExtension @ 0x1C00542B4 (NtfsUninitializeIrpContextExtension.c)
 *     NtfsUpdateScbSnapshots @ 0x1C015A9F8 (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C01F77D0 (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C02049BC (NtfsProcessAttachedCorruptions.c)
 *     NtfsReleaseQuotaControl @ 0x1C023A94C (NtfsReleaseQuotaControl.c)
 */

__int64 __fastcall NtfsCleanupIrpContext(__int64 a1, int a2)
{
  _QWORD *v3; // r13
  __int64 *v4; // r15
  __int64 v5; // rcx
  unsigned int v6; // edx
  int v7; // eax
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  struct _ERESOURCE *v10; // rcx
  int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rcx
  struct _ERESOURCE *v14; // rcx
  void *v15; // rcx
  __int64 v16; // rbp
  __int64 *v17; // rdi
  __int64 v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 **v21; // r12
  __int64 *v22; // rax
  __int64 v23; // rdx
  __int64 *v24; // rbp
  __int64 **v25; // rcx
  _QWORD **v26; // rdi
  _QWORD *v27; // rax
  _SLIST_ENTRY *v28; // rbx
  _QWORD *v29; // rax
  _SLIST_ENTRY *v30; // rsi
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v32; // rdx
  __int64 v33; // rdx
  _SLIST_ENTRY *v34; // rcx
  _QWORD *RollbackStructByType; // rbx
  __int64 v36; // rax
  int v37; // r10d
  _DWORD *v38; // r8
  _QWORD *v39; // rdi
  _DWORD *v40; // rcx
  __int64 v41; // rdx
  _QWORD *v42; // rcx
  _QWORD *v43; // rcx
  __int64 v44; // rcx
  volatile signed __int32 *v45; // rcx
  int v46; // ecx
  int v47; // eax
  void *v48; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v49; // rcx
  __int64 v50; // rdi
  unsigned int v51; // eax
  unsigned __int64 v52; // rbx
  void (__fastcall *v53)(__int64); // rax
  __int64 result; // rax
  PIRP TopLevelIrp; // rax
  bool v56; // zf
  _IRP *v57; // rcx
  unsigned int v58; // eax
  unsigned __int64 v59; // rbx
  int v60; // eax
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
    *(_DWORD *)(a1 + 20) = 0;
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
    v7 = *(unsigned __int16 *)(a1 + 26);
    if ( (_WORD)v7 )
    {
      v8 = *(_QWORD **)(a1 + 32);
      if ( v7 == 1 )
      {
        if ( *(_WORD *)v8 == 1805 )
        {
          NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
          *(_QWORD *)(a1 + 32) = 0LL;
          *(_WORD *)(a1 + 26) = 0;
        }
        else
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v8[13] + 64LL))
            && ExIsResourceAcquiredSharedLite((PERESOURCE)(v8[13] + 64LL)) == 1 )
          {
            NtfsFreeSnapshotsForFcb(a1, v8);
          }
          v9 = *(_QWORD *)(a1 + 32);
          if ( *(_WORD *)v9 == 1794 )
            v10 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
          else
            v10 = *(struct _ERESOURCE **)(v9 + 8);
          ExReleaseResourceLite(v10);
          *(_QWORD *)(a1 + 32) = 0LL;
          *(_WORD *)(a1 + 26) = 0;
        }
      }
      else
      {
        v11 = *(unsigned __int16 *)(a1 + 26);
        do
        {
          v12 = *v8;
          if ( *v8 )
          {
            if ( *(_WORD *)v12 == 1805 )
            {
              NtfsReleaseQuotaControl(a1, *v8);
            }
            else
            {
              if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 104) + 64LL))
                && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v8 + 104LL) + 64LL)) == 1 )
              {
                NtfsFreeSnapshotsForFcb(a1, *v8);
              }
              v13 = *v8;
              if ( *(_WORD *)*v8 == 1794 )
                v14 = (struct _ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL);
              else
                v14 = *(struct _ERESOURCE **)(v13 + 8);
              ExReleaseResourceLite(v14);
            }
            *v8 = 0LL;
          }
          ++v8;
          --v11;
        }
        while ( v11 );
        v15 = *(void **)(a1 + 32);
        v4 = (__int64 *)(a1 + 40);
        if ( *(_BYTE *)(a1 + 24) == 18 )
        {
          memset(v15, 0, 8LL * *(unsigned __int16 *)(a1 + 26));
        }
        else
        {
          ExFreePoolWithTag(v15, 0);
          *(_QWORD *)(a1 + 32) = 0LL;
          *(_WORD *)(a1 + 26) = 0;
        }
      }
    }
    v16 = *(_QWORD *)(a1 + 56);
    v17 = v4;
    v18 = 2LL;
    do
    {
      v19 = *v17;
      if ( *v17 )
      {
        v20 = *v17;
        if ( *(_WORD *)v19 != 1794 )
          v20 = *(_QWORD *)(v19 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 112));
        if ( *v4 == v19 )
          *v4 = 0LL;
        if ( *(_QWORD *)(a1 + 48) == v19 )
          *(_QWORD *)(a1 + 48) = 0LL;
      }
      ++v17;
      --v18;
    }
    while ( v18 );
    v21 = (__int64 **)(a1 + 144);
    v3 = (_QWORD *)(a1 + 160);
    if ( v16 )
    {
      FsRtlReleaseEofLock(v16 + 104, v16 + 144);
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
      v22 = *v21;
      if ( *v21 == (__int64 *)v21 )
        break;
      v23 = *v22;
      v24 = v22 - 10;
      if ( *v22 )
      {
        if ( *((_WORD *)v24 + 16) != 1 )
          goto LABEL_97;
        if ( !*(_DWORD *)(a1 + 20) )
        {
          if ( *(__int64 **)(v23 + 8) != v22 )
            goto LABEL_134;
          v25 = (__int64 **)v22[1];
          if ( *v25 != v22 )
            goto LABEL_134;
          *v25 = (__int64 *)v23;
          v26 = (_QWORD **)(a1 + 272);
          *(_QWORD *)(v23 + 8) = v25;
          *v22 = 0LL;
          v27 = *(_QWORD **)(a1 + 272);
          if ( v27 != (_QWORD *)(a1 + 272) )
          {
            v28 = 0LL;
            while ( *((_WORD *)v27 - 4) != 1831 )
            {
              v27 = (_QWORD *)*v27;
              if ( v27 == v26 )
                goto LABEL_66;
            }
            v28 = (_SLIST_ENTRY *)(v27 - 1);
LABEL_66:
            if ( v28 )
            {
              do
              {
                v29 = *v26;
                v30 = 0LL;
                if ( *v26 != v26 )
                {
                  if ( v28 )
                    v29 = (_QWORD *)*((_QWORD *)&v28->Next + 1);
                  if ( v29 != v26 )
                  {
                    while ( *((_WORD *)v29 - 4) != 1831 )
                    {
                      v29 = (_QWORD *)*v29;
                      if ( v29 == v26 )
                        goto LABEL_75;
                    }
                    v30 = (_SLIST_ENTRY *)(v29 - 1);
                  }
                }
LABEL_75:
                Next = v28[5].Next;
                if ( Next )
                {
                  if ( *((__int64 **)&Next[10].Next + 1) != v24 )
                    goto LABEL_94;
                  if ( (*(_DWORD *)(&Next[11].Next + 1) & 0x2000) != 0 || ((__int64)Next[31].Next & 0x4040) != 0 )
                  {
                    v32 = v28[5].Next;
                    if ( LODWORD(Next[15].Next) == 256 && ((__int64)Next[31].Next & 0x40) != 0 )
                    {
                      LODWORD(Next[15].Next) = 0;
                      v32 = v28[5].Next;
                    }
                    if ( (*(_DWORD *)(&v32[11].Next + 1) & 0x2000) != 0
                      || (Next = v32, ((__int64)v32[31].Next & 0x4000) != 0) )
                    {
                      if ( (*(_DWORD *)(&v32[11].Next + 1) & 0x2000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)&v28[5].Next[11].Next + 2, 0xFFFFDFFF);
                      LODWORD(v28[5].Next[31].Next) &= ~0x4000u;
                      Next = v28[5].Next;
                    }
                  }
                  FsRtlAcquireHeaderMutex(&Next[6].Next + 1, &Next[9]);
                  v28[5].Next[30].Next = 0LL;
                  FsRtlReleaseHeaderMutex(&v28[5].Next[6].Next + 1, &v28[5].Next[9]);
                }
                v33 = *((_QWORD *)&v28->Next + 1);
                if ( *(_SLIST_ENTRY **)(v33 + 8) != (_SLIST_ENTRY *)(&v28->Next + 1) )
                  goto LABEL_134;
                v34 = v28[1].Next;
                if ( v34->Next != (_SLIST_ENTRY *)(&v28->Next + 1) )
                  goto LABEL_134;
                v34->Next = (_SLIST_ENTRY *)v33;
                *(_QWORD *)(v33 + 8) = v34;
                if ( v28 != (_SLIST_ENTRY *)(a1 + 496) )
                {
                  ++unk_1C00AFA1C;
                  if ( ExQueryDepthSList(&NtfsScbSnapshotLookasideList) < unk_1C00AFA10 )
                  {
                    ExpInterlockedPushEntrySList(&NtfsScbSnapshotLookasideList, v28);
                  }
                  else
                  {
                    ++unk_1C00AFA20;
                    unk_1C00AFA38(v28);
                  }
                }
LABEL_94:
                v28 = v30;
              }
              while ( v30 );
            }
          }
          if ( *((int *)v24 + 44) < 0 )
            *(_DWORD *)(a1 + 428) &= ~0x8000u;
LABEL_97:
          --*((_WORD *)v24 + 16);
          goto LABEL_98;
        }
      }
      else
      {
LABEL_98:
        if ( *(_WORD *)v24 == 1794 )
          ExReleaseResourceLite((PERESOURCE)(v24[13] + 64));
        else
          ExReleaseResourceLite((PERESOURCE)v24[1]);
      }
    }
    if ( *(_QWORD *)(a1 + 272) != a1 + 272 )
    {
      RollbackStructByType = (_QWORD *)NtfsFindRollbackStructByType(a1 + 272, 1831LL, 0LL);
      if ( RollbackStructByType )
      {
        while ( 1 )
        {
          v36 = NtfsFindRollbackStructByType(a1 + 272, 1831LL, RollbackStructByType);
          v38 = (_DWORD *)RollbackStructByType[10];
          v39 = (_QWORD *)v36;
          if ( v38 )
          {
            if ( (v38[46] & 0x2000) != 0 || (v38[124] & 0x4040) != 0 )
            {
              v40 = (_DWORD *)RollbackStructByType[10];
              if ( v38[60] == 256 && (v38[124] & 0x40) != 0 )
              {
                v38[60] = v37;
                v40 = (_DWORD *)RollbackStructByType[10];
              }
              if ( (v40[46] & 0x2000) != 0 || (v38 = v40, (v40[124] & 0x4000) != 0) )
              {
                if ( (v40[46] & 0x2000) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(RollbackStructByType[10] + 184LL), 0xFFFFDFFF);
                *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
                v38 = (_DWORD *)RollbackStructByType[10];
              }
            }
            FsRtlAcquireHeaderMutex(v38 + 26, v38 + 36);
            *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
            FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 104LL, RollbackStructByType[10] + 144LL);
          }
          v41 = RollbackStructByType[1];
          if ( *(_QWORD **)(v41 + 8) != RollbackStructByType + 1 )
            break;
          v42 = (_QWORD *)RollbackStructByType[2];
          if ( (_QWORD *)*v42 != RollbackStructByType + 1 )
            break;
          *v42 = v41;
          *(_QWORD *)(v41 + 8) = v42;
          if ( RollbackStructByType != (_QWORD *)(a1 + 496) )
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, RollbackStructByType);
          RollbackStructByType = v39;
          if ( !v39 )
            goto LABEL_120;
        }
LABEL_134:
        __fastfail(3u);
      }
    }
LABEL_120:
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 && *(_QWORD *)(a1 + 224) )
    {
      do
      {
        v43 = *(_QWORD **)(a1 + 224);
        *(_QWORD *)(a1 + 224) = *v43;
        ExFreePoolWithTag(v43, 0);
      }
      while ( *(_QWORD *)(a1 + 224) );
    }
    if ( (*(_DWORD *)(a1 + 368) & 1) == 0 && (*(_DWORD *)(a1 + 12) & 0x3000) == 0 )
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
          v44 = *(_QWORD *)(a1 + 376);
          if ( (v44 & 2) != 0 )
          {
            v45 = (volatile signed __int32 *)(v44 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !_InterlockedCompareExchange(v45 + 5, 0, 1) )
              NtfsFreeRepairItem((PVOID)v45);
            *(_QWORD *)(a1 + 376) = 0LL;
          }
        }
      }
    }
  }
  v46 = *(_DWORD *)(a1 + 4);
  if ( (v46 & 0x400) != 0 || (v47 = *(_DWORD *)(a1 + 8), (v47 & 0x10000) != 0) )
  {
    *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 424) | *(_DWORD *)(a1 + 428) & 0xFFFDBF49;
    if ( (v46 & 0x40000) != 0 )
    {
      v60 = -263169;
    }
    else
    {
      v60 = -563396608;
      if ( !v62 )
        v60 = -563396600;
    }
    *(_DWORD *)(a1 + 4) = v60 & v46;
    *(_DWORD *)(a1 + 12) &= ~4u;
    result = NtfsMarkUnusedContextPreTrimProcessing(a1);
    *(_QWORD *)(a1 + 176) = 0LL;
    *(_DWORD *)(a1 + 16) = 0;
  }
  else
  {
    v48 = *(void **)(a1 + 488);
    if ( v48 )
    {
      ExFreePoolWithTag(v48, 0);
      v47 = *(_DWORD *)(a1 + 8);
      *(_QWORD *)(a1 + 488) = 0LL;
    }
    v49 = *(struct _SECURITY_SUBJECT_CONTEXT **)(a1 + 200);
    if ( v49 )
    {
      if ( (v47 & 0x80000010) != 0 )
      {
        if ( v49[1].ClientToken )
        {
          NtfsCleanupAlignedMdlContext();
          v47 = *(_DWORD *)(a1 + 8);
        }
        if ( (v47 & 0x10) != 0 )
        {
          v50 = *(_QWORD *)(a1 + 200);
          v51 = *(_DWORD *)(v50 - 8);
          if ( v51 >= NtfsNumberProcessors )
            v51 %= (unsigned int)NtfsNumberProcessors;
          v52 = NtfsIoContextLookasideList + ((unsigned __int64)v51 << 7);
          ++*(_DWORD *)(v52 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v52) >= *(_WORD *)(v52 + 16) )
          {
            v53 = *(void (__fastcall **)(__int64))(v52 + 56);
            ++*(_DWORD *)(v52 + 32);
            v53(v50 - 8);
            *(_DWORD *)(a1 + 8) &= 0x7FFFFFEFu;
            goto LABEL_152;
          }
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v52, (PSLIST_ENTRY)(v50 - 8));
        }
        *(_DWORD *)(a1 + 8) &= 0x7FFFFFEFu;
      }
      else if ( (v47 & 0x20) != 0 )
      {
        SeReleaseSubjectContext(v49);
        ExFreePoolWithTag(*(PVOID *)(a1 + 200), 0);
        *(_DWORD *)(a1 + 8) &= ~0x20u;
      }
LABEL_152:
      *(_QWORD *)(a1 + 200) = 0LL;
    }
    NtfsMarkUnusedContextPreTrimProcessing(a1);
    result = *(unsigned int *)(a1 + 8);
    if ( (result & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      v56 = *((_BYTE *)TopLevelIrp + 2) == 0;
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( v56 )
      {
        v57 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(v57);
      }
      *(_DWORD *)(a1 + 8) &= ~0x100000u;
      result = *(unsigned int *)(a1 + 8);
    }
    if ( *(_QWORD *)(a1 + 472) )
    {
      NtfsUninitializeIrpContextExtension(a1);
      result = *(unsigned int *)(a1 + 8);
    }
    if ( (result & 0x80000) != 0 )
    {
      v58 = *(_DWORD *)(a1 - 8);
      if ( v58 >= NtfsNumberProcessors )
        v58 %= (unsigned int)NtfsNumberProcessors;
      v59 = NtfsIrpContextLookasideList + ((unsigned __int64)v58 << 7);
      ++*(_DWORD *)(v59 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v59) < *(_WORD *)(v59 + 16) )
      {
        return (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v59, (PSLIST_ENTRY)(a1 - 8));
      }
      else
      {
        ++*(_DWORD *)(v59 + 32);
        return (*(__int64 (__fastcall **)(__int64))(v59 + 56))(a1 - 8);
      }
    }
  }
  return result;
}
