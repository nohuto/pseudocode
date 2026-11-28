/*
 * XREFs of IppValidatePath @ 0x1C0087430
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     WfpAleAuthorizeConnect @ 0x1C00616F0 (WfpAleAuthorizeConnect.c)
 *     IpNlpGetNextHopFromPath @ 0x1C0076E30 (IpNlpGetNextHopFromPath.c)
 *     IppTerminatePathOffloadComplete @ 0x1C015F6F4 (IppTerminatePathOffloadComplete.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     IppValidatePathUnderLock @ 0x1C008747C (IppValidatePathUnderLock.c)
 */

void __fastcall IppValidatePath(_DWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  if ( *(_DWORD *)(*(_QWORD *)v2 + 20LL) != a1[6] )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 768LL, &LockHandle);
    IppValidatePathUnderLock(a1, v3);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
