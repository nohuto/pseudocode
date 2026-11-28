/*
 * XREFs of HidpToggleSelSusp @ 0x1C001259C
 * Callers:
 *     HidpSetWmiDataBlock @ 0x1C0031F40 (HidpSetWmiDataBlock.c)
 *     HidpSetWmiDataItem @ 0x1C0032000 (HidpSetWmiDataItem.c)
 * Callees:
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C001AB50 (HidFdoUpdateIdleEnabledInWmi.c)
 *     HidpToggleSelSuspWorker @ 0x1C00320C0 (HidpToggleSelSuspWorker.c)
 */

__int64 __fastcall HidpToggleSelSusp(PDEVICE_OBJECT *a1, char a2)
{
  struct _IO_WORKITEM *WorkItem; // rax

  if ( (unsigned __int8)HidFdoUpdateIdleEnabledInWmi() != a2 )
  {
    WorkItem = IoAllocateWorkItem(*a1);
    if ( WorkItem )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem(WorkItem, HidpToggleSelSuspWorker, DelayedWorkQueue, WorkItem);
      else
        HidpToggleSelSuspWorker(*a1, WorkItem);
    }
  }
  return 0LL;
}
