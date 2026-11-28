/*
 * XREFs of IppMulticastWorkerRoutine @ 0x1C009B2C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C009B3AC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 */

void __fastcall IppMulticastWorkerRoutine(PDEVICE_OBJECT DeviceObject, KSPIN_LOCK *Context)
{
  char *v2; // rbx
  __int64 v4; // r9
  unsigned __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (char *)(Context + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(Context + 48, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  *((_BYTE *)Context + 402) &= ~4u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  LOBYTE(v4) = 1;
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppProcessMulticastDiscoveryTimeoutEvents(Context, Context[90], (unsigned int)v5, v4);
  LOBYTE(v6) = 1;
  IppProcessMulticastDiscoveryTimeoutEvents(Context, Context[91], (unsigned int)v5, v6);
  LOBYTE(v7) = 1;
  IppProcessMulticastDiscoveryTimeoutEvents(Context, Context[92], (unsigned int)v5, v7);
  IppDereferenceInterface(Context);
}
