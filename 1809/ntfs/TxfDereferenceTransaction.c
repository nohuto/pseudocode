/*
 * XREFs of TxfDereferenceTransaction @ 0x1C015A004
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPrePostIrpInternal @ 0x1C0013648 (NtfsPrePostIrpInternal.c)
 *     TxfKtmNotification @ 0x1C0027AC0 (TxfKtmNotification.c)
 *     TxfCompleteRequest @ 0x1C00285D4 (TxfCompleteRequest.c)
 *     TxfApplyChangesToTxfFcb @ 0x1C00294D8 (TxfApplyChangesToTxfFcb.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0051BB4 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfTryAbortTransaction @ 0x1C0052380 (TxfTryAbortTransaction.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0053310 (TxfFsctlCreateMiniversion.c)
 *     TxfAdvanceBaseLsn @ 0x1C0057384 (TxfAdvanceBaseLsn.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C00589B4 (TxfWaitForEnlistmentCompletion.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CDE90 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00D7A48 (NtfsUpdateFileNameInParent.c)
 *     TxfShutdownRm @ 0x1C0138418 (TxfShutdownRm.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0139A08 (TxfTransMgrPrepareCommit.c)
 *     TxfRemoveTransactionFromList @ 0x1C013A018 (TxfRemoveTransactionFromList.c)
 *     TxfDeleteTxfFo @ 0x1C013DC64 (TxfDeleteTxfFo.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C013ECD0 (TxfReferenceTransactionForIsolation.c)
 *     TxfFsctlModifyRm @ 0x1C014059C (TxfFsctlModifyRm.c)
 *     TxfReferenceTransaction @ 0x1C0142AFC (TxfReferenceTransaction.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C014B740 (TxfUndoChangesToTxfFcb.c)
 *     TxfSetupImplicitTransaction @ 0x1C0159E58 (TxfSetupImplicitTransaction.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0159F38 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C015A204 (TxfTransMgrSearchAddTrans.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0174F6C (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01768B8 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfRollforwardUndo @ 0x1C0181258 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01821E4 (TxfRollforwardRedo.c)
 *     NtfsCompleteMdl @ 0x1C01BE394 (NtfsCompleteMdl.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0223CAC (TxfFreezeRmForSnapshot.c)
 *     TxfSynchronize @ 0x1C0227804 (TxfSynchronize.c)
 *     TxfThawRmForSnapshot @ 0x1C0227AB0 (TxfThawRmForSnapshot.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0229198 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlSavepoint @ 0x1C022A404 (TxfFsctlSavepoint.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C022DB34 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C022DEB8 (TxfTransMgrRebuildIsolation.c)
 *     TxfClearAllSavepoints @ 0x1C0233ADC (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x1C0233C48 (TxfClearSavepoint.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C02374EC (TxfPostTransactionRelatedWorkItem.c)
 *     TxfRollbackToSavepoint @ 0x1C0240F00 (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x1C0241770 (TxfSetSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C0243534 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0244E5C (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
 *     TxfTransDeallocate @ 0x1C014C438 (TxfTransDeallocate.c)
 */

void __fastcall TxfDereferenceTransaction(__int64 *a1, char a2)
{
  __int64 v2; // rdi
  int v4; // edx
  __int16 v5; // ax
  struct _ERESOURCE *v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct _ERESOURCE *v11; // rcx
  void *v12; // rcx
  __int64 v13; // rax
  struct _KEVENT *v14; // rcx

  v2 = *a1;
  *a1 = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
  v4 = *(_DWORD *)(v2 + 4);
  *(_DWORD *)(v2 + 4) = v4 - 1;
  if ( a2 )
  {
    v5 = *(_WORD *)(v2 + 8) - 1;
    *(_WORD *)(v2 + 8) = v5;
    if ( v4 != 1 )
    {
      if ( v5 || (*(_DWORD *)(v2 + 16) & 0x200) == 0 )
        goto LABEL_5;
      if ( *(_WORD *)(v2 + 10) )
      {
        v14 = (struct _KEVENT *)(*(_QWORD *)(v2 + 24) + 32LL);
        goto LABEL_23;
      }
      _InterlockedAnd((volatile signed __int32 *)(v2 + 16), 0xBFFFFDFF);
      KeSetEvent((PRKEVENT)(*(_QWORD *)(v2 + 24) + 8LL), 0, 0);
      if ( (*(_DWORD *)(v2 + 16) & 0x8001) == 0x8000 )
      {
        v14 = (struct _KEVENT *)(*(_QWORD *)(v2 + 24) + 56LL);
LABEL_23:
        KeSetEvent(v14, 0, 0);
      }
LABEL_5:
      v6 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
LABEL_6:
      ExReleaseResourceLite(v6);
      return;
    }
  }
  else if ( v4 != 1 )
  {
    goto LABEL_5;
  }
  v6 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
  if ( *(_QWORD *)(v2 + 120) != v2 + 120 )
    goto LABEL_6;
  *(_DWORD *)(v2 + 4) = v4;
  ExReleaseResourceLite(v6);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 208) + 160LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(v2 + 4))-- != 1 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL));
    v6 = *(struct _ERESOURCE **)(*(_QWORD *)(v2 + 208) + 160LL);
    goto LABEL_6;
  }
  v8 = *(_QWORD *)(v2 + 112);
  v9 = *(_QWORD *)(v2 + 104);
  if ( v8 )
    *(_QWORD *)(v8 + 104) = v9;
  else
    *(_QWORD *)(*(_QWORD *)(v2 + 208) + 152LL) = v9;
  v10 = *(_QWORD *)(v2 + 104);
  if ( v10 )
    *(_QWORD *)(v10 + 112) = *(_QWORD *)(v2 + 112);
  v11 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 112) = 0LL;
  ExReleaseResourceLite(v11);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 208) + 160LL));
  v12 = *(void **)(v2 + 232);
  if ( v12 )
    ObDereferenceObjectDeferDelete(v12);
  v13 = *(_QWORD *)(v2 + 208);
  if ( v13 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 40));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v2 + 208) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(char **)(v2 + 208));
  }
  *(_QWORD *)(v2 + 208) = 0LL;
  TxfTransDeallocate((PVOID)v2);
}
