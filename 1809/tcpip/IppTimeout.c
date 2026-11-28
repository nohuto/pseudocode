/*
 * XREFs of IppTimeout @ 0x1C0063E60
 * Callers:
 *     <none>
 * Callees:
 *     IppPathSetTimeout @ 0x1C00647A8 (IppPathSetTimeout.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C006483C (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppEchoRequestSetTimeout @ 0x1C0064938 (IppEchoRequestSetTimeout.c)
 *     IppProtocolMarkScheduledTimersSpurious @ 0x1C0064B7C (IppProtocolMarkScheduledTimersSpurious.c)
 *     TtFireTimerEx @ 0x1C0064BB8 (TtFireTimerEx.c)
 *     IppMfeSetTimeOut @ 0x1C0064CA0 (IppMfeSetTimeOut.c)
 *     IppTimerReschedule @ 0x1C0064D84 (IppTimerReschedule.c)
 *     IppTimerEvaluateMode @ 0x1C0064E74 (IppTimerEvaluateMode.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0064F7C (IppProtocolGetNextExpirationTick.c)
 *     RtlUpdateNextExpirationTick @ 0x1C0065B38 (RtlUpdateNextExpirationTick.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TtStopTimer @ 0x1C00A147C (TtStopTimer.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00A628C (IppEnumerateAdaptiveTableEntry.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C00A6E34 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppPersistNetworkTable @ 0x1C00DD21C (IppPersistNetworkTable.c)
 *     IppReassemblyTimeout @ 0x1C00DD92C (IppReassemblyTimeout.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00E1864 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0qqqqxxq @ 0x1C01414BC (McTemplateK0qqqqxxq.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0185AB8 (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     IppRouteTimeout @ 0x1C018A6DC (IppRouteTimeout.c)
 *     IppDereferenceMfe @ 0x1C01916B4 (IppDereferenceMfe.c)
 *     IppNotifyMfeChange @ 0x1C0192030 (IppNotifyMfeChange.c)
 *     IppRemoveMfeUnderLock @ 0x1C0192380 (IppRemoveMfeUnderLock.c)
 */

void __fastcall IppTimeout(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  unsigned __int64 v4; // r12
  unsigned int i; // esi
  volatile signed __int32 **v6; // rdi
  volatile signed __int32 *j; // r14
  unsigned int k; // esi
  volatile signed __int32 **v9; // rdi
  volatile signed __int32 *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int8 v13; // di
  int v14; // ebx
  volatile signed __int32 *v15; // r13
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  int v19; // edx
  _DWORD *v20; // rax
  __int64 v21; // rbx
  int v22; // r12d
  __int64 ***NextExpiredTimerWheelEntry; // r15
  __int64 *v24; // rdx
  KSPIN_LOCK *v25; // r15
  int v26; // ecx
  __int64 v27; // r15
  int v28; // r12d
  int v29; // ebx
  volatile signed __int32 *v30; // rdx
  char v31; // bl
  volatile signed __int32 *v32; // r15
  __int64 v33; // r8
  __int64 v34; // r9
  int v35; // eax
  KSPIN_LOCK *v36; // r13
  int v37; // ecx
  int v38; // ecx
  char v39; // bl
  unsigned int NextExpirationTick; // eax
  unsigned int v41; // eax
  __int64 v42; // rax
  volatile signed __int32 **v43; // r8
  volatile signed __int32 *v44; // rbx
  int v45; // ebx
  __int64 v46; // rdx
  __int64 v47; // rax
  volatile signed __int32 **v48; // r8
  volatile signed __int32 *v49; // rbx
  _QWORD *v50; // rax
  __int64 *v51; // rax
  __int64 v52; // rax
  volatile signed __int32 *v53; // r15
  volatile signed __int32 **v54; // rax
  __int64 *v55; // rcx
  __int64 *v56; // rax
  int v57; // ecx
  __int64 v58; // rax
  int v59; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v60; // [rsp+50h] [rbp-B0h]
  int v61; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v62; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v63; // [rsp+68h] [rbp-98h]
  __int64 *v64; // [rsp+70h] [rbp-90h] BYREF
  __int64 **v65; // [rsp+78h] [rbp-88h]
  _QWORD v66[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v67[2]; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v77[32]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v78[32]; // [rsp+1A0h] [rbp+A0h] BYREF

  IppTimerLastTimerFiredInterruptTime = MEMORY[0xFFFFF78000000008];
  IppTimerProtocolTimersProcessed = 0;
  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v60 = v4;
  if ( (byte_1C0206F36 & 8) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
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
    _InterlockedIncrement(&dword_1C01FD858);
    if ( !KeTestSpinLock(&qword_1C01FD850) )
    {
      _InterlockedDecrement(&dword_1C01FD858);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD850, &v70);
      _InterlockedIncrement(&dword_1C01FD858);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
    }
    for ( i = 0; i < dword_1C01FD844; ++i )
    {
      v6 = (volatile signed __int32 **)(qword_1C01FD848 + 16LL * i);
      for ( j = *v6; j != (volatile signed __int32 *)v6; j = *(volatile signed __int32 **)j )
      {
        v32 = j - 12;
        _InterlockedIncrement(j - 4);
        _InterlockedDecrement(&dword_1C01FD858);
        IppPathSetTimeout(j - 12, j + 180, (unsigned int)v4);
        IppPathSetTimeout(j - 12, j + 292, (unsigned int)v4);
        v35 = *((_DWORD *)j + 22);
        if ( v35 && v35 - (int)v4 > 0 )
        {
          LOBYTE(v33) = 0;
        }
        else
        {
          LOBYTE(v33) = 1;
          *((_DWORD *)v32 + 34) = v4 + 21600;
          if ( (_DWORD)v4 == -21600 )
            *((_DWORD *)v32 + 34) = 1;
          ++*(_DWORD *)(*((_QWORD *)v32 + 5) + 22892LL);
          ++IppTimerProtocolTimersProcessed;
        }
        LOBYTE(v34) = _InterlockedExchange(v32 + 35, 0) == 1;
        ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C01F8C18[0])(
          v32 + 36,
          (unsigned int)v4,
          v33,
          v34);
        if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v32 + 65)) )
        {
          RtlAcquireScalableWriteLockAtDpcLevel(v32 + 48, &v71);
          v45 = TtFireTimerEx(*((_QWORD *)v32 + 65), (unsigned int)v4, v66);
          while ( 1 )
          {
            v46 = v66[0];
            if ( (_QWORD *)v66[0] == v66 )
              break;
            if ( *(_QWORD **)(v66[0] + 8LL) != v66 )
              goto LABEL_154;
            v47 = *(_QWORD *)v66[0];
            if ( *(_QWORD *)(*(_QWORD *)v66[0] + 8LL) != v66[0] )
              goto LABEL_154;
            v66[0] = *(_QWORD *)v66[0];
            *(_QWORD *)(v47 + 8) = v66;
            IppRouteTimeout(j - 12, v46 - 72);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
          if ( v45 )
          {
            *(_DWORD *)(*((_QWORD *)v32 + 5) + 22936LL) += v45;
            IppTimerProtocolTimersProcessed += v45;
          }
        }
        v36 = (KSPIN_LOCK *)(v32 + 160);
        v37 = *((_DWORD *)v32 + 168);
        if ( v37 && (int)v4 - v37 >= 0 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v32 + 80);
          *((_DWORD *)v32 + 168) = 0;
          v48 = (volatile signed __int32 **)*((_QWORD *)v32 + 81);
          if ( v48 != (volatile signed __int32 **)(v32 + 162) )
          {
            do
            {
              v49 = *v48;
              IppRefreshSitePrefixLifetimeHelper((unsigned int)v60, v36, v48, 0xFFFFFFFFLL);
              v48 = (volatile signed __int32 **)v49;
            }
            while ( v49 != v32 + 162 );
            v32 = j - 12;
          }
          KeReleaseSpinLockFromDpcLevel(v36);
          LODWORD(v4) = v60;
        }
        IppMfeSetTimeOut(v32, (unsigned int)v4);
        if ( *((char **)v32 + 5) == &Ipv4Global )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v32 + 208, &v68);
          while ( *((_DWORD *)v32 + 418) )
            ;
          v38 = *((_DWORD *)v32 + 426);
          if ( v38 && (int)v4 - v38 >= 0 || (v32[429] & 1) != 0 )
          {
            memset(v77, 0, sizeof(v77));
            while ( 1 )
            {
              v42 = IppEnumerateAdaptiveTableEntry(v32 + 420, v77);
              if ( !v42 )
                break;
              if ( (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v42 - 40) + 24LL) - 2LL) < 2 )
                IppRemoveLocalEphemeralAddressUnderLock(v42 - 72);
            }
            LODWORD(v4) = v60;
            *((_DWORD *)v32 + 429) &= ~1u;
            *((_DWORD *)v32 + 426) = 0;
            IppEphemeralLoopbackAddressSetStartOrContinueTimer(v32 + 416, (unsigned int)v60, 0LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
            ++*(_DWORD *)(*((_QWORD *)v32 + 5) + 22944LL);
            ++IppTimerProtocolTimersProcessed;
          }
          else
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
          }
        }
        _InterlockedIncrement(&dword_1C01FD858);
        if ( !KeTestSpinLock(&qword_1C01FD850) )
        {
          _InterlockedDecrement(&dword_1C01FD858);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD850, &v72);
          _InterlockedIncrement(&dword_1C01FD858);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
        }
        v39 = v32[16] & 1;
        if ( *((int *)v32 + 8) <= 0 )
LABEL_155:
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v32 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v32 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v32);
        if ( v39 )
          break;
      }
    }
    _InterlockedDecrement(&dword_1C01FD858);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01FE2B0) )
      IppReassemblyTimeout(&Ipv4Global, (unsigned int)v4);
    IppEchoRequestSetTimeout(&Ipv4Global, (unsigned int)v4);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv4Global, (unsigned int)v4);
  }
  if ( !Ipv6Global )
    goto LABEL_20;
  _InterlockedIncrement(dword_1C01F7D88);
  if ( !KeTestSpinLock(&qword_1C01F7D80) )
  {
    _InterlockedDecrement(dword_1C01F7D88);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v73);
    _InterlockedIncrement(dword_1C01F7D88);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
  }
  for ( k = 0; k < dword_1C01F7D74; ++k )
  {
    v9 = (volatile signed __int32 **)(qword_1C01F7D78 + 16LL * k);
    v10 = *v9;
    if ( *v9 != (volatile signed __int32 *)v9 )
    {
      while ( 1 )
      {
        v15 = v10 - 12;
        _InterlockedIncrement(v10 - 4);
        _InterlockedDecrement(dword_1C01F7D88);
        IppPathSetTimeout(v10 - 12, v10 + 180, (unsigned int)v4);
        IppPathSetTimeout(v10 - 12, v10 + 292, (unsigned int)v4);
        v18 = *((_DWORD *)v10 + 22);
        if ( v18 && v18 - (int)v4 > 0 )
        {
          LOBYTE(v16) = 0;
        }
        else
        {
          LOBYTE(v16) = 1;
          *((_DWORD *)v15 + 34) = v4 + 21600;
          if ( (_DWORD)v4 == -21600 )
            *((_DWORD *)v15 + 34) = 1;
          ++*(_DWORD *)(*((_QWORD *)v15 + 5) + 22892LL);
          ++IppTimerProtocolTimersProcessed;
        }
        LOBYTE(v17) = _InterlockedExchange(v15 + 35, 0) == 1;
        ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C01F3148[0])(
          v15 + 36,
          (unsigned int)v4,
          v16,
          v17);
        if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v15 + 65)) )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15 + 24, &LockHandle);
          v19 = 0;
          if ( *((int *)v15 + 50) >= 0 )
          {
            v20 = v15 + 64;
            do
            {
              while ( *v20 )
                ;
              ++v19;
              v20 += 16;
            }
            while ( v19 <= *((_DWORD *)v15 + 50) );
          }
          v21 = *((_QWORD *)v15 + 65);
          v65 = &v64;
          v22 = 0;
          v64 = (__int64 *)&v64;
          if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v21) )
          {
            if ( (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v21, (unsigned int)v60) )
            {
              NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v21);
              if ( NextExpiredTimerWheelEntry )
              {
                while ( 1 )
                {
                  TtStopTimer(v21, NextExpiredTimerWheelEntry);
                  v50 = v65;
                  if ( *v65 != (__int64 *)&v64 )
                    break;
                  NextExpiredTimerWheelEntry[1] = v65;
                  *NextExpiredTimerWheelEntry = &v64;
                  ++v22;
                  *v50 = NextExpiredTimerWheelEntry;
                  v65 = (__int64 **)NextExpiredTimerWheelEntry;
                  NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v21);
                  if ( !NextExpiredTimerWheelEntry )
                    goto LABEL_50;
                }
LABEL_154:
                __fastfail(3u);
              }
            }
          }
LABEL_50:
          while ( 1 )
          {
            v24 = v64;
            if ( v64 == (__int64 *)&v64 )
              break;
            if ( (__int64 **)v64[1] != &v64 )
              goto LABEL_154;
            v51 = (__int64 *)*v64;
            if ( *(__int64 **)(*v64 + 8) != v64 )
              goto LABEL_154;
            v64 = (__int64 *)*v64;
            v51[1] = (__int64)&v64;
            IppRouteTimeout(v10 - 12, v24 - 9);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( v22 )
          {
            *(_DWORD *)(*((_QWORD *)v15 + 5) + 22936LL) += v22;
            IppTimerProtocolTimersProcessed += v22;
          }
          LODWORD(v4) = v60;
        }
        v25 = (KSPIN_LOCK *)(v15 + 160);
        v26 = *((_DWORD *)v15 + 168);
        if ( v26 && (int)v4 - v26 >= 0 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v15 + 80);
          *((_DWORD *)v15 + 168) = 0;
          v43 = (volatile signed __int32 **)*((_QWORD *)v15 + 81);
          if ( v43 != (volatile signed __int32 **)(v15 + 162) )
          {
            do
            {
              v44 = *v43;
              IppRefreshSitePrefixLifetimeHelper((unsigned int)v60, v25, v43, 0xFFFFFFFFLL);
              v43 = (volatile signed __int32 **)v44;
            }
            while ( v44 != v15 + 162 );
            v15 = v10 - 12;
          }
          KeReleaseSpinLockFromDpcLevel(v25);
        }
        v27 = *((_QWORD *)v15 + 89);
        v63 = (volatile signed __int32 *)&v62;
        v28 = 0;
        v62 = (__int64 *)&v62;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v27 + 16), &v75);
        while ( *(_DWORD *)(v27 + 24) )
          ;
        v29 = TtFireTimerEx(*(_QWORD *)(v27 + 32), (unsigned int)v60, v67);
        while ( 1 )
        {
          v30 = (volatile signed __int32 *)v67[0];
          if ( (_QWORD *)v67[0] == v67 )
            break;
          if ( *(_QWORD **)(v67[0] + 8LL) != v67 )
            goto LABEL_154;
          v52 = *(_QWORD *)v67[0];
          if ( *(_QWORD *)(*(_QWORD *)v67[0] + 8LL) != v67[0] )
            goto LABEL_154;
          v67[0] = *(_QWORD *)v67[0];
          *(_QWORD *)(v52 + 8) = v67;
          v53 = v30 - 16;
          _InterlockedIncrement(v30 - 12);
          *(_QWORD *)v30 = 0LL;
          *((_QWORD *)v30 + 1) = 0LL;
          *((_QWORD *)v30 + 2) = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v30, 0LL, 0LL);
          IppRemoveMfeUnderLock(v53);
          v54 = (volatile signed __int32 **)v63;
          if ( *(__int64 ***)v63 != &v62 )
            goto LABEL_154;
          *((_QWORD *)v53 + 1) = v63;
          *(_QWORD *)v53 = &v62;
          ++v28;
          *v54 = v53;
          v63 = v53;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v75);
        if ( v28 )
        {
          IppNotifyMfeChange((_DWORD)v15, 1, 0, 0, v59, v28, (__int64)&v62);
          while ( 1 )
          {
            v55 = v62;
            if ( v62 == (__int64 *)&v62 )
              break;
            if ( (__int64 **)v62[1] != &v62 )
              goto LABEL_154;
            v56 = (__int64 *)*v62;
            if ( *(__int64 **)(*v62 + 8) != v62 )
              goto LABEL_154;
            v62 = (__int64 *)*v62;
            v56[1] = (__int64)&v62;
            v55[1] = (__int64)v55;
            *v55 = (__int64)v55;
            IppDereferenceMfe();
          }
        }
        if ( v29 )
        {
          *(_DWORD *)(*((_QWORD *)v15 + 5) + 22940LL) += v29;
          IppTimerProtocolTimersProcessed += v29;
        }
        if ( *((char **)v15 + 5) == &Ipv4Global )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15 + 208, &v69);
          while ( *((_DWORD *)v15 + 418) )
            ;
          v57 = *((_DWORD *)v15 + 426);
          LODWORD(v4) = v60;
          if ( v57 && (int)v60 - v57 >= 0 || (v15[429] & 1) != 0 )
          {
            memset(v78, 0, sizeof(v78));
            while ( 1 )
            {
              v58 = IppEnumerateAdaptiveTableEntry(v15 + 420, v78);
              if ( !v58 )
                break;
              if ( (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v58 - 40) + 24LL) - 2LL) < 2 )
                IppRemoveLocalEphemeralAddressUnderLock(v58 - 72);
            }
            *((_DWORD *)v15 + 429) &= ~1u;
            *((_DWORD *)v15 + 426) = 0;
            IppEphemeralLoopbackAddressSetStartOrContinueTimer(v15 + 416, (unsigned int)v60, 0LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
            ++*(_DWORD *)(*((_QWORD *)v15 + 5) + 22944LL);
            ++IppTimerProtocolTimersProcessed;
          }
          else
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
          }
        }
        else
        {
          LODWORD(v4) = v60;
        }
        _InterlockedIncrement(dword_1C01F7D88);
        if ( !KeTestSpinLock(&qword_1C01F7D80) )
        {
          _InterlockedDecrement(dword_1C01F7D88);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v76);
          _InterlockedIncrement(dword_1C01F7D88);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
        }
        v31 = v15[16] & 1;
        if ( *((int *)v15 + 8) <= 0 )
          goto LABEL_155;
        if ( _InterlockedExchangeAdd(v15 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v15 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
        if ( !v31 )
        {
          v10 = *(volatile signed __int32 **)v10;
          if ( v10 != (volatile signed __int32 *)v9 )
            continue;
        }
        break;
      }
    }
  }
  _InterlockedDecrement(dword_1C01F7D88);
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01F87E0) )
    IppReassemblyTimeout(&Ipv6Global, (unsigned int)v4);
  IppEchoRequestSetTimeout(&Ipv6Global, (unsigned int)v4);
  IppPhysicalInterfaceRequestSetTimeout(&Ipv6Global, (unsigned int)v4);
LABEL_20:
  while ( 1 )
  {
    v11 = (unsigned int)dword_1C0206FD0;
    if ( (dword_1C0206FD0 & 1) != 0 )
      break;
    v12 = (unsigned int)(dword_1C0206FD0 + 2);
    if ( _InterlockedCompareExchange(&dword_1C0206FD0, v12, dword_1C0206FD0) == (_DWORD)v11 )
    {
      if ( (unsigned int)v4 >= dword_1C0207C14 )
      {
        dword_1C0207C14 = v4 + 7200;
        if ( (_DWORD)v4 == -7200 )
          dword_1C0207C14 = 1;
        IppPersistNetworkTable(v12, v11, SystemArgument1, SystemArgument2);
      }
      if ( _InterlockedExchangeAdd(&dword_1C0206FD0, 0xFFFFFFFE) == 3 )
        KeSetEvent(&Object, 0, 0);
      break;
    }
  }
  ++IppTimerExpirations;
  if ( !IppTimerProtocolTimersProcessed )
  {
    ++IppTimerSpuriousExpirations;
    if ( Ipv4Global )
      IppProtocolMarkScheduledTimersSpurious(&Ipv4Global, v11, SystemArgument1, SystemArgument2);
    if ( Ipv6Global )
      IppProtocolMarkScheduledTimersSpurious(&Ipv6Global, v11, SystemArgument1, SystemArgument2);
  }
  if ( (unsigned int)IppTimerRescheduleCount > 2 )
    ++IppTimerForcedRescheduleEpisodes;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 1;
  IppTimerEvaluateMode((unsigned int)v4);
  v13 = IppTimerAperiodicMode;
  IppTimerNextExpirationTick = 0;
  IppTimerRescheduleCount = 0;
  IppTimerInitialWakeupComplete = 1;
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
  if ( v13 )
  {
    v61 = 0;
    NextExpirationTick = IppProtocolGetNextExpirationTick(&Ipv4Global, (unsigned int)v4);
    RtlUpdateNextExpirationTick(&v61, NextExpirationTick);
    v41 = IppProtocolGetNextExpirationTick(&Ipv6Global, (unsigned int)v4);
    RtlUpdateNextExpirationTick(&v61, v41);
    RtlUpdateNextExpirationTick(&v61, (unsigned int)dword_1C0207C14);
    v14 = v61;
  }
  else
  {
    v14 = v4 + 1;
    if ( (_DWORD)v4 == -1 )
      v14 = 1;
  }
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 0;
  if ( v14 && (!IppTimerNextExpirationTick || v14 - IppTimerNextExpirationTick < 0) )
    IppTimerNextExpirationTick = v14;
  IppTimerReschedule((unsigned int)v4, v13);
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
