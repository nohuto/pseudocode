/*
 * XREFs of TxfQueueDelayedRmWorkItem @ 0x1C0029408
 * Callers:
 *     TxfHardErrorFcn @ 0x1C004CF78 (TxfHardErrorFcn.c)
 *     TxfCheckpointTimerWork @ 0x1C00ADD68 (TxfCheckpointTimerWork.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     TxfTransWriteLogArray @ 0x1C01238E0 (TxfTransWriteLogArray.c)
 *     TxfRemoveTransactionFromList @ 0x1C012A334 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C012A6CC (TxfTransCleanupOnTransEnd.c)
 *     TxfPostDeletedLinks @ 0x1C012C77C (TxfPostDeletedLinks.c)
 *     TxfTransMgrCheckpoint @ 0x1C014D28C (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C014FEA4 (TxfStartRm.c)
 *     TxfDeleteLinks @ 0x1C0156BDC (TxfDeleteLinks.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01D257C (NtfsSetPersistentVolumeState.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01FF0B8 (TxfSetupForDeferredAbortPriv.c)
 * Callees:
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 */

void __fastcall TxfQueueDelayedRmWorkItem(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  char *v8; // rax
  void **v9; // rcx

  v1 = (_QWORD *)(a1 + 8944);
  if ( (_QWORD *)*v1 == v1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
    if ( (_QWORD *)*v1 == v1 )
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v4, v3);
      if ( ActivityIdThread )
      {
        v7 = a1 + 8968;
        *(_OWORD *)(a1 + 8968) = *ActivityIdThread;
      }
      else
      {
        v7 = 0LL;
      }
      *(_QWORD *)(a1 + 8960) = v7;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        McTemplateK0pq(v6, &WORKITEM_QUEUE, v7, a1, 9);
      v8 = (char *)TxfData + 56;
      v9 = (void **)*((_QWORD *)TxfData + 8);
      if ( *v9 != (char *)TxfData + 56 )
        __fastfail(3u);
      *v1 = v8;
      v1[1] = v9;
      *v9 = v1;
      *((_QWORD *)v8 + 1) = v1;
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
