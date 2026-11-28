/*
 * XREFs of IppTimeout @ 0x1C000D160
 * Callers:
 *     <none>
 * Callees:
 *     IppPathSetTimeout @ 0x1C000D8FC (IppPathSetTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C000D990 (IppMfeSetTimeOut.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C000DA64 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppEchoRequestSetTimeout @ 0x1C000DB3C (IppEchoRequestSetTimeout.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C000DC24 (IppProtocolGetNextExpirationTick.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppTimerReschedule @ 0x1C000EAA4 (IppTimerReschedule.c)
 *     IppTimerEvaluateMode @ 0x1C000EB94 (IppTimerEvaluateMode.c)
 *     IppProtocolMarkScheduledTimersSpurious @ 0x1C000F64C (IppProtocolMarkScheduledTimersSpurious.c)
 *     TtStopTimer @ 0x1C0079448 (TtStopTimer.c)
 *     IppRefreshUnicastRoute @ 0x1C007F610 (IppRefreshUnicastRoute.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C0086FC8 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0087F50 (IppEnumerateAdaptiveTableEntry.c)
 *     IppPersistNetworkTable @ 0x1C0093E2C (IppPersistNetworkTable.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0qqqqxxq @ 0x1C00FD5C4 (McTemplateK0qqqqxxq.c)
 *     IppIsInterfaceAoacDormant @ 0x1C0149FF0 (IppIsInterfaceAoacDormant.c)
 *     IppDeleteUnicastRoute @ 0x1C014D648 (IppDeleteUnicastRoute.c)
 *     TtFireTimerEx @ 0x1C0158E54 (TtFireTimerEx.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C015A8E4 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C015BE84 (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     IppReassemblyTimeout @ 0x1C016AD6C (IppReassemblyTimeout.c)
 */

void __fastcall IppTimeout(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  int v4; // r15d
  unsigned __int64 v5; // rdi
  __int64 v6; // r12
  volatile signed __int32 **v7; // r12
  volatile signed __int32 *j; // r13
  __int64 v9; // r12
  volatile signed __int32 **v10; // r12
  volatile signed __int32 *m; // r13
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // edx
  int *v15; // rcx
  char v16; // si
  int NextExpirationTick; // eax
  int v18; // ebx
  int v19; // eax
  __int64 v20; // rdx
  volatile signed __int32 *v21; // rsi
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  _QWORD *v25; // r14
  int v26; // edx
  _DWORD *v27; // rcx
  __int64 v28; // r14
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 **v30; // rbx
  __int64 *v31; // rdx
  int v32; // ecx
  char v33; // bl
  volatile signed __int32 *v34; // rsi
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // eax
  int v38; // ecx
  int v39; // ecx
  char v40; // bl
  int v41; // eax
  int v42; // eax
  int v43; // eax
  volatile signed __int32 **v44; // r8
  volatile signed __int32 *v45; // rbx
  int v46; // r14d
  _QWORD *v47; // rdx
  __int64 v48; // rax
  _QWORD *v49; // rbx
  volatile signed __int32 **v50; // r8
  volatile signed __int32 *v51; // rbx
  __int64 v52; // rax
  __int64 **v53; // rax
  __int64 *v54; // rax
  __int64 *v55; // rbx
  int v56; // ecx
  __int64 v57; // rax
  unsigned int i; // [rsp+58h] [rbp-B0h]
  unsigned int k; // [rsp+58h] [rbp-B0h]
  __int64 *v60; // [rsp+60h] [rbp-A8h] BYREF
  __int64 **v61; // [rsp+68h] [rbp-A0h]
  _QWORD v62[2]; // [rsp+78h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+88h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+E8h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+100h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+130h] [rbp+28h] BYREF
  _BYTE v71[32]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v72[32]; // [rsp+168h] [rbp+60h] BYREF

  v4 = 0;
  IppTimerLastTimerFiredInterruptTime = MEMORY[0xFFFFF78000000008];
  IppTimerProtocolTimersProcessed = 0;
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (dword_1C01E9F14 & 0x80000) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    McTemplateK0qqqqxxq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
      (_DWORD)SystemArgument1,
      0,
      HIDWORD(KeGetPcr()[1].LockArray),
      MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
      IppTimerNextExpirationTick,
      IppTimerLastTimerFiredInterruptTime,
      IppTimerNextExpirationInterruptTime,
      0);
  if ( (_BYTE)Ipv4Global )
  {
    _InterlockedAdd(&dword_1C01E07A8, 1u);
    if ( !KeTestSpinLock(&qword_1C01E07A0) )
    {
      _InterlockedDecrement(&dword_1C01E07A8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E07A0, &v65);
      _InterlockedAdd(&dword_1C01E07A8, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
    }
    v6 = 0LL;
    for ( i = 0; i < dword_1C01E0794; v6 = i )
    {
      v7 = (volatile signed __int32 **)(qword_1C01E0798 + 16 * v6);
      for ( j = *v7; j != (volatile signed __int32 *)v7; j = *(volatile signed __int32 **)j )
      {
        v34 = j - 12;
        _InterlockedAdd(j - 4, 1u);
        _InterlockedDecrement(&dword_1C01E07A8);
        IppPathSetTimeout(j - 12, j + 180, (unsigned int)v5);
        IppPathSetTimeout(j - 12, j + 292, (unsigned int)v5);
        v37 = *((_DWORD *)j + 22);
        if ( v37 && v37 - (int)v5 > 0 )
        {
          LOBYTE(v35) = 0;
        }
        else
        {
          v42 = v5 + 21600;
          LOBYTE(v35) = 1;
          if ( (_DWORD)v5 == -21600 )
            v42 = 1;
          *((_DWORD *)v34 + 34) = v42;
          ++*(_DWORD *)(*((_QWORD *)v34 + 5) + 20900LL);
          ++IppTimerProtocolTimersProcessed;
        }
        LOBYTE(v36) = _InterlockedExchange(v34 + 35, 0) == 1;
        ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C01DC3A0[0])(
          v34 + 36,
          (unsigned int)v5,
          v35,
          v36);
        if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v34 + 65)) )
        {
          RtlAcquireScalableWriteLockAtDpcLevel(v34 + 48, &v66);
          v46 = TtFireTimerEx(*((_QWORD *)v34 + 65), (unsigned int)v5, v62);
          while ( 1 )
          {
            v47 = (_QWORD *)v62[0];
            if ( (_QWORD *)v62[0] == v62 )
              break;
            if ( *(_QWORD **)(v62[0] + 8LL) != v62
              || (v48 = *(_QWORD *)v62[0], *(_QWORD *)(*(_QWORD *)v62[0] + 8LL) != v62[0]) )
            {
              __fastfail(3u);
            }
            v62[0] = *(_QWORD *)v62[0];
            *(_QWORD *)(v48 + 8) = v62;
            v49 = v47 - 9;
            *v47 = 0LL;
            v47[1] = 0LL;
            v47[2] = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v47, 0LL, 0LL);
            if ( *((_DWORD *)v49 + 10) == 3 && (unsigned __int8)IppIsInterfaceAoacDormant(v49[6]) )
            {
              *(_BYTE *)(v49[6] + 404LL) |= 8u;
              *((_DWORD *)v49 + 25) += 7200;
              *((_DWORD *)v49 + 26) = 7200;
              IppRefreshUnicastRoute(j - 12, v49);
            }
            else
            {
              IppDeleteUnicastRoute(j - 12, v49);
              _InterlockedIncrement(v34 + 5);
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v66);
          if ( v46 )
          {
            *(_DWORD *)(*((_QWORD *)v34 + 5) + 20944LL) += v46;
            IppTimerProtocolTimersProcessed += v46;
          }
        }
        v38 = *((_DWORD *)v34 + 168);
        if ( v38 && (int)v5 - v38 >= 0 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v34 + 80);
          *((_DWORD *)v34 + 168) = 0;
          v50 = (volatile signed __int32 **)*((_QWORD *)v34 + 81);
          if ( v50 != (volatile signed __int32 **)(v34 + 162) )
          {
            do
            {
              v51 = *v50;
              IppRefreshSitePrefixLifetimeHelper((unsigned int)v5, v34 + 160, v50, 0xFFFFFFFFLL);
              v50 = (volatile signed __int32 **)v51;
            }
            while ( v51 != v34 + 162 );
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v34 + 80);
          v4 = 0;
        }
        IppMfeSetTimeOut(j - 12, (unsigned int)v5);
        if ( *((int **)v34 + 5) == &Ipv4Global )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v34 + 208, &v63);
          while ( *((_DWORD *)v34 + 418) )
            ;
          v39 = *((_DWORD *)v34 + 426);
          if ( v39 && (int)v5 - v39 >= 0 || (v34[429] & 1) != 0 )
          {
            memset(v71, 0, sizeof(v71));
            while ( 1 )
            {
              v52 = IppEnumerateAdaptiveTableEntry(v34 + 420, v71);
              if ( !v52 )
                break;
              if ( (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v52 - 72 + 32) + 24LL) - 2LL) < 2 )
                IppRemoveLocalEphemeralAddressUnderLock(v52 - 72);
            }
            *((_DWORD *)v34 + 429) &= ~1u;
            *((_DWORD *)v34 + 426) = 0;
            IppEphemeralLoopbackAddressSetStartOrContinueTimer(v34 + 416, (unsigned int)v5, 0LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
            ++*(_DWORD *)(*((_QWORD *)v34 + 5) + 20952LL);
            ++IppTimerProtocolTimersProcessed;
          }
          else
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
          }
        }
        _InterlockedAdd(&dword_1C01E07A8, 1u);
        if ( !KeTestSpinLock(&qword_1C01E07A0) )
        {
          _InterlockedDecrement(&dword_1C01E07A8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E07A0, &v67);
          _InterlockedAdd(&dword_1C01E07A8, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
        }
        v40 = v34[16] & 1;
        if ( *((int *)v34 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v34 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *((PIO_WORKITEM *)v34 + 16),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)(j - 12));
        if ( v40 )
          break;
      }
      ++i;
    }
    _InterlockedDecrement(&dword_1C01E07A8);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01E1268) )
      IppReassemblyTimeout(&Ipv4Global, (unsigned int)v5);
    IppEchoRequestSetTimeout(&Ipv4Global, (unsigned int)v5);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv4Global, (unsigned int)v5);
  }
  if ( (_BYTE)Ipv6Global )
  {
    _InterlockedAdd(dword_1C01DB558, 1u);
    if ( !KeTestSpinLock(&qword_1C01DB550) )
    {
      _InterlockedDecrement(dword_1C01DB558);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB550, &v68);
      _InterlockedAdd(dword_1C01DB558, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
    }
    v9 = 0LL;
    for ( k = 0; k < dword_1C01DB544; v9 = k )
    {
      v10 = (volatile signed __int32 **)(qword_1C01DB548 + 16 * v9);
      for ( m = *v10; m != (volatile signed __int32 *)v10; m = *(volatile signed __int32 **)m )
      {
        v21 = m - 12;
        _InterlockedAdd(m - 4, 1u);
        _InterlockedDecrement(dword_1C01DB558);
        IppPathSetTimeout(m - 12, m + 180, (unsigned int)v5);
        IppPathSetTimeout(m - 12, m + 292, (unsigned int)v5);
        v24 = *((_DWORD *)m + 22);
        if ( v24 && v24 - (int)v5 > 0 )
        {
          LOBYTE(v22) = 0;
        }
        else
        {
          v43 = v5 + 21600;
          LOBYTE(v22) = 1;
          if ( (_DWORD)v5 == -21600 )
            v43 = 1;
          *((_DWORD *)v21 + 34) = v43;
          ++*(_DWORD *)(*((_QWORD *)v21 + 5) + 20900LL);
          ++IppTimerProtocolTimersProcessed;
        }
        LOBYTE(v23) = _InterlockedExchange(v21 + 35, 0) == 1;
        ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C01D7150[0])(
          v21 + 36,
          (unsigned int)v5,
          v22,
          v23);
        v25 = v21 + 48;
        if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v21 + 65)) )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21 + 24, &LockHandle);
          v26 = 0;
          if ( *((int *)v21 + 50) >= 0 )
          {
            v27 = v21 + 64;
            do
            {
              while ( *v27 )
                ;
              ++v26;
              v27 += 16;
            }
            while ( v26 <= *((_DWORD *)v21 + 50) );
            v21 = m - 12;
          }
          v28 = v25[41];
          v61 = &v60;
          v60 = (__int64 *)&v60;
          if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v28)
            && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v28, (unsigned int)v5) )
          {
            while ( 1 )
            {
              NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v28);
              v30 = (__int64 **)NextExpiredTimerWheelEntry;
              if ( !NextExpiredTimerWheelEntry )
                break;
              TtStopTimer(v28, NextExpiredTimerWheelEntry);
              v53 = v61;
              if ( *v61 != (__int64 *)&v60 )
                __fastfail(3u);
              v30[1] = (__int64 *)v61;
              *v30 = (__int64 *)&v60;
              ++v4;
              *v53 = (__int64 *)v30;
              v61 = v30;
            }
          }
          while ( 1 )
          {
            v31 = v60;
            if ( v60 == (__int64 *)&v60 )
              break;
            if ( (__int64 **)v60[1] != &v60 || (v54 = (__int64 *)*v60, *(__int64 **)(*v60 + 8) != v60) )
              __fastfail(3u);
            v60 = (__int64 *)*v60;
            v54[1] = (__int64)&v60;
            v55 = v31 - 9;
            *v31 = 0LL;
            v31[1] = 0LL;
            v31[2] = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v31, 0LL, 0LL);
            if ( *((_DWORD *)v55 + 10) == 3 && (unsigned __int8)IppIsInterfaceAoacDormant(v55[6]) )
            {
              *(_BYTE *)(v55[6] + 404) |= 8u;
              *((_DWORD *)v55 + 25) += 7200;
              *((_DWORD *)v55 + 26) = 7200;
              IppRefreshUnicastRoute(v21, v55);
            }
            else
            {
              IppDeleteUnicastRoute(v21, v55);
              _InterlockedAdd(v21 + 5, 1u);
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( v4 )
          {
            *(_DWORD *)(*((_QWORD *)v21 + 5) + 20944LL) += v4;
            IppTimerProtocolTimersProcessed += v4;
          }
          v4 = 0;
        }
        v32 = *((_DWORD *)v21 + 168);
        if ( v32 && (int)v5 - v32 >= 0 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21 + 80);
          *((_DWORD *)v21 + 168) = 0;
          v44 = (volatile signed __int32 **)*((_QWORD *)v21 + 81);
          if ( v44 != (volatile signed __int32 **)(v21 + 162) )
          {
            do
            {
              v45 = *v44;
              IppRefreshSitePrefixLifetimeHelper((unsigned int)v5, v21 + 160, v44, 0xFFFFFFFFLL);
              v44 = (volatile signed __int32 **)v45;
            }
            while ( v45 != v21 + 162 );
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21 + 80);
          v4 = 0;
        }
        IppMfeSetTimeOut(v21, (unsigned int)v5);
        if ( *((int **)v21 + 5) == &Ipv4Global )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21 + 208, &v64);
          while ( *((_DWORD *)v21 + 418) )
            ;
          v56 = *((_DWORD *)v21 + 426);
          if ( v56 && (int)v5 - v56 >= 0 || (v21[429] & 1) != 0 )
          {
            memset(v72, 0, sizeof(v72));
            while ( 1 )
            {
              v57 = IppEnumerateAdaptiveTableEntry(v21 + 420, v72);
              if ( !v57 )
                break;
              if ( (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v57 - 72 + 32) + 24LL) - 2LL) < 2 )
                IppRemoveLocalEphemeralAddressUnderLock(v57 - 72);
            }
            *((_DWORD *)v21 + 429) &= ~1u;
            *((_DWORD *)v21 + 426) = 0;
            IppEphemeralLoopbackAddressSetStartOrContinueTimer(v21 + 416, (unsigned int)v5, 0LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
            ++*(_DWORD *)(*((_QWORD *)v21 + 5) + 20952LL);
            ++IppTimerProtocolTimersProcessed;
          }
          else
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
          }
        }
        _InterlockedAdd(dword_1C01DB558, 1u);
        if ( !KeTestSpinLock(&qword_1C01DB550) )
        {
          _InterlockedDecrement(dword_1C01DB558);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB550, &v70);
          _InterlockedAdd(dword_1C01DB558, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
        }
        v33 = v21[16] & 1;
        if ( *((int *)v21 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v21 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v21 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v21);
        if ( v33 )
          break;
      }
      ++k;
    }
    _InterlockedDecrement(dword_1C01DB558);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01DC018) )
      IppReassemblyTimeout(&Ipv6Global, (unsigned int)v5);
    IppEchoRequestSetTimeout(&Ipv6Global, (unsigned int)v5);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv6Global, (unsigned int)v5);
  }
  while ( 1 )
  {
    v12 = (unsigned int)dword_1C01E9F90;
    if ( (dword_1C01E9F90 & 1) != 0 )
      break;
    v13 = (unsigned int)(dword_1C01E9F90 + 2);
    if ( _InterlockedCompareExchange(&dword_1C01E9F90, v13, dword_1C01E9F90) == (_DWORD)v12 )
    {
      if ( (unsigned int)v5 >= dword_1C01EA8EC )
      {
        v41 = v5 + 7200;
        if ( (_DWORD)v5 == -7200 )
          v41 = 1;
        dword_1C01EA8EC = v41;
        IppPersistNetworkTable(v13, v12, SystemArgument1, SystemArgument2);
      }
      if ( _InterlockedExchangeAdd(&dword_1C01E9F90, 0xFFFFFFFE) == 3 )
        KeSetEvent(&Event, 0, 0);
      break;
    }
  }
  ++IppTimerExpirations;
  if ( !IppTimerProtocolTimersProcessed )
  {
    ++IppTimerSpuriousExpirations;
    if ( (_BYTE)Ipv4Global )
      IppProtocolMarkScheduledTimersSpurious(&Ipv4Global, v12, SystemArgument1, SystemArgument2);
    if ( (_BYTE)Ipv6Global )
    {
      v14 = 1;
      v15 = (int *)&unk_1C01DC1E8;
      do
      {
        if ( (v14 & dword_1C01DC230) != 0 )
          ++*v15;
        v14 *= 2;
        ++v15;
      }
      while ( (__int64)v15 < (__int64)&dword_1C01DC230 );
      dword_1C01DC230 = 0;
    }
  }
  if ( (unsigned int)IppTimerRescheduleCount > 2 )
    ++IppTimerForcedRescheduleEpisodes;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 1;
  IppTimerEvaluateMode((unsigned int)v5);
  v16 = IppTimerAperiodicMode;
  IppTimerNextExpirationTick = 0;
  IppTimerRescheduleCount = 0;
  IppTimerInitialWakeupComplete = 1;
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
  if ( v16 )
  {
    NextExpirationTick = IppProtocolGetNextExpirationTick(&Ipv4Global, (unsigned int)v5);
    v18 = 0;
    if ( NextExpirationTick )
      v18 = NextExpirationTick;
    v19 = IppProtocolGetNextExpirationTick(&Ipv6Global, (unsigned int)v5);
    if ( v19 && (!v18 || v19 - v18 < 0) )
      v18 = v19;
    if ( dword_1C01EA8EC && (!v18 || dword_1C01EA8EC - v18 < 0) )
      v18 = dword_1C01EA8EC;
  }
  else
  {
    v18 = v5 + 1;
    if ( (_DWORD)v5 == -1 )
      v18 = 1;
  }
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 0;
  if ( v18 && (!IppTimerNextExpirationTick || v18 - IppTimerNextExpirationTick < 0) )
    IppTimerNextExpirationTick = v18;
  LOBYTE(v20) = v16;
  IppTimerReschedule((unsigned int)v5, v20);
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
