/*
 * XREFs of NtfsCleanupIrpContext @ 0x1C001F660
 * Callers:
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C0011270 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsPrePostIrpInternal @ 0x1C0011E6C (NtfsPrePostIrpInternal.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0024248 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C0028C10 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsVolumeDasdIo @ 0x1C002A248 (NtfsVolumeDasdIo.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00464E0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     TxfThawRmsWorker @ 0x1C0051B20 (TxfThawRmsWorker.c)
 *     TxfClearDir @ 0x1C0053D38 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C00549E8 (TxfResetRm.c)
 *     NtfsCopyWriteA @ 0x1C00C3BA0 (NtfsCopyWriteA.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C010C4A8 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0113CA0 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C0116B2C (TxfIoCreateFile.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0116E88 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C01170F4 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C0117A50 (TxfCriticalRmWorkItem.c)
 *     NtfsCheckpointAllVolumes @ 0x1C011DC00 (NtfsCheckpointAllVolumes.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C011E0A0 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsMdlReadA @ 0x1C011F010 (NtfsMdlReadA.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C011F36C (NtfsGetPurgeKernelEAState.c)
 *     NtfsForEachVcb @ 0x1C011F810 (NtfsForEachVcb.c)
 *     NtfsCopyReadA @ 0x1C012D0D0 (NtfsCopyReadA.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0139C60 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFastQueryBasicInfo @ 0x1C013C6D0 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastLock @ 0x1C013FFB0 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C01404A0 (NtfsFastUnlockSingle.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0147F70 (NtfsPrepareMdlWriteA.c)
 *     NtfsCheckUsnTimeOut @ 0x1C014C500 (NtfsCheckUsnTimeOut.c)
 *     TxfFlushToLsn @ 0x1C014C704 (TxfFlushToLsn.c)
 *     TxfShutdownVolume @ 0x1C0153D8C (TxfShutdownVolume.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C015ACE0 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsSpecialDispatch @ 0x1C015D150 (NtfsSpecialDispatch.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0167EB4 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeVolume @ 0x1C0168234 (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C016EA24 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0170D4C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfTransMgrCheckpoint @ 0x1C0172584 (TxfTransMgrCheckpoint.c)
 *     TxfScavengeTxfIds @ 0x1C017E1C4 (TxfScavengeTxfIds.c)
 *     TxfRollforwardUndo @ 0x1C0186080 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0186FEC (TxfRollforwardRedo.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01DAFD0 (NtfsSpotVerifyExpiry.c)
 *     NtfsOplockPrePostIrp @ 0x1C01DC600 (NtfsOplockPrePostIrp.c)
 *     NtfsCommonDeviceControl @ 0x1C01DDAB0 (NtfsCommonDeviceControl.c)
 *     NtfsFastUnlockAll @ 0x1C020C090 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C020C350 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C020CDA0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C020CEE0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0217990 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C021CF60 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C0220D14 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C022C3B8 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C02327C0 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C0233658 (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0238F7C (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoUndoFileRename @ 0x1C02496C0 (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C024C20C (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C024CD04 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C024D7F4 (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C02501BC (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     NtfsReleaseDelayedAllocation @ 0x1C0009608 (NtfsReleaseDelayedAllocation.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C694 (NtfsFreeSnapshotsForFcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsFindRollbackStructByType @ 0x1C001F050 (NtfsFindRollbackStructByType.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C0020100 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseRangeInternal @ 0x1C0026690 (NtfsReleaseRangeInternal.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F2FC (NtfsReleaseStorageReserveTable.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0043510 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsFreeRepairItem @ 0x1C004BFE8 (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C004D630 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsUninitializeIrpContextExtension @ 0x1C004FBCC (NtfsUninitializeIrpContextExtension.c)
 *     NtfsUpdateScbSnapshots @ 0x1C0147574 (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C01CD904 (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01DA41C (NtfsProcessAttachedCorruptions.c)
 *     NtfsReleaseQuotaControl @ 0x1C0211B5C (NtfsReleaseQuotaControl.c)
 */

__int64 __fastcall NtfsCleanupIrpContext(__int64 a1, int a2)
{
  _QWORD *v3; // r13
  __int64 *v4; // r15
  __int64 v5; // rcx
  __int64 v6; // r9
  unsigned int v7; // edx
  unsigned __int16 v8; // ax
  __int64 *v9; // rbx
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
  _QWORD *v36; // rax
  int v37; // r10d
  _DWORD *v38; // r8
  _QWORD *v39; // rdi
  _DWORD *v40; // rcx
  __int64 v41; // rdx
  _QWORD *v42; // rcx
  _QWORD *v43; // rcx
  __int64 v44; // rcx
  volatile signed __int32 *v45; // rcx
  int v46; // edx
  int v47; // eax
  struct _SECURITY_SUBJECT_CONTEXT *v48; // rcx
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
  unsigned int v61; // ecx
  char v62; // [rsp+60h] [rbp+8h] BYREF
  int v63; // [rsp+68h] [rbp+10h]

  v63 = a2;
  v3 = (_QWORD *)(a1 + 160);
  v4 = (__int64 *)(a1 + 40);
  do
  {
    v5 = 0x7FFFFFFFFFFFFFFFLL;
    v62 = 0;
    if ( (_QWORD *)*v3 != v3 )
    {
      NtfsUpdateScbSnapshots(a1);
      NtfsDeallocateRecordsComplete(a1);
      v5 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_DWORD *)(a1 + 24) = 0;
    v6 = *(_QWORD *)(a1 + 184);
    if ( v6 )
    {
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, v6);
      FsRtlUninitializeBaseMcb(*(PBASE_MCB *)(a1 + 184));
      FsRtlUninitializeBaseMcb((PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL));
      ExFreeToNPagedLookasideList(&NtfsDelayedAllocationLookasideList, *(PVOID *)(a1 + 184));
      *(_QWORD *)(a1 + 184) = 0LL;
    }
    v7 = *(_DWORD *)(a1 + 288);
    while ( v7 )
    {
      *(_DWORD *)(a1 + 288) = --v7;
      v5 = *(_QWORD *)(16 * (v7 + 19LL) + a1);
      if ( v5 )
      {
        CcUnpinData((PVOID)v5);
        *(_QWORD *)(16 * (*(unsigned int *)(a1 + 288) + 19LL) + a1) = 0LL;
        v7 = *(_DWORD *)(a1 + 288);
      }
    }
    if ( *(_QWORD *)(a1 + 96) && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
    {
      NtfsReleaseStorageReserveTable(v5);
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v8 = *(_WORD *)(a1 + 30);
    if ( !v8 )
      goto LABEL_42;
    v9 = *(__int64 **)(a1 + 32);
    if ( v8 != 1 )
    {
      v11 = v8;
      do
      {
        v12 = *v9;
        if ( *v9 )
        {
          if ( *(_WORD *)v12 == 1805 )
          {
            NtfsReleaseQuotaControl(a1, *v9);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 104) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v9 + 104) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(a1, *v9);
            }
            v13 = *v9;
            if ( *(_WORD *)*v9 == 1794 )
              v14 = (struct _ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL);
            else
              v14 = *(struct _ERESOURCE **)(v13 + 8);
            ExReleaseResourceLite(v14);
          }
          *v9 = 0LL;
        }
        ++v9;
        --v11;
      }
      while ( v11 );
      v15 = *(void **)(a1 + 32);
      v4 = (__int64 *)(a1 + 40);
      if ( *(_BYTE *)(a1 + 28) == 18 )
      {
        memset(v15, 0, 8LL * *(unsigned __int16 *)(a1 + 30));
      }
      else
      {
        ExFreePoolWithTag(v15, 0);
        *(_QWORD *)(a1 + 32) = 0LL;
        *(_WORD *)(a1 + 30) = 0;
      }
      goto LABEL_42;
    }
    if ( v9 )
    {
      if ( *(_WORD *)v9 == 1805 )
      {
        NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
        *(_QWORD *)(a1 + 32) = 0LL;
        *(_WORD *)(a1 + 30) = 0;
        goto LABEL_42;
      }
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9[13] + 64))
        && ExIsResourceAcquiredSharedLite((PERESOURCE)(v9[13] + 64)) == 1 )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)v9);
      }
      if ( *(_WORD *)v9 == 1794 )
        v10 = (struct _ERESOURCE *)(v9[13] + 64);
      else
        v10 = (struct _ERESOURCE *)v9[1];
      ExReleaseResourceLite(v10);
    }
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_WORD *)(a1 + 30) = 0;
LABEL_42:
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
          goto LABEL_99;
        if ( !*(_DWORD *)(a1 + 24) )
        {
          if ( *(__int64 **)(v23 + 8) != v22 )
            goto LABEL_136;
          v25 = (__int64 **)v22[1];
          if ( *v25 != v22 )
            goto LABEL_136;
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
                goto LABEL_68;
            }
            v28 = (_SLIST_ENTRY *)(v27 - 1);
LABEL_68:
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
                        goto LABEL_77;
                    }
                    v30 = (_SLIST_ENTRY *)(v29 - 1);
                  }
                }
LABEL_77:
                Next = v28[5].Next;
                if ( Next )
                {
                  if ( *((__int64 **)&Next[10].Next + 1) != v24 )
                    goto LABEL_96;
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
                  goto LABEL_136;
                v34 = v28[1].Next;
                if ( v34->Next != (_SLIST_ENTRY *)(&v28->Next + 1) )
                  goto LABEL_136;
                v34->Next = (_SLIST_ENTRY *)v33;
                *(_QWORD *)(v33 + 8) = v34;
                if ( v28 != (_SLIST_ENTRY *)(a1 + 496) )
                {
                  ++unk_1C009481C;
                  if ( ExQueryDepthSList(&NtfsScbSnapshotLookasideList) < unk_1C0094810 )
                  {
                    ExpInterlockedPushEntrySList(&NtfsScbSnapshotLookasideList, v28);
                  }
                  else
                  {
                    ++unk_1C0094820;
                    unk_1C0094838(v28);
                  }
                }
LABEL_96:
                v28 = v30;
              }
              while ( v30 );
            }
          }
          if ( *((int *)v24 + 44) < 0 )
            *(_DWORD *)(a1 + 428) &= ~0x8000u;
LABEL_99:
          --*((_WORD *)v24 + 16);
          goto LABEL_100;
        }
      }
      else
      {
LABEL_100:
        if ( *(_WORD *)v24 == 1794 )
          ExReleaseResourceLite((PERESOURCE)(v24[13] + 64));
        else
          ExReleaseResourceLite((PERESOURCE)v24[1]);
      }
    }
    if ( *(_QWORD *)(a1 + 272) != a1 + 272 )
    {
      RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
      if ( RollbackStructByType )
      {
        while ( 1 )
        {
          v36 = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, (__int64)RollbackStructByType);
          v38 = (_DWORD *)RollbackStructByType[10];
          v39 = v36;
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
        v43 = *(_QWORD **)(a1 + 224);
        *(_QWORD *)(a1 + 224) = *v43;
        ExFreePoolWithTag(v43, 0);
      }
      while ( *(_QWORD *)(a1 + 224) );
    }
    if ( (*(_DWORD *)(a1 + 368) & 1) == 0 && (*(_DWORD *)(a1 + 16) & 0x3000) == 0 )
      break;
    NtfsProcessAttachedCorruptions(a1, &v62);
  }
  while ( v62 );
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
  if ( (v46 & 0x400) != 0 || (v47 = *(_DWORD *)(a1 + 12), (v47 & 0x10000) != 0) )
  {
    *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428) & 0xFFFDBF49 | *(_DWORD *)(a1 + 424);
    if ( (v46 & 0x40000) != 0 )
    {
      *(_DWORD *)(a1 + 4) = v46 & 0xFFFBFBFF;
    }
    else
    {
      v60 = -26525696;
      v61 = *(_DWORD *)(a1 + 8) & 0xFFFFFFFE;
      if ( !v63 )
        v60 = -26525688;
      *(_DWORD *)(a1 + 4) = v46 & v60;
      *(_DWORD *)(a1 + 8) = v61;
    }
    *(_DWORD *)(a1 + 16) &= ~4u;
    result = NtfsMarkUnusedContextPreTrimProcessing(a1);
    *(_QWORD *)(a1 + 176) = 0LL;
    *(_DWORD *)(a1 + 20) = 0;
  }
  else
  {
    v48 = *(struct _SECURITY_SUBJECT_CONTEXT **)(a1 + 200);
    if ( v48 )
    {
      if ( (v47 & 0x80000010) != 0 )
      {
        v49 = v48 + 1;
        if ( v49->ClientToken )
        {
          NtfsCleanupAlignedMdlContext(v49);
          v47 = *(_DWORD *)(a1 + 12);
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
            *(_DWORD *)(a1 + 12) &= 0x7FFFFFEFu;
            goto LABEL_152;
          }
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v52, (PSLIST_ENTRY)(v50 - 8));
        }
        *(_DWORD *)(a1 + 12) &= 0x7FFFFFEFu;
      }
      else if ( (v47 & 0x20) != 0 )
      {
        SeReleaseSubjectContext(v48);
        ExFreePoolWithTag(*(PVOID *)(a1 + 200), 0);
        *(_DWORD *)(a1 + 12) &= ~0x20u;
      }
LABEL_152:
      *(_QWORD *)(a1 + 200) = 0LL;
    }
    NtfsMarkUnusedContextPreTrimProcessing(a1);
    result = *(unsigned int *)(a1 + 12);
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
