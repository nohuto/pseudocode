/*
 * XREFs of TxfDereferenceTransaction @ 0x1C01801A0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPrePostIrpInternal @ 0x1C0014E40 (NtfsPrePostIrpInternal.c)
 *     TxfKtmNotification @ 0x1C002B230 (TxfKtmNotification.c)
 *     TxfCompleteRequest @ 0x1C002BCF4 (TxfCompleteRequest.c)
 *     TxfApplyChangesToTxfFcb @ 0x1C002C494 (TxfApplyChangesToTxfFcb.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0056264 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfTryAbortTransaction @ 0x1C0056A7C (TxfTryAbortTransaction.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0057A1C (TxfFsctlCreateMiniversion.c)
 *     TxfAdvanceBaseLsn @ 0x1C005BD34 (TxfAdvanceBaseLsn.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C005D370 (TxfWaitForEnlistmentCompletion.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1B20 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C0137F80 (NtfsUpdateFileNameInParent.c)
 *     TxfShutdownRm @ 0x1C016BCB0 (TxfShutdownRm.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016D0BC (TxfTransMgrPrepareCommit.c)
 *     TxfRemoveTransactionFromList @ 0x1C016D748 (TxfRemoveTransactionFromList.c)
 *     TxfDeleteTxfFo @ 0x1C0170EAC (TxfDeleteTxfFo.c)
 *     TxfFsctlModifyRm @ 0x1C0173D98 (TxfFsctlModifyRm.c)
 *     TxfReferenceTransaction @ 0x1C0176DE8 (TxfReferenceTransaction.c)
 *     TxfSetupImplicitTransaction @ 0x1C017FFDC (TxfSetupImplicitTransaction.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C01800D0 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01803A0 (TxfTransMgrSearchAddTrans.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01A0BE4 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01A35C4 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfRollforwardUndo @ 0x1C01A9910 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01AA884 (TxfRollforwardRedo.c)
 *     NtfsCompleteMdl @ 0x1C01F81B0 (NtfsCompleteMdl.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0258DC8 (TxfFreezeRmForSnapshot.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C025B940 (TxfReferenceTransactionForIsolation.c)
 *     TxfSynchronize @ 0x1C025CD74 (TxfSynchronize.c)
 *     TxfThawRmForSnapshot @ 0x1C025D020 (TxfThawRmForSnapshot.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C025D5D4 (TxfUndoChangesToTxfFcb.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C025EA30 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlSavepoint @ 0x1C025FC38 (TxfFsctlSavepoint.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C02632E4 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C026365C (TxfTransMgrRebuildIsolation.c)
 *     TxfClearAllSavepoints @ 0x1C026943C (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x1C0269594 (TxfClearSavepoint.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C026CDE0 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfRollbackToSavepoint @ 0x1C02768CC (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x1C02771D8 (TxfSetSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C02773E0 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C0279064 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027AB20 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     TxfDeleteTxfRmcb @ 0x1C017C6AC (TxfDeleteTxfRmcb.c)
 *     TxfTransDeallocate @ 0x1C017CA44 (TxfTransDeallocate.c)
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
