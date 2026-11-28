/*
 * XREFs of IPSecDerefOutstandingUpcall @ 0x1C0251110
 * Callers:
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C0251190 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1C02511F0 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0251250 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x1C0251500 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C0251558 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C025163C (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C02516C0 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C02517E4 (IPSecUpcallNotifySaOffloaded.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00CFC5C (WfpAcquireSpinLock.c)
 */

void IPSecDerefOutstandingUpcall()
{
  _DWORD *v0; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&qword_1C020B2C8, &LockHandle);
  --dword_1C020B2C0;
  if ( gWfpPerProContext )
  {
    v0 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v0 == 4 )
      *v0 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
