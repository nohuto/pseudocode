/*
 * XREFs of IppMfeSetTimeOut @ 0x1C006D340
 * Callers:
 *     IppTimeout @ 0x1C006C640 (IppTimeout.c)
 * Callees:
 *     TtStopTimer @ 0x1C009A6DC (TtStopTimer.c)
 *     IppDereferenceMfe @ 0x1C0192CBC (IppDereferenceMfe.c)
 *     IppNotifyMfeChange @ 0x1C0193644 (IppNotifyMfeChange.c)
 *     IppRemoveMfeUnderLock @ 0x1C01939F0 (IppRemoveMfeUnderLock.c)
 */

void __fastcall IppMfeSetTimeOut(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  int v5; // r14d
  __int64 v6; // rsi
  int v7; // edi
  volatile signed __int32 *v8; // rdx
  _QWORD *v9; // rax
  volatile signed __int32 ***NextExpiredTimerWheelEntry; // rbx
  __int64 *v11; // rax
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 **v13; // rax
  __int64 *v14; // rcx
  __int64 *v15; // rax
  volatile signed __int32 *v16; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 ***v17; // [rsp+48h] [rbp-38h]
  __int64 *v18; // [rsp+50h] [rbp-30h] BYREF
  volatile signed __int32 *v19; // [rsp+58h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 712);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v16 = 0LL;
  v17 = 0LL;
  v5 = 0;
  v19 = (volatile signed __int32 *)&v18;
  v18 = (__int64 *)&v18;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 16), &LockHandle);
  while ( *(_DWORD *)(v2 + 24) )
    ;
  v6 = *(_QWORD *)(v2 + 32);
  v17 = (volatile signed __int32 ***)&v16;
  v7 = 0;
  v16 = (volatile signed __int32 *)&v16;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v6) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v6, a2) )
  {
    while ( 1 )
    {
      NextExpiredTimerWheelEntry = (volatile signed __int32 ***)RtlGetNextExpiredTimerWheelEntry(v6);
      if ( !NextExpiredTimerWheelEntry )
        goto LABEL_4;
      TtStopTimer(v6);
      v9 = v17;
      if ( *v17 != &v16 )
        break;
      NextExpiredTimerWheelEntry[1] = (volatile signed __int32 **)v17;
      *NextExpiredTimerWheelEntry = &v16;
      ++v7;
      *v9 = NextExpiredTimerWheelEntry;
      v17 = NextExpiredTimerWheelEntry;
    }
LABEL_24:
    __fastfail(3u);
  }
LABEL_4:
  while ( 1 )
  {
    v8 = v16;
    if ( v16 == (volatile signed __int32 *)&v16 )
      break;
    if ( *((volatile signed __int32 ***)v16 + 1) != &v16 )
      goto LABEL_24;
    v11 = *(__int64 **)v16;
    if ( *(volatile signed __int32 **)(*(_QWORD *)v16 + 8LL) != v16 )
      goto LABEL_24;
    v16 = *(volatile signed __int32 **)v16;
    v11[1] = (__int64)&v16;
    v12 = v8 - 16;
    _InterlockedIncrement(v8 - 12);
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v8, 0LL, 0LL);
    IppRemoveMfeUnderLock(v12);
    v13 = (volatile signed __int32 **)v19;
    if ( *(__int64 ***)v19 != &v18 )
      goto LABEL_24;
    *((_QWORD *)v12 + 1) = v19;
    *(_QWORD *)v12 = &v18;
    ++v5;
    *v13 = v12;
    v19 = v12;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
  {
    IppNotifyMfeChange(a1, 1, 0, 0);
    while ( 1 )
    {
      v14 = v18;
      if ( v18 == (__int64 *)&v18 )
        break;
      if ( (__int64 **)v18[1] != &v18 )
        goto LABEL_24;
      v15 = (__int64 *)*v18;
      if ( *(__int64 **)(*v18 + 8) != v18 )
        goto LABEL_24;
      v18 = (__int64 *)*v18;
      v15[1] = (__int64)&v18;
      v14[1] = (__int64)v14;
      *v14 = (__int64)v14;
      IppDereferenceMfe();
    }
  }
  if ( v7 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 20836LL) += v7;
    IppTimerProtocolTimersProcessed += v7;
  }
}
