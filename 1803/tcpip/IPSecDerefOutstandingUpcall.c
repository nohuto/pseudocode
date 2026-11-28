/*
 * XREFs of IPSecDerefOutstandingUpcall @ 0x1C022C1CC
 * Callers:
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C022C2E0 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1C022C330 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C022C390 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x1C022C620 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C022C674 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C022C758 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C022C7DC (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C022C900 (IPSecUpcallNotifySaOffloaded.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C0122484 (WfpAcquireSpinLock.c)
 */

void IPSecDerefOutstandingUpcall()
{
  _DWORD *v0; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  WfpAcquireSpinLock(&qword_1C01EDB08, &LockHandle);
  --dword_1C01EDB00;
  if ( gWfpPerProContext )
  {
    v0 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v0 == 4 )
      *v0 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
