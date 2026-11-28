/*
 * XREFs of TcpPeriodicTimeoutHandler @ 0x1C0034DF0
 * Callers:
 *     TcpReceive @ 0x1C00271F0 (TcpReceive.c)
 * Callees:
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTcbKeepAliveSend @ 0x1C0034408 (TcpTcbKeepAliveSend.c)
 *     TcpNotifyTcbDelay @ 0x1C00349C8 (TcpNotifyTcbDelay.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0037310 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0037410 (TcpProcessExpiredTcbTimers.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C0037D50 (TcpTimerMppTimeoutHandler.c)
 *     TcpTcbHeaderSend @ 0x1C00380E0 (TcpTcbHeaderSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003DA90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     RtlUpdateNextExpirationTick @ 0x1C0065B38 (RtlUpdateNextExpirationTick.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C00981D8 (NlppIsReachabilityInformationCurrent.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     TcpUpdateFastopenKey @ 0x1C009AC84 (TcpUpdateFastopenKey.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00DC0A8 (InetGetCompartmentUnderLock.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00DF250 (TcpCleanupTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0133DB4 (McTemplateK0pqbr1qbr3qq.c)
 *     EtwEx_tidActivityInfo @ 0x1C013617C (EtwEx_tidActivityInfo.c)
 *     TcpFindConnectionTuple @ 0x1C0138E70 (TcpFindConnectionTuple.c)
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C013A4FC (TcpReleaseNextGroupDelayedConnections.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C01413CC (McTemplateK0qqqqqxxiq.c)
 *     McTemplateK0qqqqxxq @ 0x1C01414BC (McTemplateK0qqqqxxq.c)
 *     WPP_SF_ddD @ 0x1C01417BC (WPP_SF_ddD.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0141F0C (TcpCheckSynRcvdLimit.c)
 *     OlmQueryDropRate @ 0x1C0145E10 (OlmQueryDropRate.c)
 *     TcpMppNotifyConsumerStop @ 0x1C0146A30 (TcpMppNotifyConsumerStop.c)
 *     InetCleanupAf @ 0x1C01BAE70 (InetCleanupAf.c)
 */

void __fastcall TcpPeriodicTimeoutHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // r15d
  unsigned __int64 v5; // r8
  PKSPIN_LOCK v6; // r14
  unsigned __int64 v7; // rdi
  KSPIN_LOCK v8; // rbx
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // r9
  __int64 v11; // r11
  LARGE_INTEGER v12; // rcx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  int v15; // edx
  unsigned __int64 v16; // rdi
  int v17; // ebx
  char v18; // al
  __int64 v19; // rdx
  bool v20; // zf
  int v21; // ecx
  unsigned int v22; // ecx
  bool v23; // sf
  ULONG v24; // eax
  __int64 v25; // r10
  ULONG i; // r11d
  unsigned int j; // r9d
  volatile signed __int32 *v28; // r8
  __int32 v29; // ecx
  int v30; // eax
  __int32 v31; // ecx
  unsigned int v32; // edx
  unsigned int v33; // eax
  int DropRate; // ecx
  int v35; // eax
  int v36; // edx
  int v37; // eax
  int v38; // ebx
  PDEVICE_OBJECT v39; // rcx
  int v40; // eax
  int v41; // eax
  int v42; // ebx
  signed int k; // esi
  int v44; // r8d
  int v45; // r8d
  unsigned int v46; // eax
  __int64 v47; // rdx
  _PROCESSOR_NUMBER *p_ProcNumber; // rcx
  int m; // ebx
  ULONG MaximumProcessorCount; // eax
  unsigned __int16 v51; // dx
  ULONG v52; // r12d
  int v53; // r9d
  __int64 v54; // r14
  __int64 v55; // rbx
  int v56; // edx
  _DWORD *v57; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v58; // rsi
  unsigned int NonEmptyBuckets; // r8d
  unsigned int v60; // r8d
  unsigned int v61; // r8d
  unsigned int v62; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v63; // rsi
  unsigned int v64; // r8d
  unsigned int v65; // r8d
  unsigned int v66; // r8d
  unsigned int v67; // r8d
  int v68; // esi
  __int64 v69; // rcx
  char *v70; // r15
  __int64 v71; // rbx
  int v72; // edx
  _DWORD *v73; // rcx
  __int64 v74; // rcx
  __int64 NextExpiredTimerWheelEntry; // r13
  __int64 v76; // r14
  KSPIN_LOCK *v77; // rsi
  int v78; // eax
  __int64 v79; // rdx
  __int64 v80; // rax
  __int64 *v81; // rcx
  __int16 v82; // r12
  __int16 v83; // r15
  __int64 v84; // rax
  char *v85; // rsi
  PKSPIN_LOCK v86; // rbx
  int v87; // edx
  _DWORD *v88; // rcx
  __int16 v89; // bx
  __int16 v90; // r12
  __int16 v91; // r15
  PKSPIN_LOCK *v92; // rsi
  PKSPIN_LOCK v93; // rbx
  int v94; // edx
  _DWORD *v95; // rcx
  __int16 v96; // bx
  __int64 v97; // rcx
  __int64 ConnectionTuple; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v99; // r15
  ADDRESS_FAMILY v100; // cx
  ADDRESS_FAMILY *v101; // r10
  UCHAR v102; // al
  int v103; // r8d
  __int64 v104; // r9
  __int64 v105; // r10
  unsigned int v106; // edx
  unsigned int v107; // eax
  __int64 v108; // rcx
  __int64 v109; // rax
  __int64 v110; // rbx
  __int64 LockArray_high; // rdx
  __int64 v112; // rax
  int NextExpirationTimerWheelTick; // ebx
  PKSPIN_LOCK v114; // rbx
  int v115; // edx
  _DWORD *v116; // rcx
  PKSPIN_LOCK v117; // rbx
  unsigned int v118; // esi
  __int64 CompartmentUnderLock; // rsi
  __int64 *v120; // rax
  unsigned __int16 v121; // cx
  unsigned __int8 v122; // si
  __int64 v123; // rbx
  int v124; // eax
  unsigned __int16 v125; // dx
  __int64 v126; // rbx
  unsigned int *v127; // rdx
  unsigned int v128; // ecx
  __int64 v129; // rcx
  __int64 v130; // rcx
  __int64 v131; // r9
  __int64 v132; // r8
  signed __int64 v133; // rcx
  unsigned int v134; // r15d
  unsigned __int64 v135; // rbx
  KIRQL v136; // si
  __int64 v137; // r14
  __int64 v138; // r8
  KIRQL v139; // r15
  __int64 v140; // rsi
  __int64 v141; // r8
  ULONG v142; // eax
  __int64 v143; // rcx
  __int64 v144; // rdx
  __int64 v145; // r8
  __int64 v146; // r8
  char v147; // al
  __int64 v148; // rdx
  int v149; // ecx
  char v150; // r13
  __int64 v151; // r8
  char *v152; // rax
  unsigned __int64 v153; // r12
  _QWORD *v154; // rsi
  _QWORD *v155; // r12
  _QWORD *v156; // rsi
  unsigned int v157; // ecx
  int v158; // ecx
  bool v159; // r15
  unsigned __int64 v160; // rcx
  KSPIN_LOCK *v161; // r14
  KSPIN_LOCK v162; // rbx
  __int64 *v163; // rbx
  __int64 *v164; // rsi
  __int64 v165; // rcx
  __int16 v166; // cx
  int v167; // r8d
  unsigned int v168; // edx
  int v169; // eax
  int v170; // eax
  int v171; // ecx
  int v172; // eax
  __int64 v173; // rdx
  int v174; // ecx
  int v175; // edx
  int v176; // ecx
  int v177; // r8d
  int v178; // ecx
  int v179; // eax
  int v180; // edx
  int v181; // ecx
  signed __int32 v182; // eax
  int v183; // r8d
  int v184; // edx
  int v185; // r12d
  int v186; // ecx
  int v187; // r13d
  __int64 v188; // r15
  char *v189; // r14
  __int64 v190; // rbx
  int v191; // edx
  _DWORD *v192; // rcx
  int *v193; // rsi
  int v194; // ebx
  __int64 v195; // rdx
  int v196; // ebx
  int v197; // ebx
  int v198; // r15d
  int v199; // ecx
  int v200; // edx
  int v201; // ebx
  __int16 v202; // ax
  KSPIN_LOCK v203; // rsi
  __int16 v204; // ax
  int v205; // ecx
  __int64 v206; // rbx
  __int64 v207; // rax
  LARGE_INTEGER v208; // rbx
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v210; // r8d
  int v211; // [rsp+20h] [rbp-E0h]
  __int16 v212; // [rsp+20h] [rbp-E0h]
  int v213; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v214[4]; // [rsp+64h] [rbp-9Ch] BYREF
  signed int ActiveProcessorCount; // [rsp+68h] [rbp-98h]
  int v216; // [rsp+6Ch] [rbp-94h]
  int v217; // [rsp+70h] [rbp-90h] BYREF
  int v218; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v219; // [rsp+78h] [rbp-88h]
  PVOID v220; // [rsp+80h] [rbp-80h]
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-78h]
  int v222; // [rsp+90h] [rbp-70h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+94h] [rbp-6Ch] BYREF
  _PROCESSOR_NUMBER v224; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v225; // [rsp+9Ch] [rbp-64h]
  __int64 v226; // [rsp+A0h] [rbp-60h]
  __int64 v227; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v228; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v229; // [rsp+B8h] [rbp-48h]
  LARGE_INTEGER v230; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE v231; // [rsp+C8h] [rbp-38h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+E0h] [rbp-20h] BYREF
  char *v233; // [rsp+E8h] [rbp-18h]
  int v234; // [rsp+F0h] [rbp-10h]
  _QWORD v235[3]; // [rsp+F8h] [rbp-8h] BYREF
  __int16 Argument2[2]; // [rsp+110h] [rbp+10h] BYREF
  int v237; // [rsp+114h] [rbp+14h]
  int v238; // [rsp+118h] [rbp+18h]
  __int64 v239; // [rsp+120h] [rbp+20h]
  __int64 v240; // [rsp+128h] [rbp+28h]
  __int16 v241; // [rsp+130h] [rbp+30h]
  __int16 v242; // [rsp+132h] [rbp+32h]
  int v243; // [rsp+134h] [rbp+34h]
  int v244; // [rsp+138h] [rbp+38h]
  int v245; // [rsp+13Ch] [rbp+3Ch]
  struct _KLOCK_QUEUE_HANDLE v246; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v247[6]; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v248; // [rsp+188h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v250; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v251; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v252; // [rsp+1E8h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v253; // [rsp+200h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v254; // [rsp+218h] [rbp+118h] BYREF
  char v255[24]; // [rsp+230h] [rbp+130h] BYREF
  char v256; // [rsp+248h] [rbp+148h] BYREF
  char v257; // [rsp+264h] [rbp+164h] BYREF
  _QWORD v258[2]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v259[2]; // [rsp+290h] [rbp+190h] BYREF

  v220 = DeferredContext;
  v213 = 0;
  v4 = (unsigned int)DeferredContext;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v218 = 0;
  v6 = &TimerTable[51 * v4];
  v217 = 0;
  v222 = 0;
  v228 = 408LL * v4;
  SpinLock = v6;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v8 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v6[3] )
    {
      v9 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v10 = PerformanceFrequency;
      v11 = *((unsigned __int16 *)v6 + 16);
      v12 = v9;
      v5 = ((1000000 * HIDWORD(v9.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
         + (((1000000 * HIDWORD(v9.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + 1000000LL * v9.LowPart)
         / PerformanceFrequency.QuadPart;
      v13 = v11 - 1;
      if ( !(_WORD)v11 )
        v13 = 2;
      if ( (__int64)(v6[v13 + 5] - v12.QuadPart) > 0 )
        v12.QuadPart = v6[v13 + 5];
      v6[v11 + 5] = v12.QuadPart;
      if ( (__int64)(v6[v13 + 11] - v5) <= 0 )
      {
        v6[v11 + 11] = v5;
      }
      else
      {
        v6[v11 + 11] = v6[v13 + 11];
        v5 = v6[v13 + 11];
      }
      v6[v11 + 8] = v10.QuadPart;
      v6[v11 + 14] = v8;
      v14 = *((_WORD *)v6 + 16) + 1;
      v6[2] = v5;
      v6[3] = v8;
      *((_WORD *)v6 + 16) = v14 % 3u;
    }
    v7 = v6[2];
  }
  else
  {
    v7 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v15 = *((unsigned __int8 *)v6 + 404);
  v16 = v7 / 0x3E8;
  v17 = v16 - *((_DWORD *)v6 + 86);
  if ( !*((_WORD *)v6 + 202) )
    *((_DWORD *)v6 + 100) = 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 8) != 0 )
    McTemplateK0qqqqxxq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v15,
      v5,
      1,
      v4,
      v16,
      *((_DWORD *)v6 + 87),
      MEMORY[0xFFFFF78000000008],
      v6[18],
      v15);
  if ( !v17 || (int)v16 - *((_DWORD *)v6 + 87) < 0 )
    return;
  v229 = (unsigned __int64)v4 << 6;
  *((_BYTE *)qword_1C0207420 + v229 + 56) = 1;
  if ( *((_DWORD *)v6 + 87) - (int)v16 <= 0 )
  {
    v18 = *((_BYTE *)v6 + 405);
    if ( *((_BYTE *)v6 + 404) == 1 )
    {
      if ( !v18 && ++*((_DWORD *)v6 + 100) == 5 )
      {
        *((_BYTE *)v6 + 405) = 1;
        v19 = 1LL;
LABEL_28:
        ExNotifyCallback(TcpTimerStarvationCallbackObject, (PVOID)v19, 0LL);
      }
    }
    else if ( v18 == 1 )
    {
      v20 = (*((_DWORD *)v6 + 100))-- == 1;
      if ( v20 )
      {
        *((_BYTE *)v6 + 405) = 0;
        v19 = 2LL;
        goto LABEL_28;
      }
    }
  }
  v6[17] = v6[3];
  *((_DWORD *)v6 + 86) = v16;
  ExGetCurrentProcessorCounts(&v217, &v218, &v222);
  v21 = v218;
  if ( v218 != *((_DWORD *)v6 + 85) )
  {
    *((_DWORD *)v6 + 80) += 100000
                          * (unsigned __int64)(unsigned int)(*((_DWORD *)v6 + 84) + v218 - *((_DWORD *)v6 + 85) - v217)
                          / (unsigned int)(v218 - *((_DWORD *)v6 + 85))
                          / 0xA
                          - *((_DWORD *)v6 + 80) / 0xAu;
    *((_DWORD *)v6 + 84) = v217;
    *((_DWORD *)v6 + 85) = v218;
    v21 = v218;
  }
  v22 = v21 - *((_DWORD *)v6 + 83);
  if ( (unsigned int)(v16 - *((_DWORD *)v6 + 81)) >= 0x3E8 && v22 )
  {
    *((_DWORD *)v6 + 79) = (*((_DWORD *)v6 + 79) + 100 * (v22 + *((_DWORD *)v6 + 82) - v217) / v22) >> 1;
    *((_DWORD *)v6 + 81) = *((_DWORD *)v6 + 86);
    *((_DWORD *)v6 + 82) = v217;
    *((_DWORD *)v6 + 83) = v218;
  }
  if ( (unsigned int)(v16 - *((_DWORD *)v6 + 88)) >= 0xA )
  {
    v23 = *((int *)v6 + 97) < 0;
    *((_DWORD *)v6 + 88) = v16;
    if ( v23 )
      ++*((_DWORD *)v6 + 98);
    *((_DWORD *)v6 + 97) = 50;
    _InterlockedIncrement(&dword_1C02064F8);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C02064F8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
      _InterlockedIncrement(&dword_1C02064F8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v24 = KeQueryActiveProcessorCountEx(0xFFFFu);
    v25 = AfIsnListHead;
    for ( i = v24; (__int64 *)v25 != &AfIsnListHead; v25 = *(_QWORD *)v25 )
    {
      for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v25 + 16); j += i )
      {
        v28 = (volatile signed __int32 *)(*(_QWORD *)(v25 + 32) + 12LL * j);
        v29 = _InterlockedExchange(v28 + 1, v16);
        if ( v29 - (int)v16 < 0 )
        {
          v30 = v16 - v29;
          v31 = 5;
          v32 = (unsigned int)(v30 << 9) >> 1;
          v33 = 5 * v30;
          if ( v33 > 5 )
            v31 = v33;
          _InterlockedExchange(v28 + 2, v31);
          _InterlockedExchangeAdd(v28, v32);
        }
      }
    }
    _InterlockedDecrement(&dword_1C02064F8);
  }
  if ( !v4 )
  {
    if ( !SynDropRateNextExpirationTick || (int)v16 - SynDropRateNextExpirationTick >= 0 )
    {
      if ( SynAttackInProgress )
      {
        SynDropRateNextExpirationTick = v16 + 500;
        if ( (_DWORD)v16 == -500 )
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
            v36 = DropRate / 5;
            v37 = DropRate / 5;
            if ( DropRate / 5 < 1 )
              v37 = 1;
            if ( (unsigned int)(SynDropRate + v37) <= 0xFFFF )
            {
              if ( v36 < 1 )
                v36 = 1;
              SynDropRate += v36;
            }
            else
            {
              SynDropRate = 0xFFFF;
            }
          }
        }
        else
        {
          v35 = SynDropRate + 0x3FFF;
          if ( (unsigned int)(SynDropRate + 0x3FFF) > 0xFFFF )
            v35 = 0xFFFF;
          SynDropRate = v35;
        }
      }
      else
      {
        SynDropRate = 0;
        SynDropRateNextExpirationTick = 0;
      }
    }
    if ( !TcpNextQueryCancelConnectionTick || (int)v16 - TcpNextQueryCancelConnectionTick >= 0 )
    {
      if ( TcpCreateAndConnectTcbRateLimitDepth )
      {
        TcpNextQueryCancelConnectionTick = v16 + 500;
        if ( (_DWORD)v16 == -500 )
          TcpNextQueryCancelConnectionTick = 1;
        KeAcquireSpinLockAtDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
        TcpCancelledConnectionRequestsIndex = (TcpCancelledConnectionRequestsIndex + 1) % 0x13u;
        v38 = TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex];
        if ( v38 )
        {
          v39 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v211 = TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex];
            WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_07ac5e6ea4b738f80f2c8411809406d2_Traceguids);
          }
          TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex] = 0;
          do
          {
            if ( !(unsigned __int8)TcpReleaseNextGroupDelayedConnections(v39) )
              break;
            --v38;
          }
          while ( v38 );
          TcpCreateAndConnectTcbRateLimitDepth -= v38;
        }
        KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
      }
      else
      {
        TcpNextQueryCancelConnectionTick = 0;
      }
    }
    if ( dword_1C02060D0 )
    {
      v40 = dword_1C0206110;
      if ( dword_1C0206110 )
        goto LABEL_91;
      if ( !KeReadStateEvent(HighNonPagedPoolEvent) )
        dword_1C0206110 = v16;
      v40 = dword_1C0206110;
      if ( dword_1C0206110 )
      {
LABEL_91:
        if ( v40 - (int)v16 <= 0 )
        {
          if ( _InterlockedCompareExchange(&dword_1C0206130, 1, 0) )
          {
            if ( !++dword_1C0206134 )
              dword_1C0206134 = 2;
          }
          else
          {
            NetioInsertWorkQueue(&unk_1C02060D8, &unk_1C0206108);
            dword_1C0206134 = 0;
          }
          if ( !KeReadStateEvent(HighNonPagedPoolEvent) || _InterlockedExchangeAdd(&dword_1C02060CC, 0) )
          {
            dword_1C0206110 = v16 + 250;
            if ( (_DWORD)v16 == -250 )
              dword_1C0206110 = 1;
          }
          else
          {
            dword_1C0206110 = 0;
          }
        }
      }
    }
    if ( byte_1C02018C0 )
    {
      if ( !dword_1C0206FA0 || (int)v16 - dword_1C0206FA0 >= 0 )
      {
        TcpUpdateFastopenKey(0LL, 0);
        v41 = v16 + 600000;
        if ( (_DWORD)v16 == -600000 )
          v41 = 1;
        dword_1C0206FA0 = v41;
      }
    }
    else
    {
      dword_1C0206FA0 = 0;
    }
  }
  v42 = v4;
  for ( k = ActiveProcessorCount; v42 < (unsigned __int16)PartitionCount; v42 += ActiveProcessorCount )
    TcpProcessExpiredTcbTimers((char *)PartitionTable + 152 * v42, (unsigned int)v16);
  v44 = *((_DWORD *)v6 + 89);
  if ( !v44 )
    goto LABEL_122;
  v45 = v44 - v44 % 1000 + 2000;
  if ( !v45 )
    v45 = 1;
  if ( v45 - (int)v16 > 0 )
    goto LABEL_122;
  v46 = *((_DWORD *)v6 + 80);
  if ( v46 >= 0x11170 )
  {
    if ( v46 <= 0x15F90 )
      goto LABEL_121;
    KeGetCurrentProcessorNumberEx(&v224);
    if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
      goto LABEL_121;
    LOBYTE(v47) = 1;
    p_ProcNumber = &v224;
    goto LABEL_120;
  }
  KeGetCurrentProcessorNumberEx(&ProcNumber);
  if ( ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
  {
    v47 = 0LL;
    p_ProcNumber = &ProcNumber;
LABEL_120:
    (*((void (__fastcall **)(_PROCESSOR_NUMBER *, __int64))TcpRssControl + 5))(p_ProcNumber, v47);
    ExReleaseRundownProtectionCacheAware(OlmRssControlRundown);
  }
LABEL_121:
  *((_DWORD *)v6 + 89) = v16;
LABEL_122:
  for ( m = v4; m < (unsigned __int16)PartitionCount; m += k )
    TcpProcessExpiredSynTcbTimers((char *)PartitionTable + 152 * m, (unsigned int)v16);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v51 = PartitionCount;
  v52 = MaximumProcessorCount;
  v53 = (int)v220;
  if ( (unsigned int)v220 < (unsigned __int16)PartitionCount )
  {
    do
    {
      v54 = 152LL * v4;
      v55 = *(_QWORD *)((char *)PartitionTable + v54);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v55, &v250);
      v56 = 0;
      if ( *(int *)(v55 + 8) >= 0 )
      {
        v57 = (_DWORD *)(v55 + 64);
        do
        {
          while ( *v57 )
            ;
          ++v56;
          v57 += 16;
        }
        while ( v56 <= *(_DWORD *)(v55 + 8) );
      }
      v58 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v54 + 8);
      NonEmptyBuckets = v58->NonEmptyBuckets;
      if ( v58->NumEntries <= 8 * NonEmptyBuckets )
      {
        if ( NonEmptyBuckets < 25 * v58->TableSize / 0x64 )
        {
          while ( RtlContractHashTable(v58) && v58->NonEmptyBuckets < 25 * v58->TableSize / 0x64 )
            ;
        }
      }
      else
      {
        while ( RtlExpandHashTable(v58) && v58->NumEntries > 8 * v58->NonEmptyBuckets )
          ;
      }
      v60 = v58[3].NonEmptyBuckets;
      if ( v58[3].NumEntries <= 8 * v60 )
      {
        if ( v60 < 25 * v58[3].TableSize / 0x64 )
        {
          while ( RtlContractHashTable(v58 + 3) && v58[3].NonEmptyBuckets < 25 * v58[3].TableSize / 0x64 )
            ;
        }
      }
      else
      {
        while ( RtlExpandHashTable(v58 + 3) && v58[3].NumEntries > 8 * v58[3].NonEmptyBuckets )
          ;
      }
      v61 = v58[2].NonEmptyBuckets;
      if ( v58[2].NumEntries <= 8 * v61 )
      {
        if ( v61 < 25 * v58[2].TableSize / 0x64 )
        {
          while ( RtlContractHashTable(v58 + 2) && v58[2].NonEmptyBuckets < 25 * v58[2].TableSize / 0x64 )
            ;
        }
      }
      else
      {
        while ( RtlExpandHashTable(v58 + 2) && v58[2].NumEntries > 8 * v58[2].NonEmptyBuckets )
          ;
      }
      v62 = v58[1].NonEmptyBuckets;
      if ( v58[1].NumEntries <= 8 * v62 )
      {
        if ( v62 < 25 * v58[1].TableSize / 0x64 )
        {
          while ( RtlContractHashTable(v58 + 1) && v58[1].NonEmptyBuckets < 25 * v58[1].TableSize / 0x64 )
            ;
        }
      }
      else
      {
        while ( RtlExpandHashTable(v58 + 1) && v58[1].NumEntries > 8 * v58[1].NonEmptyBuckets )
          ;
      }
      v63 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v54 + 16);
      v64 = v63->NonEmptyBuckets;
      if ( v63->NumEntries <= 8 * v64 )
      {
        if ( v64 < 25 * v63->TableSize / 0x64 )
        {
          while ( RtlContractHashTable(v63) && v63->NonEmptyBuckets < 25 * v63->TableSize / 0x64 )
            ;
        }
      }
      else
      {
        while ( RtlExpandHashTable(v63) && v63->NumEntries > 8 * v63->NonEmptyBuckets )
          ;
      }
      v65 = v63[3].NonEmptyBuckets;
      if ( v63[3].NumEntries <= 8 * v65 )
      {
        if ( v65 < 25 * v63[3].TableSize / 0x64 )
        {
          while ( RtlContractHashTable(v63 + 3) && v63[3].NonEmptyBuckets < 25 * v63[3].TableSize / 0x64 )
            ;
        }
      }
      else
      {
        while ( RtlExpandHashTable(v63 + 3) && v63[3].NumEntries > 8 * v63[3].NonEmptyBuckets )
          ;
      }
      v66 = v63[2].NonEmptyBuckets;
      if ( v63[2].NumEntries <= 8 * v66 )
      {
        if ( v66 < 25 * v63[2].TableSize / 0x64 )
        {
          while ( RtlContractHashTable(v63 + 2) && v63[2].NonEmptyBuckets < 25 * v63[2].TableSize / 0x64 )
            ;
        }
      }
      else
      {
        while ( RtlExpandHashTable(v63 + 2) && v63[2].NumEntries > 8 * v63[2].NonEmptyBuckets )
          ;
      }
      v67 = v63[1].NonEmptyBuckets;
      if ( v63[1].NumEntries <= 8 * v67 )
      {
        if ( v67 < 25 * v63[1].TableSize / 0x64 )
        {
          while ( RtlContractHashTable(v63 + 1) && v63[1].NonEmptyBuckets < 25 * v63[1].TableSize / 0x64 )
            ;
        }
      }
      else
      {
        while ( RtlExpandHashTable(v63 + 1) && v63[1].NumEntries > 8 * v63[1].NonEmptyBuckets )
          ;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v250);
      v51 = PartitionCount;
      v4 += v52;
    }
    while ( v4 < (unsigned __int16)PartitionCount );
    v6 = SpinLock;
    v53 = (int)v220;
  }
  if ( *((_DWORD *)v6 + 93) - (int)v16 <= 0 )
  {
    v68 = v53;
    v216 = v53;
    if ( v53 < v51 )
    {
      v69 = 152LL * v53;
      v227 = v69;
      v226 = 152LL * ActiveProcessorCount;
      do
      {
        v70 = (char *)PartitionTable + v69;
        v233 = (char *)PartitionTable + v69;
        v71 = *(_QWORD *)((char *)PartitionTable + v69);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v71, &v248);
        v72 = 0;
        if ( *(int *)(v71 + 8) >= 0 )
        {
          v73 = (_DWORD *)(v71 + 64);
          do
          {
            while ( *v73 )
              ;
            ++v72;
            v73 += 16;
          }
          while ( v72 <= *(_DWORD *)(v71 + 8) );
        }
        if ( !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v70 + 3) + 1592LL) )
        {
          v74 = *((_QWORD *)v70 + 3);
          if ( (int)v16 - *(_DWORD *)(v74 + 1596) >= 0 )
          {
            RtlUpdateCurrentTimerWheelTick(v74 + 1592, (unsigned int)v16);
            NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v70 + 3) + 1592LL);
            if ( NextExpiredTimerWheelEntry )
            {
              do
              {
                v76 = NextExpiredTimerWheelEntry - 128;
                _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 128 + 64));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v248);
                v77 = (KSPIN_LOCK *)(NextExpiredTimerWheelEntry - 128 + 56);
                KeAcquireSpinLockAtDpcLevel(v77);
                v78 = *(_DWORD *)(NextExpiredTimerWheelEntry + 20);
                if ( v78 && v78 - *(_DWORD *)(NextExpiredTimerWheelEntry + 16) <= 0 && *(_BYTE *)(v76 + 69) )
                {
                  v79 = *(_QWORD *)(v76 + 80);
                  v80 = *(_QWORD *)(v76 + 48);
                  v237 = 11;
                  v238 = 1;
                  Argument2[0] = *(_WORD *)(v80 + 24);
                  v81 = *(__int64 **)(v79 + 16);
                  v239 = *v81;
                  v240 = v76 + 88;
                  v241 = *(_WORD *)(v76 + 74);
                  v242 = *(_WORD *)(v76 + 76);
                  v243 = *((_DWORD *)v81 + 2);
                  v244 = *(_DWORD *)(v76 + 108);
                  v245 = *(_DWORD *)(*(_QWORD *)(v79 + 8) + 8LL);
                  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
                  v82 = PartitionMask;
                  v83 = *(_WORD *)(v76 + 40);
                  v84 = (unsigned __int16)(v83 & PartitionMask);
                  *(_BYTE *)(v76 + 69) = 0;
                  v85 = (char *)PartitionTable + 152 * v84;
                  v86 = *(PKSPIN_LOCK *)v85;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v85, &v231);
                  v87 = 0;
                  if ( *((int *)v86 + 2) >= 0 )
                  {
                    v88 = v86 + 8;
                    do
                    {
                      while ( *v88 )
                        ;
                      ++v87;
                      v88 += 16;
                    }
                    while ( v87 <= *((_DWORD *)v86 + 2) );
                  }
                  if ( v82 != PartitionMask )
                  {
                    do
                    {
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v231);
                      v89 = PartitionMask;
                      v85 = (char *)PartitionTable + 152 * (unsigned __int16)(v83 & PartitionMask);
                      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v85, &v231);
                    }
                    while ( v89 != PartitionMask );
                  }
                  RtlRemoveEntryHashTable(
                    (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v85 + 2) + 40LL),
                    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v76 + 24),
                    0LL);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v231);
                  v90 = PartitionMask;
                  v91 = *(_WORD *)(v76 + 16);
                  v92 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(v91 & PartitionMask));
                  v93 = *v92;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v92, &v231);
                  v94 = 0;
                  if ( *((int *)v93 + 2) >= 0 )
                  {
                    v95 = v93 + 8;
                    do
                    {
                      while ( *v95 )
                        ;
                      ++v94;
                      v95 += 16;
                    }
                    while ( v94 <= *((_DWORD *)v93 + 2) );
                  }
                  if ( v90 != PartitionMask )
                  {
                    do
                    {
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v231);
                      v96 = PartitionMask;
                      v92 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(v91 & PartitionMask));
                      RtlAcquireScalableWriteLockAtDpcLevel(*v92, &v231);
                    }
                    while ( v96 != PartitionMask );
                  }
                  RtlRemoveEntryHashTable(
                    (PRTL_DYNAMIC_HASH_TABLE)v92[1] + 1,
                    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(NextExpiredTimerWheelEntry - 128),
                    0LL);
                  if ( (*(_BYTE *)(v76 + 68) & 2) != 0 )
                  {
                    v97 = *(_QWORD *)(v76 + 48);
                    v212 = *(_WORD *)(v76 + 76);
                    v234 = 0;
                    INETADDR_SETSOCKADDR(*(unsigned __int16 *)(v97 + 24), (unsigned int)&v257, v76 + 88, 0, v212);
                    INETADDR_SETSOCKADDR(
                      *(unsigned __int16 *)(*(_QWORD *)(v76 + 48) + 24LL),
                      (unsigned int)&v256,
                      **(_QWORD **)(*(_QWORD *)(v76 + 80) + 16LL),
                      0,
                      *(_WORD *)(v76 + 74));
                    ConnectionTuple = TcpFindConnectionTuple(v92, v255, *(_QWORD *)(v76 + 16));
                    v99 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ConnectionTuple;
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                      && (!TcpipTraceFiltersExist || (*(_BYTE *)(v76 + 68) & 1) != 0)
                      && (byte_1C0206F38 & 0x20) != 0 )
                    {
                      v100 = *(_WORD *)(ConnectionTuple + 52);
                      v258[0] = NextExpiredTimerWheelEntry - 128;
                      v258[1] = 0LL;
                      SOCKADDR_SIZE(v100);
                      v102 = SOCKADDR_SIZE(*v101);
                      McTemplateK0pqbr1qbr3qq(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
                        (unsigned int)v258,
                        NextExpiredTimerWheelEntry - 128,
                        v102,
                        v105,
                        v103,
                        v104,
                        0,
                        0);
                    }
                    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v92[1] + 4, v99, 0LL);
                    v106 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
                    v107 = *(_DWORD *)TcpConnectionTuplePool - 1;
                    if ( v106 < *(_DWORD *)TcpConnectionTuplePool )
                      v107 = v106;
                    v108 = v107;
                    v109 = *((_QWORD *)TcpConnectionTuplePool + 4);
                    v110 = *(_QWORD *)(v109 + 8 * v108);
                    if ( !*(_BYTE *)(v110 + 112) )
                      PplpLazyInitializeLookasideList(TcpConnectionTuplePool, *(_QWORD *)(v109 + 8 * v108));
                    ++*(_DWORD *)(v110 + 28);
                    if ( ExQueryDepthSList((PSLIST_HEADER)v110) < *(_WORD *)(v110 + 16) )
                    {
                      ExpInterlockedPushEntrySList((PSLIST_HEADER)v110, (PSLIST_ENTRY)v99);
                    }
                    else
                    {
                      ++*(_DWORD *)(v110 + 32);
                      (*(void (__fastcall **)(_RTL_DYNAMIC_HASH_TABLE_ENTRY *, __int64))(v110 + 56))(v99, v110);
                    }
                  }
                  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                  v112 = *(_QWORD *)(v76 + 48);
                  v214[0] = 0;
                  --*(_DWORD *)((LockArray_high << 7) + *(_QWORD *)(v112 + 128) + 52);
                  RtlCleanupTimerWheelEntry(v92[3] + 199, NextExpiredTimerWheelEntry, v214);
                  if ( v214[0] )
                  {
                    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v92[3] + 199);
                    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v92[3] + 199) )
                      RtlSuspendTimerWheel(v92[3] + 199);
                    TcpPartitionUpdateNextExpirationTick((__int64)v92, NextExpirationTimerWheelTick);
                  }
                  if ( !*(_DWORD *)(v76 + 64) )
                    KeBugCheck(0x1Cu);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v76 + 64), 0xFFFFFFFF) == 1 )
                    TcpCleanupTimeWaitTcb(NextExpiredTimerWheelEntry - 128);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v231);
                  v70 = v233;
                  v77 = (KSPIN_LOCK *)(v76 + 56);
                }
                v114 = *(PKSPIN_LOCK *)v70;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v70, &v248);
                v115 = 0;
                if ( *((int *)v114 + 2) >= 0 )
                {
                  v116 = v114 + 8;
                  do
                  {
                    while ( *v116 )
                      ;
                    ++v115;
                    v116 += 16;
                  }
                  while ( v115 <= *((_DWORD *)v114 + 2) );
                }
                RtlReturnTimerWheelEntry(*((_QWORD *)v70 + 3) + 1592LL, NextExpiredTimerWheelEntry);
                KeReleaseSpinLockFromDpcLevel(v77);
                if ( !*(_DWORD *)(v76 + 64) )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v76 + 64), 0xFFFFFFFF) == 1 )
                {
                  if ( *(_BYTE *)(v76 + 70) )
                  {
                    v117 = TcpCompartmentSet;
                    v118 = **(_DWORD **)(v76 + 120);
                    if ( v118 == 1 )
                    {
                      CompartmentUnderLock = TcpCompartmentSet[41];
                    }
                    else
                    {
                      RtlAcquireScalableReadLock(TcpCompartmentSet);
                      CompartmentUnderLock = InetGetCompartmentUnderLock(v117, v118, 0LL);
                      RtlReleaseScalableReadLock(v117, v225, v214[1]);
                    }
                    v120 = *(__int64 **)(CompartmentUnderLock + 32);
                    v121 = __ROR2__(*(_WORD *)(v76 + 74), 8);
                    v122 = v121;
                    v123 = *v120;
                    v124 = *(_DWORD *)(*v120 + 148);
                    v125 = __ROR2__(v124, 8);
                    if ( !v125 || v121 < v125 || v121 > (unsigned __int16)(v125 + HIWORD(v124) - 1) )
                    {
                      v126 = *(_QWORD *)(v123 + 8 * ((unsigned __int64)v121 >> 8) + 224);
                      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v126, &v251);
                      while ( *(_DWORD *)(v126 + 8) )
                        ;
                      v127 = (unsigned int *)(*(_QWORD *)(v126 + 24) + 24LL * v122);
                      v128 = *v127 & 0x1F | (32 * ((*v127 >> 5) - 1));
                      *v127 = v128;
                      if ( v128 < 0x20
                        && _InterlockedExchangeAdd((volatile signed __int32 *)(v126 + 20), 0xFFFFFFFF) == 1 )
                      {
                        ExFreePoolWithTag(*(PVOID *)(v126 + 24), 0);
                        *(_QWORD *)(v126 + 24) = 0LL;
                      }
                      KeReleaseInStackQueuedSpinLock(&v251);
                    }
                  }
                  v129 = *(_QWORD *)(v76 + 48);
                  v247[1] = 0LL;
                  v247[2] = 0LL;
                  v247[4] = 0LL;
                  v247[5] = 0LL;
                  v247[0] = *(_QWORD *)(v129 + 40);
                  v247[3] = *(_QWORD *)(v76 + 80);
                  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v129 + 48) + 160LL))(v247);
                  v130 = *(_QWORD *)(v76 + 48);
                  v235[2] = 0LL;
                  v235[0] = *(_QWORD *)(v130 + 40);
                  v235[1] = *(_QWORD *)(v76 + 120);
                  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v130 + 48) + 232LL))(v235);
                  v131 = *(_QWORD *)(v76 + 48);
                  v132 = *(_QWORD *)(v131 + 16);
                  v133 = _InterlockedExchangeAdd64(
                           (volatile signed __int64 *)(*(_QWORD *)v132
                                                     + (unsigned int)(*(_DWORD *)(v132 + 16)
                                                                    * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                     % *(_DWORD *)(v132 + 20)))),
                           0xFFFFFFFFFFFFFFFEuLL);
                  if ( (v133 & 1) != 0
                    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v132 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                  {
                    InetCleanupAf(v131);
                  }
                  if ( Microsoft_Windows_Networking_CorrelationEnabled )
                  {
                    v259[0] = NextExpiredTimerWheelEntry - 128;
                    v259[1] = 0LL;
                    v211 = 4;
                    EtwEx_tidActivityInfo(v133, &ActivityStop, v259);
                  }
                  FsbFree(NextExpiredTimerWheelEntry - 128);
                }
                NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v70 + 3) + 1592LL);
              }
              while ( NextExpiredTimerWheelEntry );
              v68 = v216;
            }
          }
          else
          {
            BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v248);
        v69 = v226 + v227;
        v68 += ActiveProcessorCount;
        v216 = v68;
        v227 += v226;
      }
      while ( v68 < (unsigned __int16)PartitionCount );
      v6 = SpinLock;
    }
    *((_DWORD *)v6 + 93) = v16;
  }
  v134 = (unsigned int)v220;
  if ( !(_DWORD)v220 && TcpLastInputQueueUpdateTick - (int)v16 <= 0 )
  {
    v135 = 0LL;
    _InterlockedExchange(&TcpLastInputQueueUpdateTick, 0);
    v136 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C0206AB8);
    if ( !KeTestSpinLock(&qword_1C0206AB0) )
    {
      _InterlockedDecrement(dword_1C0206AB8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0206AB0, &v252);
      _InterlockedIncrement(dword_1C0206AB8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v252);
    }
    v137 = qword_1C0206BA8;
    if ( qword_1C0206BA8 )
    {
      v138 = *(_QWORD *)(qword_1C0206BA8 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v138
                                        + (unsigned int)(*(_DWORD *)(v138 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v138 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v138 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_1C0206AB8);
    KeLowerIrql(v136);
    v139 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C0206AB8);
    if ( !KeTestSpinLock(&qword_1C0206AB0) )
    {
      _InterlockedDecrement(dword_1C0206AB8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0206AB0, &v253);
      _InterlockedIncrement(dword_1C0206AB8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v253);
    }
    v140 = qword_1C0206C50;
    if ( qword_1C0206C50 )
    {
      v141 = *(_QWORD *)(qword_1C0206C50 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v141
                                        + (unsigned int)(*(_DWORD *)(v141 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v141 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v141 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_1C0206AB8);
    KeLowerIrql(v139);
    v142 = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( v142 )
    {
      v143 = 0LL;
      v144 = v142;
      do
      {
        if ( v137 )
          v135 += *(_QWORD *)(*(_QWORD *)(v137 + 128) + v143 + 56);
        if ( v140 )
          v135 += *(_QWORD *)(*(_QWORD *)(v140 + 128) + v143 + 56);
        v143 += 128LL;
        --v144;
      }
      while ( v144 );
    }
    if ( v137 )
    {
      v145 = *(_QWORD *)(v137 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v145
                                        + (unsigned int)(*(_DWORD *)(v145 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v145 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v145 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(v137);
      }
    }
    if ( v140 )
    {
      v146 = *(_QWORD *)(v140 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v146
                                        + (unsigned int)(*(_DWORD *)(v146 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v146 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v146 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(v140);
      }
    }
    v6 = SpinLock;
    v134 = (unsigned int)v220;
    if ( v135 <= qword_1C0207108 )
    {
      if ( v135 < qword_1C0207110 )
        _InterlockedExchange(&TcpRcvWndGlobals, 1);
    }
    else
    {
      _InterlockedExchange(&TcpRcvWndGlobals, 0);
    }
  }
  v147 = TcpTimerMppTimeoutHandler(v6, v134, (unsigned int)ActiveProcessorCount, (unsigned int)v16, v211);
  v149 = *((_DWORD *)v6 + 94);
  v150 = v147;
  if ( v149 && v149 - (int)v16 <= 0 )
  {
    v151 = HIDWORD(TimerTable[v228 / 8 + 47]);
    LODWORD(TimerTable[v228 / 8 + 47]) = 0;
    TcpMppNotifyConsumerStop(v134, (unsigned int)v16, v151);
  }
  v152 = (char *)qword_1C0207420;
  v153 = v229;
  v154 = *(_QWORD **)((char *)qword_1C0207420 + v229 + 8);
  *((_BYTE *)qword_1C0207420 + v229 + 56) = 0;
  *(_QWORD *)&v152[v153 + 8] = 0LL;
  *(_QWORD *)&v152[v153 + 16] = 0LL;
  if ( v154 )
  {
    while ( 1 )
    {
      v155 = (_QWORD *)*v154;
      v156 = v154 - 74;
      KeAcquireSpinLockAtDpcLevel(v156);
      v157 = *((_DWORD *)v156 + 29) & 0xFF7FFFFF;
      v20 = (v156[15] & 2) == 0;
      *((_DWORD *)v156 + 29) = v157;
      if ( !v20 )
      {
LABEL_327:
        KeReleaseSpinLockFromDpcLevel(v156);
        goto LABEL_328;
      }
      if ( (v157 & 0x20000) != 0 && (unsigned __int8)NlppIsReachabilityInformationCurrent(v156[3], v156[95]) )
        *((_DWORD *)v156 + 29) &= ~0x20000u;
      v158 = *((_DWORD *)v156 + 29);
      v159 = (v158 & 0x70000) != 0 || (v158 & 0x20000000) != 0 && (*((_DWORD *)v156 + 173) & 0x80000) != 0;
      if ( (v158 & 0x4000) != 0 )
      {
        if ( (*((_WORD *)v156 + 345) & 0x1000) != 0 )
        {
          TcpTcbHeaderSend(v156);
          KeAcquireSpinLockAtDpcLevel(v156);
          *((_WORD *)v156 + 345) &= ~0x1000u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v161 = &TimerTable[v228 / 8];
          v162 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != TimerTable[v228 / 8 + 3] )
          {
            v161[2] = TcpConvertPerformanceCounterToMicroseconds(
                        (__int64)&TimerTable[v228 / 8],
                        MEMORY[0xFFFFF78000000008]);
            v161[3] = v162;
          }
          v160 = v161[2];
        }
        else
        {
          v160 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        TcpTcbSend(v156, 2u, (unsigned int)v220, v160 / 0x3E8);
      }
      else if ( (v158 & 0x2000) != 0 )
      {
        TcpTcbHeaderSend(v156);
      }
      else
      {
        if ( (v158 & 0x8000) == 0 )
          goto LABEL_326;
        TcpTcbKeepAliveSend((unsigned int *)v156, 0LL);
      }
      if ( v159 )
      {
        KeAcquireSpinLockAtDpcLevel(v156);
        if ( (v156[15] & 2) != 0 )
          goto LABEL_327;
LABEL_326:
        TcpNotifyTcbDelay(v156);
      }
LABEL_328:
      if ( !*((_DWORD *)v156 + 26) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v156 + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (*((_DWORD *)v156 + 29) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v156 + 73);
        }
        else
        {
          v156[73] = 0LL;
          TcpCleanupTcbWorkQueueRoutine(v156 + 73);
        }
      }
      v154 = v155;
      if ( !v155 )
      {
        v152 = (char *)qword_1C0207420;
        v6 = SpinLock;
        v134 = (unsigned int)v220;
        v153 = v229;
        break;
      }
    }
  }
  v163 = *(__int64 **)&v152[v153 + 24];
  LODWORD(v164) = 0;
  *(_QWORD *)&v152[v153 + 24] = 0LL;
  *(_QWORD *)&v152[v153 + 32] = 0LL;
  if ( v163 )
  {
    do
    {
      v164 = (__int64 *)*v163;
      RtlAcquireScalableWriteLockAtDpcLevel(*(v163 - 6), &v254);
      v20 = *((_BYTE *)v163 + 93) == 0;
      *((_BYTE *)v163 + 92) = 0;
      if ( !v20 )
        TcpCheckSynRcvdLimit(v163 - 6, (unsigned int)v16);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v254);
      v163 = v164;
    }
    while ( v164 );
    v152 = (char *)qword_1C0207420;
  }
  v165 = *(_QWORD *)&v152[v153 + 40];
  if ( v165 )
  {
    LOBYTE(v148) = 1;
    *(_QWORD *)&v152[v153 + 40] = 0LL;
    *(_QWORD *)&v152[v153 + 48] = 0LL;
    NetioDereferenceNetBufferListChain(v165, v148);
  }
  KeAcquireSpinLockAtDpcLevel(v6);
  v166 = *((_WORD *)v6 + 4);
  v167 = 10;
  if ( (v166 & 8) == 0 )
    v167 = 100;
  v168 = *((_DWORD *)v6 + 79);
  v216 = v167;
  if ( (v166 & 8) != 0 )
  {
    if ( v168 >= 0x5A )
    {
      *((_WORD *)v6 + 4) = v166 & 0xFFF7;
      *((_DWORD *)v6 + 87) = v16 + 100;
      if ( (_DWORD)v16 == -100 )
        *((_DWORD *)v6 + 87) = 1;
    }
  }
  else if ( v168 > 0x46 )
  {
    v169 = v16 + 100;
    if ( (_DWORD)v16 == -100 )
      v169 = 1;
    *((_DWORD *)v6 + 87) = v169;
    v6[18] = v6[3] + 1000000;
  }
  else
  {
    *((_WORD *)v6 + 4) = v166 | 8;
  }
  v170 = *((_DWORD *)v6 + 87);
  v171 = v170;
  if ( v170 && v170 - (int)v16 <= 0 )
  {
    *((_WORD *)v6 + 4) |= 2u;
    *((_DWORD *)v6 + 87) = 0;
    KeReleaseSpinLockFromDpcLevel(v6);
    if ( *(_QWORD *)((char *)qword_1C0207420 + v153 + 40)
      || *(_QWORD *)((char *)qword_1C0207420 + v153 + 8)
      || *(_QWORD *)((char *)qword_1C0207420 + v153 + 24)
      || v150 )
    {
      v172 = v16 + 10;
      if ( (_DWORD)v16 == -10 )
        v172 = 1;
      v213 = v172;
    }
    if ( *((_BYTE *)v6 + 406) )
    {
      v173 = (unsigned int)(v16 + 10);
      *((_BYTE *)v6 + 406) = 0;
      if ( (_DWORD)v16 == -10 )
        v173 = 1LL;
      RtlUpdateNextExpirationTick(&v213, v173);
    }
    if ( !v134 )
    {
      v174 = TcpLastInputQueueUpdateTick;
      if ( TcpLastInputQueueUpdateTick )
      {
        if ( TcpLastInputQueueUpdateTick - (int)v16 <= 0 )
        {
          v174 = v16 + 100;
          if ( (_DWORD)v16 == -100 )
            v174 = 1;
        }
      }
      v175 = v213;
      if ( v174 && (!v213 || v174 - v213 < 0) )
      {
        v213 = v174;
        v175 = v174;
      }
      v176 = v175;
      if ( TcpNextQueryCancelConnectionTick && (!v175 || TcpNextQueryCancelConnectionTick - v175 < 0) )
      {
        v213 = TcpNextQueryCancelConnectionTick;
        v176 = TcpNextQueryCancelConnectionTick;
      }
      v177 = v176;
      if ( SynDropRateNextExpirationTick && (!v176 || SynDropRateNextExpirationTick - v176 < 0) )
      {
        v213 = SynDropRateNextExpirationTick;
        v177 = SynDropRateNextExpirationTick;
      }
      v178 = 0;
      v20 = _InterlockedCompareExchange((volatile signed __int32 *)v6 + 92, 0, 0) == 0;
      v179 = *((_DWORD *)v6 + 91);
      if ( v20 )
      {
        if ( v179 )
          *((_DWORD *)v6 + 91) = 0;
      }
      else
      {
        if ( !v179 )
        {
          v179 = *((_DWORD *)v6 + 86);
          *((_DWORD *)v6 + 91) = v179;
        }
        v178 = v179 + 100;
        if ( v179 == -100 )
          v178 = 1;
      }
      v180 = v177;
      if ( v178 && (!v177 || v178 - v177 < 0) )
      {
        v213 = v178;
        v180 = v178;
      }
      v181 = v180;
      if ( dword_1C0206110 && (!v180 || dword_1C0206110 - v180 < 0) )
      {
        v213 = dword_1C0206110;
        v181 = dword_1C0206110;
      }
      if ( dword_1C0206FA0 && (!v181 || dword_1C0206FA0 - v181 < 0) )
        v213 = dword_1C0206FA0;
    }
    v182 = _InterlockedCompareExchange((volatile signed __int32 *)v6 + 90, 0, 0);
    v183 = *((_DWORD *)v6 + 89);
    if ( v182 )
    {
      if ( !v183 )
      {
        v183 = *((_DWORD *)v6 + 86);
        *((_DWORD *)v6 + 89) = v183;
      }
    }
    else if ( v183 )
    {
      *((_DWORD *)v6 + 89) = 0;
      v183 = 0;
    }
    v184 = 0;
    if ( v183 )
    {
      v184 = v183 - v183 % 1000 + 2000;
      if ( v183 - v183 % 1000 == -2000 )
        v184 = 1;
    }
    v185 = v213;
    v186 = v213;
    if ( v184 && (!v213 || v184 - v213 < 0) )
    {
      v185 = v184;
      v213 = v184;
      v186 = v184;
    }
    v187 = v134;
    if ( (int)v134 < (unsigned __int16)PartitionCount )
    {
      v188 = 152LL * (int)v134;
      v219 = v188;
      v226 = 152LL * ActiveProcessorCount;
      do
      {
        v189 = (char *)PartitionTable + v188;
        memset(&v246, 0, sizeof(v246));
        v190 = *(_QWORD *)((char *)PartitionTable + v188);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v190, &v246);
        v191 = (int)v164;
        if ( *(int *)(v190 + 8) >= 0 )
        {
          v192 = (_DWORD *)(v190 + 64);
          do
          {
            while ( *v192 )
              ;
            ++v191;
            v192 += 16;
          }
          while ( v191 <= *(_DWORD *)(v190 + 8) );
          v185 = v213;
        }
        v193 = (int *)(v189 + 136);
        v194 = *((_DWORD *)v189 + 34);
        if ( v194 - (int)v16 <= 0 )
        {
          *v193 = 0;
          if ( v189[140] )
          {
            v195 = (unsigned int)(v16 + 10);
            if ( (_DWORD)v16 == -10 )
              v195 = 1LL;
            RtlUpdateNextExpirationTick(v189 + 136, v195);
            v194 = *v193;
          }
          else
          {
            v196 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v189 + 3));
            if ( !v196 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v189 + 3)) )
              RtlSuspendTimerWheel(*((_QWORD *)v189 + 3));
            if ( v196 && (!*v193 || v196 - *v193 < 0) )
              *v193 = v196;
            v197 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v189 + 3) + 1592LL);
            if ( !v197 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v189 + 3) + 1592LL) )
              RtlSuspendTimerWheel(*((_QWORD *)v189 + 3) + 1592LL);
            if ( v197 && (!*v193 || v197 - *v193 < 0) )
              *v193 = v197;
            v198 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v189 + 3) + 4720LL);
            if ( !v198 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v189 + 3) + 4720LL) )
              RtlSuspendTimerWheel(*((_QWORD *)v189 + 3) + 4720LL);
            v194 = *v193;
            v199 = *v193;
            if ( v198 && (!v194 || v198 - v194 < 0) )
            {
              *v193 = v198;
              v199 = v198;
              v194 = v198;
            }
            v188 = v219;
            if ( v199 )
            {
              if ( v199 - (int)v16 <= 0 )
              {
                v194 = v16 + 10;
                *v193 = v16 + 10;
                if ( (_DWORD)v16 == -10 )
                {
                  *v193 = 1;
                  v194 = 1;
                }
              }
            }
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v246);
        v186 = v185;
        if ( v194 && (!v185 || v194 - v185 < 0) )
        {
          v185 = v194;
          v213 = v194;
          v186 = v194;
        }
        v188 += v226;
        LODWORD(v164) = 0;
        v187 += ActiveProcessorCount;
        v219 = v188;
      }
      while ( v187 < (unsigned __int16)PartitionCount );
      v6 = SpinLock;
      v134 = (unsigned int)v220;
    }
    v200 = *((_DWORD *)v6 + 94);
    v201 = v186;
    if ( v200 && (!v186 || v200 - v186 < 0) )
      v201 = *((_DWORD *)v6 + 94);
    KeAcquireSpinLockAtDpcLevel(v6);
    v202 = v6[1] & 0xFFFD;
    *((_WORD *)v6 + 4) = v202;
    if ( (v202 & 4) != 0 )
    {
      *((_WORD *)v6 + 4) = v202 & 0xFFFB;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids);
      }
    }
    v171 = *((_DWORD *)v6 + 87);
    if ( v201 && (!v171 || v201 - v171 < 0) )
    {
      *((_DWORD *)v6 + 87) = v201;
      v171 = v201;
    }
    v167 = v216;
  }
  if ( !v171 || v171 - (int)v16 > v167 )
  {
    v203 = v6[18];
    v230.QuadPart = 0LL;
    v204 = *((_WORD *)v6 + 4);
    if ( v171 )
    {
      if ( (v204 & 1) != 0 )
        *((_WORD *)v6 + 4) = v204 & 0xFFFE;
      v205 = v171 - v16;
      if ( v205 <= 0 )
        v206 = 1LL;
      else
        v206 = 10000LL * v205;
      v207 = v206 + MEMORY[0xFFFFF78000000008];
      v208.QuadPart = -v206;
      v230 = v208;
      v6[20] = v208.QuadPart;
      v6[18] = v207;
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      v20 = (v6[1] & 8) == 0;
      v6[19] = UnbiasedInterruptTime;
      v210 = 1;
      if ( v20 )
        v210 = 100;
      KeSetTimerEx((PKTIMER)(v6 + 31), v208, v210, (PKDPC)(v6 + 23));
    }
    else if ( (v204 & 1) == 0 )
    {
      *((_WORD *)v6 + 4) = v204 | 1;
      KeCancelTimer((PKTIMER)(v6 + 31));
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 8) != 0 )
      McTemplateK0qqqqqxxiq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        ((char *)v6 - (char *)TimerTable) / 408,
        (*((unsigned __int16 *)v6 + 4) >> 3) & 1,
        1,
        HIDWORD(KeGetPcr()[1].LockArray),
        ((char *)v6 - (char *)TimerTable) / 408,
        v16,
        *((_DWORD *)v6 + 87),
        v203,
        v6[18],
        v230.QuadPart,
        (v6[1] & 8) != 0);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_ddD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15LL,
        &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
        v134,
        v16,
        *((_DWORD *)v6 + 87));
    }
  }
  KeReleaseSpinLockFromDpcLevel(v6);
}
