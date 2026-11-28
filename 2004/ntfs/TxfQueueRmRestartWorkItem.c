/*
 * XREFs of TxfQueueRmRestartWorkItem @ 0x1C0049F70
 * Callers:
 *     TxfCheckpointTimerWork @ 0x1C012D360 (TxfCheckpointTimerWork.c)
 *     NtfsCommonPnp @ 0x1C0161D5C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0168720 (NtfsLockVolume.c)
 *     TxfShutdownRm @ 0x1C016BCB0 (TxfShutdownRm.c)
 *     NtfsSetPersistentVolumeState @ 0x1C02285C0 (NtfsSetPersistentVolumeState.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044600 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall TxfQueueRmRestartWorkItem(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rsi
  _OWORD *ActivityIdThread; // rax
  __int64 v10; // rcx
  int v11; // [rsp+20h] [rbp-18h]

  if ( (dword_1C0095350 & 0x1000000) == 0 && (*(_DWORD *)(a1 + 24) & 0x100000) == 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 1424LL));
    v6 = *(_QWORD *)(a2 + 24);
    v7 = 0LL;
    if ( !*(_BYTE *)(v6 + 1480) && !*(_WORD *)(v6 + 1482) )
    {
      if ( a3 )
      {
        KeClearEvent((PRKEVENT)(v6 + 1280));
        _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x4000u);
      }
      if ( (*(_DWORD *)(a1 + 4) & 0x8000823) == 1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 260));
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 268));
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 56));
        _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x80000u);
        v8 = *(_QWORD *)(a2 + 24);
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          v7 = v8 + 1408;
          *(_OWORD *)(v8 + 1408) = *ActivityIdThread;
        }
        *(_QWORD *)(v8 + 1400) = v7;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        {
          v11 = 11;
          McTemplateK0pq_EtwWriteTransfer(
            v10,
            &WORKITEM_QUEUE,
            *(const GUID **)(*(_QWORD *)(a2 + 24) + 1400LL),
            *(_QWORD *)(a2 + 24) + 1360LL,
            v11);
        }
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(a2 + 24) + 1360LL), CriticalWorkQueue);
        *(_BYTE *)(*(_QWORD *)(a2 + 24) + 1480LL) = 1;
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 1424LL));
  }
}
