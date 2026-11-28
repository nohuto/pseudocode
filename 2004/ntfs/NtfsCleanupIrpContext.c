/*
 * XREFs of NtfsCleanupIrpContext @ 0x1C0004D10
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsPrePostIrpInternal @ 0x1C0014E40 (NtfsPrePostIrpInternal.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0015B40 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C0017E40 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C6A0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsVolumeDasdIo @ 0x1C002C8A8 (NtfsVolumeDasdIo.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0048BA0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     TxfThawRmsWorker @ 0x1C0056710 (TxfThawRmsWorker.c)
 *     TxfClearDir @ 0x1C00589E0 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C00597C4 (TxfResetRm.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00D3FD0 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsCopyWriteA @ 0x1C00E39B0 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00E4200 (NtfsCopyReadA.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F9330 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00FA220 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFastQueryBasicInfo @ 0x1C0100810 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastLock @ 0x1C01037A0 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C0103EB0 (NtfsFastUnlockSingle.c)
 *     NtfsCheckUsnTimeOut @ 0x1C01126A0 (NtfsCheckUsnTimeOut.c)
 *     NtfsPrepareMdlWriteA @ 0x1C01133E0 (NtfsPrepareMdlWriteA.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C01144A0 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsCheckpointAllVolumes @ 0x1C012C730 (NtfsCheckpointAllVolumes.c)
 *     NtfsMdlReadA @ 0x1C012E940 (NtfsMdlReadA.c)
 *     NtfsForEachVcb @ 0x1C012ED1C (NtfsForEachVcb.c)
 *     TxfShutdownVolume @ 0x1C016B9AC (TxfShutdownVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0170550 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0173D98 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C0175A1C (TxfIoCreateFile.c)
 *     TxfTransMgrCheckpoint @ 0x1C017E0F8 (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C0180F50 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C01831EC (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0185A28 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeVolume @ 0x1C01898D8 (TxfInitializeVolume.c)
 *     NtfsSpecialDispatch @ 0x1C0191660 (NtfsSpecialDispatch.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C019C8F4 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C019CB68 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C019D4D0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C019D758 (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C01A0804 (TxfFlushToLsn.c)
 *     TxfRollforwardUndo @ 0x1C01A9910 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01AA884 (TxfRollforwardRedo.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0203A20 (NtfsSpotVerifyExpiry.c)
 *     NtfsOplockPrePostIrp @ 0x1C0205240 (NtfsOplockPrePostIrp.c)
 *     NtfsCommonDeviceControl @ 0x1C02064A0 (NtfsCommonDeviceControl.c)
 *     NtfsFastUnlockAll @ 0x1C0230580 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C0230830 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C02331E0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0233AC0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0240310 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0245C78 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C0249AE4 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0256B20 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C025D020 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C025DE90 (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C026365C (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoUndoFileRename @ 0x1C0273E0C (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C02768CC (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C02773E0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0277EF4 (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027AB20 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C0005650 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsFindRollbackStructByType @ 0x1C0005810 (NtfsFindRollbackStructByType.c)
 *     NtfsReleaseRangeInternal @ 0x1C000E814 (NtfsReleaseRangeInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C001E6E0 (NtfsReleaseDelayedAllocation.c)
 *     NtfsReleaseSharedResources @ 0x1C002164C (NtfsReleaseSharedResources.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0033248 (NtfsReleaseStorageReserveTable.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0045B7C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsFreeRepairItem @ 0x1C0050024 (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C005171C (NtfsRepairIsTopLevelRequest.c)
 *     NtfsUninitializeIrpContextExtension @ 0x1C0053B54 (NtfsUninitializeIrpContextExtension.c)
 *     NtfsUpdateScbSnapshots @ 0x1C010E7F0 (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C01F5E00 (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C0202FFC (NtfsProcessAttachedCorruptions.c)
 */

__int64 __fastcall NtfsCleanupIrpContext(__int64 a1, int a2)
{
  _QWORD *v3; // r13
  __int64 v4; // rcx
  unsigned int v5; // edx
  __int64 v6; // rbp
  __int64 *v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 **v11; // r12
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rbp
  __int64 **v15; // rdx
  _QWORD **v16; // rdi
  _QWORD *v17; // rax
  _SLIST_ENTRY *v18; // rbx
  _QWORD *v19; // rax
  _SLIST_ENTRY *v20; // rsi
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v22; // rdx
  __int64 v23; // rdx
  _SLIST_ENTRY *v24; // rcx
  _QWORD *RollbackStructByType; // rbx
  __int64 v26; // rax
  int v27; // r10d
  _DWORD *v28; // r8
  _QWORD *v29; // rdi
  _DWORD *v30; // rcx
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  _QWORD *v33; // rcx
  __int64 v34; // rcx
  volatile signed __int32 *v35; // rcx
  int v36; // edx
  int v37; // eax
  void *v38; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v39; // rcx
  __int64 v40; // rdi
  unsigned int v41; // eax
  unsigned __int64 v42; // rbx
  void (__fastcall *v43)(__int64); // rax
  __int64 result; // rax
  PIRP TopLevelIrp; // rax
  bool v46; // zf
  _IRP *v47; // rcx
  unsigned int v48; // eax
  unsigned __int64 v49; // rbx
  int v50; // eax
  unsigned int v51; // ecx
  char v52; // [rsp+60h] [rbp+8h] BYREF
  int v53; // [rsp+68h] [rbp+10h]

  v53 = a2;
  v3 = (_QWORD *)(a1 + 160);
  do
  {
    v4 = 0x7FFFFFFFFFFFFFFFLL;
    v52 = 0;
    if ( (_QWORD *)*v3 != v3 )
    {
      NtfsUpdateScbSnapshots(a1);
      NtfsDeallocateRecordsComplete(a1);
      v4 = 0x7FFFFFFFFFFFFFFFLL;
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
    v5 = *(_DWORD *)(a1 + 288);
    while ( v5 )
    {
      *(_DWORD *)(a1 + 288) = --v5;
      v4 = *(_QWORD *)(a1 + 16 * (v5 + 19LL));
      if ( v4 )
      {
        CcUnpinData((PVOID)v4);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        v5 = *(_DWORD *)(a1 + 288);
      }
    }
    if ( *(_QWORD *)(a1 + 96) && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
    {
      NtfsReleaseStorageReserveTable(v4);
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    NtfsReleaseSharedResources(a1);
    v6 = *(_QWORD *)(a1 + 56);
    v7 = (__int64 *)(a1 + 40);
    v8 = 2LL;
    do
    {
      v9 = *v7;
      if ( *v7 )
      {
        v10 = *v7;
        if ( *(_WORD *)v9 != 1794 )
          v10 = *(_QWORD *)(v9 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
        if ( *(_QWORD *)(a1 + 40) == v9 )
          *(_QWORD *)(a1 + 40) = 0LL;
        if ( *(_QWORD *)(a1 + 48) == v9 )
          *(_QWORD *)(a1 + 48) = 0LL;
      }
      ++v7;
      --v8;
    }
    while ( v8 );
    v11 = (__int64 **)(a1 + 144);
    v3 = (_QWORD *)(a1 + 160);
    if ( v6 )
    {
      FsRtlReleaseEofLock(v6 + 104, v6 + 144);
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
      v12 = *v11;
      if ( *v11 == (__int64 *)v11 )
        break;
      v13 = *v12;
      v14 = v12 - 10;
      if ( *v12 )
      {
        if ( *((_WORD *)v14 + 16) != 1 )
          goto LABEL_70;
        if ( !*(_DWORD *)(a1 + 24) )
        {
          if ( *(__int64 **)(v13 + 8) != v12 )
            goto LABEL_107;
          v15 = (__int64 **)v12[1];
          if ( *v15 != v12 )
            goto LABEL_107;
          *v15 = (__int64 *)v13;
          v16 = (_QWORD **)(a1 + 272);
          *(_QWORD *)(v13 + 8) = v15;
          *v12 = 0LL;
          v17 = *(_QWORD **)(a1 + 272);
          if ( v17 != (_QWORD *)(a1 + 272) )
          {
            v18 = 0LL;
            while ( *((_WORD *)v17 - 4) != 1831 )
            {
              v17 = (_QWORD *)*v17;
              if ( v17 == v16 )
                goto LABEL_39;
            }
            v18 = (_SLIST_ENTRY *)(v17 - 1);
LABEL_39:
            if ( v18 )
            {
              do
              {
                v19 = *v16;
                v20 = 0LL;
                if ( *v16 != v16 )
                {
                  if ( v18 )
                    v19 = (_QWORD *)*((_QWORD *)&v18->Next + 1);
                  if ( v19 != v16 )
                  {
                    while ( *((_WORD *)v19 - 4) != 1831 )
                    {
                      v19 = (_QWORD *)*v19;
                      if ( v19 == v16 )
                        goto LABEL_48;
                    }
                    v20 = (_SLIST_ENTRY *)(v19 - 1);
                  }
                }
LABEL_48:
                Next = v18[5].Next;
                if ( Next )
                {
                  if ( *((__int64 **)&Next[10].Next + 1) != v14 )
                    goto LABEL_67;
                  if ( (*(_DWORD *)(&Next[11].Next + 1) & 0x2000) != 0 || ((__int64)Next[31].Next & 0x4040) != 0 )
                  {
                    v22 = v18[5].Next;
                    if ( LODWORD(Next[15].Next) == 256 && ((__int64)Next[31].Next & 0x40) != 0 )
                    {
                      LODWORD(Next[15].Next) = 0;
                      v22 = v18[5].Next;
                    }
                    if ( (*(_DWORD *)(&v22[11].Next + 1) & 0x2000) != 0
                      || (Next = v22, ((__int64)v22[31].Next & 0x4000) != 0) )
                    {
                      if ( (*(_DWORD *)(&v22[11].Next + 1) & 0x2000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)&v18[5].Next[11].Next + 2, 0xFFFFDFFF);
                      LODWORD(v18[5].Next[31].Next) &= ~0x4000u;
                      Next = v18[5].Next;
                    }
                  }
                  FsRtlAcquireHeaderMutex(&Next[6].Next + 1, &Next[9]);
                  v18[5].Next[30].Next = 0LL;
                  FsRtlReleaseHeaderMutex(&v18[5].Next[6].Next + 1, &v18[5].Next[9]);
                }
                v23 = *((_QWORD *)&v18->Next + 1);
                if ( *(_SLIST_ENTRY **)(v23 + 8) != (_SLIST_ENTRY *)(&v18->Next + 1) )
                  goto LABEL_107;
                v24 = v18[1].Next;
                if ( v24->Next != (_SLIST_ENTRY *)(&v18->Next + 1) )
                  goto LABEL_107;
                v24->Next = (_SLIST_ENTRY *)v23;
                *(_QWORD *)(v23 + 8) = v24;
                if ( v18 != (_SLIST_ENTRY *)(a1 + 496) )
                {
                  ++unk_1C00AEA9C;
                  if ( ExQueryDepthSList(&NtfsScbSnapshotLookasideList) < unk_1C00AEA90 )
                  {
                    ExpInterlockedPushEntrySList(&NtfsScbSnapshotLookasideList, v18);
                  }
                  else
                  {
                    ++unk_1C00AEAA0;
                    unk_1C00AEAB8(v18);
                  }
                }
LABEL_67:
                v18 = v20;
              }
              while ( v20 );
            }
          }
          if ( *((int *)v14 + 44) < 0 )
            *(_DWORD *)(a1 + 428) &= ~0x8000u;
LABEL_70:
          --*((_WORD *)v14 + 16);
          goto LABEL_71;
        }
      }
      else
      {
LABEL_71:
        if ( *(_WORD *)v14 == 1794 )
          ExReleaseResourceLite((PERESOURCE)(v14[13] + 64));
        else
          ExReleaseResourceLite((PERESOURCE)v14[1]);
      }
    }
    if ( *(_QWORD *)(a1 + 272) != a1 + 272 )
    {
      RollbackStructByType = (_QWORD *)NtfsFindRollbackStructByType(a1 + 272, 1831LL, 0LL);
      if ( RollbackStructByType )
      {
        while ( 1 )
        {
          v26 = NtfsFindRollbackStructByType(a1 + 272, 1831LL, RollbackStructByType);
          v28 = (_DWORD *)RollbackStructByType[10];
          v29 = (_QWORD *)v26;
          if ( v28 )
          {
            if ( (v28[46] & 0x2000) != 0 || (v28[124] & 0x4040) != 0 )
            {
              v30 = (_DWORD *)RollbackStructByType[10];
              if ( v28[60] == 256 && (v28[124] & 0x40) != 0 )
              {
                v28[60] = v27;
                v30 = (_DWORD *)RollbackStructByType[10];
              }
              if ( (v30[46] & 0x2000) != 0 || (v28 = v30, (v30[124] & 0x4000) != 0) )
              {
                if ( (v30[46] & 0x2000) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(RollbackStructByType[10] + 184LL), 0xFFFFDFFF);
                *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
                v28 = (_DWORD *)RollbackStructByType[10];
              }
            }
            FsRtlAcquireHeaderMutex(v28 + 26, v28 + 36);
            *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
            FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 104LL, RollbackStructByType[10] + 144LL);
          }
          v31 = RollbackStructByType[1];
          if ( *(_QWORD **)(v31 + 8) != RollbackStructByType + 1 )
            break;
          v32 = (_QWORD *)RollbackStructByType[2];
          if ( (_QWORD *)*v32 != RollbackStructByType + 1 )
            break;
          *v32 = v31;
          *(_QWORD *)(v31 + 8) = v32;
          if ( RollbackStructByType != (_QWORD *)(a1 + 496) )
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, RollbackStructByType);
          RollbackStructByType = v29;
          if ( !v29 )
            goto LABEL_93;
        }
LABEL_107:
        __fastfail(3u);
      }
    }
LABEL_93:
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 && *(_QWORD *)(a1 + 224) )
    {
      do
      {
        v33 = *(_QWORD **)(a1 + 224);
        *(_QWORD *)(a1 + 224) = *v33;
        ExFreePoolWithTag(v33, 0);
      }
      while ( *(_QWORD *)(a1 + 224) );
    }
    if ( (*(_DWORD *)(a1 + 368) & 1) == 0 && (*(_DWORD *)(a1 + 16) & 0x3000) == 0 )
      break;
    NtfsProcessAttachedCorruptions(a1, &v52);
  }
  while ( v52 );
  if ( *(_QWORD *)(a1 + 376) )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 )
    {
      if ( IoGetTopLevelIrp() )
      {
        if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        {
          v34 = *(_QWORD *)(a1 + 376);
          if ( (v34 & 2) != 0 )
          {
            v35 = (volatile signed __int32 *)(v34 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !_InterlockedCompareExchange(v35 + 5, 0, 1) )
              NtfsFreeRepairItem((PVOID)v35);
            *(_QWORD *)(a1 + 376) = 0LL;
          }
        }
      }
    }
  }
  v36 = *(_DWORD *)(a1 + 4);
  if ( (v36 & 0x400) != 0 || (v37 = *(_DWORD *)(a1 + 12), (v37 & 0x10000) != 0) )
  {
    *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428) & 0xFFFDBF49 | *(_DWORD *)(a1 + 424);
    if ( (v36 & 0x40000) != 0 )
    {
      *(_DWORD *)(a1 + 4) = v36 & 0xFFFBFBFF;
    }
    else
    {
      v50 = -563396608;
      v51 = *(_DWORD *)(a1 + 8) & 0xFFFFFFFE;
      if ( !v53 )
        v50 = -563396600;
      *(_DWORD *)(a1 + 4) = v36 & v50;
      *(_DWORD *)(a1 + 8) = v51;
    }
    *(_DWORD *)(a1 + 16) &= ~4u;
    result = NtfsMarkUnusedContextPreTrimProcessing(a1);
    *(_QWORD *)(a1 + 176) = 0LL;
    *(_DWORD *)(a1 + 20) = 0;
  }
  else
  {
    v38 = *(void **)(a1 + 488);
    if ( v38 )
    {
      ExFreePoolWithTag(v38, 0);
      v37 = *(_DWORD *)(a1 + 12);
      *(_QWORD *)(a1 + 488) = 0LL;
    }
    v39 = *(struct _SECURITY_SUBJECT_CONTEXT **)(a1 + 200);
    if ( v39 )
    {
      if ( (v37 & 0x80000010) != 0 )
      {
        if ( v39[1].ClientToken )
        {
          NtfsCleanupAlignedMdlContext();
          v37 = *(_DWORD *)(a1 + 12);
        }
        if ( (v37 & 0x10) != 0 )
        {
          v40 = *(_QWORD *)(a1 + 200);
          v41 = *(_DWORD *)(v40 - 8);
          if ( v41 >= NtfsNumberProcessors )
            v41 %= (unsigned int)NtfsNumberProcessors;
          v42 = NtfsIoContextLookasideList + ((unsigned __int64)v41 << 7);
          ++*(_DWORD *)(v42 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v42) >= *(_WORD *)(v42 + 16) )
          {
            v43 = *(void (__fastcall **)(__int64))(v42 + 56);
            ++*(_DWORD *)(v42 + 32);
            v43(v40 - 8);
            *(_DWORD *)(a1 + 12) &= 0x7FFFFFEFu;
            goto LABEL_125;
          }
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v42, (PSLIST_ENTRY)(v40 - 8));
        }
        *(_DWORD *)(a1 + 12) &= 0x7FFFFFEFu;
      }
      else if ( (v37 & 0x20) != 0 )
      {
        SeReleaseSubjectContext(v39);
        ExFreePoolWithTag(*(PVOID *)(a1 + 200), 0);
        *(_DWORD *)(a1 + 12) &= ~0x20u;
      }
LABEL_125:
      *(_QWORD *)(a1 + 200) = 0LL;
    }
    NtfsMarkUnusedContextPreTrimProcessing(a1);
    result = *(unsigned int *)(a1 + 12);
    if ( (result & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      v46 = *((_BYTE *)TopLevelIrp + 2) == 0;
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( v46 )
      {
        v47 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(v47);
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
      v48 = *(_DWORD *)(a1 - 8);
      if ( v48 >= NtfsNumberProcessors )
        v48 %= (unsigned int)NtfsNumberProcessors;
      v49 = NtfsIrpContextLookasideList + ((unsigned __int64)v48 << 7);
      ++*(_DWORD *)(v49 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v49) < *(_WORD *)(v49 + 16) )
      {
        return (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v49, (PSLIST_ENTRY)(a1 - 8));
      }
      else
      {
        ++*(_DWORD *)(v49 + 32);
        return (*(__int64 (__fastcall **)(__int64))(v49 + 56))(a1 - 8);
      }
    }
  }
  return result;
}
