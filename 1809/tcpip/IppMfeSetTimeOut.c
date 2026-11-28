/*
 * XREFs of IppMfeSetTimeOut @ 0x1C0064CA0
 * Callers:
 *     IppTimeout @ 0x1C0063E60 (IppTimeout.c)
 * Callees:
 *     TtStopTimer @ 0x1C00A147C (TtStopTimer.c)
 *     IppDereferenceMfe @ 0x1C01916B4 (IppDereferenceMfe.c)
 *     IppNotifyMfeChange @ 0x1C0192030 (IppNotifyMfeChange.c)
 *     IppRemoveMfeUnderLock @ 0x1C0192380 (IppRemoveMfeUnderLock.c)
 */

void __fastcall IppMfeSetTimeOut(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  int v5; // r14d
  __int64 v6; // rsi
  int v7; // edi
  volatile signed __int32 *v8; // rdx
  volatile signed __int32 ***v9; // rax
  __int64 NextExpiredTimerWheelEntry; // rax
  volatile signed __int32 ***v11; // rbx
  __int64 *v12; // rax
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 **v14; // rax
  __int64 *v15; // rcx
  __int64 *v16; // rax
  __int64 *v17; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v18; // [rsp+48h] [rbp-38h]
  volatile signed __int32 *v19; // [rsp+50h] [rbp-30h] BYREF
  volatile signed __int32 ***v20; // [rsp+58h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 712);
  v18 = (volatile signed __int32 *)&v17;
  v5 = 0;
  v17 = (__int64 *)&v17;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 16), &LockHandle);
  while ( *(_DWORD *)(v2 + 24) )
    ;
  v6 = *(_QWORD *)(v2 + 32);
  v20 = (volatile signed __int32 ***)&v19;
  v7 = 0;
  v19 = (volatile signed __int32 *)&v19;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v6) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v6, a2) )
  {
    while ( 1 )
    {
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v6);
      v11 = (volatile signed __int32 ***)NextExpiredTimerWheelEntry;
      if ( !NextExpiredTimerWheelEntry )
        goto LABEL_4;
      TtStopTimer(v6, NextExpiredTimerWheelEntry);
      v9 = v20;
      if ( *v20 != &v19 )
        break;
      v11[1] = (volatile signed __int32 **)v20;
      *v11 = &v19;
      ++v7;
      *v9 = (volatile signed __int32 **)v11;
      v20 = v11;
    }
LABEL_24:
    __fastfail(3u);
  }
LABEL_4:
  while ( 1 )
  {
    v8 = v19;
    if ( v19 == (volatile signed __int32 *)&v19 )
      break;
    if ( *((volatile signed __int32 ***)v19 + 1) != &v19 )
      goto LABEL_24;
    v12 = *(__int64 **)v19;
    if ( *(volatile signed __int32 **)(*(_QWORD *)v19 + 8LL) != v19 )
      goto LABEL_24;
    v19 = *(volatile signed __int32 **)v19;
    v12[1] = (__int64)&v19;
    v13 = v8 - 16;
    _InterlockedIncrement(v8 - 12);
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v8, 0LL, 0LL);
    IppRemoveMfeUnderLock(v13);
    v14 = (volatile signed __int32 **)v18;
    if ( *(__int64 ***)v18 != &v17 )
      goto LABEL_24;
    *((_QWORD *)v13 + 1) = v18;
    *(_QWORD *)v13 = &v17;
    ++v5;
    *v14 = v13;
    v18 = v13;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
  {
    IppNotifyMfeChange(a1, 1, 0, 0);
    while ( 1 )
    {
      v15 = v17;
      if ( v17 == (__int64 *)&v17 )
        break;
      if ( (__int64 **)v17[1] != &v17 )
        goto LABEL_24;
      v16 = (__int64 *)*v17;
      if ( *(__int64 **)(*v17 + 8) != v17 )
        goto LABEL_24;
      v17 = (__int64 *)*v17;
      v16[1] = (__int64)&v17;
      v15[1] = (__int64)v15;
      *v15 = (__int64)v15;
      IppDereferenceMfe();
    }
  }
  if ( v7 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 22940LL) += v7;
    IppTimerProtocolTimersProcessed += v7;
  }
}
