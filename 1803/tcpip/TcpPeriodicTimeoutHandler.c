/*
 * XREFs of TcpPeriodicTimeoutHandler @ 0x1C00188F0
 * Callers:
 *     TcpReceive @ 0x1C001B160 (TcpReceive.c)
 *     TcpExitReceiveDpc @ 0x1C010ED9C (TcpExitReceiveDpc.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     RtlUpdateNextExpirationTick @ 0x1C000DFF8 (RtlUpdateNextExpirationTick.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C001A110 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C001A1B0 (TcpProcessExpiredTcbTimers.c)
 *     TcpFlushDelay @ 0x1C001A840 (TcpFlushDelay.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C001AC80 (TcpTimerMppTimeoutHandler.c)
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0069BFC (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpUpdateFastopenKey @ 0x1C0078F10 (TcpUpdateFastopenKey.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     McTemplateK0pqbqbqq @ 0x1C00EAD58 (McTemplateK0pqbqbqq.c)
 *     EtwEx_tidActivityInfo @ 0x1C00F1030 (EtwEx_tidActivityInfo.c)
 *     TcpFindConnectionTuple @ 0x1C00F47B4 (TcpFindConnectionTuple.c)
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C00F6180 (TcpReleaseNextGroupDelayedConnections.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C00FD4D4 (McTemplateK0qqqqqxxiq.c)
 *     McTemplateK0qqqqxxq @ 0x1C00FD5C4 (McTemplateK0qqqqxxq.c)
 *     OlmQueryDropRate @ 0x1C0102B28 (OlmQueryDropRate.c)
 *     OlmTimeoutHandler @ 0x1C01039A8 (OlmTimeoutHandler.c)
 *     RemoveAndInsertHostPriorityList @ 0x1C010461C (RemoveAndInsertHostPriorityList.c)
 *     UpdateOffloadPriority @ 0x1C0104A90 (UpdateOffloadPriority.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C010686C (TcpCleanupTimeWaitTcb.c)
 *     TcpMppNotifyConsumerStop @ 0x1C0108B7C (TcpMppNotifyConsumerStop.c)
 *     WPP_SF_DDd @ 0x1C01789DC (WPP_SF_DDd_ea_1C01789DC.c)
 *     InetCleanupAf @ 0x1C01A3EF0 (InetCleanupAf.c)
 *     InetGetCompartmentUnderLock @ 0x1C01A4D1C (InetGetCompartmentUnderLock.c)
 */

void __fastcall TcpPeriodicTimeoutHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // r12d
  ULONG ActiveProcessorCount; // eax
  __int64 v6; // r8
  ULONG v7; // r13d
  KSPIN_LOCK *v8; // rsi
  KSPIN_LOCK v9; // rbx
  LARGE_INTEGER v10; // rax
  LARGE_INTEGER v11; // r9
  LARGE_INTEGER v12; // r8
  unsigned __int16 v13; // dx
  unsigned __int64 v14; // rcx
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int64 v17; // rbx
  int v18; // edx
  unsigned __int64 v19; // rbx
  int v20; // edi
  char v21; // al
  int v22; // ecx
  unsigned int v23; // ecx
  bool v24; // sf
  ULONG v25; // eax
  __int64 v26; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  int k; // edi
  int v30; // r8d
  int v31; // edx
  int v32; // r8d
  int m; // edi
  ULONG MaximumProcessorCount; // eax
  unsigned __int16 v35; // dx
  unsigned int v36; // r15d
  ULONG v37; // r13d
  __int64 v38; // r12
  __int64 v39; // rdi
  int v40; // edx
  _DWORD *v41; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v42; // rdi
  unsigned int NonEmptyBuckets; // r8d
  unsigned int v44; // r8d
  unsigned int v45; // r8d
  unsigned int v46; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v47; // rdi
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  unsigned int v51; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v52; // rdi
  int v53; // r15d
  __int64 v54; // rcx
  __int64 v55; // rcx
  char *v56; // r13
  __int64 v57; // rdi
  int v58; // edx
  _DWORD *v59; // rcx
  char *v60; // r12
  PKSPIN_LOCK v61; // rdi
  int v62; // edx
  _DWORD *v63; // rcx
  int v64; // ecx
  char v65; // al
  int v66; // ecx
  char v67; // di
  __int64 v68; // r14
  unsigned __int16 v69; // dx
  unsigned int v70; // ecx
  int v71; // r8d
  int v72; // eax
  int v73; // ecx
  int v74; // r10d
  signed __int32 v75; // eax
  int v76; // r8d
  int v77; // edx
  int v78; // r15d
  int v79; // ecx
  int v80; // r13d
  __int64 v81; // rsi
  char *v82; // r14
  __int64 v83; // rdi
  int v84; // edx
  _DWORD *v85; // rcx
  int *v86; // r12
  int v87; // edi
  bool v88; // zf
  int v89; // edi
  int v90; // edi
  int v91; // edi
  int v92; // edx
  int v93; // ecx
  int v94; // edx
  int v95; // edi
  __int16 v96; // ax
  int v97; // eax
  __int16 v98; // r8
  KSPIN_LOCK v99; // r14
  __int64 v100; // rdi
  __int64 v101; // rax
  LARGE_INTEGER v102; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v104; // r8d
  volatile signed __int32 *v105; // r10
  __int32 v106; // ecx
  int v107; // eax
  __int32 v108; // ecx
  unsigned int v109; // edx
  unsigned int v110; // eax
  unsigned int v111; // eax
  __int64 v112; // rdx
  _PROCESSOR_NUMBER *p_ProcNumber; // rcx
  __int64 v114; // rcx
  __int64 NextExpiredTimerWheelEntry; // r14
  __int64 v116; // r15
  KSPIN_LOCK *v117; // r12
  int v118; // eax
  __int64 v119; // rdx
  __int64 v120; // rax
  __int64 *v121; // rcx
  __int64 v122; // rcx
  int v123; // r13d
  char *v124; // r12
  PKSPIN_LOCK v125; // rdi
  int v126; // edx
  _DWORD *v127; // rcx
  __int16 v128; // r13
  char *v129; // r12
  PKSPIN_LOCK v130; // rdi
  int v131; // edx
  _DWORD *v132; // rcx
  unsigned int *v133; // rax
  int v134; // r8d
  PKSPIN_LOCK v135; // rdi
  unsigned int v136; // r13d
  __int64 CompartmentUnderLock; // r13
  unsigned __int16 v138; // r9
  int v139; // edx
  unsigned __int16 v140; // ax
  __int64 LockArray_high; // rdx
  __int64 v142; // rax
  PKSPIN_LOCK v143; // rdi
  int v144; // edx
  _DWORD *v145; // rcx
  PKSPIN_LOCK v146; // rdi
  unsigned int v147; // r14d
  __int64 v148; // r14
  unsigned __int16 v149; // cx
  __int64 v150; // rdi
  int v151; // eax
  unsigned __int16 v152; // dx
  __int64 v153; // r14
  __int64 v154; // rdi
  unsigned int *v155; // rdx
  unsigned int v156; // ecx
  __int64 v157; // rdi
  __int64 v158; // rcx
  __int64 v159; // r9
  __int64 v160; // r8
  signed __int64 v161; // rcx
  unsigned __int64 v162; // rdi
  KIRQL v163; // r14
  __int64 v164; // r15
  __int64 v165; // r8
  KIRQL v166; // r12
  __int64 v167; // r14
  __int64 v168; // r8
  ULONG v169; // eax
  __int64 v170; // rcx
  __int64 v171; // rdx
  __int64 v172; // r8
  __int64 v173; // r8
  int v174; // eax
  int v175; // ecx
  int v176; // edx
  int v177; // ecx
  int v178; // r8d
  int v179; // edx
  int v180; // eax
  int v181; // ecx
  int v182; // edx
  __int64 v183; // rdx
  int v184; // edx
  __int64 v185; // rax
  int DropRate; // ecx
  int v187; // eax
  int v188; // edx
  int v189; // eax
  int v190; // eax
  unsigned int v191; // r8d
  int v192; // edi
  __int16 v193; // r13
  __int16 v194; // di
  __int16 v195; // r13
  __int16 v196; // di
  unsigned __int16 v197; // di
  __int64 ConnectionTuple; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v199; // r13
  ADDRESS_FAMILY v200; // cx
  ADDRESS_FAMILY *v201; // r10
  UCHAR v202; // al
  int v203; // r8d
  __int64 v204; // r9
  __int64 v205; // r10
  unsigned int v206; // edx
  unsigned int v207; // eax
  __int64 v208; // rcx
  __int64 v209; // rax
  __int64 v210; // rdi
  unsigned int NextExpirationTimerWheelTick; // edi
  __int64 v212; // rcx
  __int64 v213; // r14
  __int64 v214; // rdi
  __int64 v215; // r15
  int v216; // eax
  bool v217; // cl
  __int64 v218; // r13
  __int64 v219; // rcx
  _QWORD *v220; // rax
  __int64 v221; // rax
  _DWORD *v222; // rax
  __int64 v223; // rcx
  __int64 v224; // r8
  int v225; // eax
  int v226; // edx
  int v227; // [rsp+20h] [rbp-E0h]
  int v228; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v229; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int8 v230; // [rsp+66h] [rbp-9Ah]
  unsigned __int8 v231; // [rsp+67h] [rbp-99h]
  int v232; // [rsp+68h] [rbp-98h]
  int v233; // [rsp+6Ch] [rbp-94h] BYREF
  int v234; // [rsp+70h] [rbp-90h] BYREF
  signed int v235; // [rsp+74h] [rbp-8Ch]
  __int64 v236; // [rsp+78h] [rbp-88h]
  unsigned int v237; // [rsp+80h] [rbp-80h]
  __int64 v238; // [rsp+88h] [rbp-78h]
  PVOID v239; // [rsp+90h] [rbp-70h]
  int v240; // [rsp+98h] [rbp-68h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+9Ch] [rbp-64h] BYREF
  _PROCESSOR_NUMBER v242; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v243; // [rsp+A4h] [rbp-5Ch]
  char *v244; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v245; // [rsp+B0h] [rbp-50h]
  KSPIN_LOCK *v246; // [rsp+B8h] [rbp-48h]
  LARGE_INTEGER v247; // [rsp+C0h] [rbp-40h]
  __int64 v248; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v249; // [rsp+D0h] [rbp-30h] BYREF
  char *v250; // [rsp+E8h] [rbp-18h]
  int v251; // [rsp+F0h] [rbp-10h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v253[3]; // [rsp+100h] [rbp+0h] BYREF
  __int16 Argument2[2]; // [rsp+118h] [rbp+18h] BYREF
  int v255; // [rsp+11Ch] [rbp+1Ch]
  int v256; // [rsp+120h] [rbp+20h]
  __int64 v257; // [rsp+128h] [rbp+28h]
  __int64 v258; // [rsp+130h] [rbp+30h]
  __int16 v259; // [rsp+138h] [rbp+38h]
  __int16 v260; // [rsp+13Ah] [rbp+3Ah]
  int v261; // [rsp+13Ch] [rbp+3Ch]
  int v262; // [rsp+140h] [rbp+40h]
  int v263; // [rsp+144h] [rbp+44h]
  struct _KLOCK_QUEUE_HANDLE v264; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v265; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v266; // [rsp+178h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v267; // [rsp+190h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v269; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v270; // [rsp+1D8h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v271; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v272[7]; // [rsp+208h] [rbp+108h] BYREF
  char v273[24]; // [rsp+240h] [rbp+140h] BYREF
  char v274; // [rsp+258h] [rbp+158h] BYREF
  char v275; // [rsp+274h] [rbp+174h] BYREF
  _QWORD v276[2]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v277[2]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v239 = DeferredContext;
  v228 = 0;
  v4 = (unsigned int)DeferredContext;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v6 = v4;
  v7 = ActiveProcessorCount;
  v235 = ActiveProcessorCount;
  v234 = 0;
  v8 = &TimerTable[51 * v4];
  v233 = 0;
  v240 = 0;
  v238 = v4;
  v245 = 408LL * v4;
  v246 = v8;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v9 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v8[3] )
    {
      v10 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v11 = PerformanceFrequency;
      v12 = v10;
      v13 = *((_WORD *)v8 + 16);
      v14 = ((1000000 * HIDWORD(v10.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v10.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v10.LowPart)
          / PerformanceFrequency.QuadPart;
      v15 = v13 - 1;
      if ( !v13 )
        v15 = 2;
      if ( (__int64)(v8[v15 + 5] - v12.QuadPart) > 0 )
        v8[v13 + 5] = v8[v15 + 5];
      else
        v8[v13 + 5] = v12.QuadPart;
      if ( (__int64)(v8[v15 + 11] - v14) > 0 )
      {
        v8[v13 + 11] = v8[v15 + 11];
        v14 = v8[v15 + 11];
      }
      else
      {
        v8[v13 + 11] = v14;
      }
      v8[v13 + 8] = v11.QuadPart;
      v8[v13 + 14] = v9;
      v16 = *((_WORD *)v8 + 16) + 1;
      v8[2] = v14;
      v8[3] = v9;
      *((_WORD *)v8 + 16) = v16 % 3u;
      v6 = v238;
    }
    v17 = v8[2];
  }
  else
  {
    v185 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v6 = v238;
    v17 = v185;
  }
  v18 = *((unsigned __int8 *)v8 + 404);
  v19 = v17 / 0x3E8;
  v20 = v19 - *((_DWORD *)v8 + 86);
  if ( !*((_WORD *)v8 + 202) )
    *((_DWORD *)v8 + 100) = 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x80000) != 0 )
  {
    McTemplateK0qqqqxxq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v18,
      v6,
      1,
      v4,
      v19,
      *((_DWORD *)v8 + 87),
      MEMORY[0xFFFFF78000000008],
      v8[18],
      v18);
    v6 = v238;
  }
  if ( v20 && (int)v19 - *((_DWORD *)v8 + 87) >= 0 )
  {
    v238 = v6 << 6;
    *((_BYTE *)qword_1C01ECB90 + v238 + 56) = 1;
    if ( *((_DWORD *)v8 + 87) - (int)v19 > 0 )
      goto LABEL_21;
    v21 = *((_BYTE *)v8 + 405);
    if ( *((_BYTE *)v8 + 404) == 1 )
    {
      if ( !v21 && ++*((_DWORD *)v8 + 100) == 5 )
      {
        *((_BYTE *)v8 + 405) = 1;
        v183 = 1LL;
LABEL_321:
        ExNotifyCallback(TcpTimerStarvationCallbackObject, (PVOID)v183, 0LL);
      }
    }
    else if ( v21 == 1 )
    {
      v88 = (*((_DWORD *)v8 + 100))-- == 1;
      if ( v88 )
      {
        *((_BYTE *)v8 + 405) = 0;
        v183 = 2LL;
        goto LABEL_321;
      }
    }
LABEL_21:
    v8[17] = v8[3];
    *((_DWORD *)v8 + 86) = v19;
    ExGetCurrentProcessorCounts(&v233, &v234, &v240);
    v22 = v234;
    if ( v234 != *((_DWORD *)v8 + 85) )
    {
      *((_DWORD *)v8 + 80) += 100000
                            * (unsigned __int64)(unsigned int)(*((_DWORD *)v8 + 84) + v234 - *((_DWORD *)v8 + 85) - v233)
                            / (unsigned int)(v234 - *((_DWORD *)v8 + 85))
                            / 0xA
                            - *((_DWORD *)v8 + 80) / 0xAu;
      *((_DWORD *)v8 + 84) = v233;
      *((_DWORD *)v8 + 85) = v234;
      v22 = v234;
    }
    v23 = v22 - *((_DWORD *)v8 + 83);
    if ( (unsigned int)(v19 - *((_DWORD *)v8 + 81)) >= 0x3E8 && v23 )
    {
      *((_DWORD *)v8 + 79) = (*((_DWORD *)v8 + 79) + 100 * (v23 + *((_DWORD *)v8 + 82) - v233) / v23) >> 1;
      *((_DWORD *)v8 + 81) = *((_DWORD *)v8 + 86);
      *((_DWORD *)v8 + 82) = v233;
      *((_DWORD *)v8 + 83) = v234;
    }
    if ( (unsigned int)(v19 - *((_DWORD *)v8 + 88)) >= 0xA )
    {
      v24 = *((int *)v8 + 97) < 0;
      *((_DWORD *)v8 + 88) = v19;
      if ( v24 )
        ++*((_DWORD *)v8 + 98);
      *((_DWORD *)v8 + 97) = 50;
      _InterlockedIncrement(&dword_1C01E9518);
      if ( !KeTestSpinLock(&AfIsnLock) )
      {
        _InterlockedDecrement(&dword_1C01E9518);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v267);
        _InterlockedIncrement(&dword_1C01E9518);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v267);
      }
      v25 = KeQueryActiveProcessorCountEx(0xFFFFu);
      v26 = AfIsnListHead;
      for ( i = v25; (__int64 *)v26 != &AfIsnListHead; v26 = *(_QWORD *)v26 )
      {
        for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v26 + 16); j += i )
        {
          v105 = (volatile signed __int32 *)(*(_QWORD *)(v26 + 32) + 12LL * j);
          v106 = _InterlockedExchange(v105 + 1, v19);
          if ( v106 - (int)v19 < 0 )
          {
            v107 = v19 - v106;
            v108 = 5;
            v109 = (unsigned int)(v107 << 9) >> 1;
            v110 = 5 * v107;
            if ( v110 > 5 )
              v108 = v110;
            _InterlockedExchange(v105 + 2, v108);
            _InterlockedExchangeAdd(v105, v109);
          }
        }
      }
      _InterlockedDecrement(&dword_1C01E9518);
    }
    if ( !v4 )
    {
      if ( !SynDropRateNextExpirationTick || (int)v19 - SynDropRateNextExpirationTick >= 0 )
      {
        if ( SynAttackInProgress )
        {
          SynDropRateNextExpirationTick = v19 + 500;
          if ( (_DWORD)v19 == -500 )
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
              v188 = DropRate / 5;
              v189 = DropRate / 5;
              if ( DropRate / 5 < 1 )
                v189 = 1;
              if ( (unsigned int)(SynDropRate + v189) <= 0xFFFF )
              {
                if ( v188 < 1 )
                  v188 = 1;
                v190 = v188 + SynDropRate;
              }
              else
              {
                v190 = 0xFFFF;
              }
              SynDropRate = v190;
            }
          }
          else
          {
            v187 = SynDropRate + 0x3FFF;
            if ( (unsigned int)(SynDropRate + 0x3FFF) > 0xFFFF )
              v187 = 0xFFFF;
            SynDropRate = v187;
          }
        }
        else
        {
          SynDropRate = 0;
          SynDropRateNextExpirationTick = 0;
        }
      }
      if ( !TcpNextQueryCancelConnectionTick || (int)v19 - TcpNextQueryCancelConnectionTick >= 0 )
      {
        if ( TcpCreateAndConnectTcbRateLimitDepth )
        {
          TcpNextQueryCancelConnectionTick = v19 + 500;
          if ( (_DWORD)v19 == -500 )
            TcpNextQueryCancelConnectionTick = 1;
          KeAcquireSpinLockAtDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
          v191 = (TcpCancelledConnectionRequestsIndex + 1) % 0x13u;
          TcpCancelledConnectionRequestsIndex = v191;
          v192 = TcpCancelledConnectionRequestsArray[v191];
          if ( v192 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_2efa236375ee3e543e4e5412efbf445e_Traceguids,
                v191,
                TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex]);
            }
            TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex] = 0;
            do
            {
              if ( !(unsigned __int8)TcpReleaseNextGroupDelayedConnections() )
                break;
              --v192;
            }
            while ( v192 );
            TcpCreateAndConnectTcbRateLimitDepth -= v192;
          }
          KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
        }
        else
        {
          TcpNextQueryCancelConnectionTick = 0;
        }
      }
      if ( dword_1C01E9050 )
      {
        v174 = dword_1C01E9090;
        if ( dword_1C01E9090 )
          goto LABEL_364;
        if ( !KeReadStateEvent(HighNonPagedPoolEvent) )
          dword_1C01E9090 = v19;
        v174 = dword_1C01E9090;
        if ( dword_1C01E9090 )
        {
LABEL_364:
          if ( v174 - (int)v19 <= 0 )
          {
            if ( _InterlockedCompareExchange(&dword_1C01E90B0, 1, 0) )
            {
              if ( !++dword_1C01E90B4 )
                dword_1C01E90B4 = 2;
            }
            else
            {
              NetioInsertWorkQueue(&unk_1C01E9058, &unk_1C01E9088);
              dword_1C01E90B4 = 0;
            }
            if ( !KeReadStateEvent(HighNonPagedPoolEvent) || _InterlockedExchangeAdd(&dword_1C01E904C, 0) )
            {
              dword_1C01E9090 = v19 + 250;
              if ( (_DWORD)v19 == -250 )
                dword_1C01E9090 = 1;
            }
            else
            {
              dword_1C01E9090 = 0;
            }
          }
        }
      }
      if ( byte_1C01E4AD8 )
      {
        if ( !dword_1C01E9F80 || (int)v19 - dword_1C01E9F80 >= 0 )
        {
          TcpUpdateFastopenKey(0LL, 0);
          dword_1C01E9F80 = v19 + 600000;
          if ( (_DWORD)v19 == -600000 )
            dword_1C01E9F80 = 1;
        }
      }
      else
      {
        dword_1C01E9F80 = 0;
      }
    }
    for ( k = v4; k < (unsigned __int16)PartitionCount; k += v7 )
      TcpProcessExpiredTcbTimers((char *)PartitionTable + 152 * k, (unsigned int)v19);
    v30 = *((_DWORD *)v8 + 89);
    if ( !v30 )
      goto LABEL_40;
    v31 = v30 / 1000;
    v32 = 1000 * (v30 / 1000) + 2000;
    if ( 1000 * v31 == -2000 )
      v32 = 1;
    if ( v32 - (int)v19 > 0 )
      goto LABEL_40;
    v111 = *((_DWORD *)v8 + 80);
    if ( v111 >= 0x11170 )
    {
      if ( v111 <= 0x15F90 )
        goto LABEL_189;
      KeGetCurrentProcessorNumberEx(&v242);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
        goto LABEL_189;
      LOBYTE(v112) = 1;
      p_ProcNumber = &v242;
    }
    else
    {
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
      {
LABEL_189:
        *((_DWORD *)v8 + 89) = v19;
LABEL_40:
        for ( m = v4; m < (unsigned __int16)PartitionCount; m += v7 )
          TcpProcessExpiredSynTcbTimers((char *)PartitionTable + 152 * m, (unsigned int)v19);
        MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
        v35 = PartitionCount;
        v36 = v4;
        v37 = MaximumProcessorCount;
        if ( v4 < (unsigned __int16)PartitionCount )
        {
          do
          {
            v38 = 152LL * v36;
            v39 = *(_QWORD *)((char *)PartitionTable + v38);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v39, &LockHandle);
            v40 = 0;
            if ( *(int *)(v39 + 8) >= 0 )
            {
              v41 = (_DWORD *)(v39 + 64);
              do
              {
                while ( *v41 )
                  ;
                ++v40;
                v41 += 16;
              }
              while ( v40 <= *(_DWORD *)(v39 + 8) );
            }
            v42 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v38 + 8);
            NonEmptyBuckets = v42->NonEmptyBuckets;
            if ( v42->NumEntries > 8 * NonEmptyBuckets )
            {
              while ( RtlExpandHashTable(v42) && v42->NumEntries > 8 * v42->NonEmptyBuckets )
                ;
            }
            else if ( NonEmptyBuckets < 25 * v42->TableSize / 0x64 )
            {
              while ( RtlContractHashTable(v42) && v42->NonEmptyBuckets < 25 * v42->TableSize / 0x64 )
                ;
            }
            v44 = v42[3].NonEmptyBuckets;
            if ( v42[3].NumEntries > 8 * v44 )
            {
              while ( RtlExpandHashTable(v42 + 3) && v42[3].NumEntries > 8 * v42[3].NonEmptyBuckets )
                ;
            }
            else if ( v44 < 25 * v42[3].TableSize / 0x64 )
            {
              while ( RtlContractHashTable(v42 + 3) && v42[3].NonEmptyBuckets < 25 * v42[3].TableSize / 0x64 )
                ;
            }
            v45 = v42[2].NonEmptyBuckets;
            if ( v42[2].NumEntries > 8 * v45 )
            {
              while ( RtlExpandHashTable(v42 + 2) && v42[2].NumEntries > 8 * v42[2].NonEmptyBuckets )
                ;
            }
            else if ( v45 < 25 * v42[2].TableSize / 0x64 )
            {
              while ( RtlContractHashTable(v42 + 2) && v42[2].NonEmptyBuckets < 25 * v42[2].TableSize / 0x64 )
                ;
            }
            v46 = v42[1].NonEmptyBuckets;
            if ( v42[1].NumEntries > 8 * v46 )
            {
              while ( RtlExpandHashTable(v42 + 1) && v42[1].NumEntries > 8 * v42[1].NonEmptyBuckets )
                ;
            }
            else if ( v46 < 25 * v42[1].TableSize / 0x64 )
            {
              while ( RtlContractHashTable(v42 + 1) && v42[1].NonEmptyBuckets < 25 * v42[1].TableSize / 0x64 )
                ;
            }
            v47 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v38 + 16);
            v48 = v47->NonEmptyBuckets;
            if ( v47->NumEntries > 8 * v48 )
            {
              while ( RtlExpandHashTable(v47) && v47->NumEntries > 8 * v47->NonEmptyBuckets )
                ;
            }
            else if ( v48 < 25 * v47->TableSize / 0x64 )
            {
              while ( RtlContractHashTable(v47) && v47->NonEmptyBuckets < 25 * v47->TableSize / 0x64 )
                ;
            }
            v49 = v47[3].NonEmptyBuckets;
            if ( v47[3].NumEntries > 8 * v49 )
            {
              while ( RtlExpandHashTable(v47 + 3) && v47[3].NumEntries > 8 * v47[3].NonEmptyBuckets )
                ;
            }
            else if ( v49 < 25 * v47[3].TableSize / 0x64 )
            {
              while ( RtlContractHashTable(v47 + 3) && v47[3].NonEmptyBuckets < 25 * v47[3].TableSize / 0x64 )
                ;
            }
            v50 = v47[2].NonEmptyBuckets;
            if ( v47[2].NumEntries > 8 * v50 )
            {
              while ( RtlExpandHashTable(v47 + 2) && v47[2].NumEntries > 8 * v47[2].NonEmptyBuckets )
                ;
            }
            else if ( v50 < 25 * v47[2].TableSize / 0x64 )
            {
              while ( RtlContractHashTable(v47 + 2) && v47[2].NonEmptyBuckets < 25 * v47[2].TableSize / 0x64 )
                ;
            }
            v51 = v47[1].NonEmptyBuckets;
            v52 = v47 + 1;
            if ( v52->NumEntries > 8 * v51 )
            {
              while ( RtlExpandHashTable(v52) && v52->NumEntries > 8 * v52->NonEmptyBuckets )
                ;
            }
            else if ( v51 < 25 * v52->TableSize / 0x64 )
            {
              while ( RtlContractHashTable(v52) && v52->NonEmptyBuckets < 25 * v52->TableSize / 0x64 )
                ;
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v35 = PartitionCount;
            v36 += v37;
          }
          while ( v36 < (unsigned __int16)PartitionCount );
          v8 = v246;
          v4 = (unsigned int)v239;
        }
        if ( *((_DWORD *)v8 + 93) - (int)v19 <= 0 )
        {
          v53 = v4;
          v232 = v4;
          if ( (int)v4 < v35 )
          {
            v54 = (int)v4;
            v248 = (int)v4;
            do
            {
              v55 = 152 * v54;
              v56 = (char *)PartitionTable + v55;
              v244 = (char *)v55;
              v250 = (char *)PartitionTable + v55;
              v57 = *(_QWORD *)((char *)PartitionTable + v55);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v57, &v265);
              v58 = 0;
              if ( *(int *)(v57 + 8) >= 0 )
              {
                v59 = (_DWORD *)(v57 + 64);
                do
                {
                  while ( *v59 )
                    ;
                  ++v58;
                  v59 += 16;
                }
                while ( v58 <= *(_DWORD *)(v57 + 8) );
              }
              if ( !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v56 + 3) + 1592LL) )
              {
                v114 = *((_QWORD *)v56 + 3);
                if ( (int)v19 - *(_DWORD *)(v114 + 1596) < 0 )
                {
                  BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
                }
                else
                {
                  RtlUpdateCurrentTimerWheelTick(v114 + 1592, (unsigned int)v19);
                  NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v56 + 3) + 1592LL);
                  if ( NextExpiredTimerWheelEntry )
                  {
                    do
                    {
                      v116 = NextExpiredTimerWheelEntry - 128;
                      _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 128 + 64));
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v265);
                      v117 = (KSPIN_LOCK *)(NextExpiredTimerWheelEntry - 128 + 56);
                      KeAcquireSpinLockAtDpcLevel(v117);
                      v118 = *(_DWORD *)(NextExpiredTimerWheelEntry + 20);
                      if ( v118 && v118 - *(_DWORD *)(NextExpiredTimerWheelEntry + 16) <= 0 && *(_BYTE *)(v116 + 69) )
                      {
                        v119 = *(_QWORD *)(v116 + 80);
                        v120 = *(_QWORD *)(v116 + 48);
                        v255 = 11;
                        v256 = 1;
                        Argument2[0] = *(_WORD *)(v120 + 24);
                        v121 = *(__int64 **)(v119 + 16);
                        v257 = *v121;
                        v258 = v116 + 88;
                        v259 = *(_WORD *)(v116 + 74);
                        v260 = *(_WORD *)(v116 + 76);
                        v261 = *((_DWORD *)v121 + 2);
                        v262 = *(_DWORD *)(v116 + 108);
                        v263 = *(_DWORD *)(*(_QWORD *)(v119 + 8) + 8LL);
                        ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
                        v122 = *(unsigned __int16 *)(v116 + 40);
                        v123 = (unsigned __int16)PartitionMask;
                        *(_BYTE *)(v116 + 69) = 0;
                        v236 = v122;
                        v124 = (char *)PartitionTable + 152 * ((unsigned int)v122 & v123);
                        v125 = *(PKSPIN_LOCK *)v124;
                        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v124, &v249);
                        v126 = 0;
                        if ( *((int *)v125 + 2) >= 0 )
                        {
                          v127 = v125 + 8;
                          do
                          {
                            while ( *v127 )
                              ;
                            ++v126;
                            v127 += 16;
                          }
                          while ( v126 <= *((_DWORD *)v125 + 2) );
                        }
                        if ( (_WORD)v123 != PartitionMask )
                        {
                          v193 = v236;
                          do
                          {
                            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v249);
                            v194 = PartitionMask;
                            v124 = (char *)PartitionTable + 152 * (unsigned __int16)(v193 & PartitionMask);
                            RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v124, &v249);
                          }
                          while ( v194 != PartitionMask );
                        }
                        RtlRemoveEntryHashTable(
                          (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v124 + 2) + 40LL),
                          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v116 + 24),
                          0LL);
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v249);
                        v128 = PartitionMask;
                        v236 = *(unsigned __int16 *)(v116 + 16);
                        v129 = (char *)PartitionTable + 152 * (unsigned __int16)(v236 & PartitionMask);
                        v130 = *(PKSPIN_LOCK *)v129;
                        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v129, &v249);
                        v131 = 0;
                        if ( *((int *)v130 + 2) >= 0 )
                        {
                          v132 = v130 + 8;
                          do
                          {
                            while ( *v132 )
                              ;
                            ++v131;
                            v132 += 16;
                          }
                          while ( v131 <= *((_DWORD *)v130 + 2) );
                        }
                        if ( v128 != PartitionMask )
                        {
                          v195 = v236;
                          do
                          {
                            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v249);
                            v196 = PartitionMask;
                            v129 = (char *)PartitionTable + 152 * (unsigned __int16)(v195 & PartitionMask);
                            RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v129, &v249);
                          }
                          while ( v196 != PartitionMask );
                        }
                        RtlRemoveEntryHashTable(
                          (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v129 + 1) + 40LL),
                          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(NextExpiredTimerWheelEntry - 128),
                          0LL);
                        v133 = *(unsigned int **)(v116 + 120);
                        v134 = 0;
                        v135 = TcpCompartmentSet;
                        v236 = 0LL;
                        v251 = 0;
                        v136 = *v133;
                        if ( *v133 == 1 )
                        {
                          CompartmentUnderLock = TcpCompartmentSet[41];
                        }
                        else
                        {
                          RtlAcquireScalableReadLock(TcpCompartmentSet);
                          CompartmentUnderLock = InetGetCompartmentUnderLock(v135, v136, 0LL);
                          RtlReleaseScalableReadLock(v135, v243, v230);
                          v134 = v236;
                        }
                        v229 = *(_WORD *)(v116 + 74);
                        v138 = __ROR2__(v229, 8);
                        v139 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 156LL);
                        v140 = __ROR2__(v139, 8);
                        if ( v140 && v138 >= v140 && v138 <= (unsigned __int16)(v140 + HIWORD(v139) - 1) )
                        {
                          v197 = *(_WORD *)(*(_QWORD *)(v116 + 48) + 24LL);
                          INETADDR_SETSOCKADDR(v197, (unsigned int)&v275, v116 + 88, v134, *(_WORD *)(v116 + 76));
                          INETADDR_SETSOCKADDR(
                            v197,
                            (unsigned int)&v274,
                            **(_QWORD **)(*(_QWORD *)(v116 + 80) + 16LL),
                            v236,
                            v229);
                          ConnectionTuple = TcpFindConnectionTuple(v129, v273, *(_QWORD *)(v116 + 16));
                          v199 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ConnectionTuple;
                          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                            && (!TcpipTraceFiltersExist || *(_BYTE *)(v116 + 68))
                            && (dword_1C01E9F18 & 0x40) != 0 )
                          {
                            v200 = *(_WORD *)(ConnectionTuple + 52);
                            v276[0] = NextExpiredTimerWheelEntry - 128;
                            v276[1] = 0LL;
                            SOCKADDR_SIZE(v200);
                            v202 = SOCKADDR_SIZE(*v201);
                            McTemplateK0pqbqbqq(
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                              (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
                              (unsigned int)v276,
                              NextExpiredTimerWheelEntry - 128,
                              v202,
                              v205,
                              v203,
                              v204,
                              0,
                              0);
                          }
                          RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v129 + 1) + 160LL), v199, 0LL);
                          v206 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
                          v207 = *(_DWORD *)TcpConnectionTuplePool - 1;
                          if ( v206 < *(_DWORD *)TcpConnectionTuplePool )
                            v207 = v206;
                          v208 = v207;
                          v209 = *((_QWORD *)TcpConnectionTuplePool + 4);
                          v210 = *(_QWORD *)(v209 + 8 * v208);
                          if ( !*(_BYTE *)(v210 + 112) )
                            PplpLazyInitializeLookasideList(
                              (__int64)TcpConnectionTuplePool,
                              *(_QWORD *)(v209 + 8 * v208));
                          ++*(_DWORD *)(v210 + 28);
                          if ( ExQueryDepthSList((PSLIST_HEADER)v210) < *(_WORD *)(v210 + 16) )
                          {
                            ExpInterlockedPushEntrySList((PSLIST_HEADER)v210, (PSLIST_ENTRY)v199);
                          }
                          else
                          {
                            ++*(_DWORD *)(v210 + 32);
                            (*(void (__fastcall **)(_RTL_DYNAMIC_HASH_TABLE_ENTRY *, __int64))(v210 + 56))(v199, v210);
                          }
                        }
                        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                        v142 = *(_QWORD *)(v116 + 48);
                        LOBYTE(v229) = 0;
                        --*(_DWORD *)((LockArray_high << 7) + *(_QWORD *)(v142 + 128) + 52);
                        RtlCleanupTimerWheelEntry(*((_QWORD *)v129 + 3) + 1592LL, NextExpiredTimerWheelEntry, &v229);
                        if ( (_BYTE)v229 )
                        {
                          NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v129 + 3) + 1592LL);
                          if ( !NextExpirationTimerWheelTick
                            && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v129 + 3) + 1592LL) )
                          {
                            RtlSuspendTimerWheel(*((_QWORD *)v129 + 3) + 1592LL);
                          }
                          TcpPartitionUpdateNextExpirationTick(v129, NextExpirationTimerWheelTick);
                        }
                        if ( !*(_DWORD *)(v116 + 64) )
                          KeBugCheck(0x1Cu);
                        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v116 + 64), 0xFFFFFFFF) == 1 )
                          TcpCleanupTimeWaitTcb(NextExpiredTimerWheelEntry - 128);
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v249);
                        v56 = v250;
                        v117 = (KSPIN_LOCK *)(v116 + 56);
                      }
                      v143 = *(PKSPIN_LOCK *)v56;
                      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v56, &v265);
                      v144 = 0;
                      if ( *((int *)v143 + 2) >= 0 )
                      {
                        v145 = v143 + 8;
                        do
                        {
                          while ( *v145 )
                            ;
                          ++v144;
                          v145 += 16;
                        }
                        while ( v144 <= *((_DWORD *)v143 + 2) );
                      }
                      RtlReturnTimerWheelEntry(*((_QWORD *)v56 + 3) + 1592LL, NextExpiredTimerWheelEntry);
                      KeReleaseSpinLockFromDpcLevel(v117);
                      if ( !*(_DWORD *)(v116 + 64) )
                        KeBugCheck(0x1Cu);
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v116 + 64), 0xFFFFFFFF) == 1 )
                      {
                        if ( *(_BYTE *)(v116 + 70) )
                        {
                          v146 = TcpCompartmentSet;
                          v147 = **(_DWORD **)(v116 + 120);
                          if ( v147 == 1 )
                          {
                            v148 = TcpCompartmentSet[41];
                          }
                          else
                          {
                            RtlAcquireScalableReadLock(TcpCompartmentSet);
                            v148 = InetGetCompartmentUnderLock(v146, v147, 0LL);
                            RtlReleaseScalableReadLock(v146, v237, v231);
                          }
                          v149 = __ROR2__(*(_WORD *)(v116 + 74), 8);
                          v150 = **(_QWORD **)(v148 + 32);
                          v151 = *(_DWORD *)(v150 + 156);
                          v152 = __ROR2__(v151, 8);
                          if ( !v152 || v149 < v152 || v149 > (unsigned __int16)(v152 + HIWORD(v151) - 1) )
                          {
                            v153 = (unsigned __int8)v149;
                            v154 = *(_QWORD *)(v150 + 8 * ((unsigned __int64)v149 >> 8) + 232);
                            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v154, &v269);
                            while ( *(_DWORD *)(v154 + 8) )
                              ;
                            v155 = (unsigned int *)(*(_QWORD *)(v154 + 24) + 24 * v153);
                            v156 = *v155 & 0x1F | (32 * ((*v155 >> 5) - 1));
                            *v155 = v156;
                            if ( v156 < 0x20
                              && _InterlockedExchangeAdd((volatile signed __int32 *)(v154 + 20), 0xFFFFFFFF) == 1 )
                            {
                              ExFreePoolWithTag(*(PVOID *)(v154 + 24), 0);
                              *(_QWORD *)(v154 + 24) = 0LL;
                            }
                            KeReleaseInStackQueuedSpinLock(&v269);
                          }
                        }
                        v157 = *(_QWORD *)(v116 + 48);
                        memset(v272, 0, 0x30uLL);
                        v272[0] = *(_QWORD *)(v157 + 40);
                        v272[3] = *(_QWORD *)(v116 + 80);
                        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v157 + 48) + 184LL))(v272);
                        v158 = *(_QWORD *)(v116 + 48);
                        v253[2] = 0LL;
                        v253[0] = *(_QWORD *)(v158 + 40);
                        v253[1] = *(_QWORD *)(v116 + 120);
                        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v158 + 48) + 256LL))(v253);
                        v159 = *(_QWORD *)(v116 + 48);
                        v160 = *(_QWORD *)(v159 + 16);
                        v161 = _InterlockedExchangeAdd64(
                                 (volatile signed __int64 *)(*(_QWORD *)v160
                                                           + (unsigned int)(*(_DWORD *)(v160 + 16)
                                                                          * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                           % *(_DWORD *)(v160 + 20)))),
                                 0xFFFFFFFFFFFFFFFEuLL);
                        if ( (v161 & 1) != 0
                          && !_InterlockedAdd64((volatile signed __int64 *)(v160 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                        {
                          InetCleanupAf(v159);
                        }
                        if ( Microsoft_Windows_Networking_CorrelationEnabled )
                        {
                          v277[0] = v116;
                          v277[1] = 0LL;
                          v227 = 4;
                          EtwEx_tidActivityInfo(v161, &ActivityStop, v277);
                        }
                        FsbFree(v116);
                      }
                      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v56 + 3) + 1592LL);
                    }
                    while ( NextExpiredTimerWheelEntry );
                    v53 = v232;
                  }
                }
              }
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v265);
              v60 = &v244[(_QWORD)PartitionTable];
              v244 = v60;
              v61 = *(PKSPIN_LOCK *)v60;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v60, &v266);
              v62 = 0;
              if ( *((int *)v61 + 2) >= 0 )
              {
                v63 = v61 + 8;
                do
                {
                  while ( *v63 )
                    ;
                  ++v62;
                  v63 += 16;
                }
                while ( v62 <= *((_DWORD *)v61 + 2) );
              }
              if ( !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v60 + 3) + 6312LL) )
              {
                v212 = *((_QWORD *)v60 + 3);
                if ( (int)v19 - *(_DWORD *)(v212 + 6316) >= 0 )
                {
                  RtlUpdateCurrentTimerWheelTick(v212 + 6312, (unsigned int)v19);
                  v213 = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v60 + 3) + 6312LL);
                  if ( v213 )
                  {
                    do
                    {
                      v214 = v213 - 136;
                      v215 = *(_QWORD *)(v213 - 136 + 48);
                      _InterlockedIncrement((volatile signed __int32 *)(v215 + 104));
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v266);
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v215);
                      v216 = *(_DWORD *)(v213 + 20);
                      if ( v216 )
                        v217 = v216 - *(_DWORD *)(v213 + 16) <= 0;
                      else
                        v217 = 0;
                      if ( (*(_DWORD *)(v214 + 80) & 0x800001) == 0 && v217 )
                      {
                        v218 = *(_QWORD *)(v214 + 56);
                        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v218 + 24));
                        if ( (unsigned __int8)UpdateOffloadPriority(v213 - 136) )
                        {
                          if ( *(_DWORD *)(v214 + 16) )
                          {
                            v219 = *(_QWORD *)v214;
                            if ( *(_QWORD *)(*(_QWORD *)v214 + 8LL) != v214
                              || (v220 = *(_QWORD **)(v214 + 8), *v220 != v214) )
                            {
                              __fastfail(3u);
                            }
                            *v220 = v219;
                            *(_QWORD *)(v219 + 8) = v220;
                            --*(_DWORD *)(*(_QWORD *)(v214 + 104) + 16LL);
                            v221 = *(int *)(v214 + 96);
                            *(_QWORD *)(v214 + 104) = 0LL;
                            v222 = (_DWORD *)(v218 + 8 * (v221 + 2 * (v221 + 34)));
                            v223 = *(_QWORD *)v222;
                            if ( *(_DWORD **)(*(_QWORD *)v222 + 8LL) != v222 )
                              __fastfail(3u);
                            *(_QWORD *)v214 = v223;
                            *(_QWORD *)(v214 + 8) = v222;
                            *(_QWORD *)(v223 + 8) = v214;
                            *(_QWORD *)v222 = v214;
                            ++v222[4];
                            *(_QWORD *)(v214 + 104) = v222;
                          }
                          else
                          {
                            RemoveAndInsertHostPriorityList(v218, v213 - 136);
                          }
                        }
                        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v218 + 24));
                        v60 = v244;
                      }
                      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v60, &v266);
                      RtlReturnTimerWheelEntry(*((_QWORD *)v60 + 3) + 6312LL, v213);
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v215);
                      TcpDereferenceTcb(v215);
                      v213 = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v60 + 3) + 6312LL);
                    }
                    while ( v213 );
                    v53 = v232;
                  }
                }
                else
                {
                  BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
                }
              }
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v266);
              v53 += v235;
              v54 = v235 + v248;
              v232 = v53;
              v248 = v54;
            }
            while ( v53 < (unsigned __int16)PartitionCount );
            v4 = (unsigned int)v239;
          }
          *((_DWORD *)v8 + 93) = v19;
        }
        if ( !v4 && TcpLastInputQueueUpdateTick - (int)v19 <= 0 )
        {
          v162 = 0LL;
          _InterlockedExchange(&TcpLastInputQueueUpdateTick, 0);
          v163 = KfRaiseIrql(2u);
          _InterlockedIncrement(dword_1C01E9A98);
          if ( !KeTestSpinLock(&qword_1C01E9A90) )
          {
            _InterlockedDecrement(dword_1C01E9A98);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E9A90, &v270);
            _InterlockedIncrement(dword_1C01E9A98);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v270);
          }
          v164 = qword_1C01E9B88;
          if ( qword_1C01E9B88 )
          {
            v165 = *(_QWORD *)(qword_1C01E9B88 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v165
                                              + (unsigned int)(*(_DWORD *)(v165 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v165 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v165 + 24), 2uLL);
          }
          _InterlockedDecrement(dword_1C01E9A98);
          KeLowerIrql(v163);
          v166 = KfRaiseIrql(2u);
          _InterlockedIncrement(dword_1C01E9A98);
          if ( !KeTestSpinLock(&qword_1C01E9A90) )
          {
            _InterlockedDecrement(dword_1C01E9A98);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E9A90, &v271);
            _InterlockedIncrement(dword_1C01E9A98);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v271);
          }
          v167 = qword_1C01E9C30;
          if ( qword_1C01E9C30 )
          {
            v168 = *(_QWORD *)(qword_1C01E9C30 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v168
                                              + (unsigned int)(*(_DWORD *)(v168 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v168 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v168 + 24), 2uLL);
          }
          _InterlockedDecrement(dword_1C01E9A98);
          KeLowerIrql(v166);
          v169 = KeQueryActiveProcessorCountEx(0xFFFFu);
          if ( v169 )
          {
            v170 = 0LL;
            v171 = v169;
            do
            {
              if ( v164 )
                v162 += *(_QWORD *)(*(_QWORD *)(v164 + 128) + v170 + 56);
              if ( v167 )
                v162 += *(_QWORD *)(*(_QWORD *)(v167 + 128) + v170 + 56);
              v170 += 128LL;
              --v171;
            }
            while ( v171 );
          }
          if ( v164 )
          {
            v172 = *(_QWORD *)(v164 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v172
                                              + (unsigned int)(*(_DWORD *)(v172 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v172 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v172 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              InetCleanupAf(v164);
            }
          }
          if ( v167 )
          {
            v173 = *(_QWORD *)(v167 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v173
                                              + (unsigned int)(*(_DWORD *)(v173 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v173 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v173 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              InetCleanupAf(v167);
            }
          }
          if ( v162 > qword_1C01EA048 )
          {
            v4 = (unsigned int)v239;
            _InterlockedExchange(&TcpRcvWndGlobals, 0);
          }
          else
          {
            if ( v162 < qword_1C01EA050 )
              _InterlockedExchange(&TcpRcvWndGlobals, 1);
            v4 = (unsigned int)v239;
          }
        }
        v64 = *((_DWORD *)v8 + 91);
        if ( v64 && (unsigned int)(v19 - v64) >= 0x64 )
        {
          OlmTimeoutHandler(v4);
          *((_DWORD *)v8 + 91) = v19;
        }
        v65 = TcpTimerMppTimeoutHandler(v8, v4, (unsigned int)v235, (unsigned int)v19, v227);
        v66 = *((_DWORD *)v8 + 94);
        v67 = v65;
        if ( v66 && v66 - (int)v19 <= 0 )
        {
          v224 = HIDWORD(TimerTable[v245 / 8 + 47]);
          LODWORD(TimerTable[v245 / 8 + 47]) = 0;
          TcpMppNotifyConsumerStop(v4, (unsigned int)v19, v224);
        }
        v68 = v238;
        *((_BYTE *)qword_1C01ECB90 + v238 + 56) = 0;
        TcpFlushDelay(v4, (unsigned int)v19);
        KeAcquireSpinLockAtDpcLevel(v8);
        v69 = *((_WORD *)v8 + 4);
        v70 = *((_DWORD *)v8 + 79);
        v71 = 10;
        if ( ((v69 >> 3) & 1) == 0 )
          v71 = 100;
        v232 = v71;
        if ( ((v69 >> 3) & 1) != 0 )
        {
          if ( v70 >= 0x5A )
          {
            *((_WORD *)v8 + 4) = v69 & 0xFFF7;
            *((_DWORD *)v8 + 87) = v19 + 100;
            if ( (_DWORD)v19 == -100 )
              *((_DWORD *)v8 + 87) = 1;
          }
        }
        else if ( v70 <= 0x46 )
        {
          *((_WORD *)v8 + 4) = v69 | 8;
        }
        else
        {
          *((_DWORD *)v8 + 87) = v19 + 100;
          if ( (_DWORD)v19 == -100 )
            *((_DWORD *)v8 + 87) = 1;
          v8[18] = v8[3] + 1000000;
        }
        v72 = *((_DWORD *)v8 + 87);
        v73 = v72;
        if ( v72 && v72 - (int)v19 <= 0 )
        {
          *((_WORD *)v8 + 4) |= 2u;
          *((_DWORD *)v8 + 87) = 0;
          KeReleaseSpinLockFromDpcLevel(v8);
          if ( *(_QWORD *)((char *)qword_1C01ECB90 + v68 + 40)
            || *(_QWORD *)((char *)qword_1C01ECB90 + v68 + 8)
            || *(_QWORD *)((char *)qword_1C01ECB90 + v68 + 24)
            || v67 )
          {
            v225 = v19 + 10;
            v74 = 1;
            if ( (_DWORD)v19 == -10 )
              v225 = 1;
            v228 = v225;
          }
          else
          {
            v74 = 1;
          }
          if ( *((_BYTE *)v8 + 406) )
          {
            v184 = v19 + 10;
            *((_BYTE *)v8 + 406) = 0;
            if ( (_DWORD)v19 == -10 )
              v184 = 1;
            RtlUpdateNextExpirationTick(&v228, v184);
          }
          if ( !v4 )
          {
            v175 = TcpLastInputQueueUpdateTick;
            if ( TcpLastInputQueueUpdateTick )
            {
              if ( TcpLastInputQueueUpdateTick - (int)v19 <= 0 )
              {
                v175 = v19 + 100;
                if ( (_DWORD)v19 == -100 )
                  v175 = v74;
              }
            }
            v176 = v228;
            if ( v175 && (!v228 || v175 - v228 < 0) )
            {
              v228 = v175;
              v176 = v175;
            }
            v177 = v176;
            if ( TcpNextQueryCancelConnectionTick && (!v176 || TcpNextQueryCancelConnectionTick - v176 < 0) )
            {
              v228 = TcpNextQueryCancelConnectionTick;
              v177 = TcpNextQueryCancelConnectionTick;
            }
            v178 = v177;
            if ( SynDropRateNextExpirationTick && (!v177 || SynDropRateNextExpirationTick - v177 < 0) )
            {
              v228 = SynDropRateNextExpirationTick;
              v178 = SynDropRateNextExpirationTick;
            }
            v179 = 0;
            v88 = _InterlockedCompareExchange((volatile signed __int32 *)v8 + 92, 0, 0) == 0;
            v180 = *((_DWORD *)v8 + 91);
            if ( v88 )
            {
              if ( v180 )
                *((_DWORD *)v8 + 91) = 0;
            }
            else
            {
              if ( !v180 )
              {
                v180 = *((_DWORD *)v8 + 86);
                *((_DWORD *)v8 + 91) = v180;
              }
              v179 = v180 + 100;
              if ( v180 == -100 )
                v179 = v74;
            }
            v181 = v178;
            if ( v179 && (!v178 || v179 - v178 < 0) )
            {
              v228 = v179;
              v181 = v179;
            }
            v182 = v181;
            if ( dword_1C01E9090 && (!v181 || dword_1C01E9090 - v181 < 0) )
            {
              v228 = dword_1C01E9090;
              v182 = dword_1C01E9090;
            }
            if ( dword_1C01E9F80 && (!v182 || dword_1C01E9F80 - v182 < 0) )
              v228 = dword_1C01E9F80;
          }
          v75 = _InterlockedCompareExchange((volatile signed __int32 *)v8 + 90, 0, 0);
          v76 = *((_DWORD *)v8 + 89);
          if ( v75 )
          {
            if ( !v76 )
            {
              v76 = *((_DWORD *)v8 + 86);
              *((_DWORD *)v8 + 89) = v76;
            }
          }
          else if ( v76 )
          {
            *((_DWORD *)v8 + 89) = 0;
            v76 = 0;
          }
          v77 = 0;
          if ( v76 )
          {
            v77 = v76 - v76 % 1000 + 2000;
            if ( v76 - v76 % 1000 == -2000 )
              v77 = v74;
          }
          v78 = v228;
          v79 = v228;
          if ( v77 && (!v228 || v77 - v228 < 0) )
          {
            v78 = v77;
            v228 = v77;
            v79 = v77;
          }
          v80 = v4;
          if ( (int)v4 < (unsigned __int16)PartitionCount )
          {
            v81 = 152LL * (int)v4;
            v245 = 152LL * v235;
            do
            {
              v82 = (char *)PartitionTable + v81;
              memset(&v264, 0, sizeof(v264));
              v83 = *(_QWORD *)((char *)PartitionTable + v81);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v83, &v264);
              v84 = 0;
              if ( *(int *)(v83 + 8) >= 0 )
              {
                v85 = (_DWORD *)(v83 + 64);
                do
                {
                  while ( *v85 )
                    ;
                  ++v84;
                  v85 += 16;
                }
                while ( v84 <= *(_DWORD *)(v83 + 8) );
                v78 = v228;
              }
              v86 = (int *)(v82 + 136);
              v87 = *((_DWORD *)v82 + 34);
              if ( v87 - (int)v19 <= 0 )
              {
                v88 = v82[140] == 0;
                *v86 = 0;
                if ( v88 )
                {
                  v89 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v82 + 3));
                  if ( !v89 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v82 + 3)) )
                    RtlSuspendTimerWheel(*((_QWORD *)v82 + 3));
                  if ( v89 && (!*v86 || v89 - *v86 < 0) )
                    *v86 = v89;
                  v90 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v82 + 3) + 1592LL);
                  if ( !v90 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v82 + 3) + 1592LL) )
                    RtlSuspendTimerWheel(*((_QWORD *)v82 + 3) + 1592LL);
                  if ( v90 && (!*v86 || v90 - *v86 < 0) )
                    *v86 = v90;
                  v91 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v82 + 3) + 4720LL);
                  if ( !v91 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v82 + 3) + 4720LL) )
                    RtlSuspendTimerWheel(*((_QWORD *)v82 + 3) + 4720LL);
                  if ( v91 && (!*v86 || v91 - *v86 < 0) )
                    *v86 = v91;
                  v237 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v82 + 3) + 6312LL);
                  if ( !v237 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v82 + 3) + 6312LL) )
                    RtlSuspendTimerWheel(*((_QWORD *)v82 + 3) + 6312LL);
                  v92 = v237;
                  v87 = *v86;
                  v93 = *v86;
                  if ( v237 && (!v87 || (int)(v237 - v87) < 0) )
                  {
                    *v86 = v237;
                    v93 = v92;
                    v87 = v92;
                  }
                  if ( v93 )
                  {
                    if ( v93 - (int)v19 <= 0 )
                    {
                      v87 = v19 + 10;
                      *v86 = v19 + 10;
                      if ( (_DWORD)v19 == -10 )
                      {
                        *v86 = 1;
                        v87 = 1;
                      }
                    }
                  }
                }
                else
                {
                  v226 = v19 + 10;
                  if ( (_DWORD)v19 == -10 )
                    v226 = 1;
                  RtlUpdateNextExpirationTick((_DWORD *)v82 + 34, v226);
                  v87 = *v86;
                }
              }
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v264);
              v79 = v78;
              if ( v87 && (!v78 || v87 - v78 < 0) )
              {
                v78 = v87;
                v228 = v87;
                v79 = v87;
              }
              v80 += v235;
              v81 += v245;
            }
            while ( v80 < (unsigned __int16)PartitionCount );
            v8 = v246;
            v4 = (unsigned int)v239;
          }
          v94 = *((_DWORD *)v8 + 94);
          v95 = v79;
          if ( v94 && (!v79 || v94 - v79 < 0) )
            v95 = *((_DWORD *)v8 + 94);
          KeAcquireSpinLockAtDpcLevel(v8);
          v96 = v8[1] & 0xFFFD;
          *((_WORD *)v8 + 4) = v96;
          if ( (v96 & 4) != 0 )
          {
            *((_WORD *)v8 + 4) = v96 & 0xFFFB;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                14LL,
                &WPP_d533ccb23836395fea9e50c051de7cb2_Traceguids,
                v4,
                v19);
            }
          }
          v73 = *((_DWORD *)v8 + 87);
          if ( v95 && (!v73 || v95 - v73 < 0) )
          {
            *((_DWORD *)v8 + 87) = v95;
            v73 = v95;
          }
          v71 = v232;
        }
        v97 = v73 - v19;
        if ( !v73 || v97 > v71 )
        {
          v98 = *((_WORD *)v8 + 4);
          v99 = v8[18];
          v247.QuadPart = 0LL;
          if ( v73 )
          {
            if ( (v98 & 1) != 0 )
              *((_WORD *)v8 + 4) = v98 & 0xFFFE;
            if ( v97 <= 0 )
              v100 = 1LL;
            else
              v100 = 10000LL * v97;
            v101 = v100 + MEMORY[0xFFFFF78000000008];
            v102.QuadPart = -v100;
            v247 = v102;
            v8[20] = v102.QuadPart;
            v8[18] = v101;
            UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
            v88 = (v8[1] & 8) == 0;
            v8[19] = UnbiasedInterruptTime;
            if ( v88 )
              v104 = 100;
            else
              v104 = 1;
            KeSetTimerEx((PKTIMER)(v8 + 31), v102, v104, (PKDPC)(v8 + 23));
          }
          else if ( (v98 & 1) == 0 )
          {
            *((_WORD *)v8 + 4) = v98 | 1;
            KeCancelTimer((PKTIMER)(v8 + 31));
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x80000) != 0 )
            McTemplateK0qqqqqxxiq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              ((char *)v8 - (char *)TimerTable) / 408,
              (*((unsigned __int16 *)v8 + 4) >> 3) & 1,
              1,
              HIDWORD(KeGetPcr()[1].LockArray),
              ((char *)v8 - (char *)TimerTable) / 408,
              v19,
              *((_DWORD *)v8 + 87),
              v99,
              v8[18],
              v247.QuadPart,
              (v8[1] & 8) != 0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_DDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15LL,
              &WPP_d533ccb23836395fea9e50c051de7cb2_Traceguids,
              v4,
              v19,
              *((_DWORD *)v8 + 87));
          }
        }
        KeReleaseSpinLockFromDpcLevel(v8);
        return;
      }
      v112 = 0LL;
      p_ProcNumber = &ProcNumber;
    }
    (*((void (__fastcall **)(_PROCESSOR_NUMBER *, __int64))TcpRssControl + 5))(p_ProcNumber, v112);
    ExReleaseRundownProtectionCacheAware(OlmRssControlRundown);
    goto LABEL_189;
  }
}
