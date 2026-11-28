/*
 * XREFs of PciProcessHotPlugQueues @ 0x1C0020B44
 * Callers:
 *     PciDeviceEjectCallback @ 0x1C001F820 (PciDeviceEjectCallback.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C001F988 (PciEnableDisableHotPlugInterrupts.c)
 *     PciHotPlugSlotTimer @ 0x1C001FCA0 (PciHotPlugSlotTimer.c)
 *     PciProcessHotPlugInterrupts @ 0x1C0020AFC (PciProcessHotPlugInterrupts.c)
 *     PciStartHotPlugController @ 0x1C0021114 (PciStartHotPlugController.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C0064478 (PciHandleHotPlugDriverRemoval.c)
 * Callees:
 *     PciProcessControllerActionQueue @ 0x1C001FDB4 (PciProcessControllerActionQueue.c)
 *     PciProcessSlotEventQueue @ 0x1C0020BFC (PciProcessSlotEventQueue.c)
 */

void __fastcall PciProcessHotPlugQueues(__int64 a1)
{
  char v2; // di
  unsigned int i; // esi
  char v4; // al
  char v5; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  do
  {
    v2 = 0;
    for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
    {
      if ( (unsigned __int8)PciProcessSlotEventQueue(a1 + 272LL * i + 232) )
        v2 = 1;
    }
    v4 = PciProcessControllerActionQueue(a1);
    v5 = v2;
    if ( v4 )
      v5 = 1;
  }
  while ( v5 );
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
