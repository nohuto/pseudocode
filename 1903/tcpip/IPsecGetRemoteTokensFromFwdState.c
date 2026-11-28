/*
 * XREFs of IPsecGetRemoteTokensFromFwdState @ 0x1C024C9DC
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C0198E1C (IPSecInitiateTunnelKeying.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C019F508 (IPSecDetermineSaMatchOutbound.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00CFC5C (WfpAcquireSpinLock.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 */

void __fastcall IPsecGetRemoteTokensFromFwdState(__int64 a1, void *a2, _DWORD *a3)
{
  const void *v6; // rdx
  _DWORD *v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_QWORD *)(a1 + 296) )
  {
    WfpAcquireSpinLock((KSPIN_LOCK *)(a1 + 192), &LockHandle);
    v6 = *(const void **)(a1 + 296);
    if ( v6 )
    {
      memmove(a2, v6, 24LL * *(unsigned int *)(a1 + 292));
      *a3 = *(_DWORD *)(a1 + 292);
    }
    if ( gWfpPerProContext )
    {
      v7 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v7 == 4 )
        *v7 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
