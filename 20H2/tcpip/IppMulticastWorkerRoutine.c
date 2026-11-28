/*
 * XREFs of IppMulticastWorkerRoutine @ 0x1C0096B40
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003454C (IppDereferenceInterface.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0096C2C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 */

void __fastcall IppMulticastWorkerRoutine(PDEVICE_OBJECT DeviceObject, KSPIN_LOCK *Context)
{
  char *v2; // rbx
  __int64 v4; // r9
  unsigned __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (char *)(Context + 49);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(Context + 49, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  *((_BYTE *)Context + 410) &= ~4u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  LOBYTE(v4) = 1;
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppProcessMulticastDiscoveryTimeoutEvents(Context, Context[91], (unsigned int)v5, v4);
  LOBYTE(v6) = 1;
  IppProcessMulticastDiscoveryTimeoutEvents(Context, Context[92], (unsigned int)v5, v6);
  LOBYTE(v7) = 1;
  IppProcessMulticastDiscoveryTimeoutEvents(Context, Context[93], (unsigned int)v5, v7);
  IppDereferenceInterface(Context);
}
