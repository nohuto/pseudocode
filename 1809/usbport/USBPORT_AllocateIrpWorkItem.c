/*
 * XREFs of USBPORT_AllocateIrpWorkItem @ 0x1C0042624
 * Callers:
 *     USBPORT_DeferIrpProcessing @ 0x1C00426F0 (USBPORT_DeferIrpProcessing.c)
 *     USBPORT_InitializeEmergencyWorkerThread @ 0x1C0042870 (USBPORT_InitializeEmergencyWorkerThread.c)
 * Callees:
 *     USBPORT_AllocateWorkItem @ 0x1C0018AB0 (USBPORT_AllocateWorkItem.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 */

_BYTE *USBPORT_AllocateIrpWorkItem()
{
  _BYTE *v0; // rbx
  _BYTE *PoolWithTag; // rax
  _BYTE *v2; // rsi
  _BYTE *v3; // rdi
  struct _IO_WORKITEM *WorkItem; // rax
  struct _IO_WORKITEM *v5; // rdi

  v0 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x20uLL, 0x70627375u);
  v2 = 0LL;
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x20uLL);
    v0 = v3;
    v2 = v3;
  }
  WorkItem = USBPORT_AllocateWorkItem(0LL, 1);
  v5 = WorkItem;
  if ( v2 )
  {
    if ( WorkItem )
    {
      *(_QWORD *)v0 = WorkItem;
      v0[24] = 0;
      return v0;
    }
    ExFreePoolWithTag(v0, 0x70627375u);
    v0 = 0LL;
  }
  if ( v5 )
  {
    IoUninitializeWorkItem(v5);
    ExFreePoolWithTag(v5, 0x70627375u);
  }
  return v0;
}
