/*
 * XREFs of EdpScheduleAppWork @ 0x1C01BCF80
 * Callers:
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01BC9BC (EdpAuditLogApplicationLearningNetwork.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EdpScheduleAppWork(_DEVICE_OBJECT *a1)
{
  unsigned int v1; // ebx
  struct _IO_WORKITEM *WorkItem; // rax

  v1 = 0;
  if ( a1 )
  {
    WorkItem = IoAllocateWorkItem(a1);
    if ( WorkItem )
      IoQueueWorkItemEx(WorkItem, (PIO_WORKITEM_ROUTINE_EX)EdpAuditNetworkAppEvtCallBack, DelayedWorkQueue, 0LL);
    else
      return 8;
  }
  else
  {
    return 87;
  }
  return v1;
}
