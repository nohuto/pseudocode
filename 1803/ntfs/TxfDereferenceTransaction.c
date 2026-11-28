/*
 * XREFs of TxfDereferenceTransaction @ 0x1C014F194
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPrePostIrpInternal @ 0x1C0020BAC (NtfsPrePostIrpInternal.c)
 *     TxfKtmNotification @ 0x1C0024960 (TxfKtmNotification.c)
 *     TxfCompleteRequest @ 0x1C0025384 (TxfCompleteRequest.c)
 *     TxfApplyChangesToTxfFcb @ 0x1C00264C8 (TxfApplyChangesToTxfFcb.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004DA08 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfTryAbortTransaction @ 0x1C004E150 (TxfTryAbortTransaction.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004F080 (TxfFsctlCreateMiniversion.c)
 *     TxfAdvanceBaseLsn @ 0x1C0052E7C (TxfAdvanceBaseLsn.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C0054344 (TxfWaitForEnlistmentCompletion.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00C1A5C (NtfsUpdateFileNameInParent.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FE380 (TxfSetupTransactionContextFromCcb.c)
 *     TxfShutdownRm @ 0x1C01288E0 (TxfShutdownRm.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0129D38 (TxfTransMgrPrepareCommit.c)
 *     TxfRemoveTransactionFromList @ 0x1C012A334 (TxfRemoveTransactionFromList.c)
 *     TxfDeleteTxfFo @ 0x1C012DA14 (TxfDeleteTxfFo.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C012E9E4 (TxfReferenceTransactionForIsolation.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C012ED90 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfFsctlModifyRm @ 0x1C0130AAC (TxfFsctlModifyRm.c)
 *     TxfReferenceTransaction @ 0x1C0132BBC (TxfReferenceTransaction.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C013AF08 (TxfUndoChangesToTxfFcb.c)
 *     TxfSynchronize @ 0x1C013BB1C (TxfSynchronize.c)
 *     TxfSetupImplicitTransaction @ 0x1C014EFFC (TxfSetupImplicitTransaction.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C014F0C8 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C014F358 (TxfTransMgrSearchAddTrans.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C015BB34 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C015CDF4 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfRollforwardUndo @ 0x1C016356C (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0164438 (TxfRollforwardRedo.c)
 *     NtfsCompleteMdl @ 0x1C01A2DD4 (NtfsCompleteMdl.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01FBA08 (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C01FF2F8 (TxfThawRmForSnapshot.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0200924 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlSavepoint @ 0x1C0201AE0 (TxfFsctlSavepoint.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0205044 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0205394 (TxfTransMgrRebuildIsolation.c)
 *     TxfClearAllSavepoints @ 0x1C020AAB4 (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x1C020AC0C (TxfClearSavepoint.c)
 *     TxfRollbackToSavepoint @ 0x1C021743C (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x1C0217C54 (TxfSetSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C0219910 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C021B170 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     TxfTransDeallocate @ 0x1C013BC58 (TxfTransDeallocate.c)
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
