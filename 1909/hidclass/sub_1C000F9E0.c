/*
 * XREFs of sub_1C000F9E0 @ 0x1C000F9E0
 * Callers:
 *     sub_1C000F9C0 @ 0x1C000F9C0 (sub_1C000F9C0.c)
 * Callees:
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 */

void __fastcall sub_1C000F9E0(__int64 a1)
{
  int v2; // edx
  struct _IO_WORKITEM *WorkItem; // rdi

  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
  if ( WorkItem )
  {
    IoReuseIrp(*(PIRP *)(a1 + 360), -1073741637);
    IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)sub_1C000F630, DelayedWorkQueue, WorkItem);
  }
  else
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v2) = 2;
      sub_1C000C1A0(*(_QWORD *)(a1 + 600), v2, 9, 14, (__int64)&unk_1C001E188, *(_QWORD *)a1);
    }
    sub_1C000AF70((char *)(a1 + 632), 2014);
  }
}
