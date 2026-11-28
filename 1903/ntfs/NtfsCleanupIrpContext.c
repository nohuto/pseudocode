/*
 * XREFs of NtfsCleanupIrpContext @ 0x1C00198E0
 * Callers:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001D560 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C001E9A0 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsPrePostIrpInternal @ 0x1C0021364 (NtfsPrePostIrpInternal.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00290A0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsVolumeDasdIo @ 0x1C002A6D8 (NtfsVolumeDasdIo.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0046AA0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     TxfThawRmsWorker @ 0x1C00520E0 (TxfThawRmsWorker.c)
 *     TxfClearDir @ 0x1C00542F8 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0054FA8 (TxfResetRm.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C00D549C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C00DB8E4 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C00DF2CC (TxfIoCreateFile.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C00DF628 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C00DF894 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C00E01F0 (TxfCriticalRmWorkItem.c)
 *     NtfsCopyWriteA @ 0x1C00E8E70 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C011A8B0 (NtfsCopyReadA.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01270C0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0127DDC (NtfsGetPurgeKernelEAState.c)
 *     NtfsPrepareMdlWriteA @ 0x1C01282F0 (NtfsPrepareMdlWriteA.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0128E00 (NtfsCheckpointAllVolumes.c)
 *     NtfsMdlReadA @ 0x1C0129220 (NtfsMdlReadA.c)
 *     NtfsForEachVcb @ 0x1C012957C (NtfsForEachVcb.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C013B9F0 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFastQueryBasicInfo @ 0x1C013BE10 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastLock @ 0x1C013D9A0 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C013E380 (NtfsFastUnlockSingle.c)
 *     NtfsCheckUsnTimeOut @ 0x1C014C4C0 (NtfsCheckUsnTimeOut.c)
 *     TxfFlushToLsn @ 0x1C014C6C4 (TxfFlushToLsn.c)
 *     TxfShutdownVolume @ 0x1C01528DC (TxfShutdownVolume.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C0159830 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsSpecialDispatch @ 0x1C015BCA0 (NtfsSpecialDispatch.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0166CDC (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeVolume @ 0x1C016AAAC (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C016EF1C (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0171244 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfTransMgrCheckpoint @ 0x1C0172A7C (TxfTransMgrCheckpoint.c)
 *     TxfScavengeTxfIds @ 0x1C017CD14 (TxfScavengeTxfIds.c)
 *     TxfRollforwardUndo @ 0x1C0184BD0 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0185B3C (TxfRollforwardRedo.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01DBE90 (NtfsSpotVerifyExpiry.c)
 *     NtfsOplockPrePostIrp @ 0x1C01DD4C0 (NtfsOplockPrePostIrp.c)
 *     NtfsCommonDeviceControl @ 0x1C01DE970 (NtfsCommonDeviceControl.c)
 *     NtfsFastUnlockAll @ 0x1C020C800 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C020CAC0 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C020D510 (NtfsFastIoCheckIfPossible.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C020D650 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0218100 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C021D6D0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C0221484 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C022CB28 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C0232F30 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C0233DC8 (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02396DC (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoUndoFileRename @ 0x1C0249CF8 (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C024C844 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C024D33C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C024DE2C (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C02507F4 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     NtfsReleaseDelayedAllocation @ 0x1C0011798 (NtfsReleaseDelayedAllocation.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014824 (NtfsFreeSnapshotsForFcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsFindRollbackStructByType @ 0x1C00192D0 (NtfsFindRollbackStructByType.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C001A360 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseRangeInternal @ 0x1C0026C20 (NtfsReleaseRangeInternal.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F9C0 (NtfsReleaseStorageReserveTable.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0043AD0 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsFreeRepairItem @ 0x1C004C5A8 (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C004DBF0 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsUninitializeIrpContextExtension @ 0x1C005018C (NtfsUninitializeIrpContextExtension.c)
 *     NtfsUpdateScbSnapshots @ 0x1C0145F94 (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C01CE7C4 (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01DB2DC (NtfsProcessAttachedCorruptions.c)
 *     NtfsReleaseQuotaControl @ 0x1C02122CC (NtfsReleaseQuotaControl.c)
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
  __int64 v10; // rcx
  struct _ERESOURCE *v11; // rcx
  int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // rcx
  struct _ERESOURCE *v15; // rcx
  void *v16; // rcx
  __int64 v17; // rbp
  __int64 *v18; // rdi
  __int64 v19; // rsi
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 **v22; // r12
  __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 *v25; // rbp
  __int64 **v26; // rcx
  _QWORD **v27; // rdi
  _QWORD *v28; // rax
  _SLIST_ENTRY *v29; // rbx
  _QWORD *v30; // rax
  _SLIST_ENTRY *v31; // rsi
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v33; // rdx
  __int64 v34; // rdx
  _SLIST_ENTRY *v35; // rcx
  _QWORD *RollbackStructByType; // rbx
  _QWORD *v37; // rax
  int v38; // r10d
  _DWORD *v39; // r8
  _QWORD *v40; // rdi
  _DWORD *v41; // rcx
  __int64 v42; // rdx
  _QWORD *v43; // rcx
  _QWORD *v44; // rcx
  __int64 v45; // rcx
  volatile signed __int32 *v46; // rcx
  int v47; // ecx
  int v48; // eax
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
    v8 = *(_WORD *)(a1 + 26);
    if ( v8 )
    {
      v9 = *(__int64 **)(a1 + 32);
      if ( v8 == 1 )
      {
        if ( *(_WORD *)v9 == 1805 )
        {
          NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
          *(_QWORD *)(a1 + 32) = 0LL;
          *(_WORD *)(a1 + 26) = 0;
        }
        else
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9[13] + 64))
            && ExIsResourceAcquiredSharedLite((PERESOURCE)(v9[13] + 64)) == 1 )
          {
            NtfsFreeSnapshotsForFcb(a1, (__int64)v9);
          }
          v10 = *(_QWORD *)(a1 + 32);
          if ( *(_WORD *)v10 == 1794 )
            v11 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
          else
            v11 = *(struct _ERESOURCE **)(v10 + 8);
          ExReleaseResourceLite(v11);
          *(_QWORD *)(a1 + 32) = 0LL;
          *(_WORD *)(a1 + 26) = 0;
        }
      }
      else
      {
        v12 = v8;
        do
        {
          v13 = *v9;
          if ( *v9 )
          {
            if ( *(_WORD *)v13 == 1805 )
            {
              NtfsReleaseQuotaControl(a1, *v9);
            }
            else
            {
              if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 104) + 64LL))
                && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v9 + 104) + 64LL)) == 1 )
              {
                NtfsFreeSnapshotsForFcb(a1, *v9);
              }
              v14 = *v9;
              if ( *(_WORD *)*v9 == 1794 )
                v15 = (struct _ERESOURCE *)(*(_QWORD *)(v14 + 104) + 64LL);
              else
                v15 = *(struct _ERESOURCE **)(v14 + 8);
              ExReleaseResourceLite(v15);
            }
            *v9 = 0LL;
          }
          ++v9;
          --v12;
        }
        while ( v12 );
        v16 = *(void **)(a1 + 32);
        v4 = (__int64 *)(a1 + 40);
        if ( *(_BYTE *)(a1 + 24) == 18 )
        {
          memset(v16, 0, 8LL * *(unsigned __int16 *)(a1 + 26));
        }
        else
        {
          ExFreePoolWithTag(v16, 0);
          *(_QWORD *)(a1 + 32) = 0LL;
          *(_WORD *)(a1 + 26) = 0;
        }
      }
    }
    v17 = *(_QWORD *)(a1 + 56);
    v18 = v4;
    v19 = 2LL;
    do
    {
      v20 = *v18;
      if ( *v18 )
      {
        v21 = *v18;
        if ( *(_WORD *)v20 != 1794 )
          v21 = *(_QWORD *)(v20 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v21 + 112));
        if ( *v4 == v20 )
          *v4 = 0LL;
        if ( *(_QWORD *)(a1 + 48) == v20 )
          *(_QWORD *)(a1 + 48) = 0LL;
      }
      ++v18;
      --v19;
    }
    while ( v19 );
    v22 = (__int64 **)(a1 + 144);
    v3 = (_QWORD *)(a1 + 160);
    if ( v17 )
    {
      FsRtlReleaseEofLock(v17 + 104, v17 + 144);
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
      v23 = *v22;
      if ( *v22 == (__int64 *)v22 )
        break;
      v24 = *v23;
      v25 = v23 - 10;
      if ( *v23 )
      {
        if ( *((_WORD *)v25 + 16) != 1 )
          goto LABEL_97;
        if ( !*(_DWORD *)(a1 + 20) )
        {
          if ( *(__int64 **)(v24 + 8) != v23 )
            goto LABEL_134;
          v26 = (__int64 **)v23[1];
          if ( *v26 != v23 )
            goto LABEL_134;
          *v26 = (__int64 *)v24;
          v27 = (_QWORD **)(a1 + 272);
          *(_QWORD *)(v24 + 8) = v26;
          *v23 = 0LL;
          v28 = *(_QWORD **)(a1 + 272);
          if ( v28 != (_QWORD *)(a1 + 272) )
          {
            v29 = 0LL;
            while ( *((_WORD *)v28 - 4) != 1831 )
            {
              v28 = (_QWORD *)*v28;
              if ( v28 == v27 )
                goto LABEL_66;
            }
            v29 = (_SLIST_ENTRY *)(v28 - 1);
LABEL_66:
            if ( v29 )
            {
              do
              {
                v30 = *v27;
                v31 = 0LL;
                if ( *v27 != v27 )
                {
                  if ( v29 )
                    v30 = (_QWORD *)*((_QWORD *)&v29->Next + 1);
                  if ( v30 != v27 )
                  {
                    while ( *((_WORD *)v30 - 4) != 1831 )
                    {
                      v30 = (_QWORD *)*v30;
                      if ( v30 == v27 )
                        goto LABEL_75;
                    }
                    v31 = (_SLIST_ENTRY *)(v30 - 1);
                  }
                }
LABEL_75:
                Next = v29[5].Next;
                if ( Next )
                {
                  if ( *((__int64 **)&Next[10].Next + 1) != v25 )
                    goto LABEL_94;
                  if ( (*(_DWORD *)(&Next[11].Next + 1) & 0x2000) != 0 || ((__int64)Next[31].Next & 0x4040) != 0 )
                  {
                    v33 = v29[5].Next;
                    if ( LODWORD(Next[15].Next) == 256 && ((__int64)Next[31].Next & 0x40) != 0 )
                    {
                      LODWORD(Next[15].Next) = 0;
                      v33 = v29[5].Next;
                    }
                    if ( (*(_DWORD *)(&v33[11].Next + 1) & 0x2000) != 0
                      || (Next = v33, ((__int64)v33[31].Next & 0x4000) != 0) )
                    {
                      if ( (*(_DWORD *)(&v33[11].Next + 1) & 0x2000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)&v29[5].Next[11].Next + 2, 0xFFFFDFFF);
                      LODWORD(v29[5].Next[31].Next) &= ~0x4000u;
                      Next = v29[5].Next;
                    }
                  }
                  FsRtlAcquireHeaderMutex(&Next[6].Next + 1, &Next[9]);
                  v29[5].Next[30].Next = 0LL;
                  FsRtlReleaseHeaderMutex(&v29[5].Next[6].Next + 1, &v29[5].Next[9]);
                }
                v34 = *((_QWORD *)&v29->Next + 1);
                if ( *(_SLIST_ENTRY **)(v34 + 8) != (_SLIST_ENTRY *)(&v29->Next + 1) )
                  goto LABEL_134;
                v35 = v29[1].Next;
                if ( v35->Next != (_SLIST_ENTRY *)(&v29->Next + 1) )
                  goto LABEL_134;
                v35->Next = (_SLIST_ENTRY *)v34;
                *(_QWORD *)(v34 + 8) = v35;
                if ( v29 != (_SLIST_ENTRY *)(a1 + 496) )
                {
                  ++unk_1C009479C;
                  if ( ExQueryDepthSList(&NtfsScbSnapshotLookasideList) < unk_1C0094790 )
                  {
                    ExpInterlockedPushEntrySList(&NtfsScbSnapshotLookasideList, v29);
                  }
                  else
                  {
                    ++unk_1C00947A0;
                    unk_1C00947B8(v29);
                  }
                }
LABEL_94:
                v29 = v31;
              }
              while ( v31 );
            }
          }
          if ( *((int *)v25 + 44) < 0 )
            *(_DWORD *)(a1 + 428) &= ~0x8000u;
LABEL_97:
          --*((_WORD *)v25 + 16);
          goto LABEL_98;
        }
      }
      else
      {
LABEL_98:
        if ( *(_WORD *)v25 == 1794 )
          ExReleaseResourceLite((PERESOURCE)(v25[13] + 64));
        else
          ExReleaseResourceLite((PERESOURCE)v25[1]);
      }
    }
    if ( *(_QWORD *)(a1 + 272) != a1 + 272 )
    {
      RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
      if ( RollbackStructByType )
      {
        while ( 1 )
        {
          v37 = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, (__int64)RollbackStructByType);
          v39 = (_DWORD *)RollbackStructByType[10];
          v40 = v37;
          if ( v39 )
          {
            if ( (v39[46] & 0x2000) != 0 || (v39[124] & 0x4040) != 0 )
            {
              v41 = (_DWORD *)RollbackStructByType[10];
              if ( v39[60] == 256 && (v39[124] & 0x40) != 0 )
              {
                v39[60] = v38;
                v41 = (_DWORD *)RollbackStructByType[10];
              }
              if ( (v41[46] & 0x2000) != 0 || (v39 = v41, (v41[124] & 0x4000) != 0) )
              {
                if ( (v41[46] & 0x2000) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(RollbackStructByType[10] + 184LL), 0xFFFFDFFF);
                *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
                v39 = (_DWORD *)RollbackStructByType[10];
              }
            }
            FsRtlAcquireHeaderMutex(v39 + 26, v39 + 36);
            *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
            FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 104LL, RollbackStructByType[10] + 144LL);
          }
          v42 = RollbackStructByType[1];
          if ( *(_QWORD **)(v42 + 8) != RollbackStructByType + 1 )
            break;
          v43 = (_QWORD *)RollbackStructByType[2];
          if ( (_QWORD *)*v43 != RollbackStructByType + 1 )
            break;
          *v43 = v42;
          *(_QWORD *)(v42 + 8) = v43;
          if ( RollbackStructByType != (_QWORD *)(a1 + 496) )
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, RollbackStructByType);
          RollbackStructByType = v40;
          if ( !v40 )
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
        v44 = *(_QWORD **)(a1 + 224);
        *(_QWORD *)(a1 + 224) = *v44;
        ExFreePoolWithTag(v44, 0);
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
          v45 = *(_QWORD *)(a1 + 376);
          if ( (v45 & 2) != 0 )
          {
            v46 = (volatile signed __int32 *)(v45 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !_InterlockedCompareExchange(v46 + 5, 0, 1) )
              NtfsFreeRepairItem((PVOID)v46);
            *(_QWORD *)(a1 + 376) = 0LL;
          }
        }
      }
    }
  }
  v47 = *(_DWORD *)(a1 + 4);
  if ( (v47 & 0x400) != 0 || (v48 = *(_DWORD *)(a1 + 8), (v48 & 0x10000) != 0) )
  {
    *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 424) | *(_DWORD *)(a1 + 428) & 0xFFFDBF49;
    if ( (v47 & 0x40000) != 0 )
    {
      v60 = -263169;
    }
    else
    {
      v60 = -26525696;
      if ( !v62 )
        v60 = -26525688;
    }
    *(_DWORD *)(a1 + 4) = v47 & v60;
    *(_DWORD *)(a1 + 12) &= ~4u;
    result = NtfsMarkUnusedContextPreTrimProcessing(a1);
    *(_QWORD *)(a1 + 176) = 0LL;
    *(_DWORD *)(a1 + 16) = 0;
  }
  else
  {
    v49 = *(struct _SECURITY_SUBJECT_CONTEXT **)(a1 + 200);
    if ( v49 )
    {
      if ( (v48 & 0x80000010) != 0 )
      {
        if ( v49[1].ClientToken )
        {
          NtfsCleanupAlignedMdlContext();
          v48 = *(_DWORD *)(a1 + 8);
        }
        if ( (v48 & 0x10) != 0 )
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
            goto LABEL_150;
          }
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v52, (PSLIST_ENTRY)(v50 - 8));
        }
        *(_DWORD *)(a1 + 8) &= 0x7FFFFFEFu;
      }
      else if ( (v48 & 0x20) != 0 )
      {
        SeReleaseSubjectContext(v49);
        ExFreePoolWithTag(*(PVOID *)(a1 + 200), 0);
        *(_DWORD *)(a1 + 8) &= ~0x20u;
      }
LABEL_150:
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
