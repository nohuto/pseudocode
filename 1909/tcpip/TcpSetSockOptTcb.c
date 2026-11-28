/*
 * XREFs of TcpSetSockOptTcb @ 0x1C0016850
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C00166B0 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001254 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpSetSioLevelOption @ 0x1C0018174 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C0018750 (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C0018898 (TcpSetSoLevelOption.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C003B344 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004F0B8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00508F0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 *     InetQueryPathInfoAf @ 0x1C00662BC (InetQueryPathInfoAf.c)
 *     InetSetSessionInformationAf @ 0x1C0066308 (InetSetSessionInformationAf.c)
 *     TcpRecomputeMss @ 0x1C0066A28 (TcpRecomputeMss.c)
 *     TcpRefreshMssForTcb @ 0x1C0066AD8 (TcpRefreshMssForTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0066D94 (TcpTcbSignalNotificationChannelEvent.c)
 *     InetQuerySessionInformationAf @ 0x1C00671D8 (InetQuerySessionInformationAf.c)
 *     TcpFlushDelay @ 0x1C0085414 (TcpFlushDelay.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0089994 (WfpAleQueryEndpointHandle.c)
 *     InetInitializeSessionInformationAf @ 0x1C008DA78 (InetInitializeSessionInformationAf.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0092C30 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C00CC254 (TcpTryToIncreaseTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     InetInspectSocketOption @ 0x1C01333E8 (InetInspectSocketOption.c)
 *     McTemplateK0pqq @ 0x1C01361E8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136900 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0ppqqqqq @ 0x1C0138A9C (McTemplateK0ppqqqqq.c)
 *     McTemplateK0pqpq @ 0x1C0138C0C (McTemplateK0pqpq.c)
 *     McTemplateK0pqqqqqqqqqq @ 0x1C0138DEC (McTemplateK0pqqqqqqqqqq.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C013ED40 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpTcbSelectDelAckParameters @ 0x1C013EEE4 (TcpTcbSelectDelAckParameters.c)
 *     TcpFindReceiveProcessorTcb @ 0x1C0147F38 (TcpFindReceiveProcessorTcb.c)
 *     TcpHasUrgentTcbInput @ 0x1C014B80C (TcpHasUrgentTcbInput.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C016013C (WfpAleOnProxyHandleChanged.c)
 *     QimInspectAssociateQoS @ 0x1C016D12C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C016D298 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptTcb(
        unsigned int *SpinLock,
        int a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        __int64 a8)
{
  __int64 v8; // r15
  __int64 v13; // r8
  int v14; // eax
  int v15; // r15d
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  KIRQL v18; // dl
  int v19; // r8d
  int v20; // r10d
  unsigned int v21; // edx
  char v22; // cl
  unsigned int v24; // eax
  int v25; // edx
  __int64 v26; // r8
  unsigned int v27; // r12d
  unsigned int v28; // ecx
  unsigned __int64 v29; // rbx
  KSPIN_LOCK v30; // rbx
  KSPIN_LOCK *v31; // rdi
  LARGE_INTEGER v32; // rax
  LARGE_INTEGER v33; // r9
  __int64 v34; // r11
  LARGE_INTEGER v35; // rcx
  unsigned __int64 v36; // r8
  unsigned __int16 v37; // ax
  unsigned __int16 v38; // ax
  unsigned int v39; // r11d
  KSPIN_LOCK v40; // rdx
  unsigned __int64 v41; // rbx
  int v42; // eax
  unsigned int v43; // ecx
  char *v44; // rdi
  PKSPIN_LOCK v45; // r15
  __int16 v46; // r13
  __int16 v47; // r12
  PKSPIN_LOCK v48; // r15
  __int64 v49; // r9
  __int16 v50; // ax
  unsigned __int16 v51; // dx
  unsigned int v52; // edi
  unsigned __int64 v53; // rbx
  int v54; // ecx
  int v55; // ecx
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  KSPIN_LOCK v59; // rcx
  KSPIN_LOCK *v60; // rcx
  KSPIN_LOCK v61; // rcx
  unsigned __int64 v62; // r13
  char v63; // al
  KSPIN_LOCK v64; // rax
  int v65; // eax
  char ProcessId; // al
  int v67; // edx
  KIRQL v68; // di
  LARGE_INTEGER *v69; // rbx
  __int64 v70; // rdx
  unsigned int v71; // r13d
  unsigned __int16 v72; // r12
  unsigned __int64 v73; // rbx
  KSPIN_LOCK v74; // rbx
  KSPIN_LOCK *v75; // rdi
  LARGE_INTEGER v76; // rax
  LARGE_INTEGER v77; // r9
  unsigned __int16 v78; // r11
  LARGE_INTEGER v79; // r8
  unsigned __int64 v80; // rcx
  unsigned __int16 v81; // ax
  unsigned __int16 v82; // ax
  unsigned int v83; // r10d
  KSPIN_LOCK v84; // r8
  unsigned __int64 v85; // rbx
  int v86; // eax
  unsigned int v87; // edx
  __int64 v88; // rdi
  __int64 v89; // rcx
  KSPIN_LOCK *v90; // r9
  __int16 v91; // ax
  unsigned int v92; // eax
  char v93; // r8
  char v94; // r9
  __int16 v95; // r10
  char v96; // r11
  char v97; // bl
  int v98; // edx
  unsigned int v99; // edi
  char v100; // r8
  char v101; // r9
  __int16 v102; // r10
  char v103; // r11
  char v104; // bl
  int v105; // edx
  unsigned int v106; // edi
  __int64 *v107; // rcx
  int v108; // esi
  int v109; // ebx
  __int64 v110; // rdx
  unsigned int v111; // ebx
  bool v112; // cf
  char v113; // cl
  char v114; // dl
  char v115; // dl
  int SessionInformationAf; // eax
  char v117; // cl
  KSPIN_LOCK v118; // r8
  KSPIN_LOCK v119; // rdx
  __int64 v120; // rcx
  char Object; // [rsp+20h] [rbp-120h]
  char v122; // [rsp+40h] [rbp-100h]
  KIRQL v123; // [rsp+C0h] [rbp-80h]
  char v124; // [rsp+C1h] [rbp-7Fh] BYREF
  char v125; // [rsp+C2h] [rbp-7Eh] BYREF
  char v126; // [rsp+C3h] [rbp-7Dh] BYREF
  int v127; // [rsp+C4h] [rbp-7Ch]
  __int64 v128; // [rsp+C8h] [rbp-78h]
  char v129[4]; // [rsp+D0h] [rbp-70h] BYREF
  __int16 v130; // [rsp+D4h] [rbp-6Ch] BYREF
  unsigned int v131; // [rsp+D8h] [rbp-68h]
  unsigned int v132; // [rsp+DCh] [rbp-64h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+E0h] [rbp-60h] BYREF
  int v134; // [rsp+E8h] [rbp-58h]
  unsigned int v135; // [rsp+ECh] [rbp-54h] BYREF
  unsigned int v136; // [rsp+F0h] [rbp-50h] BYREF
  LARGE_INTEGER v137; // [rsp+F8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp-40h] BYREF
  KSPIN_LOCK v139; // [rsp+118h] [rbp-28h]
  PVOID v140; // [rsp+120h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v141; // [rsp+128h] [rbp-18h] BYREF
  char v142[16]; // [rsp+140h] [rbp+0h] BYREF
  _QWORD v143[2]; // [rsp+150h] [rbp+10h] BYREF
  __int128 v144; // [rsp+160h] [rbp+20h]
  __int128 v145; // [rsp+170h] [rbp+30h]
  __int128 v146; // [rsp+180h] [rbp+40h]
  _QWORD v147[17]; // [rsp+190h] [rbp+50h] BYREF
  _QWORD v148[17]; // [rsp+220h] [rbp+E0h] BYREF
  unsigned int *v149; // [rsp+2B0h] [rbp+170h] BYREF
  __int64 v150; // [rsp+2B8h] [rbp+178h]
  unsigned int *v151; // [rsp+2C0h] [rbp+180h] BYREF
  __int64 v152; // [rsp+2C8h] [rbp+188h]
  _QWORD v153[2]; // [rsp+2D0h] [rbp+190h] BYREF
  _QWORD v154[2]; // [rsp+2E0h] [rbp+1A0h] BYREF
  _QWORD v155[2]; // [rsp+2F0h] [rbp+1B0h] BYREF
  _QWORD v156[2]; // [rsp+300h] [rbp+1C0h] BYREF
  _QWORD v157[2]; // [rsp+310h] [rbp+1D0h] BYREF
  _QWORD v158[2]; // [rsp+320h] [rbp+1E0h] BYREF

  v8 = a8;
  v128 = a8;
  v127 = a2;
  v123 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( a2 == 6 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
      && (byte_1C020ACB3 & 2) != 0 )
    {
      v153[1] = 0LL;
      v153[0] = SpinLock;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SET_TCP_OPTION,
        (unsigned int)v153,
        (_DWORD)SpinLock,
        a3,
        0);
    }
    if ( ((a3 - 2) & 0xFFFFFFFA) != 0
      || a3 == 3
      || !(unsigned __int8)TcpHasUrgentTcbInput(SpinLock) && (SpinLock[29] & 0x1000) == 0 )
    {
      if ( a3 > 0xF || (v14 = 37888, !_bittest(&v14, a3)) )
      {
        v15 = TcpSetTcpLevelOption((int)SpinLock + 600, a3, (_DWORD)a4, a5, (__int64)&v124);
        if ( v15 >= 0 && v124 && (SpinLock[30] & 2) == 0 )
        {
          if ( a3 == 3 )
          {
            if ( (*((_BYTE *)SpinLock + 634) & 2) != 0 )
            {
              *((_BYTE *)SpinLock + 594) = 0;
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
              TcpStartTimerTcbAndTraceInternal(
                (_DWORD)SpinLock,
                4,
                SpinLock[151],
                MicrosecondCount / 0x3E8,
                LockArray_high,
                4);
              v18 = v123;
LABEL_296:
              v60 = (KSPIN_LOCK *)SpinLock;
LABEL_297:
              KeReleaseSpinLock(v60, v18);
              return (unsigned int)v15;
            }
            if ( (SpinLock[161] & 0x200) == 0 )
            {
LABEL_20:
              TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
              v18 = v123;
              goto LABEL_296;
            }
          }
          else if ( a3 == 5 || a3 == 14 )
          {
            SpinLock[147] = 0;
          }
        }
LABEL_24:
        v18 = v123;
        goto LABEL_296;
      }
    }
LABEL_35:
    v18 = v123;
    v15 = -1073741436;
    goto LABEL_296;
  }
  if ( a2 == 0xFFFF )
  {
    if ( ((a3 - 12293) & 0xFFFFFFFD) != 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
      {
        v149 = 0LL;
        v150 = 0LL;
        if ( (byte_1C020ACB3 & 2) != 0 )
        {
          v150 = 0LL;
          v149 = SpinLock;
          McTemplateK0pqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SET_TCP_SO_OPTION,
            (unsigned int)&v149,
            (_DWORD)SpinLock,
            0,
            a3);
        }
      }
      if ( a3 == 256 )
      {
        if ( (unsigned __int8)TcpHasUrgentTcbInput(SpinLock) || (SpinLock[29] & 0x1000) != 0 )
          goto LABEL_35;
      }
      else if ( a3 == 4098 )
      {
        v19 = a5;
        if ( a5 < 4 )
        {
          v18 = v123;
          v15 = -1073741306;
          goto LABEL_296;
        }
        v20 = SpinLock[27];
        v21 = *a4;
        if ( v20 >= 2 )
        {
          v22 = *((_BYTE *)SpinLock + 641);
          if ( v21 > 0xFFFF << v22 )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v123);
            return 3221225860LL;
          }
          if ( v21 && v21 < 1 << v22 )
            v21 = 1 << v22;
        }
        if ( (SpinLock[154] & 0x100) != 0 )
          v24 = **(_DWORD **)(*((_QWORD *)SpinLock + 91) + 64LL);
        else
          v24 = SpinLock[150];
        if ( v21 < v24 && (*((_BYTE *)SpinLock + 635) & 0x40) == 0 && v20 >= 4 )
        {
          v18 = v123;
          v15 = 0;
          goto LABEL_296;
        }
        v25 = 4098;
        goto LABEL_54;
      }
      v19 = a5;
      v25 = a3;
LABEL_54:
      v134 = TcpSetSoLevelOption((int)SpinLock + 600, v25, (_DWORD)a4, v19, (__int64)&v124);
      v27 = v134;
      v15 = v134;
      if ( v134 >= 0 && v124 && (SpinLock[30] & 2) == 0 )
      {
        if ( a3 == 8 )
        {
          if ( (*((_BYTE *)SpinLock + 634) & 2) != 0 )
          {
            *((_BYTE *)SpinLock + 594) = 0;
            v28 = HIDWORD(KeGetPcr()[1].LockArray);
            LODWORD(v128) = v28;
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v30 = MEMORY[0xFFFFF78000000008];
              v31 = &TimerTable[51 * v28];
              if ( MEMORY[0xFFFFF78000000008] != v31[3] )
              {
                PerformanceFrequency.QuadPart = 0LL;
                v32 = KeQueryPerformanceCounter(&PerformanceFrequency);
                v33 = PerformanceFrequency;
                v34 = *((unsigned __int16 *)v31 + 16);
                v35 = v32;
                v36 = ((1000000 * HIDWORD(v32.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                    + (((1000000 * HIDWORD(v32.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                     + 1000000LL * v32.LowPart)
                    / PerformanceFrequency.QuadPart;
                v37 = v34 - 1;
                if ( !(_WORD)v34 )
                  v37 = 2;
                if ( (__int64)(v31[v37 + 5] - v35.QuadPart) > 0 )
                  v35.QuadPart = v31[v37 + 5];
                v31[v34 + 5] = v35.QuadPart;
                if ( (__int64)(v31[v37 + 11] - v36) <= 0 )
                {
                  v31[v34 + 11] = v36;
                }
                else
                {
                  v31[v34 + 11] = v31[v37 + 11];
                  v36 = v31[v37 + 11];
                }
                v31[v34 + 8] = v33.QuadPart;
                v31[v34 + 14] = v30;
                v38 = *((_WORD *)v31 + 16) + 1;
                v31[2] = v36;
                v31[3] = v30;
                *((_WORD *)v31 + 16) = v38 % 3u;
              }
              v29 = v31[2];
            }
            else
            {
              v29 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v26);
            }
            v39 = SpinLock[151];
            v131 = v39;
            memset(&LockHandle, 0, sizeof(LockHandle));
            v40 = *((_QWORD *)SpinLock + 7);
            v41 = v29 / 0x3E8;
            v139 = v40;
            v42 = v39 + v41;
            if ( v39 + (_DWORD)v41 != SpinLock[249] )
            {
              if ( !v42 )
                v42 = 1;
              SpinLock[249] = v42;
              v43 = SpinLock[244];
              if ( !v43 || (int)(v42 - v43) < 0 )
              {
                LOWORD(v127) = PartitionMask;
                v44 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v40);
                v45 = *(PKSPIN_LOCK *)v44;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v44, &LockHandle);
                while ( *((_DWORD *)v45 + 2) )
                  ;
                if ( (_WORD)v127 != PartitionMask )
                {
                  v46 = v139;
                  do
                  {
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                    v47 = PartitionMask;
                    v44 = (char *)PartitionTable + 192 * (unsigned __int16)(v46 & PartitionMask);
                    v48 = *(PKSPIN_LOCK *)v44;
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v44, &LockHandle);
                    while ( *((_DWORD *)v48 + 2) )
                      ;
                  }
                  while ( v47 != PartitionMask );
                  v27 = v134;
                }
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v44 + 8)) )
                  RtlResumeTimerWheel(*((_QWORD *)v44 + 8), (unsigned int)v41);
                if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v44 + 8), SpinLock + 240) )
                  TcpPartitionUpdateNextExpirationTick(v44, SpinLock[244]);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                LOBYTE(v39) = v131;
              }
            }
            if ( byte_1C020ACB1 < 0 )
            {
              v49 = 51LL * (unsigned int)v128;
              v50 = TimerTable[v49 + 4];
              v51 = v50 - 1;
              if ( !v50 )
                v51 = 2;
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
              {
                v154[1] = 0LL;
                v154[0] = SpinLock;
                McTemplateK0pqqqxxii(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  51 * v128 + v51,
                  (unsigned int)v154,
                  (_DWORD)SpinLock,
                  4,
                  v39,
                  v128,
                  TimerTable[v49 + 3],
                  TimerTable[v49 + 2],
                  TimerTable[51 * (unsigned int)v128 + 5 + v51],
                  TimerTable[51 * (unsigned int)v128 + 8 + v51]);
                v18 = v123;
                v15 = v27;
                goto LABEL_296;
              }
            }
          }
          else if ( (SpinLock[161] & 0x200) == 0 )
          {
            TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
          }
          v18 = v123;
          v15 = v27;
          goto LABEL_296;
        }
        if ( a3 == 4098 )
        {
          SpinLock[29] |= 0x800u;
          v52 = HIDWORD(KeGetPcr()[1].LockArray);
          v53 = TcpQueryMicrosecondCount(v52, 0LL) / 0x3E8uLL;
          if ( (int)SpinLock[27] >= 4 )
          {
            if ( (unsigned __int8)TcpTryToIncreaseTcbRcvWnd(SpinLock, v52, 0LL) )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
              TcpFlushDelay(v52, (unsigned int)v53);
              KeLowerIrql(v123);
              return v27;
            }
          }
        }
      }
      goto LABEL_24;
    }
    goto LABEL_264;
  }
  if ( a2 != 65532 )
  {
    if ( a2 == 41 && a3 == 27 )
    {
LABEL_264:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v123);
      return (unsigned int)-1073741256;
    }
    goto LABEL_265;
  }
  if ( a3 == -1744830460 || a3 == -1744830164 )
    goto LABEL_132;
  if ( a3 == -1744830448 )
    goto LABEL_138;
  if ( a3 + 1744830447 <= 7 && (v54 = 239, _bittest(&v54, a3 + 1744830447)) || a3 == -671088601 || a3 == -1744830234 )
  {
LABEL_132:
    if ( ((a3 + 1744830448) & 0xFFFFFFFD) != 0 )
    {
      if ( a3 != -1744830447 && a3 != -1744830440 || (int)SpinLock[27] < 2 )
      {
        v62 = a5;
        v15 = TcpSetSioLevelOption((int)SpinLock + 600, a3, (_DWORD)a4, a5, a6, a7, (__int64)&v124);
        v63 = v124;
        goto LABEL_140;
      }
      v15 = -1073741436;
LABEL_139:
      v62 = a5;
      v63 = 0;
LABEL_140:
      if ( a3 > 0x98000016 )
      {
        if ( a3 == -1744830441 )
        {
          if ( v15 >= 0 && v63 && (SpinLock[30] & 2) == 0 )
          {
            if ( (SpinLock[161] & 0x40) == 0 )
              TcpTcbSelectDelAckParameters(SpinLock);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
              && (byte_1C020ACB3 & 1) != 0 )
            {
              v100 = *((_BYTE *)SpinLock + 636);
              v101 = *((_BYTE *)SpinLock + 627);
              v102 = *((_WORD *)SpinLock + 312);
              v103 = *((_BYTE *)SpinLock + 628);
              v104 = SpinLock[158] & 7;
              v105 = *((unsigned __int16 *)SpinLock + 311);
              v158[1] = 0LL;
              v106 = *((unsigned __int8 *)SpinLock + 637);
              v158[0] = SpinLock;
              McTemplateK0pqqqqqqqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v105,
                (unsigned int)v158,
                (_DWORD)SpinLock,
                *((_BYTE *)SpinLock + 596),
                *((_WORD *)SpinLock + 309),
                v100 & 1,
                v105,
                v104,
                v103,
                v102,
                v101,
                (v106 & 0x40) != 0,
                v106 >> 7);
            }
          }
          goto LABEL_260;
        }
        if ( a3 == -671088601 )
        {
          if ( !a4 || v62 != 4 || *a4 )
            goto LABEL_151;
          if ( !a6 || a7 < 0x58 )
            goto LABEL_168;
          v68 = v123;
          *(_DWORD *)a6 = SpinLock[27];
          *(_DWORD *)(a6 + 4) = SpinLock[41];
          *(_QWORD *)(a6 + 8) = (MEMORY[0xFFFFF78000000014] - *((_QWORD *)SpinLock + 86)) / 10000LL;
          *(_BYTE *)(a6 + 16) = (*((_BYTE *)SpinLock + 633) & 4) != 0;
          *(_DWORD *)(a6 + 20) = SpinLock[138] >> 3;
          *(_DWORD *)(a6 + 24) = SpinLock[140];
          *(_DWORD *)(a6 + 28) = SpinLock[33] - SpinLock[31];
          *(_DWORD *)(a6 + 32) = SpinLock[48];
          *(_DWORD *)(a6 + 36) = SpinLock[37];
          *(_DWORD *)(a6 + 40) = SpinLock[94];
          *(_DWORD *)(a6 + 44) = SpinLock[150];
          *(_QWORD *)(a6 + 48) = *((_QWORD *)SpinLock + 34);
          *(_QWORD *)(a6 + 56) = *((_QWORD *)SpinLock + 43);
          *(_DWORD *)(a6 + 64) = SpinLock[239];
          *(_DWORD *)(a6 + 68) = SpinLock[234];
          *(_DWORD *)(a6 + 72) = SpinLock[235];
          *(_DWORD *)(a6 + 76) = SpinLock[236];
          *(_DWORD *)(a6 + 80) = SpinLock[237];
          *(_BYTE *)(a6 + 84) = *((_BYTE *)SpinLock + 952);
          if ( v128 )
          {
            *(_QWORD *)v128 = 88LL;
            v18 = v123;
            goto LABEL_296;
          }
          goto LABEL_261;
        }
      }
      else
      {
        if ( a3 == -1744830442 )
        {
          if ( v15 >= 0 && v63 && (SpinLock[30] & 2) == 0 )
          {
            if ( *((_BYTE *)SpinLock + 626) )
            {
              v92 = SpinLock[41] * *((unsigned __int16 *)SpinLock + 311);
              if ( SpinLock[48] < v92 )
                SpinLock[48] = v92;
            }
            else if ( ((((int)(SpinLock[149] << 8) >> 8) - 5) & 0xFFFFFFFD) != 0 )
            {
              *((_WORD *)SpinLock + 311) = word_1C020AB04[10 * ((__int64)(int)(SpinLock[149] << 8) >> 8)];
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
              && (byte_1C020ACB3 & 1) != 0 )
            {
              v93 = *((_BYTE *)SpinLock + 636);
              v94 = *((_BYTE *)SpinLock + 627);
              v95 = *((_WORD *)SpinLock + 312);
              v96 = *((_BYTE *)SpinLock + 628);
              v97 = SpinLock[158] & 7;
              v98 = *((unsigned __int16 *)SpinLock + 311);
              v157[1] = 0LL;
              v99 = *((unsigned __int8 *)SpinLock + 637);
              v157[0] = SpinLock;
              McTemplateK0pqqqqqqqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v98,
                (unsigned int)v157,
                (_DWORD)SpinLock,
                *((_BYTE *)SpinLock + 596),
                *((_WORD *)SpinLock + 309),
                v93 & 1,
                v98,
                v97,
                v96,
                v95,
                v94,
                (v99 & 0x40) != 0,
                v99 >> 7);
            }
          }
          goto LABEL_260;
        }
        if ( a3 != -1744830460 )
        {
          if ( a3 != -1744830445 )
          {
            if ( a3 == -1744830444 )
            {
              if ( a4 && a6 && v62 >= 0x10 && a7 >= 4 )
              {
                if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16
                  && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) != 16 )
                {
                  goto LABEL_151;
                }
                v64 = *((_QWORD *)SpinLock + 4);
                if ( v64 )
                {
                  v143[1] = 0LL;
                  v144 = 0LL;
                  v145 = 0LL;
                  v146 = 0LL;
                  v143[0] = v64;
                  NetioNcmTlObjectRequest(v143, 2LL);
                  v65 = DWORD2(v145);
                  *(_DWORD *)a6 = DWORD2(v145);
                  if ( (unsigned int)(v65 - 1) > 1 )
                  {
LABEL_159:
                    if ( v15 >= 0 && v128 )
                      *(_QWORD *)v128 = 4LL;
LABEL_163:
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
                    {
                      v151 = 0LL;
                      v152 = 0LL;
                      if ( (byte_1C020ACB7 & 4) != 0 )
                      {
                        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
                        v122 = *(_DWORD *)a6;
                        Object = *((_QWORD *)SpinLock + 4);
                        v152 = 0LL;
                        v151 = SpinLock;
                        McTemplateK0ppqqqqq(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                          (unsigned int)&v151,
                          (_DWORD)SpinLock,
                          Object,
                          0,
                          ProcessId,
                          0,
                          v122,
                          v15);
                        v18 = v123;
                        goto LABEL_296;
                      }
                    }
                    goto LABEL_260;
                  }
                  if ( SpinLock[27] == 4 )
                  {
                    if ( (SpinLock[161] & 0x3800000) != 0 )
                      TcpTcbSignalNotificationChannelEvent(SpinLock, 0LL, 0LL, 0LL);
                    goto LABEL_159;
                  }
                }
                else if ( SpinLock[27] == 4 )
                {
                  v15 = -1073741637;
                  goto LABEL_163;
                }
                *(_DWORD *)a6 = 5;
                goto LABEL_159;
              }
              goto LABEL_168;
            }
            goto LABEL_260;
          }
          if ( !a4 || v62 < 0x10 )
            goto LABEL_168;
          if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, a4, 0x10uLL) != 16 )
          {
            if ( v62 >= 0x20 )
            {
              if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) == 16 )
              {
                if ( v62 < 0x24 )
                  goto LABEL_168;
                if ( *((_BYTE *)a4 + 32) )
                {
                  v15 = TcpTcbProcessNotificationChannelUnmarkRequest((PKSPIN_LOCK)SpinLock);
                  v18 = v123;
                  goto LABEL_296;
                }
              }
              else if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16 )
              {
LABEL_151:
                v15 = -1073741811;
                v18 = v123;
                goto LABEL_296;
              }
              v15 = TcpTcbProcessNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock, (__int64)(a4 + 4), v123);
              v18 = v123;
              goto LABEL_296;
            }
LABEL_168:
            v15 = -1073741306;
            v18 = v123;
            goto LABEL_296;
          }
          PerformanceFrequency.QuadPart = 0LL;
          if ( v62 < 0x18 )
            goto LABEL_168;
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v123);
          v15 = ObReferenceObjectByHandle(*((HANDLE *)a4 + 2), 0, (POBJECT_TYPE)IoFileObjectType, 1, &v140, 0LL);
          v68 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
          if ( v15 >= 0 )
          {
            v69 = (LARGE_INTEGER *)v140;
            if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)v140 + 1)) )
            {
              PerformanceFrequency = v69[3];
              LOBYTE(v70) = 1;
              v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NetioNrtAssociateContext)(
                      SpinLock,
                      v70,
                      (LARGE_INTEGER)PerformanceFrequency.QuadPart,
                      SpinLock + 232);
              if ( v15 >= 0 )
                WfpAleOnProxyHandleChanged(*((_QWORD *)SpinLock + 88), *((_QWORD *)SpinLock + 116));
            }
            else
            {
              v15 = -1073741816;
            }
            ObfDereferenceObject(v69);
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
            && byte_1C020ACB9 < 0 )
          {
            v155[1] = 0LL;
            v155[0] = SpinLock;
            McTemplateK0pqpq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v67,
              (unsigned int)v155,
              (_DWORD)SpinLock,
              1,
              PerformanceFrequency.QuadPart,
              v15);
            v18 = v68;
            goto LABEL_296;
          }
LABEL_261:
          v18 = v68;
          goto LABEL_296;
        }
        if ( v15 >= 0 && v63 && (SpinLock[30] & 2) == 0 )
        {
          if ( (*((_BYTE *)SpinLock + 634) & 2) == 0 )
          {
            if ( (SpinLock[161] & 0x200) == 0 )
              goto LABEL_20;
            goto LABEL_260;
          }
          *((_BYTE *)SpinLock + 594) = 0;
          v71 = HIDWORD(KeGetPcr()[1].LockArray);
          v131 = v71;
          v72 = 2;
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v74 = MEMORY[0xFFFFF78000000008];
            v75 = &TimerTable[51 * v71];
            if ( MEMORY[0xFFFFF78000000008] != v75[3] )
            {
              v137.QuadPart = 0LL;
              v76 = KeQueryPerformanceCounter(&v137);
              v77 = v137;
              v78 = *((_WORD *)v75 + 16);
              v79 = v76;
              v80 = ((1000000 * HIDWORD(v76.QuadPart) / (unsigned __int64)v137.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v76.QuadPart) % (unsigned __int64)v137.QuadPart) << 32)
                   + 1000000LL * v76.LowPart)
                  / v137.QuadPart;
              if ( v78 )
                v81 = v78 - 1;
              else
                v81 = 2;
              if ( (__int64)(v75[v81 + 5] - v79.QuadPart) > 0 )
                v79.QuadPart = v75[v81 + 5];
              v75[v78 + 5] = v79.QuadPart;
              if ( (__int64)(v75[v81 + 11] - v80) <= 0 )
              {
                v75[v78 + 11] = v80;
              }
              else
              {
                v75[v78 + 11] = v75[v81 + 11];
                v80 = v75[v81 + 11];
              }
              v75[v78 + 8] = v77.QuadPart;
              v75[v78 + 14] = v74;
              v82 = *((_WORD *)v75 + 16) + 1;
              v75[2] = v80;
              v75[3] = v74;
              *((_WORD *)v75 + 16) = v82 % 3u;
            }
            v73 = v75[2];
          }
          else
          {
            v73 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v13);
          }
          v83 = SpinLock[151];
          v84 = *((_QWORD *)SpinLock + 7);
          LODWORD(v128) = v83;
          memset(&v141, 0, sizeof(v141));
          v85 = v73 / 0x3E8;
          v86 = v83 + v85;
          if ( v83 + (_DWORD)v85 != SpinLock[249] )
          {
            if ( !v86 )
              v86 = 1;
            SpinLock[249] = v86;
            v87 = SpinLock[244];
            if ( !v87 || (int)(v86 - v87) < 0 )
            {
              v88 = TcpGetAndWriteLockPartitionAtDpcLevel(v84, &v141);
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v88 + 64)) )
                RtlResumeTimerWheel(*(_QWORD *)(v88 + 64), (unsigned int)v85);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v88 + 64), SpinLock + 240) )
                TcpPartitionUpdateNextExpirationTick(v88, SpinLock[244]);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v141);
              LOBYTE(v83) = v128;
            }
          }
          if ( byte_1C020ACB1 < 0 )
          {
            v89 = v71;
            v90 = &TimerTable[51 * v71];
            v91 = *((_WORD *)v90 + 16);
            if ( v91 )
              v72 = v91 - 1;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              if ( TcpipTraceFiltersExist )
              {
                if ( (*((_WORD *)SpinLock + 321) & 0x200) == 0 )
                  goto LABEL_260;
                LOBYTE(v71) = v131;
              }
              v156[1] = 0LL;
              v156[0] = SpinLock;
              McTemplateK0pqqqxxii(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v72 + 51 * v89,
                (unsigned int)v156,
                (_DWORD)SpinLock,
                4,
                v83,
                v71,
                v90[3],
                v90[2],
                TimerTable[51 * v89 + 5 + v72],
                TimerTable[51 * v89 + 8 + v72]);
              v18 = v123;
              goto LABEL_296;
            }
          }
        }
      }
LABEL_260:
      v68 = v123;
      goto LABEL_261;
    }
LABEL_138:
    v15 = -1073741637;
    goto LABEL_139;
  }
  if ( a3 == -2013265909 || a3 == -2013265894 )
  {
    v18 = v123;
    v60 = (KSPIN_LOCK *)SpinLock;
    if ( *((_QWORD *)SpinLock + 88) )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v123);
      v61 = *((_QWORD *)SpinLock + 88);
      if ( a3 == -2013265909 )
        v15 = QimInspectSetQoS(v61, a4, a5);
      else
        v15 = QimInspectAssociateQoS(v61, a4, a5);
      TcpDereferenceTcb(SpinLock);
      return (unsigned int)v15;
    }
    v15 = -1073741808;
    goto LABEL_297;
  }
  if ( a3 + 1744830264 > 0x15 || (v55 = 3145757, !_bittest(&v55, a3 + 1744830264)) )
  {
    if ( a3 != -671088439 )
    {
      if ( a3 == 1476395213 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v123);
        v59 = *((_QWORD *)SpinLock + 88);
        v15 = 0;
        if ( v59 && a7 >= 8 && a6 )
        {
          *(_QWORD *)a6 = WfpAleQueryEndpointHandle(v59, v56, v57, v58);
          if ( v128 )
            *(_QWORD *)v128 = 8LL;
        }
        else
        {
          return (unsigned int)-1073741823;
        }
        return (unsigned int)v15;
      }
      if ( a3 == 1207959589 )
        return (unsigned int)TcpFindReceiveProcessorTcb((_DWORD)SpinLock, v123, a6, a7, a8);
LABEL_265:
      if ( !*((_QWORD *)SpinLock + 89) )
      {
        v15 = InetInitializeSessionInformationAf(*((_QWORD *)SpinLock + 2), SpinLock + 178);
        if ( v15 < 0 )
          goto LABEL_295;
        v8 = v128;
      }
      v107 = (__int64 *)*((_QWORD *)SpinLock + 3);
      v108 = 0;
      v132 = 0;
      v109 = v127;
      v15 = InetSetSessionInformationAf(
              *((_QWORD *)SpinLock + 2),
              *((_QWORD *)SpinLock + 89),
              *((_QWORD *)SpinLock + 88),
              **(_QWORD **)(*v107 + 8),
              ***(_DWORD ***)(*v107 + 8),
              *v107,
              (__int64)v107,
              0LL,
              0LL,
              v127,
              a3,
              (__int64)a4,
              a5,
              a6,
              a7,
              v8,
              0LL,
              0LL,
              (__int64)v129,
              (__int64)&v126,
              (__int64)&v136,
              (__int64)&v135,
              (__int64)&v130,
              (__int64)&v132);
      if ( v15 >= 0 )
      {
        if ( v126 == 1 )
        {
          v110 = v135;
          v111 = v132;
          if ( (SpinLock[30] & 0x400) == 0 )
            v110 = v136;
          TcpRecomputeMss(SpinLock, v110, v132);
          v112 = v111 != 0;
          v109 = v127;
          *((_WORD *)SpinLock + 324) = v130;
          SpinLock[161] = (v112 ? 0x40000 : 0) | SpinLock[161] & 0xFFFBFFFF;
        }
        if ( (!v109 || v109 == 41) && a3 == 71 )
        {
          v113 = *((_BYTE *)SpinLock + 635);
          *((_BYTE *)SpinLock + 635) = v113 | 2;
          v114 = (*(_BYTE *)a4 < 2u) | v113 & 0xFC | 2;
          *((_BYTE *)SpinLock + 635) = v114;
          v115 = v114 & 1;
          if ( v115 != (v113 & 1) )
          {
            if ( v115 )
            {
              memset(v148, 0, sizeof(v148));
              if ( (int)InetQueryPathInfoAf(
                          *((_QWORD *)SpinLock + 2),
                          *((_QWORD *)SpinLock + 3),
                          *((_QWORD *)SpinLock + 89),
                          (unsigned int)v148,
                          0LL) >= 0 )
                TcpRefreshMssForTcb(SpinLock, LODWORD(v148[2]));
              if ( v148[14] )
                (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))();
            }
            else
            {
              TcpRefreshMssForTcb(SpinLock, 0LL);
            }
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v123);
        if ( v109 && v109 != 41 || a3 != 14 )
          return (unsigned int)v15;
        v125 = 0;
        memset(v147, 0, sizeof(v147));
        SessionInformationAf = InetQuerySessionInformationAf(
                                 *((_QWORD *)SpinLock + 2),
                                 *((_QWORD *)SpinLock + 89),
                                 **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
                                 v109,
                                 14,
                                 (__int64)&v125,
                                 1,
                                 (__int64)v142);
        v117 = v125;
        v118 = *((_QWORD *)SpinLock + 89);
        v119 = *((_QWORD *)SpinLock + 3);
        if ( SessionInformationAf < 0 )
          v117 = 0;
        v125 = v117;
        if ( (int)InetQueryPathInfoAf(*((_QWORD *)SpinLock + 2), v119, v118, (unsigned int)v147, 0LL) >= 0 )
        {
          if ( !BYTE1(v147[15]) && v125 )
          {
LABEL_293:
            v120 = v147[14];
            SpinLock[161] = v108 | SpinLock[161] & 0xFFFDFFFF;
            if ( v120 )
              (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))();
            return (unsigned int)v15;
          }
        }
        else
        {
          BYTE1(v147[15]) = 1;
        }
        v108 = 0x20000;
        goto LABEL_293;
      }
LABEL_295:
      v18 = v123;
      goto LABEL_296;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v123);
  return (unsigned int)InetInspectSocketOption(SpinLock, *((_QWORD *)SpinLock + 88), a3, a4, a5, a6, a7, a8);
}
