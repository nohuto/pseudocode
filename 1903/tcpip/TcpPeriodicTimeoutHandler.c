/*
 * XREFs of TcpPeriodicTimeoutHandler @ 0x1C0058950
 * Callers:
 *     TcpReceive @ 0x1C0020260 (TcpReceive.c)
 * Callees:
 *     TcpTcbKeepAliveSend @ 0x1C002C268 (TcpTcbKeepAliveSend.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C003E470 (NlppIsReachabilityInformationCurrent.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C003EF88 (TcpShutdownTimeWaitTcb.c)
 *     TcpUpdateFastopenKey @ 0x1C00401C4 (TcpUpdateFastopenKey.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpNotifyTcbDelay @ 0x1C005754C (TcpNotifyTcbDelay.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C005A450 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C005A540 (TcpProcessExpiredTcbTimers.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C005AE00 (TcpTimerMppTimeoutHandler.c)
 *     TcpTcbHeaderSend @ 0x1C005AF70 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C005CD20 (TcpTcbSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066190 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RtlUpdateNextExpirationTick @ 0x1C006DC7C (RtlUpdateNextExpirationTick.c)
 *     RtlReleaseScalableReadLock @ 0x1C009350C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0093674 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDEF0 (InetGetCompartmentUnderLock.c)
 *     OlmNotifyCurrentProcessorActivity @ 0x1C00D27BC (OlmNotifyCurrentProcessorActivity.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     EtwEx_tidActivityInfo @ 0x1C0138D24 (EtwEx_tidActivityInfo.c)
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C013CEB0 (TcpReleaseNextGroupDelayedConnections.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C014338C (McTemplateK0qqqqqxxiq.c)
 *     McTemplateK0qqqqxxq @ 0x1C014347C (McTemplateK0qqqqxxq.c)
 *     WPP_SF_DDd @ 0x1C014377C (WPP_SF_DDd.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0143F04 (TcpCheckSynRcvdLimit.c)
 *     OlmQueryDropRate @ 0x1C01481A0 (OlmQueryDropRate.c)
 *     TcpMppNotifyConsumerStop @ 0x1C0148DC0 (TcpMppNotifyConsumerStop.c)
 *     InetCleanupAf @ 0x1C01BEE5C (InetCleanupAf.c)
 */

void __fastcall TcpPeriodicTimeoutHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  LARGE_INTEGER v4; // rdi
  unsigned int v5; // r15d
  unsigned __int64 v6; // r8
  KSPIN_LOCK *v7; // r14
  KSPIN_LOCK v8; // rbx
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // r9
  LARGE_INTEGER v11; // rcx
  unsigned __int64 v12; // rtt
  LONGLONG v13; // r11
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rax
  unsigned __int16 v16; // dx
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  unsigned __int64 v19; // rbx
  int v20; // edx
  unsigned __int64 v21; // rbx
  int v22; // esi
  unsigned __int64 v23; // r12
  char v24; // al
  int v25; // ecx
  unsigned int v26; // ecx
  ULONG v27; // eax
  __int64 v28; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  int v31; // esi
  signed int k; // r13d
  int v33; // r8d
  int m; // esi
  ULONG MaximumProcessorCount; // eax
  unsigned __int16 v36; // dx
  unsigned int v37; // r14d
  KSPIN_LOCK *v38; // rsi
  __int64 v39; // r13
  _RTL_DYNAMIC_HASH_TABLE *v40; // rsi
  unsigned int NonEmptyBuckets; // r8d
  unsigned int v42; // r8d
  unsigned int v43; // r8d
  unsigned int v44; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v45; // rsi
  unsigned int v46; // r8d
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  __int64 v50; // r13
  __int64 v51; // rsi
  PKSPIN_LOCK v52; // rsi
  char v53; // al
  __int64 v54; // rdx
  int v55; // ecx
  char v56; // r13
  char *v57; // rax
  PKSPIN_LOCK *v58; // rcx
  PKSPIN_LOCK *v59; // rcx
  __int64 v60; // rcx
  __int16 v61; // dx
  int v62; // r8d
  unsigned int v63; // ecx
  int v64; // eax
  int v65; // ecx
  signed __int32 v66; // eax
  int v67; // r8d
  int v68; // edx
  int v69; // ecx
  __int64 v70; // rax
  signed int v71; // r15d
  __int64 v72; // r13
  __int64 v73; // r14
  char *v74; // rsi
  __int64 v75; // r12
  _DWORD *v76; // rcx
  int v77; // r12d
  bool v78; // zf
  int NextExpirationTimerWheelTick; // r12d
  int v80; // ecx
  int v81; // r12d
  int v82; // ecx
  int v83; // edx
  int v84; // edx
  int v85; // esi
  __int16 v86; // ax
  volatile signed __int32 *v87; // r10
  __int32 v88; // ecx
  int v89; // eax
  __int32 v90; // ecx
  unsigned int v91; // edx
  unsigned int v92; // eax
  __int16 v93; // dx
  KSPIN_LOCK v94; // rsi
  int v95; // ecx
  __int64 v96; // rdi
  __int64 v97; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v99; // r8d
  KSPIN_LOCK v100; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  int v102; // ecx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v103; // rdx
  int Flink; // ecx
  PKSPIN_LOCK v105; // rax
  __int64 v106; // r9
  int v107; // r8d
  unsigned __int16 v108; // ax
  unsigned __int16 v109; // cx
  PKSPIN_LOCK v110; // r8
  unsigned int *v111; // rdx
  unsigned int v112; // ecx
  _LIST_ENTRY *v113; // rcx
  _LIST_ENTRY *v114; // rax
  _LIST_ENTRY *v115; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v116; // r8
  _LIST_ENTRY *v117; // r10
  _LIST_ENTRY *v118; // r9
  signed __int64 v119; // rcx
  unsigned int v120; // eax
  unsigned int v121; // eax
  PKSPIN_LOCK v122; // rsi
  __int64 v123; // rdx
  unsigned int v124; // ecx
  int v125; // ecx
  unsigned __int64 v126; // rsi
  KIRQL v127; // r13
  __int64 v128; // r8
  __int64 v129; // r13
  __int64 v130; // r8
  ULONG v131; // eax
  __int64 v132; // rcx
  __int64 v133; // rdx
  KSPIN_LOCK v134; // r9
  __int64 v135; // r8
  __int32 v136; // eax
  int v137; // eax
  int v138; // ecx
  int v139; // ecx
  int v140; // edx
  int v141; // ecx
  int v142; // r8d
  int v143; // edx
  int v144; // eax
  int v145; // ecx
  int v146; // edx
  int v147; // edx
  __int64 v148; // rcx
  int v149; // r8d
  unsigned int v150; // eax
  __int64 v151; // rsi
  _DWORD *v152; // rcx
  LARGE_INTEGER v153; // rax
  LARGE_INTEGER v154; // r9
  LARGE_INTEGER v155; // r8
  unsigned __int64 v156; // rcx
  __int64 v157; // r10
  unsigned __int16 v158; // dx
  unsigned __int16 v159; // ax
  unsigned __int16 v160; // ax
  __int64 v161; // rdx
  int DropRate; // ecx
  int v163; // eax
  int v164; // edx
  int v165; // eax
  int v166; // eax
  unsigned int v167; // r8d
  int v168; // esi
  __int64 v169; // r8
  PKSPIN_LOCK *v170; // rsi
  int v171; // eax
  int *v172; // rcx
  int v173; // [rsp+20h] [rbp-E0h]
  bool v174; // [rsp+60h] [rbp-A0h]
  KIRQL v175; // [rsp+60h] [rbp-A0h]
  int v176; // [rsp+64h] [rbp-9Ch] BYREF
  int v177; // [rsp+68h] [rbp-98h]
  unsigned __int8 v178; // [rsp+6Ch] [rbp-94h]
  PKSPIN_LOCK v179; // [rsp+70h] [rbp-90h]
  signed int ActiveProcessorCount; // [rsp+78h] [rbp-88h]
  __int64 n; // [rsp+80h] [rbp-80h]
  int v182; // [rsp+88h] [rbp-78h] BYREF
  int v183; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned int v184; // [rsp+90h] [rbp-70h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+98h] [rbp-68h]
  __int64 v186; // [rsp+A0h] [rbp-60h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+A8h] [rbp-58h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+B0h] [rbp-50h]
  PKSPIN_LOCK v189; // [rsp+B8h] [rbp-48h]
  int v190; // [rsp+C0h] [rbp-40h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 v192; // [rsp+D0h] [rbp-30h]
  LARGE_INTEGER v193; // [rsp+D8h] [rbp-28h] BYREF
  KSPIN_LOCK *v194; // [rsp+E0h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE v195; // [rsp+E8h] [rbp-18h] BYREF
  PVOID v196; // [rsp+100h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE v197; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v199; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v200; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v201; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v202; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v203; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v204[3]; // [rsp+1B0h] [rbp+B0h] BYREF
  _LIST_ENTRY *Blink; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v206; // [rsp+1D0h] [rbp+D0h]
  _LIST_ENTRY *v207; // [rsp+1E0h] [rbp+E0h]
  __int128 v208; // [rsp+1E8h] [rbp+E8h]
  _QWORD v209[2]; // [rsp+1F8h] [rbp+F8h] BYREF

  LOBYTE(v4.LowPart) = 0;
  v196 = DeferredContext;
  v176 = 0;
  v5 = (unsigned int)DeferredContext;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v183 = 0;
  v7 = &TimerTable[51 * v5];
  v182 = 0;
  v190 = 0;
  v192 = 408LL * v5;
  v194 = v7;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v8 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v9 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v10 = PerformanceFrequency;
      v11 = v9;
      v12 = 1000000 * HIDWORD(v9.QuadPart);
      v13 = v12 / PerformanceFrequency.QuadPart;
      v14 = ((v12 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v9.LowPart;
      if ( PerformanceFrequency.QuadPart == 10000000 )
        v15 = v14 / 0x989680;
      else
        v15 = v14 / PerformanceFrequency.QuadPart;
      v16 = *((_WORD *)v7 + 16);
      v6 = v15 + (v13 << 32);
      v17 = v16 - 1;
      if ( !v16 )
        v17 = 2;
      if ( (__int64)(v7[v17 + 5] - v11.QuadPart) > 0 )
        v7[v16 + 5] = v7[v17 + 5];
      else
        v7[v16 + 5] = v11.QuadPart;
      if ( (__int64)(v7[v17 + 11] - v6) > 0 )
      {
        v7[v16 + 11] = v7[v17 + 11];
        v6 = v7[v17 + 11];
      }
      else
      {
        v7[v16 + 11] = v6;
      }
      v7[v16 + 8] = v10.QuadPart;
      v7[v16 + 14] = v8;
      v18 = *((_WORD *)v7 + 16) + 1;
      v7[2] = v6;
      v7[3] = v8;
      *((_WORD *)v7 + 16) = v18 % 3u;
    }
    v19 = v7[2];
  }
  else
  {
    v19 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v20 = *((unsigned __int8 *)v7 + 404);
  v21 = v19 / 0x3E8;
  v22 = v21 - *((_DWORD *)v7 + 86);
  if ( !*((_WORD *)v7 + 202) )
    *((_DWORD *)v7 + 100) = 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 8) != 0 )
    McTemplateK0qqqqxxq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v20,
      v6,
      1,
      v5,
      v21,
      *((_DWORD *)v7 + 87),
      MEMORY[0xFFFFF78000000008],
      v7[18],
      v20);
  if ( v22 && (int)v21 - *((_DWORD *)v7 + 87) >= 0 )
  {
    v23 = (unsigned __int64)v5 << 6;
    *((_BYTE *)qword_1C020B1A0 + v23 + 56) = 1;
    if ( *((_DWORD *)v7 + 87) - (int)v21 > 0 )
      goto LABEL_23;
    v24 = *((_BYTE *)v7 + 405);
    if ( *((_BYTE *)v7 + 404) == 1 )
    {
      if ( !v24 && ++*((_DWORD *)v7 + 100) == 5 )
      {
        *((_BYTE *)v7 + 405) = 1;
        v161 = 1LL;
LABEL_319:
        ExNotifyCallback(TcpTimerStarvationCallbackObject, (PVOID)v161, 0LL);
      }
    }
    else if ( v24 == 1 )
    {
      v78 = (*((_DWORD *)v7 + 100))-- == 1;
      if ( v78 )
      {
        *((_BYTE *)v7 + 405) = 0;
        v161 = 2LL;
        goto LABEL_319;
      }
    }
LABEL_23:
    v7[17] = v7[3];
    *((_DWORD *)v7 + 86) = v21;
    ExGetCurrentProcessorCounts(&v182, &v183, &v190);
    v25 = v183;
    if ( v183 != *((_DWORD *)v7 + 85) )
    {
      *((_DWORD *)v7 + 80) += 100000
                            * (unsigned __int64)(unsigned int)(*((_DWORD *)v7 + 84) + v183 - *((_DWORD *)v7 + 85) - v182)
                            / (unsigned int)(v183 - *((_DWORD *)v7 + 85))
                            / 0xA
                            - *((_DWORD *)v7 + 80) / 0xAu;
      *((_DWORD *)v7 + 84) = v182;
      *((_DWORD *)v7 + 85) = v183;
      v25 = v183;
    }
    v26 = v25 - *((_DWORD *)v7 + 83);
    if ( (unsigned int)(v21 - *((_DWORD *)v7 + 81)) >= 0x3E8 && v26 )
    {
      v120 = 100 * (v26 + *((_DWORD *)v7 + 82) - v182);
      if ( v26 == 64 )
        v121 = v120 >> 6;
      else
        v121 = v120 / v26;
      *((_DWORD *)v7 + 79) = (*((_DWORD *)v7 + 79) + v121) >> 1;
      *((_DWORD *)v7 + 81) = *((_DWORD *)v7 + 86);
      *((_DWORD *)v7 + 82) = v182;
      *((_DWORD *)v7 + 83) = v183;
    }
    if ( (unsigned int)(v21 - *((_DWORD *)v7 + 88)) >= 0xA )
    {
      *((_DWORD *)v7 + 88) = v21;
      if ( *((int *)v7 + 97) < 0 )
        ++*((_DWORD *)v7 + 98);
      *((_DWORD *)v7 + 97) = 50;
      memset(&v197, 0, sizeof(v197));
      _InterlockedIncrement(&dword_1C020A238);
      if ( !KeTestSpinLock(&AfIsnLock) )
      {
        _InterlockedDecrement(&dword_1C020A238);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v197);
        _InterlockedIncrement(&dword_1C020A238);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v197);
      }
      v27 = KeQueryActiveProcessorCountEx(0xFFFFu);
      v28 = AfIsnListHead;
      for ( i = v27; (__int64 *)v28 != &AfIsnListHead; v28 = *(_QWORD *)v28 )
      {
        for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v28 + 16); j += i )
        {
          v87 = (volatile signed __int32 *)(*(_QWORD *)(v28 + 32) + 12LL * j);
          v88 = _InterlockedExchange(v87 + 1, v21);
          if ( v88 - (int)v21 < 0 )
          {
            v89 = v21 - v88;
            v90 = 5;
            v91 = (unsigned int)(v89 << 9) >> 1;
            v92 = 5 * v89;
            if ( v92 > 5 )
              v90 = v92;
            _InterlockedExchange(v87 + 2, v90);
            _InterlockedExchangeAdd(v87, v91);
          }
        }
      }
      _InterlockedDecrement(&dword_1C020A238);
    }
    if ( !v5 )
    {
      if ( !SynDropRateNextExpirationTick || (int)v21 - SynDropRateNextExpirationTick >= 0 )
      {
        if ( SynAttackInProgress )
        {
          SynDropRateNextExpirationTick = v21 + 500;
          if ( (_DWORD)v21 == -500 )
            SynDropRateNextExpirationTick = 1;
          DropRate = OlmQueryDropRate();
          if ( DropRate >= 0 )
          {
            if ( DropRate <= 0 )
            {
              if ( (unsigned int)SynDropRate <= 0x28F )
                SynDropRate = 0;
              else
                SynDropRate -= 655;
            }
            else
            {
              v164 = DropRate / 5;
              v165 = DropRate / 5;
              if ( DropRate / 5 < 1 )
                v165 = 1;
              if ( (unsigned int)(SynDropRate + v165) <= 0xFFFF )
              {
                if ( v164 < 1 )
                  v164 = 1;
                v166 = v164 + SynDropRate;
              }
              else
              {
                v166 = 0xFFFF;
              }
              SynDropRate = v166;
            }
          }
          else
          {
            v163 = SynDropRate + 0x3FFF;
            if ( (unsigned int)(SynDropRate + 0x3FFF) > 0xFFFF )
              v163 = 0xFFFF;
            SynDropRate = v163;
          }
        }
        else
        {
          SynDropRate = 0;
          SynDropRateNextExpirationTick = 0;
        }
      }
      if ( !TcpNextQueryCancelConnectionTick || (int)v21 - TcpNextQueryCancelConnectionTick >= 0 )
      {
        if ( TcpCreateAndConnectTcbRateLimitDepth )
        {
          TcpNextQueryCancelConnectionTick = v21 + 500;
          if ( (_DWORD)v21 == -500 )
            TcpNextQueryCancelConnectionTick = 1;
          KeAcquireSpinLockAtDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
          v167 = (TcpCancelledConnectionRequestsIndex + 1) % 0x13u;
          TcpCancelledConnectionRequestsIndex = v167;
          v168 = TcpCancelledConnectionRequestsArray[v167];
          if ( v168 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_e37d48f5cc023b54cbb382e8ce3d73b7_Traceguids,
                v167,
                TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex]);
            }
            TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex] = 0;
            do
            {
              if ( !(unsigned __int8)TcpReleaseNextGroupDelayedConnections() )
                break;
              --v168;
            }
            while ( v168 );
            TcpCreateAndConnectTcbRateLimitDepth -= v168;
          }
          KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
        }
        else
        {
          TcpNextQueryCancelConnectionTick = 0;
        }
      }
      if ( dword_1C0209E50 )
      {
        v137 = dword_1C0209E90;
        if ( dword_1C0209E90 )
          goto LABEL_376;
        if ( !KeReadStateEvent(HighNonPagedPoolEvent) )
          dword_1C0209E90 = v21;
        v137 = dword_1C0209E90;
        if ( dword_1C0209E90 )
        {
LABEL_376:
          if ( v137 - (int)v21 <= 0 )
          {
            if ( _InterlockedCompareExchange(&dword_1C0209EB0, 1, 0) )
            {
              if ( !++dword_1C0209EB4 )
                dword_1C0209EB4 = 2;
            }
            else
            {
              NetioInsertWorkQueue(&unk_1C0209E58, &unk_1C0209E88);
              dword_1C0209EB4 = 0;
            }
            if ( !KeReadStateEvent(HighNonPagedPoolEvent) || _InterlockedExchangeAdd(&dword_1C0209E4C, 0) )
            {
              dword_1C0209E90 = v21 + 250;
              if ( (_DWORD)v21 == -250 )
                dword_1C0209E90 = 1;
            }
            else
            {
              dword_1C0209E90 = 0;
            }
          }
        }
      }
      if ( byte_1C0205878 )
      {
        if ( !dword_1C020AD30 || (int)v21 - dword_1C020AD30 >= 0 )
        {
          TcpUpdateFastopenKey(0LL, 0);
          dword_1C020AD30 = v21 + 600000;
          if ( (_DWORD)v21 == -600000 )
            dword_1C020AD30 = 1;
        }
      }
      else
      {
        dword_1C020AD30 = 0;
      }
    }
    v31 = v5;
    for ( k = ActiveProcessorCount; v31 < (unsigned __int16)PartitionCount; v31 += ActiveProcessorCount )
      TcpProcessExpiredTcbTimers((char *)PartitionTable + 192 * v31, (unsigned int)v21);
    v33 = *((_DWORD *)v7 + 89);
    if ( v33 )
    {
      v147 = v33 / 1000;
      v148 = (unsigned int)(v33 % 1000);
      v149 = 1000 * (v33 / 1000) + 2000;
      if ( 1000 * v147 == -2000 )
        v149 = 1;
      if ( v149 - (int)v21 <= 0 )
      {
        v150 = *((_DWORD *)v7 + 80);
        if ( v150 >= 0x11170 )
        {
          if ( v150 > 0x15F90 )
          {
            LOBYTE(v148) = 1;
            OlmNotifyCurrentProcessorActivity(v148);
          }
        }
        else
        {
          ProcNumber = 0;
          KeGetCurrentProcessorNumberEx(&ProcNumber);
          if ( ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
          {
            (*((void (__fastcall **)(_PROCESSOR_NUMBER *, _QWORD))TcpRssControl + 5))(&ProcNumber, 0LL);
            ExReleaseRundownProtectionCacheAware(OlmRssControlRundown);
          }
        }
        *((_DWORD *)v7 + 89) = v21;
      }
    }
    for ( m = v5; m < (unsigned __int16)PartitionCount; m += k )
      TcpProcessExpiredSynTcbTimers((char *)PartitionTable + 192 * m, (unsigned int)v21);
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v36 = PartitionCount;
    v177 = MaximumProcessorCount;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( v5 < (unsigned __int16)PartitionCount )
    {
      v37 = v5;
      do
      {
        v38 = (KSPIN_LOCK *)(192LL * v37);
        v179 = v38;
        v39 = *(_QWORD *)((char *)PartitionTable + (_QWORD)v38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v39, &LockHandle);
        while ( *(_DWORD *)(v39 + 8) )
          ;
        v40 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + (_QWORD)v38 + 8);
        NonEmptyBuckets = v40->NonEmptyBuckets;
        if ( v40->NumEntries > 8 * NonEmptyBuckets )
        {
          while ( RtlExpandHashTable(v40) && v40->NumEntries > 8 * v40->NonEmptyBuckets )
            ;
        }
        else if ( NonEmptyBuckets < 25 * v40->TableSize / 0x64 )
        {
          while ( RtlContractHashTable(v40) && v40->NonEmptyBuckets < 25 * v40->TableSize / 0x64 )
            ;
        }
        v42 = v40[3].NonEmptyBuckets;
        if ( v40[3].NumEntries > 8 * v42 )
        {
          while ( RtlExpandHashTable(v40 + 3) && v40[3].NumEntries > 8 * v40[3].NonEmptyBuckets )
            ;
        }
        else if ( v42 < 25 * v40[3].TableSize / 0x64 )
        {
          while ( RtlContractHashTable(v40 + 3) && v40[3].NonEmptyBuckets < 25 * v40[3].TableSize / 0x64 )
            ;
        }
        v43 = v40[2].NonEmptyBuckets;
        if ( v40[2].NumEntries > 8 * v43 )
        {
          while ( RtlExpandHashTable(v40 + 2) && v40[2].NumEntries > 8 * v40[2].NonEmptyBuckets )
            ;
        }
        else if ( v43 < 25 * v40[2].TableSize / 0x64 )
        {
          while ( RtlContractHashTable(v40 + 2) && v40[2].NonEmptyBuckets < 25 * v40[2].TableSize / 0x64 )
            ;
        }
        v44 = v40[1].NonEmptyBuckets;
        if ( v40[1].NumEntries > 8 * v44 )
        {
          while ( RtlExpandHashTable(v40 + 1) && v40[1].NumEntries > 8 * v40[1].NonEmptyBuckets )
            ;
        }
        else if ( v44 < 25 * v40[1].TableSize / 0x64 )
        {
          while ( RtlContractHashTable(v40 + 1) && v40[1].NonEmptyBuckets < 25 * v40[1].TableSize / 0x64 )
            ;
        }
        v45 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + (_QWORD)v179 + 16);
        v46 = v45->NonEmptyBuckets;
        if ( v45->NumEntries > 8 * v46 )
        {
          while ( RtlExpandHashTable(v45) && v45->NumEntries > 8 * v45->NonEmptyBuckets )
            ;
        }
        else if ( v46 < 25 * v45->TableSize / 0x64 )
        {
          while ( RtlContractHashTable(v45) && v45->NonEmptyBuckets < 25 * v45->TableSize / 0x64 )
            ;
        }
        v47 = v45[3].NonEmptyBuckets;
        if ( v45[3].NumEntries > 8 * v47 )
        {
          while ( RtlExpandHashTable(v45 + 3) && v45[3].NumEntries > 8 * v45[3].NonEmptyBuckets )
            ;
        }
        else if ( v47 < 25 * v45[3].TableSize / 0x64 )
        {
          while ( RtlContractHashTable(v45 + 3) && v45[3].NonEmptyBuckets < 25 * v45[3].TableSize / 0x64 )
            ;
        }
        v48 = v45[2].NonEmptyBuckets;
        if ( v45[2].NumEntries > 8 * v48 )
        {
          while ( RtlExpandHashTable(v45 + 2) && v45[2].NumEntries > 8 * v45[2].NonEmptyBuckets )
            ;
        }
        else if ( v48 < 25 * v45[2].TableSize / 0x64 )
        {
          while ( RtlContractHashTable(v45 + 2) && v45[2].NonEmptyBuckets < 25 * v45[2].TableSize / 0x64 )
            ;
        }
        v49 = v45[1].NonEmptyBuckets;
        if ( v45[1].NumEntries > 8 * v49 )
        {
          while ( RtlExpandHashTable(v45 + 1) && v45[1].NumEntries > 8 * v45[1].NonEmptyBuckets )
            ;
        }
        else if ( v49 < 25 * v45[1].TableSize / 0x64 )
        {
          while ( RtlContractHashTable(v45 + 1) && v45[1].NonEmptyBuckets < 25 * v45[1].TableSize / 0x64 )
            ;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v36 = PartitionCount;
        v37 += v177;
      }
      while ( v37 < (unsigned __int16)PartitionCount );
      v7 = v194;
      LOBYTE(v4.LowPart) = 0;
    }
    if ( *((_DWORD *)v7 + 93) - (int)v21 <= 0 )
    {
      v177 = v5;
      if ( (int)v5 < v36 )
      {
        v50 = 192LL * (int)v5;
        v186 = 192LL * ActiveProcessorCount;
        do
        {
          memset(&v195, 0, sizeof(v195));
          v51 = *(_QWORD *)((char *)PartitionTable + v50);
          v179 = (PKSPIN_LOCK)((char *)PartitionTable + v50);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v51, &v195);
          while ( *(_DWORD *)(v51 + 8) )
            ;
          v52 = v179;
          if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v179[8] + 1592) )
          {
            v100 = v179[8];
            if ( (int)v21 - *(_DWORD *)(v100 + 1596) < 0 )
            {
              BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
            }
            else
            {
              RtlUpdateCurrentTimerWheelTick(v100 + 1592, (unsigned int)v21);
              NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v179[8] + 1592);
              for ( n = NextExpiredTimerWheelEntry; NextExpiredTimerWheelEntry; n = NextExpiredTimerWheelEntry )
              {
                Entry = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(NextExpiredTimerWheelEntry - 128);
                _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 128 + 64));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v195);
                SpinLock = (PKSPIN_LOCK)&Entry[2].Linkage.Blink;
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&Entry[2].Linkage.Blink);
                v102 = *(_DWORD *)(n + 20);
                if ( v102 && v102 - *(_DWORD *)(n + 16) <= 0 && BYTE5(Entry[2].Signature) )
                  TcpShutdownTimeWaitTcb(Entry);
                v179 = (PKSPIN_LOCK)*v52;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v179, &v195);
                while ( *((_DWORD *)v179 + 2) )
                  ;
                RtlReturnTimerWheelEntry(v52[8] + 1592, n);
                KeReleaseSpinLockFromDpcLevel(SpinLock);
                v103 = Entry;
                if ( !LODWORD(Entry[2].Signature) )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Entry[2].Signature, 0xFFFFFFFF) == 1 )
                {
                  if ( BYTE6(v103[2].Signature) )
                  {
                    Flink = (int)v103[5].Linkage.Flink->Flink;
                    v179 = TcpCompartmentSet;
                    LODWORD(n) = Flink;
                    if ( Flink == 1 )
                    {
                      v105 = (PKSPIN_LOCK)TcpCompartmentSet[41];
                    }
                    else
                    {
                      RtlAcquireScalableReadLock(TcpCompartmentSet);
                      SpinLock = (PKSPIN_LOCK)InetGetCompartmentUnderLock(v179, (unsigned int)n, 0LL);
                      RtlReleaseScalableReadLock(v179, v184, v178);
                      v103 = Entry;
                      v105 = SpinLock;
                    }
                    v106 = *(_QWORD *)v105[4];
                    memset(&v199, 0, sizeof(v199));
                    v107 = *(_DWORD *)(v106 + 148);
                    v108 = __ROR2__(WORD1(v103[3].Linkage.Flink), 8);
                    v109 = __ROR2__(v107, 8);
                    LOWORD(v189) = v108;
                    if ( !v109 || v108 < v109 || v108 > (unsigned __int16)(v109 + HIWORD(v107) - 1) )
                    {
                      v179 = *(PKSPIN_LOCK *)(v106 + 8 * ((unsigned __int64)v108 >> 8) + 224);
                      KeAcquireInStackQueuedSpinLock(v179, &v199);
                      v110 = v179;
                      while ( *((_DWORD *)v179 + 2) )
                        ;
                      v111 = (unsigned int *)(v179[3] + 24LL * (unsigned __int8)v189);
                      v112 = *v111 & 0x1F | (32 * ((*v111 >> 5) - 1));
                      *v111 = v112;
                      if ( v112 < 0x20 && _InterlockedExchangeAdd((volatile signed __int32 *)v110 + 5, 0xFFFFFFFF) == 1 )
                      {
                        ExFreePoolWithTag((PVOID)v110[3], 0);
                        v179[3] = 0LL;
                      }
                      KeReleaseInStackQueuedSpinLock(&v199);
                      v103 = Entry;
                    }
                  }
                  v113 = v103[2].Linkage.Flink;
                  v206 = 0LL;
                  Blink = v113[2].Blink;
                  v207 = v103[3].Linkage.Blink;
                  v114 = v113[3].Flink;
                  v208 = 0LL;
                  ((void (__fastcall *)(_LIST_ENTRY **))v114[10].Flink)(&Blink);
                  v204[2] = 0LL;
                  v115 = Entry[2].Linkage.Flink;
                  v204[0] = v115[2].Blink;
                  v204[1] = Entry[5].Linkage.Flink;
                  ((void (__fastcall *)(_QWORD *))v115[3].Flink[14].Blink)(v204);
                  v116 = Entry;
                  v117 = Entry[2].Linkage.Flink;
                  v118 = v117[1].Flink;
                  v119 = _InterlockedExchangeAdd64(
                           (volatile signed __int64 *)((char *)v118->Flink
                                                     + (unsigned int)(LODWORD(v118[1].Flink)
                                                                    * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                     % HIDWORD(v118[1].Flink)))),
                           0xFFFFFFFFFFFFFFFEuLL);
                  if ( (v119 & 1) != 0
                    && !_InterlockedAdd64((volatile signed __int64 *)&v118[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
                  {
                    InetCleanupAf(v117);
                    v116 = Entry;
                  }
                  if ( Microsoft_Windows_Networking_CorrelationEnabled )
                  {
                    v209[1] = 0LL;
                    v209[0] = v116;
                    v173 = 4;
                    EtwEx_tidActivityInfo(v119, &ActivityStop, v209);
                    v116 = Entry;
                  }
                  FsbFree(v116);
                }
                NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v52[8] + 1592);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v195);
          v50 += v186;
          v177 += ActiveProcessorCount;
        }
        while ( v177 < (unsigned __int16)PartitionCount );
      }
      *((_DWORD *)v7 + 93) = v21;
    }
    if ( !v5 && TcpLastInputQueueUpdateTick - (int)v21 <= 0 )
    {
      _InterlockedExchange(&TcpLastInputQueueUpdateTick, 0);
      v126 = 0LL;
      v127 = KfRaiseIrql(2u);
      memset(&v200, 0, sizeof(v200));
      _InterlockedIncrement(dword_1C020A7F8);
      if ( !KeTestSpinLock(&qword_1C020A7F0) )
      {
        _InterlockedDecrement(dword_1C020A7F8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C020A7F0, &v200);
        _InterlockedIncrement(dword_1C020A7F8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v200);
      }
      v179 = (PKSPIN_LOCK)qword_1C020A8E8;
      if ( qword_1C020A8E8 )
      {
        v128 = *(_QWORD *)(qword_1C020A8E8 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v128
                                          + (unsigned int)(*(_DWORD *)(v128 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v128 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v128 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C020A7F8);
      KeLowerIrql(v127);
      v175 = KfRaiseIrql(2u);
      memset(&v201, 0, sizeof(v201));
      _InterlockedIncrement(dword_1C020A7F8);
      if ( !KeTestSpinLock(&qword_1C020A7F0) )
      {
        _InterlockedDecrement(dword_1C020A7F8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C020A7F0, &v201);
        _InterlockedIncrement(dword_1C020A7F8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v201);
      }
      v129 = qword_1C020A990;
      if ( qword_1C020A990 )
      {
        v130 = *(_QWORD *)(qword_1C020A990 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v130
                                          + (unsigned int)(*(_DWORD *)(v130 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v130 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v130 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C020A7F8);
      KeLowerIrql(v175);
      v131 = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( v131 )
      {
        v132 = 0LL;
        v133 = v131;
        do
        {
          if ( v179 )
            v126 += *(_QWORD *)(v132 + v179[16] + 56);
          if ( v129 )
            v126 += *(_QWORD *)(v132 + *(_QWORD *)(v129 + 128) + 56);
          v132 += 128LL;
          --v133;
        }
        while ( v133 );
      }
      if ( v179 )
      {
        v134 = v179[2];
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v134
                                          + (unsigned int)(*(_DWORD *)(v134 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v134 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v134 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          InetCleanupAf(v179);
        }
      }
      if ( v129 )
      {
        v135 = *(_QWORD *)(v129 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v135
                                          + (unsigned int)(*(_DWORD *)(v135 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v135 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v135 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v129);
        }
      }
      if ( v126 > qword_1C020AE88 )
      {
        v136 = 0;
        goto LABEL_238;
      }
      if ( v126 < qword_1C020AE90 )
      {
        v136 = 1;
LABEL_238:
        _InterlockedExchange(&TcpRcvWndGlobals, v136);
      }
    }
    v53 = TcpTimerMppTimeoutHandler(v7, v5, (unsigned int)ActiveProcessorCount, (unsigned int)v21, v173);
    v55 = *((_DWORD *)v7 + 94);
    v56 = v53;
    if ( v55 && v55 - (int)v21 <= 0 )
    {
      v169 = HIDWORD(TimerTable[v192 / 8 + 47]);
      LODWORD(TimerTable[v192 / 8 + 47]) = 0;
      TcpMppNotifyConsumerStop(v5, (unsigned int)v21, v169);
    }
    v57 = (char *)qword_1C020B1A0;
    v58 = *(PKSPIN_LOCK **)((char *)qword_1C020B1A0 + v23 + 8);
    *((_BYTE *)qword_1C020B1A0 + v23 + 56) = 0;
    *(_QWORD *)&v57[v23 + 8] = 0LL;
    *(_QWORD *)&v57[v23 + 16] = 0LL;
    if ( !v58 )
    {
LABEL_82:
      v59 = *(PKSPIN_LOCK **)&v57[v23 + 24];
      *(_QWORD *)&v57[v23 + 24] = 0LL;
      *(_QWORD *)&v57[v23 + 32] = 0LL;
      if ( v59 )
      {
        do
        {
          v170 = v59 - 9;
          memset(&v202, 0, sizeof(v202));
          v189 = *v59;
          v186 = (__int64)*(v59 - 9);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v186, &v202);
          while ( *(_DWORD *)(v186 + 8) )
            ;
          *((_BYTE *)v170 + 164) = 0;
          if ( *((_BYTE *)v170 + 165) )
            TcpCheckSynRcvdLimit(v170, (unsigned int)v21);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v202);
          v59 = (PKSPIN_LOCK *)v189;
        }
        while ( v189 );
        v57 = (char *)qword_1C020B1A0;
      }
      v60 = *(_QWORD *)&v57[v23 + 40];
      if ( v60 )
      {
        LOBYTE(v54) = 1;
        *(_QWORD *)&v57[v23 + 40] = 0LL;
        *(_QWORD *)&v57[v23 + 48] = 0LL;
        NetioDereferenceNetBufferListChain(v60, v54);
      }
      KeAcquireSpinLockAtDpcLevel(v7);
      v61 = *((_WORD *)v7 + 4);
      v62 = 10;
      if ( (v61 & 8) == 0 )
        v62 = 100;
      v63 = *((_DWORD *)v7 + 79);
      v177 = v62;
      if ( (v61 & 8) != 0 )
      {
        if ( v63 >= 0x5A )
        {
          *((_WORD *)v7 + 4) = v61 & 0xFFF7;
          *((_DWORD *)v7 + 87) = v21 + 100;
          if ( (_DWORD)v21 == -100 )
            *((_DWORD *)v7 + 87) = 1;
        }
      }
      else if ( v63 <= 0x46 )
      {
        *((_WORD *)v7 + 4) = v61 | 8;
      }
      else
      {
        *((_DWORD *)v7 + 87) = v21 + 100;
        if ( (_DWORD)v21 == -100 )
          *((_DWORD *)v7 + 87) = 1;
        v7[18] = v7[3] + 1000000;
      }
      v64 = *((_DWORD *)v7 + 87);
      v65 = v64;
      if ( v64 && v64 - (int)v21 <= 0 )
      {
        *((_WORD *)v7 + 4) |= 2u;
        *((_DWORD *)v7 + 87) = 0;
        KeReleaseSpinLockFromDpcLevel(v7);
        if ( *(_QWORD *)((char *)qword_1C020B1A0 + v23 + 40)
          || *(_QWORD *)((char *)qword_1C020B1A0 + v23 + 8)
          || *(_QWORD *)((char *)qword_1C020B1A0 + v23 + 24)
          || v56 )
        {
          v171 = v21 + 10;
          if ( (_DWORD)v21 == -10 )
            v171 = 1;
          v176 = v171;
        }
        if ( *((_BYTE *)v7 + 406) )
        {
          *((_BYTE *)v7 + 406) = 0;
          RtlUpdateNextExpirationTick(&v176);
        }
        if ( !v5 )
        {
          v139 = TcpLastInputQueueUpdateTick;
          if ( TcpLastInputQueueUpdateTick )
          {
            if ( TcpLastInputQueueUpdateTick - (int)v21 <= 0 )
            {
              v139 = v21 + 100;
              if ( (_DWORD)v21 == -100 )
                v139 = 1;
            }
          }
          v140 = v176;
          if ( v139 && (!v176 || v139 - v176 < 0) )
          {
            v176 = v139;
            v140 = v139;
          }
          v141 = v140;
          if ( TcpNextQueryCancelConnectionTick && (!v140 || TcpNextQueryCancelConnectionTick - v140 < 0) )
          {
            v176 = TcpNextQueryCancelConnectionTick;
            v141 = TcpNextQueryCancelConnectionTick;
          }
          v142 = v141;
          if ( SynDropRateNextExpirationTick && (!v141 || SynDropRateNextExpirationTick - v141 < 0) )
          {
            v176 = SynDropRateNextExpirationTick;
            v142 = SynDropRateNextExpirationTick;
          }
          v143 = 0;
          v78 = _InterlockedCompareExchange((volatile signed __int32 *)v7 + 92, 0, 0) == 0;
          v144 = *((_DWORD *)v7 + 91);
          if ( v78 )
          {
            if ( v144 )
              *((_DWORD *)v7 + 91) = 0;
          }
          else
          {
            if ( !v144 )
            {
              v144 = *((_DWORD *)v7 + 86);
              *((_DWORD *)v7 + 91) = v144;
            }
            v143 = v144 + 100;
            if ( v144 == -100 )
              v143 = 1;
          }
          v145 = v142;
          if ( v143 && (!v142 || v143 - v142 < 0) )
          {
            v176 = v143;
            v145 = v143;
          }
          v146 = v145;
          if ( dword_1C0209E90 && (!v145 || dword_1C0209E90 - v145 < 0) )
          {
            v176 = dword_1C0209E90;
            v146 = dword_1C0209E90;
          }
          if ( dword_1C020AD30 && (!v146 || dword_1C020AD30 - v146 < 0) )
            v176 = dword_1C020AD30;
        }
        v66 = _InterlockedCompareExchange((volatile signed __int32 *)v7 + 90, 0, 0);
        v67 = *((_DWORD *)v7 + 89);
        if ( v66 )
        {
          if ( !v67 )
          {
            v67 = *((_DWORD *)v7 + 86);
            *((_DWORD *)v7 + 89) = v67;
          }
        }
        else if ( v67 )
        {
          *((_DWORD *)v7 + 89) = 0;
          v67 = 0;
        }
        v68 = 0;
        if ( v67 )
        {
          v68 = v67 - v67 % 1000 + 2000;
          if ( v67 - v67 % 1000 == -2000 )
            v68 = 1;
        }
        v69 = v176;
        if ( v68 && (!v176 || v68 - v176 < 0) )
        {
          v176 = v68;
          v69 = v68;
        }
        LODWORD(n) = v5;
        if ( (int)v5 < (unsigned __int16)PartitionCount )
        {
          v70 = (int)v5;
          v71 = ActiveProcessorCount;
          v72 = 192 * v70;
          v73 = 192LL * ActiveProcessorCount;
          do
          {
            v74 = (char *)PartitionTable + v72;
            memset(&v203, 0, sizeof(v203));
            v75 = *(_QWORD *)((char *)PartitionTable + v72);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v75, &v203);
            while ( *(_DWORD *)(v75 + 8) )
              ;
            v76 = v74 + 160;
            v77 = *((_DWORD *)v74 + 40);
            if ( v77 - (int)v21 <= 0 )
            {
              v78 = v74[164] == 0;
              *v76 = 0;
              if ( v78 )
              {
                NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v74 + 8));
                if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v74 + 8)) )
                  RtlSuspendTimerWheel(*((_QWORD *)v74 + 8));
                if ( NextExpirationTimerWheelTick )
                {
                  v80 = *((_DWORD *)v74 + 40);
                  if ( !v80 || NextExpirationTimerWheelTick - v80 < 0 )
                    *((_DWORD *)v74 + 40) = NextExpirationTimerWheelTick;
                }
                v81 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v74 + 8) + 1592LL);
                if ( !v81 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v74 + 8) + 1592LL) )
                  RtlSuspendTimerWheel(*((_QWORD *)v74 + 8) + 1592LL);
                if ( v81 )
                {
                  v138 = *((_DWORD *)v74 + 40);
                  if ( !v138 || v81 - v138 < 0 )
                    *((_DWORD *)v74 + 40) = v81;
                }
                v184 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v74 + 8) + 4720LL);
                if ( !v184 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v74 + 8) + 4720LL) )
                  RtlSuspendTimerWheel(*((_QWORD *)v74 + 8) + 4720LL);
                v82 = v184;
                v77 = *((_DWORD *)v74 + 40);
                v83 = v77;
                if ( v184 && (!v77 || (int)(v184 - v77) < 0) )
                {
                  *((_DWORD *)v74 + 40) = v184;
                  v83 = v82;
                  v77 = v82;
                }
                if ( v83 )
                {
                  if ( v83 - (int)v21 <= 0 )
                  {
                    v77 = v21 + 10;
                    *((_DWORD *)v74 + 40) = v21 + 10;
                    if ( (_DWORD)v21 == -10 )
                    {
                      *((_DWORD *)v74 + 40) = 1;
                      v77 = 1;
                    }
                  }
                }
              }
              else
              {
                RtlUpdateNextExpirationTick(v76);
                v77 = *v172;
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v203);
            v69 = v176;
            if ( v77 && (!v176 || v77 - v176 < 0) )
            {
              v176 = v77;
              v69 = v77;
            }
            v72 += v73;
            LODWORD(n) = v71 + n;
          }
          while ( (int)n < (unsigned __int16)PartitionCount );
          v7 = v194;
          v5 = (unsigned int)v196;
        }
        v84 = *((_DWORD *)v7 + 94);
        v85 = v69;
        if ( v84 && (!v69 || v84 - v69 < 0) )
          v85 = *((_DWORD *)v7 + 94);
        KeAcquireSpinLockAtDpcLevel(v7);
        v86 = v7[1] & 0xFFFD;
        *((_WORD *)v7 + 4) = v86;
        if ( (v86 & 4) != 0 )
        {
          *((_WORD *)v7 + 4) = v86 & 0xFFFB;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              14LL,
              &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
              v5,
              v21);
          }
        }
        v65 = *((_DWORD *)v7 + 87);
        if ( v85 && (!v65 || v85 - v65 < 0) )
        {
          *((_DWORD *)v7 + 87) = v85;
          v65 = v85;
        }
        v62 = v177;
      }
      if ( !v65 || v65 - (int)v21 > v62 )
      {
        v93 = *((_WORD *)v7 + 4);
        v94 = v7[18];
        if ( v65 )
        {
          if ( (v93 & 1) != 0 )
            *((_WORD *)v7 + 4) = v93 & 0xFFFE;
          v95 = v65 - v21;
          if ( v95 <= 0 )
            v96 = 1LL;
          else
            v96 = 10000LL * v95;
          v97 = v96 + MEMORY[0xFFFFF78000000008];
          v4.QuadPart = -v96;
          v7[20] = v4.QuadPart;
          v7[18] = v97;
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v78 = (v7[1] & 8) == 0;
          v7[19] = UnbiasedInterruptTime;
          if ( v78 )
            v99 = 100;
          else
            v99 = 1;
          KeSetTimerEx((PKTIMER)(v7 + 31), v4, v99, (PKDPC)(v7 + 23));
        }
        else if ( (v93 & 1) == 0 )
        {
          *((_WORD *)v7 + 4) = v93 | 1;
          KeCancelTimer((PKTIMER)(v7 + 31));
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 8) != 0 )
          McTemplateK0qqqqqxxiq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            ((char *)v7 - (char *)TimerTable) / 408,
            (*((unsigned __int16 *)v7 + 4) >> 3) & 1,
            1,
            HIDWORD(KeGetPcr()[1].LockArray),
            ((char *)v7 - (char *)TimerTable) / 408,
            v21,
            *((_DWORD *)v7 + 87),
            v94,
            v7[18],
            v4.QuadPart,
            (v7[1] & 8) != 0);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_DDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15LL,
            &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
            v5,
            v21,
            *((_DWORD *)v7 + 87));
        }
      }
      KeReleaseSpinLockFromDpcLevel(v7);
      return;
    }
    while ( 1 )
    {
      v122 = (PKSPIN_LOCK)(v58 - 68);
      SpinLock = *v58;
      v189 = (PKSPIN_LOCK)(v58 - 68);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v58 - 68);
      v124 = *((_DWORD *)v122 + 29) & 0xFF7FFFFF;
      v78 = (v122[15] & 2) == 0;
      *((_DWORD *)v122 + 29) = v124;
      if ( !v78 )
      {
LABEL_322:
        KeReleaseSpinLockFromDpcLevel(v122);
        goto LABEL_209;
      }
      if ( (v124 & 0x20000) != 0 && NlppIsReachabilityInformationCurrent(v122[3], v122[90]) )
        *((_DWORD *)v122 + 29) &= ~0x20000u;
      v125 = *((_DWORD *)v122 + 29);
      v174 = (v125 & 0x70000) != 0 || (v125 & 0x20000000) != 0 && (*((_DWORD *)v122 + 161) & 0x80000) != 0;
      if ( (v125 & 0x4000) != 0 )
      {
        if ( (*((_WORD *)v122 + 321) & 0x1000) != 0 )
        {
          TcpTcbHeaderSend(v122);
          KeAcquireSpinLockAtDpcLevel(v122);
          *((_WORD *)v122 + 321) &= ~0x1000u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v151 = MEMORY[0xFFFFF78000000008];
          v186 = (__int64)&TimerTable[v192 / 8];
          if ( MEMORY[0xFFFFF78000000008] != TimerTable[v192 / 8 + 3] )
          {
            v193.QuadPart = 0LL;
            v153 = KeQueryPerformanceCounter(&v193);
            v154 = v193;
            v155 = v153;
            v156 = ((1000000 * HIDWORD(v153.QuadPart) / (unsigned __int64)v193.QuadPart) << 32)
                 + (((1000000 * HIDWORD(v153.QuadPart) % (unsigned __int64)v193.QuadPart) << 32)
                  + 1000000LL * v153.LowPart)
                 / v193.QuadPart;
            v157 = v186;
            v158 = *(_WORD *)(v186 + 32);
            v159 = v158 - 1;
            if ( !v158 )
              v159 = 2;
            v186 = *(_QWORD *)(v186 + 8LL * v159 + 40);
            if ( v186 - v155.QuadPart > 0 )
              *(_QWORD *)(v157 + 8LL * v158 + 40) = v186;
            else
              *(LARGE_INTEGER *)(v157 + 8LL * v158 + 40) = v155;
            if ( (__int64)(*(_QWORD *)(v157 + 8LL * v159 + 88) - v156) > 0 )
            {
              *(_QWORD *)(v157 + 8LL * v158 + 88) = *(_QWORD *)(v157 + 8LL * v159 + 88);
              v156 = *(_QWORD *)(v157 + 8LL * v159 + 88);
            }
            else
            {
              *(_QWORD *)(v157 + 8LL * v158 + 88) = v156;
            }
            *(LARGE_INTEGER *)(v157 + 8LL * v158 + 64) = v154;
            *(_QWORD *)(v157 + 8LL * v158 + 112) = v151;
            v160 = *(_WORD *)(v157 + 32) + 1;
            *(_QWORD *)(v157 + 16) = v156;
            *(_QWORD *)(v157 + 24) = v151;
            *(_WORD *)(v157 + 32) = v160 % 3u;
          }
          v122 = v189;
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        TcpTcbSend(v122);
      }
      else if ( (v125 & 0x2000) != 0 )
      {
        TcpTcbHeaderSend(v122);
      }
      else
      {
        v152 = v122;
        if ( (*((_DWORD *)v122 + 29) & 0x8000) == 0 )
          goto LABEL_298;
        TcpTcbKeepAliveSend((unsigned int *)v122, 0LL);
      }
      if ( v174 )
      {
        KeAcquireSpinLockAtDpcLevel(v122);
        if ( (v122[15] & 2) != 0 )
          goto LABEL_322;
        v152 = v122;
LABEL_298:
        TcpNotifyTcbDelay(v152, v123);
      }
LABEL_209:
      if ( !*((_DWORD *)v122 + 26) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v122 + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (*((_DWORD *)v122 + 29) & 0x40000001) != 0x40000000 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v122 + 67);
        }
        else
        {
          v122[67] = 0LL;
          TcpCleanupTcbWorkQueueRoutine(v122 + 67);
        }
      }
      v58 = (PKSPIN_LOCK *)SpinLock;
      if ( !SpinLock )
      {
        v57 = (char *)qword_1C020B1A0;
        goto LABEL_82;
      }
    }
  }
}
