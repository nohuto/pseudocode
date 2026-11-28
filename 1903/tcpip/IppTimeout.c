/*
 * XREFs of IppTimeout @ 0x1C006C640
 * Callers:
 *     <none>
 * Callees:
 *     IppPathSetTimeout @ 0x1C006D29C (IppPathSetTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C006D340 (IppMfeSetTimeOut.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C006D43C (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppEchoRequestSetTimeout @ 0x1C006D538 (IppEchoRequestSetTimeout.c)
 *     IppTimerReschedule @ 0x1C006D648 (IppTimerReschedule.c)
 *     IppTimerEvaluateMode @ 0x1C006D72C (IppTimerEvaluateMode.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C006D834 (IppProtocolGetNextExpirationTick.c)
 *     RtlUpdateNextExpirationTick @ 0x1C006DC7C (RtlUpdateNextExpirationTick.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C0084DD8 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0098970 (IppEnumerateAdaptiveTableEntry.c)
 *     TtFireTimerEx @ 0x1C009A634 (TtFireTimerEx.c)
 *     TtStopTimer @ 0x1C009A6DC (TtStopTimer.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00B973C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppPersistNetworkTable @ 0x1C00CC8DC (IppPersistNetworkTable.c)
 *     IppReassemblyTimeout @ 0x1C00CED7C (IppReassemblyTimeout.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00D2A94 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qqqqxxq @ 0x1C014347C (McTemplateK0qqqqxxq.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C01876F8 (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     IppRouteTimeout @ 0x1C018BF34 (IppRouteTimeout.c)
 */

void __fastcall IppTimeout(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  int v4; // r13d
  unsigned __int64 v5; // r12
  unsigned int v6; // esi
  volatile signed __int32 **v7; // rbx
  volatile signed __int32 *v8; // r14
  unsigned int v9; // esi
  volatile signed __int32 **v10; // rdi
  volatile signed __int32 *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int8 v14; // di
  int v15; // ebx
  volatile signed __int32 *v16; // r15
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rcx
  int v21; // edx
  _DWORD *v22; // rcx
  __int64 v23; // rbx
  __int64 ***NextExpiredTimerWheelEntry; // r12
  __int64 *v25; // rdx
  KSPIN_LOCK *v26; // r13
  int v27; // ecx
  char v28; // bl
  volatile signed __int32 *v29; // r15
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // eax
  __int64 v33; // rcx
  KSPIN_LOCK *v34; // r13
  int v35; // ecx
  int v36; // ecx
  char v37; // di
  __int64 v38; // rax
  volatile signed __int32 **v39; // r8
  volatile signed __int32 *v40; // rbx
  int v41; // edi
  __int64 v42; // rdx
  __int64 v43; // rax
  volatile signed __int32 **v44; // r8
  volatile signed __int32 *v45; // rdi
  _QWORD *v46; // rax
  __int64 *v47; // rax
  int v48; // ecx
  __int64 v49; // rax
  int v50; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v51; // [rsp+58h] [rbp-A8h]
  __int64 *v52; // [rsp+60h] [rbp-A0h] BYREF
  __int64 **v53; // [rsp+68h] [rbp-98h]
  _QWORD v54[2]; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v55; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v56; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v57; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v58; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v59; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v60; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v63[32]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v64[32]; // [rsp+168h] [rbp+68h] BYREF

  v4 = 0;
  IppTimerLastTimerFiredInterruptTime = MEMORY[0xFFFFF78000000008];
  IppTimerProtocolTimersProcessed = 0;
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v51 = v5;
  if ( (byte_1C020AC96 & 8) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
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
  if ( Ipv4Global )
  {
    memset(&v57, 0, sizeof(v57));
    _InterlockedIncrement(&dword_1C0201830);
    if ( !KeTestSpinLock(&qword_1C0201828) )
    {
      _InterlockedDecrement(&dword_1C0201830);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v57);
      _InterlockedIncrement(&dword_1C0201830);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v57);
    }
    v6 = 0;
    if ( dword_1C020181C )
    {
      while ( 1 )
      {
        v7 = (volatile signed __int32 **)(qword_1C0201820 + 16LL * v6);
        v8 = *v7;
        if ( *v7 != (volatile signed __int32 *)v7 )
          break;
LABEL_7:
        if ( ++v6 >= dword_1C020181C )
          goto LABEL_8;
      }
      while ( 1 )
      {
        v29 = v8 - 12;
        _InterlockedIncrement(v8 - 4);
        _InterlockedDecrement(&dword_1C0201830);
        IppPathSetTimeout(v8 - 12, v8 + 180, (unsigned int)v5);
        IppPathSetTimeout(v8 - 12, v8 + 292, (unsigned int)v5);
        v32 = *((_DWORD *)v8 + 22);
        if ( v32 && v32 - (int)v5 > 0 )
        {
          LOBYTE(v30) = 0;
        }
        else
        {
          LOBYTE(v30) = 1;
          *((_DWORD *)v29 + 34) = v5 + 21600;
          if ( (_DWORD)v5 == -21600 )
            *((_DWORD *)v29 + 34) = 1;
          ++*(_DWORD *)(*((_QWORD *)v29 + 5) + 20788LL);
          ++IppTimerProtocolTimersProcessed;
        }
        LOBYTE(v31) = _InterlockedExchange(v29 + 35, 0) == 1;
        ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C01FD420[0])(
          v29 + 36,
          (unsigned int)v5,
          v30,
          v31);
        v33 = *((_QWORD *)v29 + 65);
        v54[0] = 0LL;
        v54[1] = 0LL;
        memset(&v58, 0, sizeof(v58));
        if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v33) )
        {
          RtlAcquireScalableWriteLockAtDpcLevel(v29 + 48, &v58);
          v41 = TtFireTimerEx(*((_QWORD *)v29 + 65), (unsigned int)v5, v54);
          while ( 1 )
          {
            v42 = v54[0];
            if ( (_QWORD *)v54[0] == v54 )
              break;
            if ( *(_QWORD **)(v54[0] + 8LL) != v54 )
              goto LABEL_211;
            v43 = *(_QWORD *)v54[0];
            if ( *(_QWORD *)(*(_QWORD *)v54[0] + 8LL) != v54[0] )
              goto LABEL_211;
            v54[0] = *(_QWORD *)v54[0];
            *(_QWORD *)(v43 + 8) = v54;
            IppRouteTimeout(v8 - 12, v42 - 72);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v58);
          if ( v41 )
          {
            *(_DWORD *)(*((_QWORD *)v29 + 5) + 20832LL) += v41;
            IppTimerProtocolTimersProcessed += v41;
          }
        }
        v34 = (KSPIN_LOCK *)(v29 + 160);
        v35 = *((_DWORD *)v29 + 168);
        if ( v35 && (int)v5 - v35 >= 0 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v29 + 80);
          *((_DWORD *)v29 + 168) = 0;
          v44 = (volatile signed __int32 **)*((_QWORD *)v29 + 81);
          if ( v44 != (volatile signed __int32 **)(v29 + 162) )
          {
            do
            {
              v45 = *v44;
              IppRefreshSitePrefixLifetimeHelper((unsigned int)v51, v34, v44, 0xFFFFFFFFLL);
              v44 = (volatile signed __int32 **)v45;
            }
            while ( v45 != v29 + 162 );
            v29 = v8 - 12;
          }
          KeReleaseSpinLockFromDpcLevel(v34);
          LODWORD(v5) = v51;
        }
        IppMfeSetTimeOut(v29, (unsigned int)v5);
        memset(&v55, 0, sizeof(v55));
        memset(v63, 0, sizeof(v63));
        if ( *((char **)v29 + 5) == &Ipv4Global )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v29 + 208, &v55);
          while ( *((_DWORD *)v29 + 418) )
            ;
          v36 = *((_DWORD *)v29 + 426);
          if ( v36 && (int)v5 - v36 >= 0 || (v29[429] & 1) != 0 )
          {
            memset(v63, 0, sizeof(v63));
            while ( 1 )
            {
              v38 = IppEnumerateAdaptiveTableEntry(v29 + 420, v63);
              if ( !v38 )
                break;
              if ( (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v38 - 40) + 24LL) - 2LL) < 2 )
                IppRemoveLocalEphemeralAddressUnderLock(v38 - 72);
            }
            LODWORD(v5) = v51;
            v4 = 0;
            *((_DWORD *)v29 + 429) &= ~1u;
            *((_DWORD *)v29 + 426) = 0;
            IppEphemeralLoopbackAddressSetStartOrContinueTimer(v29 + 416, (unsigned int)v5, 0LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v55);
            ++*(_DWORD *)(*((_QWORD *)v29 + 5) + 20840LL);
            ++IppTimerProtocolTimersProcessed;
            goto LABEL_150;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v55);
        }
        v4 = 0;
LABEL_150:
        memset(&v59, 0, sizeof(v59));
        _InterlockedIncrement(&dword_1C0201830);
        if ( !KeTestSpinLock(&qword_1C0201828) )
        {
          _InterlockedDecrement(&dword_1C0201830);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v59);
          _InterlockedIncrement(&dword_1C0201830);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v59);
        }
        v37 = v29[16] & 1;
        if ( *((int *)v29 + 8) <= 0 )
LABEL_212:
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v29 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v29 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v29);
        if ( !v37 )
        {
          v8 = *(volatile signed __int32 **)v8;
          if ( v8 != (volatile signed __int32 *)v7 )
            continue;
        }
        goto LABEL_7;
      }
    }
LABEL_8:
    _InterlockedDecrement(&dword_1C0201830);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C0202288) )
      IppReassemblyTimeout(&Ipv4Global, (unsigned int)v5);
    IppEchoRequestSetTimeout(&Ipv4Global, (unsigned int)v5);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv4Global, (unsigned int)v5);
  }
  if ( !Ipv6Global[0] )
    goto LABEL_20;
  memset(&v60, 0, sizeof(v60));
  _InterlockedIncrement(&dword_1C01FC550);
  if ( !KeTestSpinLock(&qword_1C01FC548) )
  {
    _InterlockedDecrement(&dword_1C01FC550);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v60);
    _InterlockedIncrement(&dword_1C01FC550);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60);
  }
  v9 = 0;
  if ( dword_1C01FC53C )
  {
    while ( 1 )
    {
      v10 = (volatile signed __int32 **)(qword_1C01FC540 + 16LL * v9);
      v11 = *v10;
      if ( *v10 != (volatile signed __int32 *)v10 )
        break;
LABEL_16:
      if ( ++v9 >= dword_1C01FC53C )
        goto LABEL_17;
    }
    while ( 1 )
    {
      v16 = v11 - 12;
      _InterlockedIncrement(v11 - 4);
      _InterlockedDecrement(&dword_1C01FC550);
      IppPathSetTimeout(v11 - 12, v11 + 180, (unsigned int)v5);
      IppPathSetTimeout(v11 - 12, v11 + 292, (unsigned int)v5);
      v19 = *((_DWORD *)v11 + 22);
      if ( v19 && v19 - (int)v5 > 0 )
      {
        LOBYTE(v17) = 0;
      }
      else
      {
        LOBYTE(v17) = 1;
        *((_DWORD *)v16 + 34) = v5 + 21600;
        if ( (_DWORD)v5 == -21600 )
          *((_DWORD *)v16 + 34) = 1;
        ++*(_DWORD *)(*((_QWORD *)v16 + 5) + 20788LL);
        ++IppTimerProtocolTimersProcessed;
      }
      LOBYTE(v18) = _InterlockedExchange(v16 + 35, 0) == 1;
      ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C01F8140[0])(
        v16 + 36,
        (unsigned int)v5,
        v17,
        v18);
      v20 = *((_QWORD *)v16 + 65);
      v52 = 0LL;
      v53 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v20) )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v16 + 24, &LockHandle);
        v21 = 0;
        if ( *((int *)v16 + 50) >= 0 )
        {
          v22 = v16 + 64;
          do
          {
            while ( *v22 )
              ;
            ++v21;
            v22 += 16;
          }
          while ( v21 <= *((_DWORD *)v16 + 50) );
        }
        v23 = *((_QWORD *)v16 + 65);
        v53 = &v52;
        v52 = (__int64 *)&v52;
        if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v23)
          && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v23, (unsigned int)v5) )
        {
          NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v23);
          if ( !NextExpiredTimerWheelEntry )
          {
LABEL_122:
            LODWORD(v5) = v51;
            goto LABEL_123;
          }
          while ( 1 )
          {
            TtStopTimer(v23);
            v46 = v53;
            if ( *v53 != (__int64 *)&v52 )
              break;
            NextExpiredTimerWheelEntry[1] = v53;
            *NextExpiredTimerWheelEntry = &v52;
            ++v4;
            *v46 = NextExpiredTimerWheelEntry;
            v53 = (__int64 **)NextExpiredTimerWheelEntry;
            NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v23);
            if ( !NextExpiredTimerWheelEntry )
              goto LABEL_122;
          }
LABEL_211:
          __fastfail(3u);
        }
LABEL_123:
        while ( 1 )
        {
          v25 = v52;
          if ( v52 == (__int64 *)&v52 )
            break;
          if ( (__int64 **)v52[1] != &v52 )
            goto LABEL_211;
          v47 = (__int64 *)*v52;
          if ( *(__int64 **)(*v52 + 8) != v52 )
            goto LABEL_211;
          v52 = (__int64 *)*v52;
          v47[1] = (__int64)&v52;
          IppRouteTimeout(v11 - 12, v25 - 9);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( v4 )
        {
          *(_DWORD *)(*((_QWORD *)v16 + 5) + 20832LL) += v4;
          IppTimerProtocolTimersProcessed += v4;
        }
      }
      v26 = (KSPIN_LOCK *)(v16 + 160);
      v27 = *((_DWORD *)v16 + 168);
      if ( v27 && (int)v5 - v27 >= 0 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v16 + 80);
        *((_DWORD *)v16 + 168) = 0;
        v39 = (volatile signed __int32 **)*((_QWORD *)v16 + 81);
        if ( v39 != (volatile signed __int32 **)(v16 + 162) )
        {
          do
          {
            v40 = *v39;
            IppRefreshSitePrefixLifetimeHelper((unsigned int)v51, v26, v39, 0xFFFFFFFFLL);
            v39 = (volatile signed __int32 **)v40;
          }
          while ( v40 != v16 + 162 );
          v16 = v11 - 12;
        }
        KeReleaseSpinLockFromDpcLevel(v26);
        LODWORD(v5) = v51;
      }
      IppMfeSetTimeOut(v16, (unsigned int)v5);
      memset(&v56, 0, sizeof(v56));
      memset(v64, 0, sizeof(v64));
      if ( *((char **)v16 + 5) != &Ipv4Global )
        goto LABEL_129;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v16 + 208, &v56);
      while ( *((_DWORD *)v16 + 418) )
        ;
      v48 = *((_DWORD *)v16 + 426);
      if ( (!v48 || (int)v5 - v48 < 0) && (v16[429] & 1) == 0 )
        break;
      memset(v64, 0, sizeof(v64));
      while ( 1 )
      {
        v49 = IppEnumerateAdaptiveTableEntry(v16 + 420, v64);
        if ( !v49 )
          break;
        if ( (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v49 - 40) + 24LL) - 2LL) < 2 )
          IppRemoveLocalEphemeralAddressUnderLock(v49 - 72);
      }
      LODWORD(v5) = v51;
      v4 = 0;
      *((_DWORD *)v16 + 429) &= ~1u;
      *((_DWORD *)v16 + 426) = 0;
      IppEphemeralLoopbackAddressSetStartOrContinueTimer(v16 + 416, (unsigned int)v5, 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v56);
      ++*(_DWORD *)(*((_QWORD *)v16 + 5) + 20840LL);
      ++IppTimerProtocolTimersProcessed;
LABEL_130:
      memset(&v62, 0, sizeof(v62));
      _InterlockedIncrement(&dword_1C01FC550);
      if ( !KeTestSpinLock(&qword_1C01FC548) )
      {
        _InterlockedDecrement(&dword_1C01FC550);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v62);
        _InterlockedIncrement(&dword_1C01FC550);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
      }
      v28 = v16[16] & 1;
      if ( *((int *)v16 + 8) <= 0 )
        goto LABEL_212;
      if ( _InterlockedExchangeAdd(v16 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v16 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v16);
      if ( !v28 )
      {
        v11 = *(volatile signed __int32 **)v11;
        if ( v11 != (volatile signed __int32 *)v10 )
          continue;
      }
      goto LABEL_16;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v56);
LABEL_129:
    v4 = 0;
    goto LABEL_130;
  }
LABEL_17:
  _InterlockedDecrement(&dword_1C01FC550);
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01FCFA8) )
    IppReassemblyTimeout(Ipv6Global, (unsigned int)v5);
  IppEchoRequestSetTimeout(Ipv6Global, (unsigned int)v5);
  IppPhysicalInterfaceRequestSetTimeout(Ipv6Global, (unsigned int)v5);
LABEL_20:
  while ( 1 )
  {
    v12 = (unsigned int)dword_1C020AD60;
    if ( (dword_1C020AD60 & 1) != 0 )
      break;
    v13 = (unsigned int)(dword_1C020AD60 + 2);
    if ( _InterlockedCompareExchange(&dword_1C020AD60, v13, dword_1C020AD60) == (_DWORD)v12 )
    {
      if ( (unsigned int)v5 >= dword_1C020B894 )
      {
        dword_1C020B894 = v5 + 7200;
        if ( (_DWORD)v5 == -7200 )
          dword_1C020B894 = 1;
        IppPersistNetworkTable(v13, v12, SystemArgument1, SystemArgument2);
      }
      if ( _InterlockedExchangeAdd(&dword_1C020AD60, 0xFFFFFFFE) == 3 )
        KeSetEvent(&Object, 0, 0);
      break;
    }
  }
  ++IppTimerExpirations;
  if ( !IppTimerProtocolTimersProcessed )
  {
    ++IppTimerSpuriousExpirations;
    if ( Ipv4Global )
    {
      if ( (dword_1C02024A0 & 1) != 0 )
        ++dword_1C0202458;
      if ( (dword_1C02024A0 & 2) != 0 )
        ++dword_1C020245C;
      if ( (dword_1C02024A0 & 4) != 0 )
        ++dword_1C0202460;
      if ( (dword_1C02024A0 & 8) != 0 )
        ++dword_1C0202464;
      if ( (dword_1C02024A0 & 0x10) != 0 )
        ++dword_1C0202468;
      if ( (dword_1C02024A0 & 0x20) != 0 )
        ++dword_1C020246C;
      if ( (dword_1C02024A0 & 0x40) != 0 )
        ++dword_1C0202470;
      if ( (dword_1C02024A0 & 0x80u) != 0 )
        ++dword_1C0202474;
      if ( (dword_1C02024A0 & 0x100) != 0 )
        ++dword_1C0202478;
      if ( (dword_1C02024A0 & 0x200) != 0 )
        ++dword_1C020247C;
      if ( (dword_1C02024A0 & 0x400) != 0 )
        ++dword_1C0202480;
      if ( (dword_1C02024A0 & 0x800) != 0 )
        ++dword_1C0202484;
      if ( (dword_1C02024A0 & 0x1000) != 0 )
        ++dword_1C0202488;
      if ( (dword_1C02024A0 & 0x2000) != 0 )
        ++dword_1C020248C;
      if ( (dword_1C02024A0 & 0x4000) != 0 )
        ++dword_1C0202490;
      if ( (dword_1C02024A0 & 0x8000) != 0 )
        ++dword_1C0202494;
      if ( (dword_1C02024A0 & 0x10000) != 0 )
        ++dword_1C0202498;
      if ( (dword_1C02024A0 & 0x20000) != 0 )
        ++dword_1C020249C;
      dword_1C02024A0 = 0;
    }
    if ( Ipv6Global[0] )
    {
      if ( (dword_1C01FD1C0 & 1) != 0 )
        ++dword_1C01FD178;
      if ( (dword_1C01FD1C0 & 2) != 0 )
        ++dword_1C01FD17C;
      if ( (dword_1C01FD1C0 & 4) != 0 )
        ++dword_1C01FD180;
      if ( (dword_1C01FD1C0 & 8) != 0 )
        ++dword_1C01FD184;
      if ( (dword_1C01FD1C0 & 0x10) != 0 )
        ++dword_1C01FD188;
      if ( (dword_1C01FD1C0 & 0x20) != 0 )
        ++dword_1C01FD18C;
      if ( (dword_1C01FD1C0 & 0x40) != 0 )
        ++dword_1C01FD190;
      if ( (dword_1C01FD1C0 & 0x80u) != 0 )
        ++dword_1C01FD194;
      if ( (dword_1C01FD1C0 & 0x100) != 0 )
        ++dword_1C01FD198;
      if ( (dword_1C01FD1C0 & 0x200) != 0 )
        ++dword_1C01FD19C;
      if ( (dword_1C01FD1C0 & 0x400) != 0 )
        ++dword_1C01FD1A0;
      if ( (dword_1C01FD1C0 & 0x800) != 0 )
        ++dword_1C01FD1A4;
      if ( (dword_1C01FD1C0 & 0x1000) != 0 )
        ++dword_1C01FD1A8;
      if ( (dword_1C01FD1C0 & 0x2000) != 0 )
        ++dword_1C01FD1AC;
      if ( (dword_1C01FD1C0 & 0x4000) != 0 )
        ++dword_1C01FD1B0;
      if ( (dword_1C01FD1C0 & 0x8000) != 0 )
        ++dword_1C01FD1B4;
      if ( (dword_1C01FD1C0 & 0x10000) != 0 )
        ++dword_1C01FD1B8;
      if ( (dword_1C01FD1C0 & 0x20000) != 0 )
        ++dword_1C01FD1BC;
      dword_1C01FD1C0 = 0;
    }
  }
  if ( (unsigned int)IppTimerRescheduleCount > 2 )
    ++IppTimerForcedRescheduleEpisodes;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 1;
  IppTimerEvaluateMode((unsigned int)v5);
  v14 = IppTimerAperiodicMode;
  IppTimerNextExpirationTick = 0;
  IppTimerRescheduleCount = 0;
  IppTimerInitialWakeupComplete = 1;
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
  if ( v14 )
  {
    v50 = 0;
    IppProtocolGetNextExpirationTick(&Ipv4Global, (unsigned int)v5);
    RtlUpdateNextExpirationTick(&v50);
    IppProtocolGetNextExpirationTick(Ipv6Global, (unsigned int)v5);
    RtlUpdateNextExpirationTick(&v50);
    RtlUpdateNextExpirationTick(&v50);
    v15 = v50;
  }
  else
  {
    v15 = v5 + 1;
    if ( (_DWORD)v5 == -1 )
      v15 = 1;
  }
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 0;
  if ( v15 && (!IppTimerNextExpirationTick || v15 - IppTimerNextExpirationTick < 0) )
    IppTimerNextExpirationTick = v15;
  IppTimerReschedule((unsigned int)v5, v14);
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
