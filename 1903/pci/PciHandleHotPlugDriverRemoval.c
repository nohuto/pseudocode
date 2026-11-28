/*
 * XREFs of PciHandleHotPlugDriverRemoval @ 0x1C005E434
 * Callers:
 *     PciDevice_Remove @ 0x1C0006450 (PciDevice_Remove.c)
 *     PciDevice_Eject @ 0x1C00597F0 (PciDevice_Eject.c)
 * Callees:
 *     PciProcessHotPlugQueues @ 0x1C001C7F0 (PciProcessHotPlugQueues.c)
 *     PciQueueHotPlugEvent @ 0x1C001CCC0 (PciQueueHotPlugEvent.c)
 */

int __fastcall PciHandleHotPlugDriverRemoval(__int64 a1)
{
  struct _IO_REMOVE_LOCK *v2; // rdi
  int result; // eax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  v2 = ***(struct _IO_REMOVE_LOCK ****)(a1 + 16);
  result = IoAcquireRemoveLockEx(v2 + 1, 0LL, File, 1u, 0x20u);
  if ( result >= 0 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    result = PciQueueHotPlugEvent(a1, 10, (__int64)PciSetHotPlugEventCallback, (__int64)&Event);
    if ( result >= 0 )
    {
      PciProcessHotPlugQueues(*(_QWORD *)(a1 + 16));
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      IoReleaseRemoveLockEx(v2 + 1, 0LL, 0x20u);
      return 0;
    }
  }
  return result;
}
