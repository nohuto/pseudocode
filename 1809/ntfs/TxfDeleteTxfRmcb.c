/*
 * XREFs of TxfDeleteTxfRmcb @ 0x1C014BE20
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C002E3E0 (TxfDelayedWorkItemRoutine.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004824C (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C0051D20 (TxfRmRestartWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C0052060 (TxfThawRmsWorker.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00C3760 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsProcessRollbackStruct @ 0x1C00D4770 (NtfsProcessRollbackStruct.c)
 *     TxfCheckpointTimerWork @ 0x1C00E4708 (TxfCheckpointTimerWork.c)
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00E48A0 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfSeekNextRm @ 0x1C00E4B78 (TxfSeekNextRm.c)
 *     NtfsDeleteFcb @ 0x1C00F8010 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     TxfCreateTxfFcb @ 0x1C00F9E50 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsAddLink @ 0x1C0117F6C (NtfsAddLink.c)
 *     TxfShutdownVolume @ 0x1C0138104 (TxfShutdownVolume.c)
 *     TxfDeleteTxfFcb @ 0x1C013A410 (TxfDeleteTxfFcb.c)
 *     TxfActOnFile @ 0x1C013AD10 (TxfActOnFile.c)
 *     TxfSetUpNtfsPtrs @ 0x1C01468C8 (TxfSetUpNtfsPtrs.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0155878 (TxfInitializeTxfSystemDirectory.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0159F38 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C015A204 (TxfTransMgrSearchAddTrans.c)
 *     TxfCriticalRmWorkItem @ 0x1C016E620 (TxfCriticalRmWorkItem.c)
 *     TxfCreateTxfRmcb @ 0x1C01734C0 (TxfCreateTxfRmcb.c)
 *     NtfsCreateRootFcb @ 0x1C0173C0C (NtfsCreateRootFcb.c)
 *     NtfsCommonDeviceControl @ 0x1C01CC7B0 (NtfsCommonDeviceControl.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C0228958 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTxfFcb @ 0x1C013AB68 (TxfDereferenceTxfFcb.c)
 */

void __fastcall TxfDeleteTxfRmcb(char *P)
{
  __int64 v1; // rdi
  PVOID *v3; // rax
  _QWORD *v4; // rax
  PVOID *v5; // rdx
  _QWORD **v6; // rsi
  _QWORD *v7; // rdi
  void *v8; // rcx
  _QWORD *v9; // rax
  PERESOURCE *v10; // rcx
  __int64 Buffer; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h]

  v1 = *((_QWORD *)P + 2);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v1 + 6232));
  Buffer = *((_QWORD *)P + 11);
  v12 = 1;
  v3 = (PVOID *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v1 + 5736), &Buffer);
  if ( v3 && *v3 == P )
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v1 + 5736), v3);
  v4 = *(_QWORD **)P;
  if ( *(char **)(*(_QWORD *)P + 8LL) != P || (v5 = (PVOID *)*((_QWORD *)P + 1), *v5 != P) )
LABEL_18:
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  if ( P == *(char **)(v1 + 6224) )
    *(_QWORD *)(v1 + 6224) = 0LL;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v1 + 6232));
  ExDeleteResourceLite(*((PERESOURCE *)P + 20));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 912LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1016LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1176LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 320LL));
  v6 = (_QWORD **)(P + 104);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == v6 )
      break;
    if ( (_QWORD **)v7[1] != v6 )
      goto LABEL_18;
    v9 = (_QWORD *)*v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 )
      goto LABEL_18;
    *v6 = v9;
    v9[1] = v6;
    v10 = (PERESOURCE *)v7[4];
    if ( v10 )
      TxfDereferenceTxfFcb(v10, 0);
    ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v7);
  }
  v8 = (void *)*((_QWORD *)P + 3);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
    *((_QWORD *)P + 3) = 0LL;
  }
  ExFreePoolWithTag(P, 0);
}
