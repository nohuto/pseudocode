/*
 * XREFs of NtfsTelemetryPostVolumeInfo @ 0x1C002A648
 * Callers:
 *     NtfsTelemetryMount @ 0x1C0155480 (NtfsTelemetryMount.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C001D53C (NtfsSetIrpContextVcb.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

void __fastcall NtfsTelemetryPostVolumeInfo(__int64 a1)
{
  __int64 v2; // rbx
  struct _WORK_QUEUE_ITEM *v3; // rdi
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v4);
  if ( v4 )
  {
    NtfsSetIrpContextVcb(v4, a1);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 280));
    v2 = v4;
    v3 = (struct _WORK_QUEUE_ITEM *)(v4 + 144);
    memset((void *)(v4 + 144), 0, 0x20uLL);
    v3->List.Flink = 0LL;
    v3->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsTelemetryVolumeInfoWorkItem;
    v3->Parameter = (PVOID)v2;
    ExQueueWorkItem(v3, DelayedWorkQueue);
  }
}
