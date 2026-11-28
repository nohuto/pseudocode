/*
 * XREFs of TcpSetSockOptTcb @ 0x1C0007070
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C0006ED0 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001254 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpSetSioLevelOption @ 0x1C0008994 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C0008F70 (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C00090B8 (TcpSetSoLevelOption.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C002B324 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002BCA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002C900 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C002E0CC (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     InetQueryPathInfoAf @ 0x1C00411AC (InetQueryPathInfoAf.c)
 *     InetSetSessionInformationAf @ 0x1C00411F8 (InetSetSessionInformationAf.c)
 *     TcpRecomputeMss @ 0x1C00417E0 (TcpRecomputeMss.c)
 *     TcpRefreshMssForTcb @ 0x1C0041890 (TcpRefreshMssForTcb.c)
 *     InetQuerySessionInformationAf @ 0x1C0041C40 (InetQuerySessionInformationAf.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     TcpFlushDelay @ 0x1C0084424 (TcpFlushDelay.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0088678 (WfpAleQueryEndpointHandle.c)
 *     InetInitializeSessionInformationAf @ 0x1C008C3A8 (InetInitializeSessionInformationAf.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0091560 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C00C9904 (TcpTryToIncreaseTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     InetInspectSocketOption @ 0x1C0133A78 (InetInspectSocketOption.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136F90 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0ppqqqqq @ 0x1C013910C (McTemplateK0ppqqqqq.c)
 *     McTemplateK0pqpq @ 0x1C013927C (McTemplateK0pqpq.c)
 *     McTemplateK0pqqqqqqqqqq @ 0x1C013945C (McTemplateK0pqqqqqqqqqq.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C013F3B0 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpTcbSelectDelAckParameters @ 0x1C013F554 (TcpTcbSelectDelAckParameters.c)
 *     TcpFindReceiveProcessorTcb @ 0x1C01485A8 (TcpFindReceiveProcessorTcb.c)
 *     TcpHasUrgentTcbInput @ 0x1C014BE3C (TcpHasUrgentTcbInput.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C016076C (WfpAleOnProxyHandleChanged.c)
 *     QimInspectAssociateQoS @ 0x1C016D73C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C016D8A8 (QimInspectSetQoS.c)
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
  int v13; // eax
  int v14; // r15d
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  KIRQL v17; // dl
  int v18; // r8d
  int v19; // r10d
  unsigned int v20; // edx
  char v21; // cl
  unsigned int v23; // eax
  int v24; // edx
  unsigned int v25; // r12d
  unsigned int v26; // ecx
  unsigned __int64 v27; // rbx
  KSPIN_LOCK v28; // rbx
  KSPIN_LOCK *v29; // rdi
  LARGE_INTEGER v30; // rax
  LARGE_INTEGER v31; // r9
  __int64 v32; // r11
  LARGE_INTEGER v33; // rcx
  unsigned __int64 v34; // r8
  unsigned __int16 v35; // ax
  unsigned __int16 v36; // ax
  unsigned int v37; // r11d
  KSPIN_LOCK v38; // rdx
  unsigned __int64 v39; // rbx
  int v40; // eax
  unsigned int v41; // ecx
  char *v42; // rdi
  PKSPIN_LOCK v43; // r15
  __int16 v44; // r13
  __int16 v45; // r12
  PKSPIN_LOCK v46; // r15
  __int64 v47; // r9
  __int16 v48; // ax
  unsigned __int16 v49; // dx
  unsigned int v50; // edi
  unsigned __int64 v51; // rbx
  int v52; // ecx
  int v53; // ecx
  KSPIN_LOCK *v54; // rcx
  KSPIN_LOCK v55; // rcx
  unsigned __int64 v56; // r13
  char v57; // al
  KSPIN_LOCK v58; // rax
  int v59; // eax
  char ProcessId; // al
  int v61; // edx
  KIRQL v62; // di
  LARGE_INTEGER *v63; // rbx
  __int64 v64; // rdx
  unsigned int v65; // r13d
  unsigned __int16 v66; // r12
  unsigned __int64 v67; // rbx
  KSPIN_LOCK v68; // rbx
  KSPIN_LOCK *v69; // rdi
  LARGE_INTEGER v70; // rax
  LARGE_INTEGER v71; // r9
  unsigned __int16 v72; // r11
  LARGE_INTEGER v73; // r8
  unsigned __int64 v74; // rcx
  unsigned __int16 v75; // ax
  unsigned __int16 v76; // ax
  unsigned int v77; // r10d
  KSPIN_LOCK v78; // r8
  unsigned __int64 v79; // rbx
  int v80; // eax
  unsigned int v81; // edx
  __int64 v82; // rdi
  __int64 v83; // rcx
  KSPIN_LOCK *v84; // r9
  __int16 v85; // ax
  unsigned int v86; // eax
  char v87; // r8
  char v88; // r9
  __int16 v89; // r10
  char v90; // r11
  char v91; // bl
  int v92; // edx
  unsigned int v93; // edi
  char v94; // r8
  char v95; // r9
  __int16 v96; // r10
  char v97; // r11
  char v98; // bl
  int v99; // edx
  unsigned int v100; // edi
  __int64 *v101; // rcx
  int v102; // esi
  int v103; // ebx
  __int64 v104; // rdx
  unsigned int v105; // ebx
  bool v106; // cf
  char v107; // cl
  char v108; // dl
  char v109; // dl
  int SessionInformationAf; // eax
  char v111; // cl
  KSPIN_LOCK v112; // r8
  KSPIN_LOCK v113; // rdx
  __int64 v114; // rcx
  char Object; // [rsp+20h] [rbp-120h]
  char v116; // [rsp+40h] [rbp-100h]
  KIRQL v117; // [rsp+C0h] [rbp-80h]
  char v118; // [rsp+C1h] [rbp-7Fh] BYREF
  char v119; // [rsp+C2h] [rbp-7Eh] BYREF
  char v120; // [rsp+C3h] [rbp-7Dh] BYREF
  int v121; // [rsp+C4h] [rbp-7Ch]
  __int64 v122; // [rsp+C8h] [rbp-78h]
  char v123[4]; // [rsp+D0h] [rbp-70h] BYREF
  __int16 v124; // [rsp+D4h] [rbp-6Ch] BYREF
  unsigned int v125; // [rsp+D8h] [rbp-68h]
  unsigned int v126; // [rsp+DCh] [rbp-64h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+E0h] [rbp-60h] BYREF
  int v128; // [rsp+E8h] [rbp-58h]
  unsigned int v129; // [rsp+ECh] [rbp-54h] BYREF
  unsigned int v130; // [rsp+F0h] [rbp-50h] BYREF
  LARGE_INTEGER v131; // [rsp+F8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp-40h] BYREF
  KSPIN_LOCK v133; // [rsp+118h] [rbp-28h]
  PVOID v134; // [rsp+120h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v135; // [rsp+128h] [rbp-18h] BYREF
  char v136[16]; // [rsp+140h] [rbp+0h] BYREF
  _QWORD v137[2]; // [rsp+150h] [rbp+10h] BYREF
  __int128 v138; // [rsp+160h] [rbp+20h]
  __int128 v139; // [rsp+170h] [rbp+30h]
  __int128 v140; // [rsp+180h] [rbp+40h]
  _QWORD v141[17]; // [rsp+190h] [rbp+50h] BYREF
  _QWORD v142[17]; // [rsp+220h] [rbp+E0h] BYREF
  unsigned int *v143; // [rsp+2B0h] [rbp+170h] BYREF
  __int64 v144; // [rsp+2B8h] [rbp+178h]
  unsigned int *v145; // [rsp+2C0h] [rbp+180h] BYREF
  __int64 v146; // [rsp+2C8h] [rbp+188h]
  _QWORD v147[2]; // [rsp+2D0h] [rbp+190h] BYREF
  _QWORD v148[2]; // [rsp+2E0h] [rbp+1A0h] BYREF
  _QWORD v149[2]; // [rsp+2F0h] [rbp+1B0h] BYREF
  _QWORD v150[2]; // [rsp+300h] [rbp+1C0h] BYREF
  _QWORD v151[2]; // [rsp+310h] [rbp+1D0h] BYREF
  _QWORD v152[2]; // [rsp+320h] [rbp+1E0h] BYREF

  v8 = a8;
  v122 = a8;
  v121 = a2;
  v117 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( a2 == 6 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
      && (byte_1C020AC93 & 2) != 0 )
    {
      v147[1] = 0LL;
      v147[0] = SpinLock;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SET_TCP_OPTION,
        (unsigned int)v147,
        (_DWORD)SpinLock,
        a3,
        0);
    }
    if ( ((a3 - 2) & 0xFFFFFFFA) != 0
      || a3 == 3
      || !(unsigned __int8)TcpHasUrgentTcbInput(SpinLock) && (SpinLock[29] & 0x1000) == 0 )
    {
      if ( a3 > 0xF || (v13 = 37888, !_bittest(&v13, a3)) )
      {
        v14 = TcpSetTcpLevelOption((int)SpinLock + 600, a3, (_DWORD)a4, a5, (__int64)&v118);
        if ( v14 >= 0 && v118 && (SpinLock[30] & 2) == 0 )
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
              v17 = v117;
LABEL_296:
              v54 = (KSPIN_LOCK *)SpinLock;
LABEL_297:
              KeReleaseSpinLock(v54, v17);
              return (unsigned int)v14;
            }
            if ( (SpinLock[161] & 0x200) == 0 )
            {
LABEL_20:
              TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
              v17 = v117;
              goto LABEL_296;
            }
          }
          else if ( a3 == 5 || a3 == 14 )
          {
            SpinLock[147] = 0;
          }
        }
LABEL_24:
        v17 = v117;
        goto LABEL_296;
      }
    }
LABEL_35:
    v17 = v117;
    v14 = -1073741436;
    goto LABEL_296;
  }
  if ( a2 == 0xFFFF )
  {
    if ( ((a3 - 12293) & 0xFFFFFFFD) != 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
      {
        v143 = 0LL;
        v144 = 0LL;
        if ( (byte_1C020AC93 & 2) != 0 )
        {
          v144 = 0LL;
          v143 = SpinLock;
          McTemplateK0pqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SET_TCP_SO_OPTION,
            (unsigned int)&v143,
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
        v18 = a5;
        if ( a5 < 4 )
        {
          v17 = v117;
          v14 = -1073741306;
          goto LABEL_296;
        }
        v19 = SpinLock[27];
        v20 = *a4;
        if ( v19 >= 2 )
        {
          v21 = *((_BYTE *)SpinLock + 641);
          if ( v20 > 0xFFFF << v21 )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v117);
            return 3221225860LL;
          }
          if ( v20 && v20 < 1 << v21 )
            v20 = 1 << v21;
        }
        if ( (SpinLock[154] & 0x100) != 0 )
          v23 = **(_DWORD **)(*((_QWORD *)SpinLock + 91) + 64LL);
        else
          v23 = SpinLock[150];
        if ( v20 < v23 && (*((_BYTE *)SpinLock + 635) & 0x40) == 0 && v19 >= 4 )
        {
          v17 = v117;
          v14 = 0;
          goto LABEL_296;
        }
        v24 = 4098;
        goto LABEL_54;
      }
      v18 = a5;
      v24 = a3;
LABEL_54:
      v128 = TcpSetSoLevelOption((int)SpinLock + 600, v24, (_DWORD)a4, v18, (__int64)&v118);
      v25 = v128;
      v14 = v128;
      if ( v128 >= 0 && v118 && (SpinLock[30] & 2) == 0 )
      {
        if ( a3 == 8 )
        {
          if ( (*((_BYTE *)SpinLock + 634) & 2) != 0 )
          {
            *((_BYTE *)SpinLock + 594) = 0;
            v26 = HIDWORD(KeGetPcr()[1].LockArray);
            LODWORD(v122) = v26;
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v28 = MEMORY[0xFFFFF78000000008];
              v29 = &TimerTable[51 * v26];
              if ( MEMORY[0xFFFFF78000000008] != v29[3] )
              {
                PerformanceFrequency.QuadPart = 0LL;
                v30 = KeQueryPerformanceCounter(&PerformanceFrequency);
                v31 = PerformanceFrequency;
                v32 = *((unsigned __int16 *)v29 + 16);
                v33 = v30;
                v34 = ((1000000 * HIDWORD(v30.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                    + (((1000000 * HIDWORD(v30.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                     + 1000000LL * v30.LowPart)
                    / PerformanceFrequency.QuadPart;
                v35 = v32 - 1;
                if ( !(_WORD)v32 )
                  v35 = 2;
                if ( (__int64)(v29[v35 + 5] - v33.QuadPart) > 0 )
                  v33.QuadPart = v29[v35 + 5];
                v29[v32 + 5] = v33.QuadPart;
                if ( (__int64)(v29[v35 + 11] - v34) <= 0 )
                {
                  v29[v32 + 11] = v34;
                }
                else
                {
                  v29[v32 + 11] = v29[v35 + 11];
                  v34 = v29[v35 + 11];
                }
                v29[v32 + 8] = v31.QuadPart;
                v29[v32 + 14] = v28;
                v36 = *((_WORD *)v29 + 16) + 1;
                v29[2] = v34;
                v29[3] = v28;
                *((_WORD *)v29 + 16) = v36 % 3u;
              }
              v27 = v29[2];
            }
            else
            {
              v27 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v37 = SpinLock[151];
            v125 = v37;
            memset(&LockHandle, 0, sizeof(LockHandle));
            v38 = *((_QWORD *)SpinLock + 7);
            v39 = v27 / 0x3E8;
            v133 = v38;
            v40 = v37 + v39;
            if ( v37 + (_DWORD)v39 != SpinLock[249] )
            {
              if ( !v40 )
                v40 = 1;
              SpinLock[249] = v40;
              v41 = SpinLock[244];
              if ( !v41 || (int)(v40 - v41) < 0 )
              {
                LOWORD(v121) = PartitionMask;
                v42 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v38);
                v43 = *(PKSPIN_LOCK *)v42;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v42, &LockHandle);
                while ( *((_DWORD *)v43 + 2) )
                  ;
                if ( (_WORD)v121 != PartitionMask )
                {
                  v44 = v133;
                  do
                  {
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                    v45 = PartitionMask;
                    v42 = (char *)PartitionTable + 192 * (unsigned __int16)(v44 & PartitionMask);
                    v46 = *(PKSPIN_LOCK *)v42;
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v42, &LockHandle);
                    while ( *((_DWORD *)v46 + 2) )
                      ;
                  }
                  while ( v45 != PartitionMask );
                  v25 = v128;
                }
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v42 + 8)) )
                  RtlResumeTimerWheel(*((_QWORD *)v42 + 8), (unsigned int)v39);
                if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v42 + 8), SpinLock + 240) )
                  TcpPartitionUpdateNextExpirationTick(v42, SpinLock[244]);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                LOBYTE(v37) = v125;
              }
            }
            if ( byte_1C020AC91 < 0 )
            {
              v47 = 51LL * (unsigned int)v122;
              v48 = TimerTable[v47 + 4];
              v49 = v48 - 1;
              if ( !v48 )
                v49 = 2;
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
              {
                v148[1] = 0LL;
                v148[0] = SpinLock;
                McTemplateK0pqqqxxii(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  51 * v122 + v49,
                  (unsigned int)v148,
                  (_DWORD)SpinLock,
                  4,
                  v37,
                  v122,
                  TimerTable[v47 + 3],
                  TimerTable[v47 + 2],
                  TimerTable[51 * (unsigned int)v122 + 5 + v49],
                  TimerTable[51 * (unsigned int)v122 + 8 + v49]);
                v17 = v117;
                v14 = v25;
                goto LABEL_296;
              }
            }
          }
          else if ( (SpinLock[161] & 0x200) == 0 )
          {
            TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
          }
          v17 = v117;
          v14 = v25;
          goto LABEL_296;
        }
        if ( a3 == 4098 )
        {
          SpinLock[29] |= 0x800u;
          v50 = HIDWORD(KeGetPcr()[1].LockArray);
          v51 = TcpQueryMicrosecondCount(v50, 0LL) / 0x3E8uLL;
          if ( (int)SpinLock[27] >= 4 )
          {
            if ( (unsigned __int8)TcpTryToIncreaseTcbRcvWnd(SpinLock, v50, 0LL) )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
              TcpFlushDelay(v50, (unsigned int)v51);
              KeLowerIrql(v117);
              return v25;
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
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v117);
      return (unsigned int)-1073741256;
    }
    goto LABEL_265;
  }
  if ( a3 == -1744830460 || a3 == -1744830164 )
    goto LABEL_132;
  if ( a3 == -1744830448 )
    goto LABEL_138;
  if ( a3 + 1744830447 <= 7 && (v52 = 239, _bittest(&v52, a3 + 1744830447)) || a3 == -671088601 || a3 == -1744830234 )
  {
LABEL_132:
    if ( ((a3 + 1744830448) & 0xFFFFFFFD) != 0 )
    {
      if ( a3 != -1744830447 && a3 != -1744830440 || (int)SpinLock[27] < 2 )
      {
        v56 = a5;
        v14 = TcpSetSioLevelOption((int)SpinLock + 600, a3, (_DWORD)a4, a5, a6, a7, (__int64)&v118);
        v57 = v118;
        goto LABEL_140;
      }
      v14 = -1073741436;
LABEL_139:
      v56 = a5;
      v57 = 0;
LABEL_140:
      if ( a3 > 0x98000016 )
      {
        if ( a3 == -1744830441 )
        {
          if ( v14 >= 0 && v57 && (SpinLock[30] & 2) == 0 )
          {
            if ( (SpinLock[161] & 0x40) == 0 )
              TcpTcbSelectDelAckParameters(SpinLock);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
              && (byte_1C020AC93 & 1) != 0 )
            {
              v94 = *((_BYTE *)SpinLock + 636);
              v95 = *((_BYTE *)SpinLock + 627);
              v96 = *((_WORD *)SpinLock + 312);
              v97 = *((_BYTE *)SpinLock + 628);
              v98 = SpinLock[158] & 7;
              v99 = *((unsigned __int16 *)SpinLock + 311);
              v152[1] = 0LL;
              v100 = *((unsigned __int8 *)SpinLock + 637);
              v152[0] = SpinLock;
              McTemplateK0pqqqqqqqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v99,
                (unsigned int)v152,
                (_DWORD)SpinLock,
                *((_BYTE *)SpinLock + 596),
                *((_WORD *)SpinLock + 309),
                v94 & 1,
                v99,
                v98,
                v97,
                v96,
                v95,
                (v100 & 0x40) != 0,
                v100 >> 7);
            }
          }
          goto LABEL_260;
        }
        if ( a3 == -671088601 )
        {
          if ( !a4 || v56 != 4 || *a4 )
            goto LABEL_151;
          if ( !a6 || a7 < 0x58 )
            goto LABEL_168;
          v62 = v117;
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
          if ( v122 )
          {
            *(_QWORD *)v122 = 88LL;
            v17 = v117;
            goto LABEL_296;
          }
          goto LABEL_261;
        }
      }
      else
      {
        if ( a3 == -1744830442 )
        {
          if ( v14 >= 0 && v57 && (SpinLock[30] & 2) == 0 )
          {
            if ( *((_BYTE *)SpinLock + 626) )
            {
              v86 = SpinLock[41] * *((unsigned __int16 *)SpinLock + 311);
              if ( SpinLock[48] < v86 )
                SpinLock[48] = v86;
            }
            else if ( ((((int)(SpinLock[149] << 8) >> 8) - 5) & 0xFFFFFFFD) != 0 )
            {
              *((_WORD *)SpinLock + 311) = word_1C020AAE4[10 * ((__int64)(int)(SpinLock[149] << 8) >> 8)];
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
              && (byte_1C020AC93 & 1) != 0 )
            {
              v87 = *((_BYTE *)SpinLock + 636);
              v88 = *((_BYTE *)SpinLock + 627);
              v89 = *((_WORD *)SpinLock + 312);
              v90 = *((_BYTE *)SpinLock + 628);
              v91 = SpinLock[158] & 7;
              v92 = *((unsigned __int16 *)SpinLock + 311);
              v151[1] = 0LL;
              v93 = *((unsigned __int8 *)SpinLock + 637);
              v151[0] = SpinLock;
              McTemplateK0pqqqqqqqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v92,
                (unsigned int)v151,
                (_DWORD)SpinLock,
                *((_BYTE *)SpinLock + 596),
                *((_WORD *)SpinLock + 309),
                v87 & 1,
                v92,
                v91,
                v90,
                v89,
                v88,
                (v93 & 0x40) != 0,
                v93 >> 7);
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
              if ( a4 && a6 && v56 >= 0x10 && a7 >= 4 )
              {
                if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16
                  && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) != 16 )
                {
                  goto LABEL_151;
                }
                v58 = *((_QWORD *)SpinLock + 4);
                if ( v58 )
                {
                  v137[1] = 0LL;
                  v138 = 0LL;
                  v139 = 0LL;
                  v140 = 0LL;
                  v137[0] = v58;
                  NetioNcmTlObjectRequest(v137, 2LL);
                  v59 = DWORD2(v139);
                  *(_DWORD *)a6 = DWORD2(v139);
                  if ( (unsigned int)(v59 - 1) > 1 )
                  {
LABEL_159:
                    if ( v14 >= 0 && v122 )
                      *(_QWORD *)v122 = 4LL;
LABEL_163:
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
                    {
                      v145 = 0LL;
                      v146 = 0LL;
                      if ( (byte_1C020AC97 & 4) != 0 )
                      {
                        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
                        v116 = *(_DWORD *)a6;
                        Object = *((_QWORD *)SpinLock + 4);
                        v146 = 0LL;
                        v145 = SpinLock;
                        McTemplateK0ppqqqqq(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                          (unsigned int)&v145,
                          (_DWORD)SpinLock,
                          Object,
                          0,
                          ProcessId,
                          0,
                          v116,
                          v14);
                        v17 = v117;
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
                  v14 = -1073741637;
                  goto LABEL_163;
                }
                *(_DWORD *)a6 = 5;
                goto LABEL_159;
              }
              goto LABEL_168;
            }
            goto LABEL_260;
          }
          if ( !a4 || v56 < 0x10 )
            goto LABEL_168;
          if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, a4, 0x10uLL) != 16 )
          {
            if ( v56 >= 0x20 )
            {
              if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) == 16 )
              {
                if ( v56 < 0x24 )
                  goto LABEL_168;
                if ( *((_BYTE *)a4 + 32) )
                {
                  v14 = TcpTcbProcessNotificationChannelUnmarkRequest((PKSPIN_LOCK)SpinLock);
                  v17 = v117;
                  goto LABEL_296;
                }
              }
              else if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16 )
              {
LABEL_151:
                v14 = -1073741811;
                v17 = v117;
                goto LABEL_296;
              }
              v14 = TcpTcbProcessNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock, (__int64)(a4 + 4), v117);
              v17 = v117;
              goto LABEL_296;
            }
LABEL_168:
            v14 = -1073741306;
            v17 = v117;
            goto LABEL_296;
          }
          PerformanceFrequency.QuadPart = 0LL;
          if ( v56 < 0x18 )
            goto LABEL_168;
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v117);
          v14 = ObReferenceObjectByHandle(*((HANDLE *)a4 + 2), 0, (POBJECT_TYPE)IoFileObjectType, 1, &v134, 0LL);
          v62 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
          if ( v14 >= 0 )
          {
            v63 = (LARGE_INTEGER *)v134;
            if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)v134 + 1)) )
            {
              PerformanceFrequency = v63[3];
              LOBYTE(v64) = 1;
              v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NetioNrtAssociateContext)(
                      SpinLock,
                      v64,
                      (LARGE_INTEGER)PerformanceFrequency.QuadPart,
                      SpinLock + 232);
              if ( v14 >= 0 )
                WfpAleOnProxyHandleChanged(*((_QWORD *)SpinLock + 88), *((_QWORD *)SpinLock + 116));
            }
            else
            {
              v14 = -1073741816;
            }
            ObfDereferenceObject(v63);
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
            && byte_1C020AC99 < 0 )
          {
            v149[1] = 0LL;
            v149[0] = SpinLock;
            McTemplateK0pqpq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v61,
              (unsigned int)v149,
              (_DWORD)SpinLock,
              1,
              PerformanceFrequency.QuadPart,
              v14);
            v17 = v62;
            goto LABEL_296;
          }
LABEL_261:
          v17 = v62;
          goto LABEL_296;
        }
        if ( v14 >= 0 && v57 && (SpinLock[30] & 2) == 0 )
        {
          if ( (*((_BYTE *)SpinLock + 634) & 2) == 0 )
          {
            if ( (SpinLock[161] & 0x200) == 0 )
              goto LABEL_20;
            goto LABEL_260;
          }
          *((_BYTE *)SpinLock + 594) = 0;
          v65 = HIDWORD(KeGetPcr()[1].LockArray);
          v125 = v65;
          v66 = 2;
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v68 = MEMORY[0xFFFFF78000000008];
            v69 = &TimerTable[51 * v65];
            if ( MEMORY[0xFFFFF78000000008] != v69[3] )
            {
              v131.QuadPart = 0LL;
              v70 = KeQueryPerformanceCounter(&v131);
              v71 = v131;
              v72 = *((_WORD *)v69 + 16);
              v73 = v70;
              v74 = ((1000000 * HIDWORD(v70.QuadPart) / (unsigned __int64)v131.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v70.QuadPart) % (unsigned __int64)v131.QuadPart) << 32)
                   + 1000000LL * v70.LowPart)
                  / v131.QuadPart;
              if ( v72 )
                v75 = v72 - 1;
              else
                v75 = 2;
              if ( (__int64)(v69[v75 + 5] - v73.QuadPart) > 0 )
                v73.QuadPart = v69[v75 + 5];
              v69[v72 + 5] = v73.QuadPart;
              if ( (__int64)(v69[v75 + 11] - v74) <= 0 )
              {
                v69[v72 + 11] = v74;
              }
              else
              {
                v69[v72 + 11] = v69[v75 + 11];
                v74 = v69[v75 + 11];
              }
              v69[v72 + 8] = v71.QuadPart;
              v69[v72 + 14] = v68;
              v76 = *((_WORD *)v69 + 16) + 1;
              v69[2] = v74;
              v69[3] = v68;
              *((_WORD *)v69 + 16) = v76 % 3u;
            }
            v67 = v69[2];
          }
          else
          {
            v67 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v77 = SpinLock[151];
          v78 = *((_QWORD *)SpinLock + 7);
          LODWORD(v122) = v77;
          memset(&v135, 0, sizeof(v135));
          v79 = v67 / 0x3E8;
          v80 = v77 + v79;
          if ( v77 + (_DWORD)v79 != SpinLock[249] )
          {
            if ( !v80 )
              v80 = 1;
            SpinLock[249] = v80;
            v81 = SpinLock[244];
            if ( !v81 || (int)(v80 - v81) < 0 )
            {
              v82 = TcpGetAndWriteLockPartitionAtDpcLevel(v78, &v135);
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v82 + 64)) )
                RtlResumeTimerWheel(*(_QWORD *)(v82 + 64), (unsigned int)v79);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v82 + 64), SpinLock + 240) )
                TcpPartitionUpdateNextExpirationTick(v82, SpinLock[244]);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v135);
              LOBYTE(v77) = v122;
            }
          }
          if ( byte_1C020AC91 < 0 )
          {
            v83 = v65;
            v84 = &TimerTable[51 * v65];
            v85 = *((_WORD *)v84 + 16);
            if ( v85 )
              v66 = v85 - 1;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              if ( TcpipTraceFiltersExist )
              {
                if ( (*((_WORD *)SpinLock + 321) & 0x200) == 0 )
                  goto LABEL_260;
                LOBYTE(v65) = v125;
              }
              v150[1] = 0LL;
              v150[0] = SpinLock;
              McTemplateK0pqqqxxii(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v66 + 51 * v83,
                (unsigned int)v150,
                (_DWORD)SpinLock,
                4,
                v77,
                v65,
                v84[3],
                v84[2],
                TimerTable[51 * v83 + 5 + v66],
                TimerTable[51 * v83 + 8 + v66]);
              v17 = v117;
              goto LABEL_296;
            }
          }
        }
      }
LABEL_260:
      v62 = v117;
      goto LABEL_261;
    }
LABEL_138:
    v14 = -1073741637;
    goto LABEL_139;
  }
  if ( a3 == -2013265909 || a3 == -2013265894 )
  {
    v17 = v117;
    v54 = (KSPIN_LOCK *)SpinLock;
    if ( *((_QWORD *)SpinLock + 88) )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v117);
      v55 = *((_QWORD *)SpinLock + 88);
      if ( a3 == -2013265909 )
        v14 = QimInspectSetQoS(v55, a4, a5);
      else
        v14 = QimInspectAssociateQoS(v55, a4, a5);
      TcpDereferenceTcb(SpinLock);
      return (unsigned int)v14;
    }
    v14 = -1073741808;
    goto LABEL_297;
  }
  if ( a3 + 1744830264 > 0x15 || (v53 = 3145757, !_bittest(&v53, a3 + 1744830264)) )
  {
    if ( a3 != -671088439 )
    {
      if ( a3 == 1476395213 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v117);
        v14 = 0;
        if ( *((_QWORD *)SpinLock + 88) && a7 >= 8 && a6 )
        {
          *(_QWORD *)a6 = WfpAleQueryEndpointHandle();
          if ( v122 )
            *(_QWORD *)v122 = 8LL;
        }
        else
        {
          return (unsigned int)-1073741823;
        }
        return (unsigned int)v14;
      }
      if ( a3 == 1207959589 )
        return (unsigned int)TcpFindReceiveProcessorTcb((_DWORD)SpinLock, v117, a6, a7, a8);
LABEL_265:
      if ( !*((_QWORD *)SpinLock + 89) )
      {
        v14 = InetInitializeSessionInformationAf(*((_QWORD *)SpinLock + 2), SpinLock + 178);
        if ( v14 < 0 )
          goto LABEL_295;
        v8 = v122;
      }
      v101 = (__int64 *)*((_QWORD *)SpinLock + 3);
      v102 = 0;
      v126 = 0;
      v103 = v121;
      v14 = InetSetSessionInformationAf(
              *((_QWORD *)SpinLock + 2),
              *((_QWORD *)SpinLock + 89),
              *((_QWORD *)SpinLock + 88),
              **(_QWORD **)(*v101 + 8),
              ***(_DWORD ***)(*v101 + 8),
              *v101,
              (__int64)v101,
              0LL,
              0LL,
              v121,
              a3,
              (__int64)a4,
              a5,
              a6,
              a7,
              v8,
              0LL,
              0LL,
              (__int64)v123,
              (__int64)&v120,
              (__int64)&v130,
              (__int64)&v129,
              (__int64)&v124,
              (__int64)&v126);
      if ( v14 >= 0 )
      {
        if ( v120 == 1 )
        {
          v104 = v129;
          v105 = v126;
          if ( (SpinLock[30] & 0x400) == 0 )
            v104 = v130;
          TcpRecomputeMss(SpinLock, v104, v126);
          v106 = v105 != 0;
          v103 = v121;
          *((_WORD *)SpinLock + 324) = v124;
          SpinLock[161] = (v106 ? 0x40000 : 0) | SpinLock[161] & 0xFFFBFFFF;
        }
        if ( (!v103 || v103 == 41) && a3 == 71 )
        {
          v107 = *((_BYTE *)SpinLock + 635);
          *((_BYTE *)SpinLock + 635) = v107 | 2;
          v108 = (*(_BYTE *)a4 < 2u) | v107 & 0xFC | 2;
          *((_BYTE *)SpinLock + 635) = v108;
          v109 = v108 & 1;
          if ( v109 != (v107 & 1) )
          {
            if ( v109 )
            {
              memset(v142, 0, sizeof(v142));
              if ( (int)InetQueryPathInfoAf(
                          *((_QWORD *)SpinLock + 2),
                          *((_QWORD *)SpinLock + 3),
                          *((_QWORD *)SpinLock + 89),
                          (unsigned int)v142,
                          0LL) >= 0 )
                TcpRefreshMssForTcb(SpinLock, LODWORD(v142[2]));
              if ( v142[14] )
                (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))();
            }
            else
            {
              TcpRefreshMssForTcb(SpinLock, 0LL);
            }
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v117);
        if ( v103 && v103 != 41 || a3 != 14 )
          return (unsigned int)v14;
        v119 = 0;
        memset(v141, 0, sizeof(v141));
        SessionInformationAf = InetQuerySessionInformationAf(
                                 *((_QWORD *)SpinLock + 2),
                                 *((_QWORD *)SpinLock + 89),
                                 **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
                                 v103,
                                 14,
                                 (__int64)&v119,
                                 1,
                                 (__int64)v136);
        v111 = v119;
        v112 = *((_QWORD *)SpinLock + 89);
        v113 = *((_QWORD *)SpinLock + 3);
        if ( SessionInformationAf < 0 )
          v111 = 0;
        v119 = v111;
        if ( (int)InetQueryPathInfoAf(*((_QWORD *)SpinLock + 2), v113, v112, (unsigned int)v141, 0LL) >= 0 )
        {
          if ( !BYTE1(v141[15]) && v119 )
          {
LABEL_293:
            v114 = v141[14];
            SpinLock[161] = v102 | SpinLock[161] & 0xFFFDFFFF;
            if ( v114 )
              (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))();
            return (unsigned int)v14;
          }
        }
        else
        {
          BYTE1(v141[15]) = 1;
        }
        v102 = 0x20000;
        goto LABEL_293;
      }
LABEL_295:
      v17 = v117;
      goto LABEL_296;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v117);
  return (unsigned int)InetInspectSocketOption(SpinLock, *((_QWORD *)SpinLock + 88), a3, a4, a5, a6, a7, a8);
}
