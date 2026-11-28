/*
 * XREFs of sub_1C0012C68 @ 0x1C0012C68
 * Callers:
 *     sub_1C00312A0 @ 0x1C00312A0 (sub_1C00312A0.c)
 *     sub_1C0031360 @ 0x1C0031360 (sub_1C0031360.c)
 * Callees:
 *     sub_1C001BBD8 @ 0x1C001BBD8 (sub_1C001BBD8.c)
 *     sub_1C0031420 @ 0x1C0031420 (sub_1C0031420.c)
 */

__int64 __fastcall sub_1C0012C68(PDEVICE_OBJECT *a1, char a2)
{
  struct _IO_WORKITEM *WorkItem; // rax

  if ( (unsigned __int8)sub_1C001BBD8() != a2 )
  {
    WorkItem = IoAllocateWorkItem(*a1);
    if ( WorkItem )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem(WorkItem, sub_1C0031420, DelayedWorkQueue, WorkItem);
      else
        sub_1C0031420(*a1, WorkItem);
    }
  }
  return 0LL;
}
