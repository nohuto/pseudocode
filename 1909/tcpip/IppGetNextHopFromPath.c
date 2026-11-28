/*
 * XREFs of IppGetNextHopFromPath @ 0x1C0063F34
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0178E24 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C017E450 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppInspectBuildHeaders @ 0x1C0180CD0 (IppInspectBuildHeaders.c)
 *     IppRateLimitIcmp @ 0x1C018842C (IppRateLimitIcmp.c)
 *     IppRedirectPath @ 0x1C018B530 (IppRedirectPath.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A2FC4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A4BB0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetNextHopFromPath(_QWORD *a1)
{
  __int64 v2; // rdi
  KIRQL v3; // r15
  unsigned int LockArray_high; // ebp
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v9; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = **(_QWORD **)(*a1 + 8LL) + 768LL;
  v3 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = LockArray_high & *(_DWORD *)(v2 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = (v5 + 1) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v6 + v2));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v2) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + v2));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + v2));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v7 = a1[21];
  if ( v7 )
  {
    if ( *(_DWORD *)v7 == 1634496585 )
    {
      v9 = *(_QWORD *)(v7 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v9
                                        + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v7 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v2 + 8)) + 1LL) << 6) + v2));
  KeLowerIrql(v3);
  return v7;
}
