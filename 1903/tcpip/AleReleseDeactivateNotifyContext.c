/*
 * XREFs of AleReleseDeactivateNotifyContext @ 0x1C015E4C8
 * Callers:
 *     AleNotifyEndpointDeactivateComplete @ 0x1C015D790 (AleNotifyEndpointDeactivateComplete.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpAleDisableWaitRef @ 0x1C008A284 (WfpAleDisableWaitRef.c)
 *     InetInspectDereferenceEndpoint @ 0x1C01332C0 (InetInspectDereferenceEndpoint.c)
 */

unsigned __int64 __fastcall AleReleseDeactivateNotifyContext(volatile signed __int32 *a1)
{
  unsigned __int64 result; // rax
  __int64 v2; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v2 = *((_QWORD *)v4 + 1);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
    while ( *(_DWORD *)(v2 + 8) )
      ;
    WfpAleDisableWaitRef(v2 + 104);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    InetInspectDereferenceEndpoint(*((_QWORD *)v4 + 2), *((_DWORD *)v4 + 6));
    return WfpPoolFree((void **)&v4);
  }
  return result;
}
