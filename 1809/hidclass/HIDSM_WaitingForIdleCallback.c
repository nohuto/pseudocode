/*
 * XREFs of HIDSM_WaitingForIdleCallback @ 0x1C000B510
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 */

__int64 __fastcall HIDSM_WaitingForIdleCallback(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edx
  struct _IO_WORKITEM *WorkItem; // rdi

  v1 = *(_QWORD *)(a1 + 960);
  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)v1);
  if ( WorkItem )
  {
    IoReuseIrp(*(PIRP *)(v1 + 360), -1073741637);
    IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)HidpFdoSendIdleIrpWorker, DelayedWorkQueue, WorkItem);
  }
  else
  {
    LOBYTE(v2) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v1 + 600),
      v2,
      9,
      14,
      (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
      *(_QWORD *)v1);
    HIDSM_AddEvent((char *)(v1 + 632), 2014);
  }
  return 1000LL;
}
