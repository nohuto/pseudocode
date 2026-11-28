/*
 * XREFs of TxfQueueDelayedRmWorkItem @ 0x1C002F85C
 * Callers:
 *     TxfHardErrorFcn @ 0x1C00558E8 (TxfHardErrorFcn.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     TxfCheckpointTimerWork @ 0x1C0114150 (TxfCheckpointTimerWork.c)
 *     TxfRemoveTransactionFromList @ 0x1C0169758 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0169B5C (TxfTransCleanupOnTransEnd.c)
 *     TxfPostDeletedLinks @ 0x1C016C05C (TxfPostDeletedLinks.c)
 *     TxfTransWriteLogArray @ 0x1C017AE5C (TxfTransWriteLogArray.c)
 *     TxfTransMgrCheckpoint @ 0x1C019563C (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C0198494 (TxfStartRm.c)
 *     TxfDeleteLinks @ 0x1C019E16C (TxfDeleteLinks.c)
 *     NtfsSetPersistentVolumeState @ 0x1C022967C (NtfsSetPersistentVolumeState.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C025DC5C (TxfSetupForDeferredAbortPriv.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall TxfQueueDelayedRmWorkItem(__int64 a1)
{
  _QWORD *v1; // rbx
  _OWORD *ActivityIdThread; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  char *v6; // rax
  void **v7; // rcx

  v1 = (_QWORD *)(a1 + 8944);
  if ( (_QWORD *)*v1 == v1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
    if ( (_QWORD *)*v1 == v1 )
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v5 = a1 + 8968;
        *(_OWORD *)(a1 + 8968) = *ActivityIdThread;
      }
      else
      {
        v5 = 0LL;
      }
      *(_QWORD *)(a1 + 8960) = v5;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v4, &WORKITEM_QUEUE, v5, a1, 9);
      v6 = (char *)TxfData + 56;
      v7 = (void **)*((_QWORD *)TxfData + 8);
      if ( *v7 != (char *)TxfData + 56 )
        __fastfail(3u);
      *v1 = v6;
      v1[1] = v7;
      *v7 = v1;
      *((_QWORD *)v6 + 1) = v1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
      if ( !*((_BYTE *)TxfData + 8) && !*((_DWORD *)TxfData + 1) )
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)((char *)TxfData + 24), DelayedWorkQueue);
        *((_BYTE *)TxfData + 8) = 1;
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
  }
}
