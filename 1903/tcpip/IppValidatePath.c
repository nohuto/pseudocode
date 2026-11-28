/*
 * XREFs of IppValidatePath @ 0x1C00915E8
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 *     IpNlpGetNextHopFromPath @ 0x1C003CD80 (IpNlpGetNextHopFromPath.c)
 *     WfpAleAuthorizeConnect @ 0x1C004D108 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C00402E8 (RtlAcquireScalableWriteLock.c)
 *     IppValidatePathUnderLock @ 0x1C0091648 (IppValidatePathUnderLock.c)
 */

void __fastcall IppValidatePath(_DWORD *a1)
{
  __int64 v2; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  if ( *(_DWORD *)(*(_QWORD *)v2 + 20LL) != a1[6] )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 768LL, &LockHandle);
    IppValidatePathUnderLock(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
