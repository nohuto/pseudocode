/*
 * XREFs of NtfsVolumeCheckpointDpc @ 0x1C0026B80
 * Callers:
 *     NtfsCoalescingCallback @ 0x1C00596A0 (NtfsCoalescingCallback.c)
 * Callees:
 *     McTemplateK0pq @ 0x1C004259C (McTemplateK0pq.c)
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

  _InterlockedExchange64(&qword_1C008F618, qword_1C008F610);
  v4 = 0LL;
  _InterlockedExchange(&dword_1C008F1D0, 1);
  do
  {
    v5 = _InterlockedExchangeAdd(&dword_1C008F190, 0);
    v6 = (v5 & 4) != 0 ? 5 : 3;
  }
  while ( v5 != _InterlockedCompareExchange(&dword_1C008F190, v6, v5) );
  if ( (v5 & 1) == 0 )
  {
    if ( qword_1C008F198 )
    {
      v4 = &xmmword_1C008F1E8;
      xmmword_1C008F1E8 = *(_OWORD *)qword_1C008F198;
    }
    qword_1C008F1E0 = (__int64)v4;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v6, &WORKITEM_QUEUE, v4, &stru_1C008F1B0, 1);
    ExQueueWorkItem(&stru_1C008F1B0, CriticalWorkQueue);
  }
}
