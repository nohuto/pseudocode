/*
 * XREFs of TcpPeriodicTimeoutHandler @ 0x1C0061400
 * Callers:
 *     TcpReceive @ 0x1C0066460 (TcpReceive.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     RtlUpdateNextExpirationTick @ 0x1C0032228 (RtlUpdateNextExpirationTick.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0049750 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RtlAcquireScalableReadLock @ 0x1C0055DF4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0056898 (RtlReleaseScalableReadLock.c)
 *     TcpTcbKeepAliveSend @ 0x1C005D4E4 (TcpTcbKeepAliveSend.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C005EB44 (TcpShutdownTimeWaitTcb.c)
 *     InetReleaseWeakReferencePort @ 0x1C005EF5C (InetReleaseWeakReferencePort.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C0062D20 (TcpTimerMppTimeoutHandler.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0062E90 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0062F30 (TcpProcessExpiredTcbTimers.c)
 *     TcpNotifyTcbDelay @ 0x1C0063780 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C0063AE0 (TcpTcbHeaderSend.c)
 *     TcpUpdateFastopenKey @ 0x1C0080CDC (TcpUpdateFastopenKey.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C00974FC (NlppIsReachabilityInformationCurrent.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C00F1040 (WPP_SF_Dd.c)
 *     InetCleanupAf @ 0x1C00F4F20 (InetCleanupAf.c)
 *     OlmQueryDropRate @ 0x1C00FBC3C (OlmQueryDropRate.c)
 *     EtwEx_tidActivityInfo @ 0x1C01003CC (EtwEx_tidActivityInfo.c)
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C0104754 (TcpReleaseNextGroupDelayedConnections.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C16C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqxxq_EtwWriteTransfer @ 0x1C010C260 (McTemplateK0qqqqxxq_EtwWriteTransfer.c)
 *     WPP_SF_DDd @ 0x1C010C838 (WPP_SF_DDd.c)
 *     TcpCheckSynRcvdLimit @ 0x1C010D368 (TcpCheckSynRcvdLimit.c)
 *     TcpMppNotifyConsumerStop @ 0x1C01130DC (TcpMppNotifyConsumerStop.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9A14 (InetGetCompartmentUnderLock.c)
 */

void __fastcall TcpPeriodicTimeoutHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  LARGE_INTEGER v4; // rdi
  unsigned int v5; // r15d
  signed int ActiveProcessorCount; // r13d
  char *v7; // r14
  __int64 v8; // rbx
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // r9
  LARGE_INTEGER v11; // rcx
  unsigned __int64 v12; // rtt
  LONGLONG v13; // r11
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // r8
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  unsigned __int64 v20; // rbx
  int v21; // edx
  unsigned __int64 v22; // rbx
  int v23; // esi
  char v24; // al
  int v25; // ecx
  unsigned int v26; // ecx
  ULONG v27; // eax
  __int64 v28; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  int k; // esi
  int v32; // r8d
  int v33; // edx
  int v34; // r8d
  int m; // esi
  ULONG MaximumProcessorCount; // eax
  unsigned __int16 v37; // dx
  unsigned int v38; // r14d
  __int64 v39; // r12
  __int64 v40; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v41; // rsi
  unsigned int NonEmptyBuckets; // r8d
  unsigned int v43; // r8d
  unsigned int v44; // r8d
  unsigned int v45; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v46; // rsi
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  int v51; // r12d
  __int64 v52; // rsi
  __int64 v53; // r13
  char v54; // al
  __int64 v55; // rdx
  int v56; // ecx
  char v57; // r12
  char *v58; // rax
  unsigned __int64 v59; // rsi
  PKSPIN_LOCK *v60; // rcx
  __int64 *v61; // rcx
  __int64 v62; // rcx
  __int16 v63; // cx
  int v64; // r8d
  unsigned int v65; // edx
  int v66; // eax
  int v67; // ecx
  int v68; // r10d
  signed __int32 v69; // eax
  int v70; // r8d
  int v71; // edx
  int v72; // ecx
  __int64 v73; // r14
  __int64 v74; // r15
  char *v75; // r12
  __int64 v76; // rsi
  int *v77; // r13
  int v78; // esi
  int NextExpirationTimerWheelTick; // esi
  int v80; // esi
  unsigned int v81; // edx
  unsigned int v82; // ecx
  int v83; // edx
  int v84; // esi
  __int16 v85; // ax
  __int16 v86; // dx
  __int64 v87; // rsi
  int v88; // ecx
  __int64 v89; // rdi
  __int64 v90; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  bool v92; // zf
  LONG v93; // r8d
  volatile signed __int32 *v94; // r10
  __int32 v95; // ecx
  int v96; // eax
  __int32 v97; // ecx
  unsigned int v98; // edx
  unsigned int v99; // eax
  PKSPIN_LOCK v100; // rsi
  PKSPIN_LOCK *v101; // r13
  unsigned int v102; // ecx
  int v103; // ecx
  __int64 v104; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  int v106; // ecx
  __int64 v107; // rdx
  int *v108; // rax
  int v109; // ecx
  PKSPIN_LOCK v110; // rcx
  __int64 v111; // rcx
  __int64 v112; // rax
  __int64 v113; // rcx
  __int64 v114; // r9
  __int64 v115; // r8
  signed __int64 v116; // rcx
  unsigned int v117; // eax
  __int64 v118; // rdx
  _PROCESSOR_NUMBER *p_ProcNumber; // rcx
  int v120; // eax
  unsigned __int64 v121; // rsi
  KIRQL v122; // r13
  __int64 v123; // r12
  __int64 v124; // r8
  __int64 v125; // r13
  __int64 v126; // r8
  ULONG v127; // eax
  __int64 v128; // rcx
  __int64 v129; // rdx
  __int64 v130; // r8
  __int64 v131; // r8
  __int32 v132; // eax
  int v133; // ecx
  int v134; // edx
  int v135; // ecx
  int v136; // r8d
  int v137; // edx
  int v138; // eax
  int v139; // ecx
  int v140; // edx
  PKSPIN_LOCK v141; // rcx
  KSPIN_LOCK v142; // rsi
  unsigned __int64 v143; // rcx
  __int64 v144; // rdx
  unsigned __int64 v145; // rax
  int v146; // edx
  int DropRate; // ecx
  int v148; // eax
  int v149; // edx
  int v150; // eax
  int v151; // eax
  unsigned int v152; // r8d
  int v153; // esi
  __int64 v154; // r8
  __int64 *v155; // rsi
  __int64 v156; // r13
  int v157; // eax
  int v158; // edx
  int v159; // [rsp+20h] [rbp-E0h]
  bool v160; // [rsp+60h] [rbp-A0h]
  KIRQL v161; // [rsp+60h] [rbp-A0h]
  int v162; // [rsp+64h] [rbp-9Ch] BYREF
  KIRQL v163[4]; // [rsp+68h] [rbp-98h] BYREF
  signed int v164; // [rsp+6Ch] [rbp-94h]
  __int64 n; // [rsp+70h] [rbp-90h]
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-88h]
  int v167; // [rsp+80h] [rbp-80h] BYREF
  int v168; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v169; // [rsp+88h] [rbp-78h] BYREF
  char *v170; // [rsp+90h] [rbp-70h]
  PKSPIN_LOCK v171; // [rsp+98h] [rbp-68h]
  PKSPIN_LOCK v172; // [rsp+A0h] [rbp-60h]
  __int64 v173; // [rsp+A8h] [rbp-58h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+B0h] [rbp-50h] BYREF
  _PROCESSOR_NUMBER v175; // [rsp+B4h] [rbp-4Ch] BYREF
  int v176; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v177; // [rsp+C0h] [rbp-40h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C8h] [rbp-38h] BYREF
  char *v179; // [rsp+D0h] [rbp-30h]
  PVOID v180; // [rsp+D8h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE v181; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v182; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v184[3]; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v185; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v186; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v187; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v188; // [rsp+188h] [rbp+88h] BYREF
  __int64 v189; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v190; // [rsp+1A8h] [rbp+A8h]
  __int64 v191; // [rsp+1B8h] [rbp+B8h]
  __int128 v192; // [rsp+1C0h] [rbp+C0h]
  _QWORD v193[2]; // [rsp+1D0h] [rbp+D0h] BYREF

  LOBYTE(v4.LowPart) = 0;
  v180 = DeferredContext;
  v162 = 0;
  v5 = (unsigned int)DeferredContext;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v164 = ActiveProcessorCount;
  v168 = 0;
  v7 = (char *)TimerTable + 408 * v5;
  v167 = 0;
  v176 = 0;
  v173 = 408LL * v5;
  v179 = v7;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v8 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v7 + 3) )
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
      v16 = *((unsigned __int16 *)v7 + 16);
      v17 = v15 + (v13 << 32);
      v18 = v16 - 1;
      if ( !(_WORD)v16 )
        v18 = 2;
      if ( *(_QWORD *)&v7[8 * v18 + 40] - v11.QuadPart > 0 )
        *(_QWORD *)&v7[8 * v16 + 40] = *(_QWORD *)&v7[8 * v18 + 40];
      else
        *(LARGE_INTEGER *)&v7[8 * v16 + 40] = v11;
      if ( (__int64)(*(_QWORD *)&v7[8 * v18 + 88] - v17) > 0 )
      {
        *(_QWORD *)&v7[8 * v16 + 88] = *(_QWORD *)&v7[8 * v18 + 88];
        v17 = *(_QWORD *)&v7[8 * v18 + 88];
      }
      else
      {
        *(_QWORD *)&v7[8 * v16 + 88] = v17;
      }
      *(LARGE_INTEGER *)&v7[8 * v16 + 64] = v10;
      *(_QWORD *)&v7[8 * v16 + 112] = v8;
      v19 = *((_WORD *)v7 + 16) + 1;
      *((_QWORD *)v7 + 2) = v17;
      *((_QWORD *)v7 + 3) = v8;
      *((_WORD *)v7 + 16) = v19 % 3u;
    }
    v20 = *((_QWORD *)v7 + 2);
  }
  else
  {
    v20 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v21 = (unsigned __int8)v7[400];
  v22 = v20 / 0x3E8;
  v23 = v22 - *((_DWORD *)v7 + 85);
  if ( !*((_WORD *)v7 + 200) )
    *((_DWORD *)v7 + 99) = 0;
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 8) != 0 )
    McTemplateK0qqqqxxq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v21,
      8,
      1,
      v5,
      v22,
      *((_DWORD *)v7 + 86),
      MEMORY[0xFFFFF78000000008],
      *((_QWORD *)v7 + 18),
      v21);
  if ( v23 && (int)v22 - *((_DWORD *)v7 + 86) >= 0 )
  {
    v177 = (unsigned __int64)v5 << 6;
    *((_BYTE *)qword_1C0209B48 + v177 + 56) = 1;
    if ( *((_DWORD *)v7 + 86) - (int)v22 > 0 )
      goto LABEL_23;
    v24 = v7[401];
    if ( v7[400] == 1 )
    {
      if ( !v24 && ++*((_DWORD *)v7 + 99) == 5 )
      {
        v7[401] = 1;
        v144 = 1LL;
LABEL_304:
        ExNotifyCallback(TcpTimerStarvationCallbackObject, (PVOID)v144, 0LL);
      }
    }
    else if ( v24 == 1 )
    {
      v92 = (*((_DWORD *)v7 + 99))-- == 1;
      if ( v92 )
      {
        v7[401] = 0;
        v144 = 2LL;
        goto LABEL_304;
      }
    }
LABEL_23:
    *((_QWORD *)v7 + 17) = *((_QWORD *)v7 + 3);
    *((_DWORD *)v7 + 85) = v22;
    ExGetCurrentProcessorCounts(&v167, &v168, &v176);
    v25 = v168;
    if ( v168 != *((_DWORD *)v7 + 84) )
    {
      *((_DWORD *)v7 + 79) += 100000
                            * (unsigned __int64)(unsigned int)(*((_DWORD *)v7 + 83) + v168 - *((_DWORD *)v7 + 84) - v167)
                            / (unsigned int)(v168 - *((_DWORD *)v7 + 84))
                            / 0xA
                            - *((_DWORD *)v7 + 79) / 0xAu;
      *((_DWORD *)v7 + 83) = v167;
      *((_DWORD *)v7 + 84) = v168;
      v25 = v168;
    }
    v26 = v25 - *((_DWORD *)v7 + 82);
    if ( (unsigned int)(v22 - *((_DWORD *)v7 + 80)) >= 0x3E8 && v26 )
    {
      *((_DWORD *)v7 + 78) = (*((_DWORD *)v7 + 78) + 100 * (v26 + *((_DWORD *)v7 + 81) - v167) / v26) >> 1;
      *((_DWORD *)v7 + 80) = *((_DWORD *)v7 + 85);
      *((_DWORD *)v7 + 81) = v167;
      *((_DWORD *)v7 + 82) = v168;
    }
    if ( (unsigned int)(v22 - *((_DWORD *)v7 + 87)) >= 0xA )
    {
      *((_DWORD *)v7 + 87) = v22;
      if ( *((int *)v7 + 96) < 0 )
        ++*((_DWORD *)v7 + 97);
      *((_DWORD *)v7 + 96) = 50;
      memset(&v182, 0, sizeof(v182));
      _InterlockedIncrement(&dword_1C02061F8);
      if ( !KeTestSpinLock(&AfIsnLock) )
      {
        _InterlockedDecrement(&dword_1C02061F8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v182);
        _InterlockedIncrement(&dword_1C02061F8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v182);
      }
      v27 = KeQueryActiveProcessorCountEx(0xFFFFu);
      v28 = AfIsnListHead;
      for ( i = v27; (__int64 *)v28 != &AfIsnListHead; v28 = *(_QWORD *)v28 )
      {
        for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v28 + 16); j += i )
        {
          v94 = (volatile signed __int32 *)(*(_QWORD *)(v28 + 32) + 12LL * j);
          v95 = _InterlockedExchange(v94 + 1, v22);
          if ( v95 - (int)v22 < 0 )
          {
            v96 = v22 - v95;
            v97 = 5;
            v98 = (unsigned int)(v96 << 9) >> 1;
            v99 = 5 * v96;
            if ( v99 > 5 )
              v97 = v99;
            _InterlockedExchange(v94 + 2, v97);
            _InterlockedExchangeAdd(v94, v98);
          }
        }
      }
      _InterlockedDecrement(&dword_1C02061F8);
    }
    if ( !v5 )
    {
      if ( !SynDropRateNextExpirationTick || (int)v22 - SynDropRateNextExpirationTick >= 0 )
      {
        if ( SynAttackInProgress )
        {
          SynDropRateNextExpirationTick = v22 + 500;
          if ( (_DWORD)v22 == -500 )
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
              v149 = DropRate / 5;
              v150 = DropRate / 5;
              if ( DropRate / 5 < 1 )
                v150 = 1;
              if ( (unsigned int)(SynDropRate + v150) <= 0xFFFF )
              {
                if ( v149 < 1 )
                  v149 = 1;
                v151 = v149 + SynDropRate;
              }
              else
              {
                v151 = 0xFFFF;
              }
              SynDropRate = v151;
            }
          }
          else
          {
            v148 = SynDropRate + 0x3FFF;
            if ( (unsigned int)(SynDropRate + 0x3FFF) > 0xFFFF )
              v148 = 0xFFFF;
            SynDropRate = v148;
          }
        }
        else
        {
          SynDropRate = 0;
          SynDropRateNextExpirationTick = 0;
        }
      }
      if ( !TcpNextQueryCancelConnectionTick || (int)v22 - TcpNextQueryCancelConnectionTick >= 0 )
      {
        if ( TcpCreateAndConnectTcbRateLimitDepth )
        {
          TcpNextQueryCancelConnectionTick = v22 + 500;
          if ( (_DWORD)v22 == -500 )
            TcpNextQueryCancelConnectionTick = 1;
          KeAcquireSpinLockAtDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
          v152 = (TcpCancelledConnectionRequestsIndex + 1) % 0x13u;
          TcpCancelledConnectionRequestsIndex = v152;
          v153 = TcpCancelledConnectionRequestsArray[v152];
          if ( v153 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_564388c4cff632f1591319d660980f59_Traceguids,
                v152,
                TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex]);
            }
            TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex] = 0;
            do
            {
              if ( !(unsigned __int8)TcpReleaseNextGroupDelayedConnections() )
                break;
              --v153;
            }
            while ( v153 );
            TcpCreateAndConnectTcbRateLimitDepth -= v153;
          }
          KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
        }
        else
        {
          TcpNextQueryCancelConnectionTick = 0;
        }
      }
      if ( dword_1C0205EF0 )
      {
        v120 = dword_1C0205F30;
        if ( dword_1C0205F30 )
          goto LABEL_364;
        if ( !KeReadStateEvent(HighNonPagedPoolEvent) )
          dword_1C0205F30 = v22;
        v120 = dword_1C0205F30;
        if ( dword_1C0205F30 )
        {
LABEL_364:
          if ( v120 - (int)v22 <= 0 )
          {
            if ( _InterlockedCompareExchange(&dword_1C0205F50, 1, 0) )
            {
              if ( !++dword_1C0205F54 )
                dword_1C0205F54 = 2;
            }
            else
            {
              NetioInsertWorkQueue(&unk_1C0205EF8, &unk_1C0205F28);
              dword_1C0205F54 = 0;
            }
            if ( !KeReadStateEvent(HighNonPagedPoolEvent) || _InterlockedExchangeAdd(&dword_1C0205EEC, 0) )
            {
              dword_1C0205F30 = v22 + 250;
              if ( (_DWORD)v22 == -250 )
                dword_1C0205F30 = 1;
            }
            else
            {
              dword_1C0205F30 = 0;
            }
          }
        }
      }
      if ( byte_1C0201918 )
      {
        if ( !dword_1C0206E98 || (int)v22 - dword_1C0206E98 >= 0 )
        {
          TcpUpdateFastopenKey(0LL, 0);
          dword_1C0206E98 = v22 + 600000;
          if ( (_DWORD)v22 == -600000 )
            dword_1C0206E98 = 1;
        }
      }
      else
      {
        dword_1C0206E98 = 0;
      }
    }
    for ( k = v5; k < (unsigned __int16)PartitionCount; k += ActiveProcessorCount )
      TcpProcessExpiredTcbTimers((char *)PartitionTable + 192 * k, (unsigned int)v22);
    v32 = *((_DWORD *)v7 + 88);
    if ( !v32 )
      goto LABEL_42;
    v33 = v32 / 1000;
    v34 = 1000 * (v32 / 1000) + 2000;
    if ( 1000 * v33 == -2000 )
      v34 = 1;
    if ( v34 - (int)v22 > 0 )
    {
LABEL_42:
      for ( m = v5; m < (unsigned __int16)PartitionCount; m += ActiveProcessorCount )
        TcpProcessExpiredSynTcbTimers((char *)PartitionTable + 192 * m, (unsigned int)v22);
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      v37 = PartitionCount;
      LODWORD(n) = MaximumProcessorCount;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( v5 < (unsigned __int16)PartitionCount )
      {
        v38 = v5;
        do
        {
          v39 = 192LL * v38;
          v40 = *(_QWORD *)((char *)PartitionTable + v39);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v40, &LockHandle);
          while ( *(_DWORD *)(v40 + 8) )
            ;
          v41 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v39 + 8);
          NonEmptyBuckets = v41->NonEmptyBuckets;
          if ( v41->NumEntries > 8 * NonEmptyBuckets )
          {
            while ( RtlExpandHashTable(v41) && v41->NumEntries > 8 * v41->NonEmptyBuckets )
              ;
          }
          else if ( NonEmptyBuckets < 25 * v41->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v41) && v41->NonEmptyBuckets < 25 * v41->TableSize / 0x64 )
              ;
          }
          v43 = v41[3].NonEmptyBuckets;
          if ( v41[3].NumEntries > 8 * v43 )
          {
            while ( RtlExpandHashTable(v41 + 3) && v41[3].NumEntries > 8 * v41[3].NonEmptyBuckets )
              ;
          }
          else if ( v43 < 25 * v41[3].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v41 + 3) && v41[3].NonEmptyBuckets < 25 * v41[3].TableSize / 0x64 )
              ;
          }
          v44 = v41[2].NonEmptyBuckets;
          if ( v41[2].NumEntries > 8 * v44 )
          {
            while ( RtlExpandHashTable(v41 + 2) && v41[2].NumEntries > 8 * v41[2].NonEmptyBuckets )
              ;
          }
          else if ( v44 < 25 * v41[2].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v41 + 2) && v41[2].NonEmptyBuckets < 25 * v41[2].TableSize / 0x64 )
              ;
          }
          v45 = v41[1].NonEmptyBuckets;
          if ( v41[1].NumEntries > 8 * v45 )
          {
            while ( RtlExpandHashTable(v41 + 1) && v41[1].NumEntries > 8 * v41[1].NonEmptyBuckets )
              ;
          }
          else if ( v45 < 25 * v41[1].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v41 + 1) && v41[1].NonEmptyBuckets < 25 * v41[1].TableSize / 0x64 )
              ;
          }
          v46 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v39 + 16);
          v47 = v46->NonEmptyBuckets;
          if ( v46->NumEntries > 8 * v47 )
          {
            while ( RtlExpandHashTable(v46) && v46->NumEntries > 8 * v46->NonEmptyBuckets )
              ;
          }
          else if ( v47 < 25 * v46->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v46) && v46->NonEmptyBuckets < 25 * v46->TableSize / 0x64 )
              ;
          }
          v48 = v46[3].NonEmptyBuckets;
          if ( v46[3].NumEntries > 8 * v48 )
          {
            while ( RtlExpandHashTable(v46 + 3) && v46[3].NumEntries > 8 * v46[3].NonEmptyBuckets )
              ;
          }
          else if ( v48 < 25 * v46[3].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v46 + 3) && v46[3].NonEmptyBuckets < 25 * v46[3].TableSize / 0x64 )
              ;
          }
          v49 = v46[2].NonEmptyBuckets;
          if ( v46[2].NumEntries > 8 * v49 )
          {
            while ( RtlExpandHashTable(v46 + 2) && v46[2].NumEntries > 8 * v46[2].NonEmptyBuckets )
              ;
          }
          else if ( v49 < 25 * v46[2].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v46 + 2) && v46[2].NonEmptyBuckets < 25 * v46[2].TableSize / 0x64 )
              ;
          }
          v50 = v46[1].NonEmptyBuckets;
          if ( v46[1].NumEntries > 8 * v50 )
          {
            while ( RtlExpandHashTable(v46 + 1) && v46[1].NumEntries > 8 * v46[1].NonEmptyBuckets )
              ;
          }
          else if ( v50 < 25 * v46[1].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v46 + 1) && v46[1].NonEmptyBuckets < 25 * v46[1].TableSize / 0x64 )
              ;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v37 = PartitionCount;
          v38 += n;
        }
        while ( v38 < (unsigned __int16)PartitionCount );
        v7 = v179;
        v5 = (unsigned int)v180;
      }
      if ( *((_DWORD *)v7 + 92) - (int)v22 <= 0 )
      {
        v51 = v5;
        if ( (int)v5 < v37 )
        {
          v52 = 192LL * (int)v5;
          v53 = 192LL * ActiveProcessorCount;
          do
          {
            v170 = (char *)PartitionTable + v52;
            memset(&v181, 0, sizeof(v181));
            v172 = *(PKSPIN_LOCK *)((char *)PartitionTable + v52);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v172, &v181);
            while ( *((_DWORD *)v172 + 2) )
              ;
            if ( !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v170 + 8) + 1592LL) )
            {
              v104 = *((_QWORD *)v170 + 8);
              if ( (int)v22 - *(_DWORD *)(v104 + 1596) < 0 )
              {
                *((_BYTE *)TimerTable + 408 * HIDWORD(KeGetPcr()[1].LockArray) + 402) = 1;
              }
              else
              {
                RtlUpdateCurrentTimerWheelTick(v104 + 1592, (unsigned int)v22);
                NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v170 + 8) + 1592LL);
                for ( n = NextExpiredTimerWheelEntry; NextExpiredTimerWheelEntry; n = NextExpiredTimerWheelEntry )
                {
                  v172 = (PKSPIN_LOCK)(NextExpiredTimerWheelEntry - 128);
                  _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 64));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v181);
                  SpinLock = (PKSPIN_LOCK)(n - 72);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(n - 72));
                  v106 = *(_DWORD *)(n + 20);
                  if ( v106 && v106 - *(_DWORD *)(n + 16) <= 0 && *(_BYTE *)(n - 59) )
                    TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)(n - 128));
                  v171 = *(PKSPIN_LOCK *)v170;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(v171, &v181);
                  while ( *((_DWORD *)v171 + 2) )
                    ;
                  RtlReturnTimerWheelEntry(*((_QWORD *)v170 + 8) + 1592LL, n);
                  KeReleaseSpinLockFromDpcLevel(SpinLock);
                  v107 = n;
                  if ( !*(_DWORD *)(n - 64) )
                    KeBugCheck(0x1Cu);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(n - 64), 0xFFFFFFFF) == 1 )
                  {
                    if ( *(_BYTE *)(v107 - 58) )
                    {
                      v108 = *(int **)(v107 - 8);
                      v163[0] = 0;
                      v169 = 0;
                      v109 = *v108;
                      v171 = (PKSPIN_LOCK)TcpCompartmentSet;
                      LODWORD(SpinLock) = v109;
                      if ( v109 == 1 )
                      {
                        v110 = (PKSPIN_LOCK)*((_QWORD *)TcpCompartmentSet + 41);
                      }
                      else
                      {
                        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v169, v163);
                        SpinLock = (PKSPIN_LOCK)InetGetCompartmentUnderLock(v171, (unsigned int)SpinLock, 0LL);
                        RtlReleaseScalableReadLock((__int64)v171, v169, v163[0]);
                        v107 = n;
                        v110 = SpinLock;
                      }
                      InetReleaseWeakReferencePort(*(_QWORD *)v110[4], *(_WORD *)(v107 - 54));
                      v107 = n;
                    }
                    v111 = *(_QWORD *)(v107 - 80);
                    v190 = 0LL;
                    v189 = *(_QWORD *)(v111 + 40);
                    v191 = *(_QWORD *)(v107 - 48);
                    v112 = *(_QWORD *)(v111 + 48);
                    v192 = 0LL;
                    (*(void (__fastcall **)(__int64 *))(v112 + 152))(&v189);
                    v184[2] = 0LL;
                    v113 = *(_QWORD *)(n - 80);
                    v184[0] = *(_QWORD *)(v113 + 40);
                    v184[1] = *(_QWORD *)(n - 8);
                    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v113 + 48) + 224LL))(v184);
                    v114 = *(_QWORD *)(n - 80);
                    v115 = *(_QWORD *)(v114 + 16);
                    v116 = _InterlockedExchangeAdd64(
                             (volatile signed __int64 *)(*(_QWORD *)v115
                                                       + (unsigned int)(*(_DWORD *)(v115 + 16)
                                                                      * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                       % *(_DWORD *)(v115 + 20)))),
                             0xFFFFFFFFFFFFFFFEuLL);
                    if ( (v116 & 1) != 0
                      && !_InterlockedAdd64((volatile signed __int64 *)(v115 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                    {
                      InetCleanupAf(v114);
                    }
                    if ( Microsoft_Windows_Networking_CorrelationEnabled )
                    {
                      v193[0] = v172;
                      v193[1] = 0LL;
                      v159 = 4;
                      EtwEx_tidActivityInfo(v116, &ActivityStop, v193);
                    }
                    FsbFree(v172);
                  }
                  NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v170 + 8) + 1592LL);
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v181);
            v52 += v53;
            v51 += v164;
          }
          while ( v51 < (unsigned __int16)PartitionCount );
          ActiveProcessorCount = v164;
        }
        *((_DWORD *)v7 + 92) = v22;
      }
      if ( v5 || TcpLastInputQueueUpdateTick - (int)v22 > 0 )
      {
LABEL_84:
        v54 = TcpTimerMppTimeoutHandler(v7, v5, (unsigned int)ActiveProcessorCount, (unsigned int)v22, v159);
        v56 = *((_DWORD *)v7 + 93);
        v57 = v54;
        if ( v56 && v56 - (int)v22 <= 0 )
        {
          v154 = *(unsigned int *)((char *)TimerTable + v173 + 376);
          *(_DWORD *)((char *)TimerTable + v173 + 372) = 0;
          TcpMppNotifyConsumerStop(v5, (unsigned int)v22, v154);
        }
        v58 = (char *)qword_1C0209B48;
        v59 = v177;
        v60 = *(PKSPIN_LOCK **)((char *)qword_1C0209B48 + v177 + 8);
        *((_BYTE *)qword_1C0209B48 + v177 + 56) = 0;
        *(_QWORD *)&v58[v59 + 8] = 0LL;
        *(_QWORD *)&v58[v59 + 16] = 0LL;
        if ( !v60 )
        {
LABEL_86:
          v61 = *(__int64 **)&v58[v59 + 24];
          *(_QWORD *)&v58[v59 + 24] = 0LL;
          *(_QWORD *)&v58[v59 + 32] = 0LL;
          if ( v61 )
          {
            do
            {
              v155 = v61 - 9;
              memset(&v187, 0, sizeof(v187));
              v156 = *(v61 - 9);
              v173 = *v61;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v156, &v187);
              while ( *(_DWORD *)(v156 + 8) )
                ;
              *((_BYTE *)v155 + 164) = 0;
              if ( *((_BYTE *)v155 + 165) )
                TcpCheckSynRcvdLimit(v155, (unsigned int)v22);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v187);
              v61 = (__int64 *)v173;
            }
            while ( v173 );
            v58 = (char *)qword_1C0209B48;
            v59 = v177;
            ActiveProcessorCount = v164;
          }
          v62 = *(_QWORD *)&v58[v59 + 40];
          if ( v62 )
          {
            LOBYTE(v55) = 1;
            *(_QWORD *)&v58[v59 + 40] = 0LL;
            *(_QWORD *)&v58[v59 + 48] = 0LL;
            NetioDereferenceNetBufferListChain(v62, v55);
          }
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
          v63 = *((_WORD *)v7 + 4);
          v64 = 10;
          if ( (v63 & 8) == 0 )
            v64 = 100;
          v65 = *((_DWORD *)v7 + 78);
          LODWORD(n) = v64;
          if ( (v63 & 8) != 0 )
          {
            if ( v65 >= 0x5A )
            {
              *((_WORD *)v7 + 4) = v63 & 0xFFF7;
              *((_DWORD *)v7 + 86) = v22 + 100;
              if ( (_DWORD)v22 == -100 )
                *((_DWORD *)v7 + 86) = 1;
            }
          }
          else if ( v65 <= 0x46 )
          {
            *((_WORD *)v7 + 4) = v63 | 8;
          }
          else
          {
            *((_DWORD *)v7 + 86) = v22 + 100;
            if ( (_DWORD)v22 == -100 )
              *((_DWORD *)v7 + 86) = 1;
            *((_QWORD *)v7 + 18) = *((_QWORD *)v7 + 3) + 1000000LL;
          }
          v66 = *((_DWORD *)v7 + 86);
          v67 = v66;
          if ( v66 && v66 - (int)v22 <= 0 )
          {
            *((_WORD *)v7 + 4) |= 2u;
            *((_DWORD *)v7 + 86) = 0;
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
            if ( *(_QWORD *)((char *)qword_1C0209B48 + v59 + 40)
              || *(_QWORD *)((char *)qword_1C0209B48 + v59 + 8)
              || *(_QWORD *)((char *)qword_1C0209B48 + v59 + 24)
              || v57 )
            {
              v157 = v22 + 10;
              v68 = 1;
              if ( (_DWORD)v22 == -10 )
                v157 = 1;
              v162 = v157;
            }
            else
            {
              v68 = 1;
            }
            if ( v7[402] )
            {
              v146 = v22 + 10;
              v7[402] = 0;
              if ( (_DWORD)v22 == -10 )
                v146 = 1;
              RtlUpdateNextExpirationTick(&v162, v146);
            }
            if ( !v5 )
            {
              v133 = TcpLastInputQueueUpdateTick;
              if ( TcpLastInputQueueUpdateTick )
              {
                if ( TcpLastInputQueueUpdateTick - (int)v22 <= 0 )
                {
                  v133 = v22 + 100;
                  if ( (_DWORD)v22 == -100 )
                    v133 = v68;
                }
              }
              v134 = v162;
              if ( v133 && (!v162 || v133 - v162 < 0) )
              {
                v162 = v133;
                v134 = v133;
              }
              v135 = v134;
              if ( TcpNextQueryCancelConnectionTick && (!v134 || TcpNextQueryCancelConnectionTick - v134 < 0) )
              {
                v162 = TcpNextQueryCancelConnectionTick;
                v135 = TcpNextQueryCancelConnectionTick;
              }
              v136 = v135;
              if ( SynDropRateNextExpirationTick && (!v135 || SynDropRateNextExpirationTick - v135 < 0) )
              {
                v162 = SynDropRateNextExpirationTick;
                v136 = SynDropRateNextExpirationTick;
              }
              v137 = 0;
              v92 = _InterlockedCompareExchange((volatile signed __int32 *)v7 + 91, 0, 0) == 0;
              v138 = *((_DWORD *)v7 + 90);
              if ( v92 )
              {
                if ( v138 )
                  *((_DWORD *)v7 + 90) = 0;
              }
              else
              {
                if ( !v138 )
                {
                  v138 = *((_DWORD *)v7 + 85);
                  *((_DWORD *)v7 + 90) = v138;
                }
                v137 = v138 + 100;
                if ( v138 == -100 )
                  v137 = v68;
              }
              v139 = v136;
              if ( v137 && (!v136 || v137 - v136 < 0) )
              {
                v162 = v137;
                v139 = v137;
              }
              v140 = v139;
              if ( dword_1C0205F30 && (!v139 || dword_1C0205F30 - v139 < 0) )
              {
                v162 = dword_1C0205F30;
                v140 = dword_1C0205F30;
              }
              if ( dword_1C0206E98 && (!v140 || dword_1C0206E98 - v140 < 0) )
                v162 = dword_1C0206E98;
            }
            v69 = _InterlockedCompareExchange((volatile signed __int32 *)v7 + 89, 0, 0);
            v70 = *((_DWORD *)v7 + 88);
            if ( v69 )
            {
              if ( !v70 )
              {
                v70 = *((_DWORD *)v7 + 85);
                *((_DWORD *)v7 + 88) = v70;
              }
            }
            else if ( v70 )
            {
              *((_DWORD *)v7 + 88) = 0;
              v70 = 0;
            }
            v71 = 0;
            if ( v70 )
            {
              v71 = v70 - v70 % 1000 + 2000;
              if ( v70 - v70 % 1000 == -2000 )
                v71 = v68;
            }
            v72 = v162;
            if ( v71 && (!v162 || v71 - v162 < 0) )
            {
              v162 = v71;
              v72 = v71;
            }
            LODWORD(SpinLock) = v5;
            if ( (int)v5 < (unsigned __int16)PartitionCount )
            {
              v73 = 192LL * (int)v5;
              v74 = 192LL * ActiveProcessorCount;
              do
              {
                v75 = (char *)PartitionTable + v73;
                memset(&v188, 0, sizeof(v188));
                v76 = *(_QWORD *)((char *)PartitionTable + v73);
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v76, &v188);
                while ( *(_DWORD *)(v76 + 8) )
                  ;
                v77 = (int *)(v75 + 160);
                v78 = *((_DWORD *)v75 + 40);
                if ( v78 - (int)v22 <= 0 )
                {
                  *v77 = 0;
                  if ( v75[164] )
                  {
                    v158 = v22 + 10;
                    if ( (_DWORD)v22 == -10 )
                      v158 = 1;
                    RtlUpdateNextExpirationTick((_DWORD *)v75 + 40, v158);
                    v78 = *v77;
                  }
                  else
                  {
                    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v75 + 8));
                    if ( !NextExpirationTimerWheelTick
                      && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v75 + 8)) )
                    {
                      RtlSuspendTimerWheel(*((_QWORD *)v75 + 8));
                    }
                    if ( NextExpirationTimerWheelTick && (!*v77 || NextExpirationTimerWheelTick - *v77 < 0) )
                      *v77 = NextExpirationTimerWheelTick;
                    v80 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v75 + 8) + 1592LL);
                    if ( !v80 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v75 + 8) + 1592LL) )
                      RtlSuspendTimerWheel(*((_QWORD *)v75 + 8) + 1592LL);
                    if ( v80 && (!*v77 || v80 - *v77 < 0) )
                      *v77 = v80;
                    v169 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v75 + 8) + 4720LL);
                    if ( !v169 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v75 + 8) + 4720LL) )
                      RtlSuspendTimerWheel(*((_QWORD *)v75 + 8) + 4720LL);
                    v81 = v169;
                    v78 = *v77;
                    v82 = *v77;
                    if ( v169 && (!v78 || (int)(v169 - v78) < 0) )
                    {
                      *v77 = v169;
                      v82 = v81;
                      v78 = v81;
                    }
                    if ( v82 )
                    {
                      if ( (int)(v82 - v22) <= 0 )
                      {
                        v78 = v22 + 10;
                        *v77 = v22 + 10;
                        if ( (_DWORD)v22 == -10 )
                        {
                          *v77 = 1;
                          v78 = 1;
                        }
                      }
                    }
                  }
                }
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v188);
                v72 = v162;
                if ( v78 && (!v162 || v78 - v162 < 0) )
                {
                  v162 = v78;
                  v72 = v78;
                }
                v73 += v74;
                LODWORD(SpinLock) = v164 + (_DWORD)SpinLock;
              }
              while ( (int)SpinLock < (unsigned __int16)PartitionCount );
              v7 = v179;
              v5 = (unsigned int)v180;
            }
            v83 = *((_DWORD *)v7 + 93);
            v84 = v72;
            if ( v83 && (!v72 || v83 - v72 < 0) )
              v84 = *((_DWORD *)v7 + 93);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
            v85 = *((_WORD *)v7 + 4) & 0xFFFD;
            *((_WORD *)v7 + 4) = v85;
            if ( (v85 & 4) != 0 )
            {
              *((_WORD *)v7 + 4) = v85 & 0xFFFB;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  14LL,
                  &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
                  v5,
                  v22);
              }
            }
            v67 = *((_DWORD *)v7 + 86);
            if ( v84 && (!v67 || v84 - v67 < 0) )
            {
              *((_DWORD *)v7 + 86) = v84;
              v67 = v84;
            }
            v64 = n;
          }
          if ( !v67 || v67 - (int)v22 > v64 )
          {
            v86 = *((_WORD *)v7 + 4);
            v87 = *((_QWORD *)v7 + 18);
            if ( v67 )
            {
              if ( (v86 & 1) != 0 )
                *((_WORD *)v7 + 4) = v86 & 0xFFFE;
              v88 = v67 - v22;
              if ( v88 <= 0 )
                v89 = 1LL;
              else
                v89 = 10000LL * v88;
              v90 = v89 + MEMORY[0xFFFFF78000000008];
              v4.QuadPart = -v89;
              *((LARGE_INTEGER *)v7 + 20) = v4;
              *((_QWORD *)v7 + 18) = v90;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v92 = (v7[8] & 8) == 0;
              *((_QWORD *)v7 + 19) = UnbiasedInterruptTime;
              if ( v92 )
                v93 = 100;
              else
                v93 = 1;
              KeSetTimerEx((PKTIMER)(v7 + 248), v4, v93, (PKDPC)(v7 + 184));
            }
            else if ( (v86 & 1) == 0 )
            {
              *((_WORD *)v7 + 4) = v86 | 1;
              KeCancelTimer((PKTIMER)(v7 + 248));
            }
            if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 8) != 0 )
              McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (v7 - (_BYTE *)TimerTable) / 408,
                (*((unsigned __int16 *)v7 + 4) >> 3) & 1,
                1,
                HIDWORD(KeGetPcr()[1].LockArray),
                (v7 - (_BYTE *)TimerTable) / 408,
                v22,
                *((_DWORD *)v7 + 86),
                v87,
                *((_QWORD *)v7 + 18),
                v4.QuadPart,
                (*((_WORD *)v7 + 4) & 8) != 0);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_DDd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                15LL,
                &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
                v5,
                v22,
                *((_DWORD *)v7 + 86));
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
          return;
        }
        while ( 1 )
        {
          v100 = *v60;
          v101 = v60 - 74;
          v171 = *v60;
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v60 - 74);
          v102 = *((_DWORD *)v101 + 29) & 0xFF7FFFFF;
          v92 = ((_BYTE)v101[15] & 2) == 0;
          *((_DWORD *)v101 + 29) = v102;
          if ( !v92 )
          {
LABEL_311:
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v101);
            goto LABEL_184;
          }
          if ( (v102 & 0x20000) != 0 && (unsigned __int8)NlppIsReachabilityInformationCurrent(v101[3], v101[97]) )
            *((_DWORD *)v101 + 29) &= ~0x20000u;
          v103 = *((_DWORD *)v101 + 29);
          v160 = (v103 & 0x70000) != 0 || (v103 & 0x20000000) != 0 && (*((_DWORD *)v101 + 173) & 0x80000) != 0;
          if ( (v103 & 0x4000) != 0 )
          {
            if ( (*((_WORD *)v101 + 345) & 0x1000) != 0 )
            {
              TcpTcbHeaderSend((PKSPIN_LOCK)v101);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v101);
              *((_WORD *)v101 + 345) &= ~0x1000u;
            }
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v141 = (PKSPIN_LOCK)((char *)TimerTable + v173);
              v142 = MEMORY[0xFFFFF78000000008];
              v172 = (PKSPIN_LOCK)((char *)TimerTable + v173);
              if ( MEMORY[0xFFFFF78000000008] != *(_QWORD *)((char *)TimerTable + v173 + 24) )
              {
                v145 = TcpConvertPerformanceCounterToMicroseconds((__int64)v141, MEMORY[0xFFFFF78000000008]);
                v141 = v172;
                v172[2] = v145;
                v141[3] = v142;
              }
              v143 = v141[2];
              v100 = v171;
            }
            else
            {
              v143 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            TcpTcbSend((KSPIN_LOCK *)v101, 2u, v5, v143 / 0x3E8);
          }
          else if ( (v103 & 0x2000) != 0 )
          {
            TcpTcbHeaderSend((PKSPIN_LOCK)v101);
          }
          else
          {
            if ( (v103 & 0x8000) == 0 )
              goto LABEL_293;
            TcpTcbKeepAliveSend((KSPIN_LOCK *)v101, 0LL);
          }
          if ( v160 )
          {
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v101);
            if ( ((_BYTE)v101[15] & 2) != 0 )
              goto LABEL_311;
LABEL_293:
            TcpNotifyTcbDelay((PKSPIN_LOCK)v101);
          }
LABEL_184:
          if ( !*((_DWORD *)v101 + 26) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v101 + 26, 0xFFFFFFFF) == 1 )
          {
            if ( (*((_DWORD *)v101 + 29) & 0x40000001) != 0x40000000 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v101 + 73);
            }
            else
            {
              v101[73] = 0LL;
              TcpCleanupTcbWorkQueueRoutine(v101 + 73);
            }
          }
          v60 = (PKSPIN_LOCK *)v100;
          if ( !v100 )
          {
            v58 = (char *)qword_1C0209B48;
            v59 = v177;
            ActiveProcessorCount = v164;
            goto LABEL_86;
          }
        }
      }
      _InterlockedExchange(&TcpLastInputQueueUpdateTick, 0);
      v121 = 0LL;
      v122 = KfRaiseIrql(2u);
      memset(&v185, 0, sizeof(v185));
      _InterlockedIncrement(dword_1C02067B8);
      if ( !KeTestSpinLock(&qword_1C02067B0) )
      {
        _InterlockedDecrement(dword_1C02067B8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C02067B0, &v185);
        _InterlockedIncrement(dword_1C02067B8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v185);
      }
      v123 = qword_1C02068A8;
      if ( qword_1C02068A8 )
      {
        v124 = *(_QWORD *)(qword_1C02068A8 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v124
                                          + (unsigned int)(*(_DWORD *)(v124 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v124 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v124 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C02067B8);
      KeLowerIrql(v122);
      v161 = KfRaiseIrql(2u);
      memset(&v186, 0, sizeof(v186));
      _InterlockedIncrement(dword_1C02067B8);
      if ( !KeTestSpinLock(&qword_1C02067B0) )
      {
        _InterlockedDecrement(dword_1C02067B8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C02067B0, &v186);
        _InterlockedIncrement(dword_1C02067B8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v186);
      }
      v125 = qword_1C0206950;
      if ( qword_1C0206950 )
      {
        v126 = *(_QWORD *)(qword_1C0206950 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v126
                                          + (unsigned int)(*(_DWORD *)(v126 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v126 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v126 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C02067B8);
      KeLowerIrql(v161);
      v127 = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( v127 )
      {
        v128 = 0LL;
        v129 = v127;
        do
        {
          if ( v123 )
            v121 += *(_QWORD *)(*(_QWORD *)(v123 + 128) + v128 + 72);
          if ( v125 )
            v121 += *(_QWORD *)(*(_QWORD *)(v125 + 128) + v128 + 72);
          v128 += 192LL;
          --v129;
        }
        while ( v129 );
      }
      if ( v123 )
      {
        v130 = *(_QWORD *)(v123 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v130
                                          + (unsigned int)(*(_DWORD *)(v130 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v130 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v130 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          InetCleanupAf(v123);
        }
      }
      if ( v125 )
      {
        v131 = *(_QWORD *)(v125 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v131
                                          + (unsigned int)(*(_DWORD *)(v131 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v131 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v131 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v125);
        }
      }
      if ( v121 > qword_1C0207008 )
      {
        v132 = 0;
      }
      else
      {
        if ( v121 >= qword_1C0207010 )
        {
LABEL_262:
          ActiveProcessorCount = v164;
          goto LABEL_84;
        }
        v132 = 1;
      }
      _InterlockedExchange(&TcpRcvWndGlobals, v132);
      goto LABEL_262;
    }
    v117 = *((_DWORD *)v7 + 79);
    if ( v117 >= 0x11170 )
    {
      if ( v117 <= 0x15F90 )
        goto LABEL_214;
      v175 = 0;
      KeGetCurrentProcessorNumberEx(&v175);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
        goto LABEL_214;
      LOBYTE(v118) = 1;
      p_ProcNumber = &v175;
    }
    else
    {
      ProcNumber = 0;
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
      {
LABEL_214:
        *((_DWORD *)v7 + 88) = v22;
        goto LABEL_42;
      }
      v118 = 0LL;
      p_ProcNumber = &ProcNumber;
    }
    (*((void (__fastcall **)(_PROCESSOR_NUMBER *, __int64))TcpRssControl + 5))(p_ProcNumber, v118);
    ExReleaseRundownProtectionCacheAware(OlmRssControlRundown);
    goto LABEL_214;
  }
}
