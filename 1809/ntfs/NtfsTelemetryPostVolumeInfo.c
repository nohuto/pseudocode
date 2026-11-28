/*
 * XREFs of NtfsTelemetryPostVolumeInfo @ 0x1C0029F10
 * Callers:
 *     NtfsTelemetryMount @ 0x1C014A0A8 (NtfsTelemetryMount.c)
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

void __fastcall NtfsTelemetryPostVolumeInfo(__int64 a1)
{
  _SLIST_ENTRY **v2; // rbx
  struct _WORK_QUEUE_ITEM *v3; // rdi
  _SLIST_ENTRY **v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  NtfsInitializeIrpContext(0LL, 1, 0, &v4);
  if ( v4 )
  {
    NtfsSetIrpContextVcb((__int64)v4, a1);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 272));
    v2 = v4;
    v3 = (struct _WORK_QUEUE_ITEM *)(v4 + 14);
    memset(v4 + 14, 0, 0x20uLL);
    v3->List.Flink = 0LL;
    v3->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsTelemetryVolumeInfoWorkItem;
    v3->Parameter = v2;
    ExQueueWorkItem(v3, DelayedWorkQueue);
  }
}
