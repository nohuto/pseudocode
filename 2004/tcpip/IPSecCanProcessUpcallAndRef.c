/*
 * XREFs of IPSecCanProcessUpcallAndRef @ 0x1C024ED94
 * Callers:
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C024F358 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C024F43C (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C024F4C0 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C024F5E4 (IPSecUpcallNotifySaOffloaded.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C01290DC (WfpAcquireSpinLock.c)
 */

char IPSecCanProcessUpcallAndRef()
{
  char v0; // bl
  _DWORD *v1; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v0 = 0;
  WfpAcquireSpinLock(&qword_1C020AA88, &LockHandle);
  if ( byte_1C020AA91 )
  {
    v0 = 1;
    ++dword_1C020AA80;
  }
  if ( gWfpPerProContext )
  {
    v1 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v1 == 4 )
      *v1 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v0;
}
