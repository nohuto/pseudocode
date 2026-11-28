/*
 * XREFs of TxfDeleteTxfRmcb @ 0x1C01596A8
 * Callers:
 *     TxfDelayedWorkItemRoutine @ 0x1C0008530 (TxfDelayedWorkItemRoutine.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00488D8 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C0051D90 (TxfRmRestartWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C00520E0 (TxfThawRmsWorker.c)
 *     TxfCheckpointTimerWork @ 0x1C00C9550 (TxfCheckpointTimerWork.c)
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00C96F0 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfSeekNextRm @ 0x1C00C99E4 (TxfSeekNextRm.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C00D9250 (TxfTransMgrSearchAddTrans.c)
 *     TxfActOnFile @ 0x1C00DE108 (TxfActOnFile.c)
 *     TxfCriticalRmWorkItem @ 0x1C00E01F0 (TxfCriticalRmWorkItem.c)
 *     TxfDeleteTxfFcb @ 0x1C00E0470 (TxfDeleteTxfFcb.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C00E1164 (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsDeleteFcb @ 0x1C00EF800 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     TxfCreateTxfFcb @ 0x1C00F0BC0 (TxfCreateTxfFcb.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C0107130 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsAddLink @ 0x1C010BFF4 (NtfsAddLink.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsProcessRollbackStruct @ 0x1C0117AE0 (NtfsProcessRollbackStruct.c)
 *     TxfSetUpNtfsPtrs @ 0x1C014A750 (TxfSetUpNtfsPtrs.c)
 *     TxfShutdownVolume @ 0x1C01528DC (TxfShutdownVolume.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0166CDC (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0167878 (TxfInitializeTopsStream.c)
 *     TxfInitializeVolume @ 0x1C016AAAC (TxfInitializeVolume.c)
 *     TxfCreateTxfRmcb @ 0x1C0179424 (TxfCreateTxfRmcb.c)
 *     NtfsCreateRootFcb @ 0x1C0179E00 (NtfsCreateRootFcb.c)
 *     NtfsCommonDeviceControl @ 0x1C01DE970 (NtfsCommonDeviceControl.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C023412C (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTxfFcb @ 0x1C00E0DEC (TxfDereferenceTxfFcb.c)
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
  __int64 v12; // [rsp+28h] [rbp-10h]

  v1 = *((_QWORD *)P + 2);
  Buffer = 0LL;
  v12 = 0LL;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v1 + 6232));
  Buffer = *((_QWORD *)P + 11);
  LOBYTE(v12) = 1;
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
