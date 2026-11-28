/*
 * XREFs of TxfQueueDelayedRmWorkItem @ 0x1C0027898
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0051148 (TxfHardErrorFcn.c)
 *     TxfCheckpointTimerWork @ 0x1C00C9550 (TxfCheckpointTimerWork.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     TxfRemoveTransactionFromList @ 0x1C00DAB18 (TxfRemoveTransactionFromList.c)
 *     TxfDeleteLinks @ 0x1C00DF894 (TxfDeleteLinks.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C00E0820 (TxfTransCleanupOnTransEnd.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     TxfPostDeletedLinks @ 0x1C014CC90 (TxfPostDeletedLinks.c)
 *     TxfStartRm @ 0x1C016EF1C (TxfStartRm.c)
 *     TxfTransMgrCheckpoint @ 0x1C0172A7C (TxfTransMgrCheckpoint.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0204C74 (NtfsSetPersistentVolumeState.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C0232A10 (TxfSetupForDeferredAbortPriv.c)
 * Callees:
 *     McTemplateK0pq @ 0x1C004259C (McTemplateK0pq.c)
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
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        McTemplateK0pq(v4, &WORKITEM_QUEUE, v5, a1, 9);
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
