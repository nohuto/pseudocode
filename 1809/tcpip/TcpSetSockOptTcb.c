/*
 * XREFs of TcpSetSockOptTcb @ 0x1C0049898
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C00497C0 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0002020 (TcpTcbSignalNotificationChannelEvent.c)
 *     WfpAleQueryEndpointHandle @ 0x1C001B978 (WfpAleQueryEndpointHandle.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     InetInspectSocketOption @ 0x1C0042B80 (InetInspectSocketOption.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0045FAC (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpSetSioLevelOption @ 0x1C004B694 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C004B948 (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C004BA90 (TcpSetSoLevelOption.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005E624 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     InetSetSessionInformationAf @ 0x1C00ADA9C (InetSetSessionInformationAf.c)
 *     TcpFlushDelay @ 0x1C00BF144 (TcpFlushDelay.c)
 *     TcpRecomputeMss @ 0x1C00C90A4 (TcpRecomputeMss.c)
 *     TcpRefreshMssForTcb @ 0x1C00C9154 (TcpRefreshMssForTcb.c)
 *     InetQueryPathInfoAf @ 0x1C00CD344 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C01345E4 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0ppqqqqq @ 0x1C0136564 (McTemplateK0ppqqqqq.c)
 *     McTemplateK0pqpq @ 0x1C01366D4 (McTemplateK0pqpq.c)
 *     McTemplateK0pqqqqqqqqqq @ 0x1C01368B4 (McTemplateK0pqqqqqqqqqq.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C013C904 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C013D410 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpTcbSelectDelAckParameters @ 0x1C013D59C (TcpTcbSelectDelAckParameters.c)
 *     TcpFindReceiveProcessorTcb @ 0x1C0146214 (TcpFindReceiveProcessorTcb.c)
 *     TcpHasUrgentTcbInput @ 0x1C014A210 (TcpHasUrgentTcbInput.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C014A8F0 (TcpTryToIncreaseTcbRcvWnd.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C015E980 (WfpAleOnProxyHandleChanged.c)
 *     QimInspectAssociateQoS @ 0x1C016B748 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C016B8B0 (QimInspectSetQoS.c)
 *     InetInitializeSessionInformationAf @ 0x1C01BAFB4 (InetInitializeSessionInformationAf.c)
 *     InetQuerySessionInformationAf @ 0x1C01BB0D4 (InetQuerySessionInformationAf.c)
 */

__int64 __fastcall TcpSetSockOptTcb(
        unsigned __int16 *SpinLock,
        int a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        _QWORD *a8)
{
  KIRQL v12; // al
  __int64 v13; // r8
  __int64 v14; // r9
  NTSTATUS v15; // r15d
  char v16; // al
  int v17; // eax
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  KIRQL v20; // dl
  int v21; // r8d
  int v22; // edx
  int v23; // r10d
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned int v26; // r15d
  unsigned __int64 v27; // rbx
  int v28; // r15d
  unsigned int v29; // edx
  char v30; // cl
  unsigned int v32; // eax
  KSPIN_LOCK v33; // rbx
  KSPIN_LOCK *v34; // rdi
  LARGE_INTEGER v35; // rax
  LARGE_INTEGER v36; // r9
  LARGE_INTEGER v37; // r8
  unsigned __int64 v38; // rcx
  unsigned __int16 v39; // r10
  unsigned __int16 v40; // dx
  __int64 v41; // r11
  LARGE_INTEGER v42; // rdx
  unsigned __int16 v43; // ax
  int v44; // r10d
  KSPIN_LOCK v45; // rdx
  unsigned __int64 v46; // rbx
  int v47; // eax
  int v48; // ecx
  char *v49; // r15
  PKSPIN_LOCK v50; // rdi
  int v51; // edx
  _DWORD *v52; // rcx
  __int16 v53; // r13
  __int16 v54; // di
  __int64 v55; // r9
  __int16 v56; // ax
  unsigned __int16 v57; // dx
  unsigned int v58; // r12d
  unsigned __int64 v59; // rbx
  unsigned int v60; // edx
  int v61; // r8d
  __int64 v63; // rcx
  KSPIN_LOCK *v64; // rcx
  KSPIN_LOCK v65; // rcx
  NTSTATUS v66; // eax
  unsigned __int64 v67; // r12
  char v68; // al
  __int64 v69; // rcx
  KIRQL v70; // bl
  unsigned int v71; // edi
  int v72; // edx
  unsigned int v73; // eax
  unsigned int v74; // edi
  int v75; // edx
  KSPIN_LOCK v76; // rdi
  int v77; // eax
  char ProcessId; // al
  __int64 v79; // rdi
  int v80; // edx
  _QWORD *v81; // rbx
  __int64 v82; // rdx
  NTSTATUS v83; // eax
  unsigned int v84; // r13d
  unsigned __int64 v85; // rbx
  KSPIN_LOCK v86; // rbx
  KSPIN_LOCK *v87; // rdi
  LARGE_INTEGER v88; // rax
  LARGE_INTEGER v89; // r9
  LARGE_INTEGER v90; // r8
  unsigned __int64 v91; // rcx
  unsigned __int16 v92; // r10
  unsigned __int16 v93; // dx
  __int64 v94; // r11
  LARGE_INTEGER v95; // rdx
  unsigned __int16 v96; // ax
  int v97; // r10d
  KSPIN_LOCK v98; // r8
  unsigned __int64 v99; // rbx
  int v100; // eax
  int v101; // edx
  __int64 v102; // rdi
  __int64 v103; // rcx
  __int64 v104; // r9
  __int16 v105; // ax
  unsigned __int16 v106; // dx
  PKSPIN_LOCK v107; // r11
  __int64 *v108; // rcx
  KSPIN_LOCK v109; // r8
  __int64 v110; // rdx
  unsigned int v111; // ebx
  char v112; // cl
  char v113; // dl
  char v114; // dl
  int SessionInformationAf; // eax
  char v116; // cl
  KSPIN_LOCK v117; // r8
  KSPIN_LOCK v118; // rdx
  int PathInfoAf; // eax
  char v120; // cl
  int v121; // ecx
  unsigned int v122; // eax
  __int64 v123; // rcx
  char v124; // [rsp+30h] [rbp-110h]
  char v125; // [rsp+30h] [rbp-110h]
  unsigned __int16 v126; // [rsp+38h] [rbp-108h]
  unsigned __int16 v127; // [rsp+38h] [rbp-108h]
  char v128; // [rsp+40h] [rbp-100h]
  char v129; // [rsp+40h] [rbp-100h]
  char v130; // [rsp+48h] [rbp-F8h]
  char v131; // [rsp+48h] [rbp-F8h]
  unsigned __int16 v132; // [rsp+50h] [rbp-F0h]
  unsigned __int16 v133; // [rsp+50h] [rbp-F0h]
  char v134; // [rsp+58h] [rbp-E8h]
  char v135; // [rsp+58h] [rbp-E8h]
  KIRQL NewIrql; // [rsp+C0h] [rbp-80h]
  char v137; // [rsp+C1h] [rbp-7Fh] BYREF
  char v138; // [rsp+C2h] [rbp-7Eh] BYREF
  char v139; // [rsp+C3h] [rbp-7Dh] BYREF
  int v140; // [rsp+C4h] [rbp-7Ch]
  _QWORD *v141; // [rsp+C8h] [rbp-78h]
  _BYTE v142[2]; // [rsp+D0h] [rbp-70h] BYREF
  __int16 v143; // [rsp+D2h] [rbp-6Eh]
  unsigned __int16 v144; // [rsp+D4h] [rbp-6Ch] BYREF
  unsigned int v145; // [rsp+D8h] [rbp-68h]
  unsigned int v146; // [rsp+DCh] [rbp-64h] BYREF
  unsigned int *v147; // [rsp+E0h] [rbp-60h] BYREF
  unsigned int v148; // [rsp+E8h] [rbp-58h] BYREF
  KSPIN_LOCK v149; // [rsp+F0h] [rbp-50h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+F8h] [rbp-48h] BYREF
  PVOID Object; // [rsp+100h] [rbp-40h] BYREF
  LARGE_INTEGER v152; // [rsp+108h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp-30h] BYREF
  _BYTE v154[8]; // [rsp+128h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v155; // [rsp+130h] [rbp-10h] BYREF
  _QWORD v156[8]; // [rsp+150h] [rbp+10h] BYREF
  _QWORD v157[17]; // [rsp+190h] [rbp+50h] BYREF
  _QWORD v158[17]; // [rsp+220h] [rbp+E0h] BYREF
  _QWORD v159[2]; // [rsp+2B0h] [rbp+170h] BYREF
  _QWORD v160[2]; // [rsp+2C0h] [rbp+180h] BYREF
  _QWORD v161[2]; // [rsp+2D0h] [rbp+190h] BYREF
  _QWORD v162[2]; // [rsp+2E0h] [rbp+1A0h] BYREF
  _QWORD v163[2]; // [rsp+2F0h] [rbp+1B0h] BYREF
  _QWORD v164[2]; // [rsp+300h] [rbp+1C0h] BYREF
  _QWORD v165[2]; // [rsp+310h] [rbp+1D0h] BYREF
  _QWORD v166[2]; // [rsp+320h] [rbp+1E0h] BYREF

  v141 = a8;
  v147 = a4;
  v140 = a2;
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  NewIrql = v12;
  if ( a2 == 6 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
      && (byte_1C0206F33 & 2) != 0 )
    {
      v159[1] = 0LL;
      v159[0] = SpinLock;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SET_TCP_OPTION,
        (unsigned int)v159,
        (_DWORD)SpinLock,
        a3,
        0);
    }
    if ( ((a3 - 2) & 0xFFFFFFFA) == 0
      && a3 != 3
      && ((unsigned __int8)TcpHasUrgentTcbInput(SpinLock) || (*((_DWORD *)SpinLock + 29) & 0x1000) != 0) )
    {
      v15 = -1073741436;
      v16 = 0;
LABEL_16:
      if ( v15 >= 0 && v16 && (SpinLock[60] & 2) == 0 )
      {
        if ( a3 == 3 )
        {
          if ( (SpinLock[341] & 2) != 0 )
          {
            *((_BYTE *)SpinLock + 642) = 0;
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL, v13, v14);
            TcpStartTimerTcbAndTraceInternal(
              (_DWORD)SpinLock,
              4,
              *((_DWORD *)SpinLock + 163),
              MicrosecondCount / 0x3E8,
              LockArray_high,
              4);
          }
          else if ( (*((_DWORD *)SpinLock + 173) & 0x200) == 0 )
          {
            TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 4, 4);
          }
        }
        else if ( a3 == 5 || a3 == 14 )
        {
          *((_DWORD *)SpinLock + 159) = 0;
        }
      }
      goto LABEL_27;
    }
    if ( a3 > 0xF || (v17 = 37888, !_bittest(&v17, a3)) )
    {
      v15 = TcpSetTcpLevelOption((int)SpinLock + 648, a3, (_DWORD)v147, a5, (__int64)&v137);
      v16 = v137;
      goto LABEL_16;
    }
    goto LABEL_14;
  }
  if ( a2 == 0xFFFF )
  {
    if ( a3 != 12293 && a3 != 12295 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        if ( (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) && (byte_1C0206F33 & 2) != 0 )
        {
          v160[1] = 0LL;
          v160[0] = SpinLock;
          McTemplateK0pqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SET_TCP_SO_OPTION,
            (unsigned int)v160,
            (_DWORD)SpinLock,
            0,
            a3);
        }
        v12 = NewIrql;
      }
      if ( a3 == 256 )
      {
        if ( (unsigned __int8)TcpHasUrgentTcbInput(SpinLock) || (*((_DWORD *)SpinLock + 29) & 0x1000) != 0 )
        {
LABEL_14:
          v15 = -1073741436;
LABEL_27:
          v20 = NewIrql;
LABEL_308:
          v64 = (KSPIN_LOCK *)SpinLock;
LABEL_309:
          KeReleaseSpinLock(v64, v20);
          return (unsigned int)v15;
        }
      }
      else if ( a3 == 4098 )
      {
        v23 = a5;
        if ( a5 < 4 )
        {
          v15 = -1073741306;
          goto LABEL_27;
        }
        v21 = (int)v147;
        v28 = *((_DWORD *)SpinLock + 27);
        v29 = *v147;
        if ( v28 >= 2 )
        {
          v30 = *((_BYTE *)SpinLock + 689);
          if ( v29 > 0xFFFF << v30 )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
            return 3221225860LL;
          }
          if ( v29 && v29 < 1 << v30 )
            v29 = 1 << v30;
        }
        if ( (SpinLock[332] & 0x100) != 0 )
          v32 = **(_DWORD **)(*((_QWORD *)SpinLock + 96) + 64LL);
        else
          v32 = *((_DWORD *)SpinLock + 162);
        if ( v29 < v32 && (*((_BYTE *)SpinLock + 683) & 0x40) == 0 && v28 >= 4 )
        {
          v15 = 0;
          goto LABEL_27;
        }
        v22 = 4098;
LABEL_41:
        v140 = TcpSetSoLevelOption((int)SpinLock + 648, v22, v21, v23, (__int64)&v137);
        v15 = v140;
        if ( v140 >= 0 && v137 && (SpinLock[60] & 2) == 0 )
        {
          if ( a3 == 8 )
          {
            if ( (SpinLock[341] & 2) != 0 )
            {
              *((_BYTE *)SpinLock + 642) = 0;
              v26 = HIDWORD(KeGetPcr()[1].LockArray);
              v145 = v26;
              if ( (TcpStartedModules & 0x100) != 0 )
              {
                v33 = MEMORY[0xFFFFF78000000008];
                v34 = &TimerTable[51 * v26];
                if ( MEMORY[0xFFFFF78000000008] != v34[3] )
                {
                  v35 = KeQueryPerformanceCounter(&PerformanceFrequency);
                  v36 = PerformanceFrequency;
                  v37 = v35;
                  v38 = ((1000000 * HIDWORD(v35.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                      + (((1000000 * HIDWORD(v35.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                       + 1000000LL * v35.LowPart)
                      / PerformanceFrequency.QuadPart;
                  v39 = *((_WORD *)v34 + 16);
                  if ( v39 )
                    v40 = v39 - 1;
                  else
                    v40 = 2;
                  v41 = v40;
                  v42.QuadPart = v34[v40 + 5];
                  if ( v42.QuadPart - v35.QuadPart > 0 )
                    v37 = v42;
                  v34[v39 + 5] = v37.QuadPart;
                  if ( (__int64)(v34[v41 + 11] - v38) <= 0 )
                  {
                    v34[v39 + 11] = v38;
                  }
                  else
                  {
                    v34[v39 + 11] = v34[v41 + 11];
                    v38 = v34[v41 + 11];
                  }
                  v34[v39 + 8] = v36.QuadPart;
                  v34[v39 + 14] = v33;
                  v43 = *((_WORD *)v34 + 16) + 1;
                  v34[2] = v38;
                  v34[3] = v33;
                  *((_WORD *)v34 + 16) = v43 % 3u;
                }
                v27 = v34[2];
              }
              else
              {
                v27 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
              }
              v44 = *((_DWORD *)SpinLock + 163);
              LODWORD(v141) = v44;
              v45 = *((_QWORD *)SpinLock + 7);
              v46 = v27 / 0x3E8;
              v149 = v45;
              v47 = v44 + v46;
              if ( v44 + (_DWORD)v46 != *((_DWORD *)SpinLock + 259) )
              {
                if ( !v47 )
                  v47 = 1;
                *((_DWORD *)SpinLock + 259) = v47;
                v48 = *((_DWORD *)SpinLock + 254);
                if ( !v48 || v47 - v48 < 0 )
                {
                  v143 = PartitionMask;
                  v49 = (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v45);
                  v50 = *(PKSPIN_LOCK *)v49;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v49, &LockHandle);
                  v51 = 0;
                  if ( *((int *)v50 + 2) >= 0 )
                  {
                    v52 = v50 + 8;
                    do
                    {
                      while ( *v52 )
                        ;
                      ++v51;
                      v52 += 16;
                    }
                    while ( v51 <= *((_DWORD *)v50 + 2) );
                  }
                  if ( v143 != PartitionMask )
                  {
                    v53 = v149;
                    do
                    {
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                      v54 = PartitionMask;
                      v49 = (char *)PartitionTable + 152 * (unsigned __int16)(v53 & PartitionMask);
                      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v49, &LockHandle);
                    }
                    while ( v54 != PartitionMask );
                  }
                  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v49 + 3)) )
                    RtlResumeTimerWheel(*((_QWORD *)v49 + 3), (unsigned int)v46);
                  if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v49 + 3), SpinLock + 500) )
                    TcpPartitionUpdateNextExpirationTick((__int64)v49, *((_DWORD *)SpinLock + 254));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  LOBYTE(v44) = (_BYTE)v141;
                  v26 = v145;
                }
              }
              if ( byte_1C0206F31 < 0 )
              {
                v55 = 51LL * v26;
                v56 = TimerTable[v55 + 4];
                v57 = v56 ? v56 - 1 : 2;
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
                {
                  v161[1] = 0LL;
                  v161[0] = SpinLock;
                  McTemplateK0pqqqxxii(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    51 * v26 + v57,
                    (unsigned int)v161,
                    (_DWORD)SpinLock,
                    4,
                    v44,
                    v26,
                    TimerTable[v55 + 3],
                    TimerTable[v55 + 2],
                    TimerTable[51 * v26 + 5 + v57],
                    TimerTable[51 * v26 + 8 + v57]);
                }
              }
            }
            else if ( (*((_DWORD *)SpinLock + 173) & 0x200) == 0 )
            {
              TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 4, 4);
            }
            v15 = v140;
          }
          else if ( a3 == 4098 )
          {
            *((_DWORD *)SpinLock + 29) |= 0x800u;
            v58 = HIDWORD(KeGetPcr()[1].LockArray);
            v59 = TcpQueryMicrosecondCount(v58, 0LL, v24, v25) / 0x3E8uLL;
            if ( *((int *)SpinLock + 27) >= 4 )
            {
              if ( (unsigned __int8)TcpTryToIncreaseTcbRcvWnd(SpinLock, v58, 0LL) )
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
                TcpFlushDelay(v58, (unsigned int)v59);
                KeLowerIrql(NewIrql);
                return (unsigned int)v15;
              }
            }
          }
        }
        goto LABEL_27;
      }
      v21 = (int)v147;
      v22 = a3;
      v23 = a5;
      goto LABEL_41;
    }
    goto LABEL_275;
  }
  if ( a2 != 65532 )
  {
    if ( a2 == 41 && a3 == 27 )
    {
LABEL_275:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
      return (unsigned int)-1073741256;
    }
    goto LABEL_276;
  }
  if ( a3 == -1744830460 || a3 == -1744830164 )
    goto LABEL_138;
  if ( a3 == -1744830448 )
    goto LABEL_144;
  if ( (v60 = a3 + 1744830447, a3 + 1744830447 <= 7) && (v61 = 239, _bittest(&v61, v60))
    || a3 == -671088601
    || a3 == -1744830234 )
  {
LABEL_138:
    if ( ((a3 + 1744830448) & 0xFFFFFFFD) != 0 )
    {
      if ( a3 != -1744830447 && a3 != -1744830440 || *((int *)SpinLock + 27) < 2 )
      {
        v67 = a5;
        v15 = TcpSetSioLevelOption((int)SpinLock + 648, a3, (_DWORD)a4, a5, a6, a7, (__int64)&v137);
        v68 = v137;
        goto LABEL_146;
      }
      v15 = -1073741436;
LABEL_145:
      v67 = a5;
      v68 = 0;
LABEL_146:
      if ( a3 == -1744830460 )
      {
        if ( v15 >= 0 && v68 && (SpinLock[60] & 2) == 0 )
        {
          if ( (SpinLock[341] & 2) == 0 )
          {
            if ( (*((_DWORD *)SpinLock + 173) & 0x200) == 0 )
              TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 4, 4);
            goto LABEL_271;
          }
          *((_BYTE *)SpinLock + 642) = 0;
          v84 = HIDWORD(KeGetPcr()[1].LockArray);
          v145 = v84;
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v86 = MEMORY[0xFFFFF78000000008];
            v87 = &TimerTable[51 * v84];
            if ( MEMORY[0xFFFFF78000000008] != v87[3] )
            {
              v88 = KeQueryPerformanceCounter(&v152);
              v89 = v152;
              v90 = v88;
              v91 = ((1000000 * HIDWORD(v88.QuadPart) / (unsigned __int64)v152.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v88.QuadPart) % (unsigned __int64)v152.QuadPart) << 32)
                   + 1000000LL * v88.LowPart)
                  / v152.QuadPart;
              v92 = *((_WORD *)v87 + 16);
              if ( v92 )
                v93 = v92 - 1;
              else
                v93 = 2;
              v94 = v93;
              v95.QuadPart = v87[v93 + 5];
              if ( v95.QuadPart - v88.QuadPart > 0 )
                v90 = v95;
              v87[v92 + 5] = v90.QuadPart;
              if ( (__int64)(v87[v94 + 11] - v91) <= 0 )
              {
                v87[v92 + 11] = v91;
              }
              else
              {
                v87[v92 + 11] = v87[v94 + 11];
                v91 = v87[v94 + 11];
              }
              v87[v92 + 8] = v89.QuadPart;
              v87[v92 + 14] = v86;
              v96 = *((_WORD *)v87 + 16) + 1;
              v87[2] = v91;
              v87[3] = v86;
              *((_WORD *)v87 + 16) = v96 % 3u;
            }
            v85 = v87[2];
          }
          else
          {
            v85 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v97 = *((_DWORD *)SpinLock + 163);
          v98 = *((_QWORD *)SpinLock + 7);
          LODWORD(v141) = v97;
          v99 = v85 / 0x3E8;
          v100 = v97 + v99;
          if ( v97 + (_DWORD)v99 != *((_DWORD *)SpinLock + 259) )
          {
            if ( !v100 )
              v100 = 1;
            *((_DWORD *)SpinLock + 259) = v100;
            v101 = *((_DWORD *)SpinLock + 254);
            if ( !v101 || v100 - v101 < 0 )
            {
              v102 = TcpGetAndWriteLockPartitionAtDpcLevel(v98, &v155);
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v102 + 24)) )
                RtlResumeTimerWheel(*(_QWORD *)(v102 + 24), (unsigned int)v99);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v102 + 24), SpinLock + 500) )
                TcpPartitionUpdateNextExpirationTick(v102, *((_DWORD *)SpinLock + 254));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v155);
              LOBYTE(v97) = (_BYTE)v141;
            }
          }
          if ( byte_1C0206F31 < 0 )
          {
            v103 = v84;
            v104 = 51LL * v84;
            v105 = TimerTable[v104 + 4];
            v106 = v105 ? v105 - 1 : 2;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              if ( TcpipTraceFiltersExist )
              {
                if ( (SpinLock[345] & 0x200) == 0 )
                  goto LABEL_271;
                LOBYTE(v84) = v145;
              }
              v166[1] = 0LL;
              v166[0] = SpinLock;
              McTemplateK0pqqqxxii(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                51 * v103 + v106,
                (unsigned int)v166,
                (_DWORD)SpinLock,
                4,
                v97,
                v84,
                TimerTable[v104 + 3],
                TimerTable[v104 + 2],
                TimerTable[51 * v103 + 5 + v106],
                TimerTable[51 * v103 + 8 + v106]);
              goto LABEL_271;
            }
          }
        }
        goto LABEL_271;
      }
      if ( a3 != -1744830445 )
      {
        if ( a3 != -1744830444 )
        {
          switch ( a3 )
          {
            case 0x98000016:
              if ( v15 >= 0 && v68 && (SpinLock[60] & 2) == 0 )
              {
                if ( *((_BYTE *)SpinLock + 674) )
                {
                  v73 = *((_DWORD *)SpinLock + 41) * SpinLock[335];
                  if ( *((_DWORD *)SpinLock + 48) < v73 )
                    *((_DWORD *)SpinLock + 48) = v73;
                }
                else if ( ((((int)(*((_DWORD *)SpinLock + 161) << 8) >> 8) - 5) & 0xFFFFFFFD) != 0 )
                {
                  SpinLock[335] = word_1C0206D84[10 * ((__int64)(int)(*((_DWORD *)SpinLock + 161) << 8) >> 8)];
                }
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
                  && (byte_1C0206F33 & 1) != 0 )
                {
                  v74 = *((unsigned __int8 *)SpinLock + 685);
                  v75 = SpinLock[335];
                  v135 = *((_BYTE *)SpinLock + 675);
                  v133 = SpinLock[336];
                  v131 = *((_BYTE *)SpinLock + 676);
                  v129 = SpinLock[340] & 7;
                  v127 = SpinLock[335];
                  v125 = SpinLock[342] & 1;
                  v163[1] = 0LL;
                  v163[0] = SpinLock;
                  McTemplateK0pqqqqqqqqqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v75,
                    (unsigned int)v163,
                    (_DWORD)SpinLock,
                    *((_BYTE *)SpinLock + 644),
                    SpinLock[333],
                    v125,
                    v127,
                    v129,
                    v131,
                    v133,
                    v135,
                    (v74 & 0x40) != 0,
                    v74 >> 7);
                }
              }
              break;
            case 0x98000017:
              if ( v15 >= 0 && v68 && (SpinLock[60] & 2) == 0 )
              {
                if ( (*((_DWORD *)SpinLock + 173) & 0x40) == 0 )
                  TcpTcbSelectDelAckParameters(SpinLock);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
                  && (byte_1C0206F33 & 1) != 0 )
                {
                  v71 = *((unsigned __int8 *)SpinLock + 685);
                  v72 = SpinLock[335];
                  v134 = *((_BYTE *)SpinLock + 675);
                  v132 = SpinLock[336];
                  v130 = *((_BYTE *)SpinLock + 676);
                  v128 = SpinLock[340] & 7;
                  v126 = SpinLock[335];
                  v124 = SpinLock[342] & 1;
                  v162[1] = 0LL;
                  v162[0] = SpinLock;
                  McTemplateK0pqqqqqqqqqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v72,
                    (unsigned int)v162,
                    (_DWORD)SpinLock,
                    *((_BYTE *)SpinLock + 644),
                    SpinLock[333],
                    v124,
                    v126,
                    v128,
                    v130,
                    v132,
                    v134,
                    (v71 & 0x40) != 0,
                    v71 >> 7);
                }
              }
              break;
            case 0xD8000027:
              if ( a4 && v67 == 4 )
              {
                if ( !a6 )
                  goto LABEL_155;
                v69 = MEMORY[0xFFFFF78000000014];
                if ( !*a4 )
                {
                  if ( a7 >= 0x58 )
                  {
                    *(_DWORD *)a6 = *((_DWORD *)SpinLock + 27);
                    *(_DWORD *)(a6 + 4) = *((_DWORD *)SpinLock + 41);
                    *(_QWORD *)(a6 + 8) = (v69 - *((_QWORD *)SpinLock + 91)) / 10000;
                    *(_BYTE *)(a6 + 16) = (*((_BYTE *)SpinLock + 681) & 4) != 0;
                    *(_DWORD *)(a6 + 20) = *((_DWORD *)SpinLock + 150) >> 3;
                    *(_DWORD *)(a6 + 24) = *((_DWORD *)SpinLock + 152);
                    *(_DWORD *)(a6 + 28) = *((_DWORD *)SpinLock + 33) - *((_DWORD *)SpinLock + 31);
                    *(_DWORD *)(a6 + 32) = *((_DWORD *)SpinLock + 48);
                    *(_DWORD *)(a6 + 36) = *((_DWORD *)SpinLock + 37);
                    *(_DWORD *)(a6 + 40) = *((_DWORD *)SpinLock + 106);
                    *(_DWORD *)(a6 + 44) = *((_DWORD *)SpinLock + 162);
                    *(_QWORD *)(a6 + 48) = *((_QWORD *)SpinLock + 34);
                    *(_QWORD *)(a6 + 56) = *((_QWORD *)SpinLock + 49);
                    *(_DWORD *)(a6 + 64) = *((_DWORD *)SpinLock + 249);
                    *(_DWORD *)(a6 + 68) = *((_DWORD *)SpinLock + 244);
                    *(_DWORD *)(a6 + 72) = *((_DWORD *)SpinLock + 245);
                    *(_DWORD *)(a6 + 76) = *((_DWORD *)SpinLock + 246);
                    *(_DWORD *)(a6 + 80) = *((_DWORD *)SpinLock + 247);
                    *(_BYTE *)(a6 + 84) = *((_BYTE *)SpinLock + 992);
                    v70 = NewIrql;
                    if ( v141 )
                      *v141 = 88LL;
                    goto LABEL_272;
                  }
                  goto LABEL_155;
                }
                if ( *a4 == 1 )
                {
                  if ( a7 == 136 )
                  {
                    *(_DWORD *)a6 = *((_DWORD *)SpinLock + 27);
                    *(_DWORD *)(a6 + 4) = *((_DWORD *)SpinLock + 41);
                    *(_QWORD *)(a6 + 8) = (v69 - *((_QWORD *)SpinLock + 91)) / 10000;
                    *(_BYTE *)(a6 + 16) = (*((_BYTE *)SpinLock + 681) & 4) != 0;
                    *(_DWORD *)(a6 + 20) = *((_DWORD *)SpinLock + 150) >> 3;
                    *(_DWORD *)(a6 + 24) = *((_DWORD *)SpinLock + 152);
                    *(_DWORD *)(a6 + 28) = *((_DWORD *)SpinLock + 33) - *((_DWORD *)SpinLock + 31);
                    *(_DWORD *)(a6 + 32) = *((_DWORD *)SpinLock + 48);
                    *(_DWORD *)(a6 + 36) = *((_DWORD *)SpinLock + 37);
                    *(_DWORD *)(a6 + 40) = *((_DWORD *)SpinLock + 106);
                    *(_DWORD *)(a6 + 44) = *((_DWORD *)SpinLock + 162);
                    *(_QWORD *)(a6 + 48) = *((_QWORD *)SpinLock + 34);
                    *(_QWORD *)(a6 + 56) = *((_QWORD *)SpinLock + 49);
                    *(_DWORD *)(a6 + 64) = *((_DWORD *)SpinLock + 249);
                    *(_DWORD *)(a6 + 68) = *((_DWORD *)SpinLock + 244);
                    *(_DWORD *)(a6 + 72) = *((_DWORD *)SpinLock + 245);
                    *(_DWORD *)(a6 + 76) = *((_DWORD *)SpinLock + 246);
                    *(_DWORD *)(a6 + 80) = *((_DWORD *)SpinLock + 247);
                    *(_BYTE *)(a6 + 84) = *((_BYTE *)SpinLock + 992);
                    *(_DWORD *)(a6 + 88) = *((_DWORD *)SpinLock + 74);
                    *(_DWORD *)(a6 + 92) = *((_DWORD *)SpinLock + 75);
                    *(_QWORD *)(a6 + 96) = *((_QWORD *)SpinLock + 38);
                    *(_DWORD *)(a6 + 104) = *((_DWORD *)SpinLock + 78);
                    *(_DWORD *)(a6 + 108) = *((_DWORD *)SpinLock + 79);
                    *(_QWORD *)(a6 + 112) = *((_QWORD *)SpinLock + 40);
                    *(_DWORD *)(a6 + 120) = *((_DWORD *)SpinLock + 70);
                    *(_DWORD *)(a6 + 124) = *((_DWORD *)SpinLock + 71);
                    *(_QWORD *)(a6 + 128) = *((_QWORD *)SpinLock + 36);
                    break;
                  }
                  goto LABEL_155;
                }
              }
LABEL_163:
              v15 = -1073741811;
              break;
          }
LABEL_271:
          v70 = NewIrql;
          goto LABEL_272;
        }
        if ( !a4 || !a6 || v67 < 0x10 || a7 < 4 )
          goto LABEL_155;
        if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16
          && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) != 16 )
        {
          goto LABEL_163;
        }
        v76 = *((_QWORD *)SpinLock + 4);
        if ( v76 )
        {
          memset(v156, 0, sizeof(v156));
          v156[0] = v76;
          NetioNcmTlObjectRequest(v156, 2LL);
          v77 = v156[5];
          *(_DWORD *)a6 = v156[5];
          if ( (unsigned int)(v77 - 1) > 1 )
            goto LABEL_202;
          if ( *((_DWORD *)SpinLock + 27) == 4 )
          {
            if ( (*((_DWORD *)SpinLock + 173) & 0x3800000) != 0 )
              TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, 0, 0);
            goto LABEL_202;
          }
        }
        else if ( *((_DWORD *)SpinLock + 27) == 4 )
        {
          v15 = -1073741637;
LABEL_202:
          if ( v15 >= 0 && v141 )
            *v141 = 4LL;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
            && (byte_1C0206F37 & 4) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 89));
            v164[0] = SpinLock;
            v164[1] = 0LL;
            McTemplateK0ppqqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
              (unsigned int)v164,
              (_DWORD)SpinLock,
              *((_QWORD *)SpinLock + 4),
              0,
              ProcessId,
              0,
              *(_DWORD *)a6,
              v15);
          }
          goto LABEL_271;
        }
        *(_DWORD *)a6 = 5;
        goto LABEL_202;
      }
      if ( !a4 || v67 < 0x10 )
        goto LABEL_155;
      if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, a4, 0x10uLL) == 16 )
      {
        LOBYTE(v79) = 0;
        if ( v67 >= 0x18 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
          v15 = ObReferenceObjectByHandle(*((HANDLE *)a4 + 2), 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
          NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
          if ( v15 >= 0 )
          {
            v81 = Object;
            if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
            {
              v79 = v81[3];
              LOBYTE(v82) = 1;
              v15 = NetioNrtAssociateContext(SpinLock, v82, v79, SpinLock + 484);
              if ( v15 >= 0 )
                WfpAleOnProxyHandleChanged(*((_QWORD *)SpinLock + 93), *((_QWORD *)SpinLock + 121));
            }
            else
            {
              v15 = -1073741816;
            }
            ObfDereferenceObject(v81);
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
            && byte_1C0206F39 < 0 )
          {
            v165[1] = 0LL;
            v165[0] = SpinLock;
            McTemplateK0pqpq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v80,
              (unsigned int)v165,
              (_DWORD)SpinLock,
              1,
              v79,
              v15);
          }
          goto LABEL_271;
        }
        goto LABEL_155;
      }
      if ( v67 < 0x20 )
      {
LABEL_155:
        v15 = -1073741306;
        goto LABEL_271;
      }
      if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) == 16 )
      {
        if ( v67 < 0x24 )
          goto LABEL_155;
        if ( *((_BYTE *)a4 + 32) )
        {
          v70 = NewIrql;
          v83 = TcpTcbProcessNotificationChannelUnmarkRequest((PKSPIN_LOCK)SpinLock);
LABEL_232:
          v15 = v83;
LABEL_272:
          v20 = v70;
          goto LABEL_308;
        }
      }
      else if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16 )
      {
        goto LABEL_163;
      }
      v70 = NewIrql;
      v83 = TcpTcbProcessNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock);
      goto LABEL_232;
    }
LABEL_144:
    v15 = -1073741637;
    goto LABEL_145;
  }
  if ( a3 == -2013265909 || a3 == -2013265894 )
  {
    v20 = v12;
    v64 = (KSPIN_LOCK *)SpinLock;
    if ( *((_QWORD *)SpinLock + 93) )
    {
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
      v65 = *((_QWORD *)SpinLock + 93);
      if ( a3 == -2013265909 )
        v66 = QimInspectSetQoS(v65, a4, a5);
      else
        v66 = QimInspectAssociateQoS(v65, a4, a5);
      v15 = v66;
      TcpDereferenceTcb(SpinLock);
      return (unsigned int)v15;
    }
    v15 = -1073741808;
    goto LABEL_309;
  }
  if ( a3 + 1744830264 > 0x15 || (v60 = 3145757, !_bittest((const int *)&v60, a3 + 1744830264)) )
  {
    if ( a3 != -671088439 )
    {
      if ( a3 == 1476395213 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
        v63 = *((_QWORD *)SpinLock + 93);
        v15 = 0;
        if ( v63 && a7 >= 8 && a6 )
        {
          *(_QWORD *)a6 = WfpAleQueryEndpointHandle(v63);
          if ( v141 )
            *v141 = 8LL;
        }
        else
        {
          return (unsigned int)-1073741823;
        }
        return (unsigned int)v15;
      }
      if ( a3 == 1207959589 )
      {
        LOBYTE(v60) = v12;
        return (unsigned int)TcpFindReceiveProcessorTcb((_DWORD)SpinLock, v60, a6, a7, (__int64)a8);
      }
LABEL_276:
      v107 = (PKSPIN_LOCK)(SpinLock + 376);
      if ( *((_QWORD *)SpinLock + 94) )
      {
        v15 = 0;
      }
      else
      {
        v15 = InetInitializeSessionInformationAf(*((_QWORD *)SpinLock + 2), SpinLock + 376);
        v107 = (PKSPIN_LOCK)(SpinLock + 376);
        v12 = NewIrql;
      }
      if ( v15 < 0 )
      {
        v20 = v12;
        goto LABEL_308;
      }
      v108 = (__int64 *)*((_QWORD *)SpinLock + 3);
      v109 = *((_QWORD *)SpinLock + 93);
      v146 = 0;
      v15 = InetSetSessionInformationAf(
              *((_QWORD *)SpinLock + 2),
              *v107,
              v109,
              **(_QWORD **)(*v108 + 8),
              ***(_DWORD ***)(*v108 + 8),
              *v108,
              (__int64)v108,
              0LL,
              0LL,
              a2,
              a3,
              (__int64)a4,
              a5,
              a6,
              a7,
              (__int64)v141,
              0LL,
              (__int64)v142,
              (__int64)&v139,
              (__int64)&v147,
              (__int64)&v148,
              (__int64)&v144,
              (__int64)&v146);
      if ( v15 >= 0 )
      {
        if ( v139 == 1 )
        {
          v110 = v148;
          v111 = v146;
          if ( (SpinLock[60] & 0x400) == 0 )
            v110 = (unsigned int)v147;
          TcpRecomputeMss(SpinLock, v110, v146);
          SpinLock[348] = v144;
          *((_DWORD *)SpinLock + 173) = (v111 != 0 ? 0x40000 : 0) | *((_DWORD *)SpinLock + 173) & 0xFFFBFFFF;
        }
        if ( (!v140 || v140 == 41) && a3 == 71 )
        {
          v112 = *((_BYTE *)SpinLock + 683);
          *((_BYTE *)SpinLock + 683) = v112 | 2;
          v113 = (*(_BYTE *)a4 < 2u) | v112 & 0xFC | 2;
          *((_BYTE *)SpinLock + 683) = v113;
          v114 = v113 & 1;
          if ( v114 != (v112 & 1) )
          {
            if ( v114 )
            {
              memset(v158, 0, sizeof(v158));
              if ( (int)InetQueryPathInfoAf(
                          *((_QWORD *)SpinLock + 2),
                          *((_QWORD *)SpinLock + 3),
                          *((_QWORD *)SpinLock + 94),
                          (unsigned int)v158,
                          0LL) >= 0 )
                TcpRefreshMssForTcb(SpinLock, LODWORD(v158[2]));
              if ( v158[14] )
                (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))();
            }
            else
            {
              TcpRefreshMssForTcb(SpinLock, 0LL);
            }
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
        if ( (!v140 || v140 == 41) && a3 == 14 )
        {
          v138 = 0;
          memset(v157, 0, sizeof(v157));
          SessionInformationAf = InetQuerySessionInformationAf(
                                   *((_QWORD *)SpinLock + 2),
                                   *((_QWORD *)SpinLock + 94),
                                   **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
                                   v140,
                                   14,
                                   (__int64)&v138,
                                   1,
                                   (__int64)v154);
          v116 = v138;
          v117 = *((_QWORD *)SpinLock + 94);
          v118 = *((_QWORD *)SpinLock + 3);
          if ( SessionInformationAf < 0 )
            v116 = 0;
          v138 = v116;
          PathInfoAf = InetQueryPathInfoAf(*((_QWORD *)SpinLock + 2), v118, v117, (unsigned int)v157, 0LL);
          v120 = BYTE1(v157[15]);
          if ( PathInfoAf < 0 )
            v120 = 1;
          BYTE1(v157[15]) = v120;
          if ( v120 || (v121 = 0, !v138) )
            v121 = 0x20000;
          v122 = v121 | *((_DWORD *)SpinLock + 173) & 0xFFFDFFFF;
          v123 = v157[14];
          *((_DWORD *)SpinLock + 173) = v122;
          if ( v123 )
            (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))();
        }
        return (unsigned int)v15;
      }
      goto LABEL_27;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
  return (unsigned int)InetInspectSocketOption(
                         (__int64)SpinLock,
                         *((KSPIN_LOCK **)SpinLock + 93),
                         a3,
                         (__int64)a4,
                         a5,
                         a6,
                         a7,
                         (__int64)a8);
}
