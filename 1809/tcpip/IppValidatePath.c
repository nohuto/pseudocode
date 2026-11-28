/*
 * XREFs of IppValidatePath @ 0x1C0041E54
 * Callers:
 *     IpNlpGetNextHopFromPath @ 0x1C0041A50 (IpNlpGetNextHopFromPath.c)
 *     WfpAleAuthorizeConnect @ 0x1C0057860 (WfpAleAuthorizeConnect.c)
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     IppValidatePathUnderLock @ 0x1C0041EA8 (IppValidatePathUnderLock.c)
 */

void __fastcall IppValidatePath(_DWORD *a1)
{
  __int64 v2; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  if ( *(_DWORD *)(*(_QWORD *)v2 + 20LL) != a1[6] )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 768LL, &LockHandle);
    IppValidatePathUnderLock(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
