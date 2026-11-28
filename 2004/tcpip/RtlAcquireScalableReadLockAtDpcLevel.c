/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0056840
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C0044B60 (IpNlpSuspectPathReachability.c)
 *     RtlAcquireScalableReadLock @ 0x1C0055DF4 (RtlAcquireScalableReadLock.c)
 *     IppSendError @ 0x1C00563AC (IppSendError.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C0080E00 (IppFindAlternateRoutesForPathAtDpc.c)
 *     TcpGenerateFastopenCookie @ 0x1C01031AC (TcpGenerateFastopenCookie.c)
 *     IppSetAllRouteState @ 0x1C0159F24 (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableReadLockAtDpcLevel(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  KSPIN_LOCK v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = ((a2 & (_DWORD)SpinLock[1]) + 1LL) << 6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v3));
  if ( !KeTestSpinLock(SpinLock) )
  {
    _InterlockedDecrement((volatile signed __int32 *)((char *)SpinLock + v3));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v3));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
