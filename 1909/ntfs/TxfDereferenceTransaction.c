/*
 * XREFs of TxfDereferenceTransaction @ 0x1C0118874
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C0011E6C (NtfsPrePostIrpInternal.c)
 *     TxfKtmNotification @ 0x1C0016B60 (TxfKtmNotification.c)
 *     TxfCompleteRequest @ 0x1C0017868 (TxfCompleteRequest.c)
 *     TxfApplyChangesToTxfFcb @ 0x1C0019CF4 (TxfApplyChangesToTxfFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C00202B0 (NtfsPreRequestProcessingExtend.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0051664 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfTryAbortTransaction @ 0x1C0051E98 (TxfTryAbortTransaction.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0052E34 (TxfFsctlCreateMiniversion.c)
 *     TxfAdvanceBaseLsn @ 0x1C0056F20 (TxfAdvanceBaseLsn.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C005858C (TxfWaitForEnlistmentCompletion.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00DA490 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F79D0 (NtfsUpdateFileNameInParent.c)
 *     TxfReferenceTransaction @ 0x1C0110BF8 (TxfReferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0110C98 (TxfTransMgrSearchAddTrans.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0112694 (TxfTransMgrPrepareCommit.c)
 *     TxfRemoveTransactionFromList @ 0x1C0112D08 (TxfRemoveTransactionFromList.c)
 *     TxfFsctlModifyRm @ 0x1C0113CA0 (TxfFsctlModifyRm.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0118594 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDeleteTxfFo @ 0x1C0149BBC (TxfDeleteTxfFo.c)
 *     TxfShutdownRm @ 0x1C01540A0 (TxfShutdownRm.c)
 *     TxfSetupImplicitTransaction @ 0x1C017249C (TxfSetupImplicitTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C017C574 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C017F0AC (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfRollforwardUndo @ 0x1C0186080 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0186FEC (TxfRollforwardRedo.c)
 *     NtfsCompleteMdl @ 0x1C01CFB8C (NtfsCompleteMdl.c)
 *     TxfFreezeRmForSnapshot @ 0x1C022E63C (TxfFreezeRmForSnapshot.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C0231230 (TxfReferenceTransactionForIsolation.c)
 *     TxfSynchronize @ 0x1C0232514 (TxfSynchronize.c)
 *     TxfThawRmForSnapshot @ 0x1C02327C0 (TxfThawRmForSnapshot.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C0232D84 (TxfUndoChangesToTxfFcb.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0234204 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlSavepoint @ 0x1C023548C (TxfFsctlSavepoint.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0238BF8 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0238F7C (TxfTransMgrRebuildIsolation.c)
 *     TxfClearAllSavepoints @ 0x1C023ECEC (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x1C023EE58 (TxfClearSavepoint.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C0242698 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfRollbackToSavepoint @ 0x1C024C20C (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x1C024CADC (TxfSetSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C024CD04 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C024E890 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C02501BC (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     TxfTransDeallocate @ 0x1C0118FC4 (TxfTransDeallocate.c)
 *     TxfDeleteTxfRmcb @ 0x1C015AB58 (TxfDeleteTxfRmcb.c)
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
      TxfDeleteTxfRmcb(*(PVOID *)(v2 + 208));
  }
  *(_QWORD *)(v2 + 208) = 0LL;
  TxfTransDeallocate((PVOID)v2);
}
