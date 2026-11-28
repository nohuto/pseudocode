/*
 * XREFs of NtfsVolumeCheckpointDpc @ 0x1C00287F0
 * Callers:
 *     NtfsCoalescingCallback @ 0x1C005E650 (NtfsCoalescingCallback.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsVolumeCheckpointDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int128 *v4; // r8
  signed __int32 v5; // edx
  __int64 v6; // rcx

  _InterlockedExchange64(&qword_1C0096718, qword_1C0096710);
  v4 = 0LL;
  _InterlockedExchange(&dword_1C00962D0, 1);
  do
  {
    v5 = _InterlockedExchangeAdd(&dword_1C0096290, 0);
    v6 = (v5 & 4) != 0 ? 5 : 3;
  }
  while ( v5 != _InterlockedCompareExchange(&dword_1C0096290, v6, v5) );
  if ( (v5 & 1) == 0 )
  {
    if ( qword_1C0096298 )
    {
      v4 = &xmmword_1C00962E8;
      xmmword_1C00962E8 = *(_OWORD *)qword_1C0096298;
    }
    qword_1C00962E0 = (__int64)v4;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_QUEUE, v4, &stru_1C00962B0, 1);
    ExQueueWorkItem(&stru_1C00962B0, CriticalWorkQueue);
  }
}
