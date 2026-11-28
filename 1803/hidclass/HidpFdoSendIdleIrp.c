/*
 * XREFs of HidpFdoSendIdleIrp @ 0x1C0015AA4
 * Callers:
 *     HIDSM_WaitingForIdleCallback @ 0x1C0017DF0 (HIDSM_WaitingForIdleCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 */

void __fastcall HidpFdoSendIdleIrp(__int64 a1)
{
  int v2; // edx
  struct _IO_WORKITEM *WorkItem; // rdi

  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
  if ( WorkItem )
  {
    IoReuseIrp(*(PIRP *)(a1 + 360), -1073741637);
    IoQueueWorkItem(WorkItem, HidpFdoSendIdleIrpWorker, DelayedWorkQueue, WorkItem);
  }
  else
  {
    LOBYTE(v2) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 600),
      v2,
      9,
      14,
      (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
      *(_QWORD *)a1);
    HIDSM_AddEvent((PVOID)(a1 + 632));
  }
}
