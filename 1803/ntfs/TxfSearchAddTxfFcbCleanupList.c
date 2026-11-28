/*
 * XREFs of TxfSearchAddTxfFcbCleanupList @ 0x1C0158BB0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     TxfRaiseOnTempTransLock @ 0x1C002428C (TxfRaiseOnTempTransLock.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004F080 (TxfFsctlCreateMiniversion.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C0054344 (TxfWaitForEnlistmentCompletion.c)
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     TxfInsertIsoNames @ 0x1C0121AC4 (TxfInsertIsoNames.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0121D1C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfTransWriteLogArray @ 0x1C01238E0 (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C01247F0 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfAddLinkForRename @ 0x1C0125080 (TxfAddLinkForRename.c)
 *     TxfGetImplicitTrans @ 0x1C0125568 (TxfGetImplicitTrans.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C012E9E4 (TxfReferenceTransactionForIsolation.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C012ED90 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C014F358 (TxfTransMgrSearchAddTrans.c)
 *     TxfParkRequest @ 0x1C0158B4C (TxfParkRequest.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C01B7A4C (NtfsCheckScbForLinkRemoval.c)
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01FA50C (TxfChargeQuotaToTxfFcb.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C01FF778 (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfRollbackToSavepoint @ 0x1C021743C (TxfRollbackToSavepoint.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

_DWORD *__fastcall TxfSearchAddTxfFcbCleanupList(__int64 a1, __int64 a2, int a3, char a4, char a5)
{
  _QWORD *v5; // rsi
  _QWORD *v7; // rax
  unsigned __int64 v8; // r10
  char v9; // dl
  _DWORD *v11; // rbx
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rcx

  v5 = (_QWORD *)(a1 + 400);
  v7 = *(_QWORD **)(a1 + 400);
  v8 = 0LL;
  v9 = 0;
  if ( !v7 )
  {
    v7 = (_QWORD *)(a1 + 400);
    *(_QWORD *)(a1 + 408) = a1 + 400;
    *v5 = v5;
  }
  if ( !a5 )
  {
    while ( v7 != v5 )
    {
      v8 = (unsigned __int64)(v7 - 7);
      if ( *(v7 - 6) == a2 )
      {
        v9 = 1;
        break;
      }
      v7 = (_QWORD *)*v7;
    }
  }
  v11 = (_DWORD *)(v8 & -(__int64)(v9 != 0));
  if ( !a4 && !v9 )
  {
    v11 = ExAllocateFromNPagedLookasideList(&TxfFcbCleanupLookasideList);
    memset(v11, 0, 0x48uLL);
    *v11 = 4720408;
    *((_QWORD *)v11 + 1) = a2;
    switch ( a3 )
    {
      case 1:
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) + 5872LL));
        v12 = *(_QWORD *)(a2 + 40);
        ++*(_WORD *)(a2 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v12 + 16) + 5872LL));
        break;
      case 2:
        ++*(_DWORD *)(a2 + 28);
        break;
      case 3:
        ++*(_DWORD *)(a2 + 4);
        break;
    }
    v11[4] = a3;
    v13 = v11 + 14;
    v14 = *v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5 )
      __fastfail(3u);
    *v13 = v14;
    *((_QWORD *)v11 + 8) = v5;
    *(_QWORD *)(v14 + 8) = v13;
    *v5 = v13;
  }
  return v11;
}
