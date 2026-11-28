/*
 * XREFs of TcpSetSockOptTcb @ 0x1C0043188
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C00430B0 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001C50 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0002374 (TcpTcbSignalNotificationChannelEvent.c)
 *     InetInspectSocketOption @ 0x1C0002D8C (InetInspectSocketOption.c)
 *     TcpFlushDelay @ 0x1C001A840 (TcpFlushDelay.c)
 *     TcpSetSioLevelOption @ 0x1C0043E84 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C00441E4 (TcpSetTcpLevelOption.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0069BFC (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpSetSoLevelOption @ 0x1C0077FEC (TcpSetSoLevelOption.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0079F40 (TcpStopTimerTcbAndTraceInternal.c)
 *     InetSetSessionInformationAf @ 0x1C0083794 (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C0083AA0 (InetInitializeSessionInformationAf.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0084A6C (WfpAleQueryEndpointHandle.c)
 *     OlmNotifyUpdate @ 0x1C0093BD8 (OlmNotifyUpdate.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C00EEE28 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0ppqqqqq @ 0x1C00F1410 (McTemplateK0ppqqqqq.c)
 *     McTemplateK0pqpq @ 0x1C00F1580 (McTemplateK0pqpq.c)
 *     McTemplateK0pqqqqqqqqqq @ 0x1C00F17F8 (McTemplateK0pqqqqqqqqqq.c)
 *     TcpRecomputeMss @ 0x1C00F5D2C (TcpRecomputeMss.c)
 *     TcpRefreshMssForTcb @ 0x1C00F5DE0 (TcpRefreshMssForTcb.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C00F8BC4 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpTcbSelectDelAckParameters @ 0x1C00F8D2C (TcpTcbSelectDelAckParameters.c)
 *     DoStateBasedProcessing @ 0x1C0100174 (DoStateBasedProcessing.c)
 *     OlmNotifyUploadIndicate @ 0x1C01022A4 (OlmNotifyUploadIndicate.c)
 *     TcpFindReceiveProcessorTcb @ 0x1C010468C (TcpFindReceiveProcessorTcb.c)
 *     TcpUpdateOffload @ 0x1C010E154 (TcpUpdateOffload.c)
 *     TcpHasUrgentTcbInput @ 0x1C010FD94 (TcpHasUrgentTcbInput.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C0110A20 (TcpTryToIncreaseTcbRcvWnd.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C012B548 (WfpAleOnProxyHandleChanged.c)
 *     QimInspectAssociateQoS @ 0x1C01394A0 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C01395DC (QimInspectSetQoS.c)
 *     InetQueryPathInfoAf @ 0x1C01A438C (InetQueryPathInfoAf.c)
 *     InetQuerySessionInformationAf @ 0x1C01A441C (InetQuerySessionInformationAf.c)
 */

__int64 __fastcall TcpSetSockOptTcb(
        unsigned int *SpinLock,
        unsigned int a2,
        unsigned int a3,
        HANDLE *a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        void *a8)
{
  unsigned int v10; // r13d
  KIRQL v12; // al
  int v13; // edx
  KIRQL v14; // bl
  unsigned __int16 v15; // r13
  NTSTATUS v16; // r15d
  char v17; // al
  KSPIN_LOCK v18; // r8
  int v19; // ecx
  int v20; // ecx
  unsigned int v21; // ecx
  KSPIN_LOCK v22; // rbx
  KSPIN_LOCK *v23; // r10
  LARGE_INTEGER v24; // rax
  LARGE_INTEGER v25; // r9
  LARGE_INTEGER v26; // r8
  unsigned __int64 v27; // rcx
  unsigned __int16 v28; // r11
  unsigned __int16 v29; // ax
  PVOID v30; // rdx
  unsigned __int16 v31; // ax
  unsigned __int64 v32; // rbx
  unsigned int v33; // r11d
  KSPIN_LOCK v34; // r8
  unsigned __int64 v35; // rbx
  int v36; // eax
  unsigned int v37; // edx
  KIRQL v38; // dl
  KSPIN_LOCK *v39; // rcx
  int v41; // eax
  char v42; // al
  int v43; // r13d
  KSPIN_LOCK v44; // r8
  __int64 v45; // rdx
  int v46; // ecx
  int v47; // r9d
  int v48; // edx
  int v49; // r11d
  unsigned int v50; // r8d
  char v51; // cl
  unsigned int v52; // eax
  int v53; // eax
  int v54; // r12d
  int v55; // eax
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v58; // eax
  KSPIN_LOCK v59; // rsi
  int v60; // eax
  _DWORD *QuadPart; // rsi
  NTSTATUS v62; // eax
  _QWORD *v63; // rbx
  char HasUrgentTcbInput; // al
  int v65; // ecx
  int v66; // ecx
  int v67; // r13d
  bool v68; // zf
  int v69; // eax
  unsigned int v70; // r13d
  unsigned __int64 v71; // rsi
  __int64 v72; // r8
  __int64 v73; // r9
  int v74; // ecx
  __int64 v75; // rdx
  KSPIN_LOCK v76; // rcx
  KSPIN_LOCK v78; // rcx
  NTSTATUS v79; // eax
  LARGE_INTEGER v80; // r8
  unsigned int v81; // edi
  int v82; // edx
  unsigned int v83; // edi
  int v84; // edx
  char ProcessId; // al
  __int64 v86; // rsi
  int v87; // edx
  _QWORD *v88; // rbx
  __int64 v89; // rdx
  int v90; // edx
  int v91; // edx
  int v92; // ecx
  __int64 v93; // rdx
  __int64 v94; // r9
  __int16 v95; // ax
  PKSPIN_LOCK v96; // r10
  __int64 *v97; // rcx
  KSPIN_LOCK v98; // r8
  __int64 v99; // rdx
  unsigned int v100; // ebx
  bool v101; // cf
  int v102; // eax
  int v103; // eax
  KSPIN_LOCK *v104; // rdx
  char v105; // cl
  char v106; // r8
  bool v107; // r8
  int SessionInformationAf; // eax
  char v109; // cl
  KSPIN_LOCK v110; // r9
  KSPIN_LOCK v111; // r8
  KSPIN_LOCK v112; // rdx
  int PathInfoAf; // eax
  char v114; // cl
  int v115; // ecx
  unsigned int v116; // eax
  __int64 v117; // rcx
  int Object; // [rsp+20h] [rbp-120h]
  int v119; // [rsp+30h] [rbp-110h]
  int v120; // [rsp+30h] [rbp-110h]
  __int16 v121; // [rsp+38h] [rbp-108h]
  __int16 v122; // [rsp+38h] [rbp-108h]
  char v123; // [rsp+40h] [rbp-100h]
  char v124; // [rsp+40h] [rbp-100h]
  char v125; // [rsp+48h] [rbp-F8h]
  char v126; // [rsp+48h] [rbp-F8h]
  __int16 v127; // [rsp+50h] [rbp-F0h]
  __int16 v128; // [rsp+50h] [rbp-F0h]
  char v129; // [rsp+58h] [rbp-E8h]
  char v130; // [rsp+58h] [rbp-E8h]
  KIRQL v131; // [rsp+C0h] [rbp-80h]
  char v132; // [rsp+C1h] [rbp-7Fh] BYREF
  char v133; // [rsp+C2h] [rbp-7Eh] BYREF
  char v134; // [rsp+C3h] [rbp-7Dh] BYREF
  char v135[4]; // [rsp+C4h] [rbp-7Ch] BYREF
  unsigned int v136; // [rsp+C8h] [rbp-78h]
  PVOID v137; // [rsp+D0h] [rbp-70h] BYREF
  unsigned int v138; // [rsp+D8h] [rbp-68h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+E0h] [rbp-60h] BYREF
  KSPIN_LOCK *v140; // [rsp+E8h] [rbp-58h]
  __int16 v141[2]; // [rsp+F0h] [rbp-50h] BYREF
  unsigned int v142; // [rsp+F4h] [rbp-4Ch] BYREF
  unsigned int v143; // [rsp+F8h] [rbp-48h] BYREF
  char v144[8]; // [rsp+100h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp-38h] BYREF
  _QWORD v146[8]; // [rsp+120h] [rbp-20h] BYREF
  _QWORD v147[18]; // [rsp+160h] [rbp+20h] BYREF
  _QWORD v148[18]; // [rsp+1F0h] [rbp+B0h] BYREF
  _QWORD v149[2]; // [rsp+280h] [rbp+140h] BYREF
  _QWORD v150[2]; // [rsp+290h] [rbp+150h] BYREF
  _QWORD v151[2]; // [rsp+2A0h] [rbp+160h] BYREF
  _QWORD v152[2]; // [rsp+2B0h] [rbp+170h] BYREF
  _QWORD v153[2]; // [rsp+2C0h] [rbp+180h] BYREF
  _QWORD v154[2]; // [rsp+2D0h] [rbp+190h] BYREF
  _QWORD v155[2]; // [rsp+2E0h] [rbp+1A0h] BYREF

  PerformanceFrequency.QuadPart = a6;
  v10 = a2;
  v137 = a8;
  v140 = (KSPIN_LOCK *)a4;
  v136 = a2;
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v131 = v12;
  v14 = v12;
  if ( v10 == 6 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x2000000) != 0 )
    {
      v149[1] = 0LL;
      v149[0] = SpinLock;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SET_TCP_OPTION,
        (unsigned int)v149,
        (_DWORD)SpinLock,
        a3,
        0);
    }
    if ( ((a3 - 2) & 0xFFFFFFFA) != 0
      || a3 == 3
      || (HasUrgentTcbInput = TcpHasUrgentTcbInput(SpinLock), !HasUrgentTcbInput && (SpinLock[29] & 0x1000) == 0) )
    {
      if ( a3 <= 0xF )
      {
        v41 = 37888;
        if ( _bittest(&v41, a3) )
          goto LABEL_175;
      }
      v16 = TcpSetTcpLevelOption((int)SpinLock + 576, a3, (_DWORD)v140, a5, (__int64)&v132);
      v42 = v132;
    }
    else
    {
      v16 = -1073741436;
      v42 = 0;
    }
    if ( v16 < 0 )
      goto LABEL_35;
    if ( !v42 )
      goto LABEL_35;
    v43 = 2;
    if ( (SpinLock[30] & 2) != 0 )
      goto LABEL_35;
    v44 = *((_QWORD *)SpinLock + 88);
    if ( !v44 )
      goto LABEL_51;
    v45 = *(unsigned int *)(v44 + 80);
    if ( (v45 & 2) != 0 )
      goto LABEL_51;
    if ( a3 == 11 )
    {
      LOBYTE(v45) = v14;
      if ( (unsigned int)DoStateBasedProcessing(*((_QWORD *)SpinLock + 88), v45) == 2 )
        KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      goto LABEL_51;
    }
    v65 = *(_DWORD *)(v44 + 16);
    if ( v65 )
    {
      switch ( a3 )
      {
        case 3u:
          *(_WORD *)(v44 + 84) |= 1u;
          goto LABEL_159;
        case 5u:
          *(_WORD *)(v44 + 84) |= 2u;
          goto LABEL_159;
        case 1u:
LABEL_159:
          v66 = v65 - 1;
          if ( v66 )
          {
            if ( v66 != 1 )
            {
LABEL_164:
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
              goto LABEL_52;
            }
            if ( (v45 & 0x400) == 0 )
            {
              v43 = 1;
              *(_DWORD *)(v44 + 80) = v45 | 0x400;
              goto LABEL_52;
            }
          }
          *(_DWORD *)(v44 + 80) = v45 | 0x200;
          goto LABEL_164;
      }
    }
LABEL_51:
    v43 = 0;
LABEL_52:
    if ( v43 )
    {
      v67 = v43 - 1;
      if ( v67 )
      {
        v68 = v67 == 1;
        goto LABEL_167;
      }
LABEL_169:
      if ( (int)TcpUpdateOffload((PKSPIN_LOCK)SpinLock) < 0 )
        OlmNotifyUploadIndicate((PKSPIN_LOCK)SpinLock);
      return (unsigned int)v16;
    }
    if ( a3 != 3 )
    {
      if ( a3 == 5 || a3 == 14 )
        SpinLock[141] = 0;
      goto LABEL_35;
    }
LABEL_95:
    if ( (*((_BYTE *)SpinLock + 610) & 8) != 0 )
    {
      *((_BYTE *)SpinLock + 570) = 0;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
      TcpStartTimerTcbAndTraceInternal((_DWORD)SpinLock, 4, SpinLock[145], MicrosecondCount / 0x3E8, LockArray_high, 4);
LABEL_34:
      v14 = v131;
LABEL_35:
      v38 = v14;
      v39 = (KSPIN_LOCK *)SpinLock;
LABEL_36:
      KeReleaseSpinLock(v39, v38);
      return (unsigned int)v16;
    }
LABEL_113:
    if ( (SpinLock[155] & 0x400) == 0 )
      TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
    goto LABEL_35;
  }
  if ( v10 != 0xFFFF )
  {
    if ( v10 == 65532 )
    {
      v15 = 2;
      if ( a3 != -1744830460 && a3 != -1744830234 && a3 != -1744830164 )
      {
        if ( a3 == -1744830448 )
          goto LABEL_214;
        if ( a3 + 1744830447 > 7 || (v46 = 239, !_bittest(&v46, a3 + 1744830447)) )
        {
          if ( a3 != -671088601 )
          {
            if ( a3 == -2013265909 || a3 == -2013265894 )
            {
              v38 = v12;
              v39 = (KSPIN_LOCK *)SpinLock;
              if ( *((_QWORD *)SpinLock + 84) )
              {
                _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
                v78 = *((_QWORD *)SpinLock + 84);
                if ( a3 == -2013265909 )
                  v79 = QimInspectSetQoS(v78, v140, a5);
                else
                  v79 = QimInspectAssociateQoS(v78, v140, a5);
                v16 = v79;
                TcpDereferenceTcb(SpinLock);
                return (unsigned int)v16;
              }
              v16 = -1073741808;
              goto LABEL_36;
            }
            if ( a3 + 1744830264 <= 0x15 && (v74 = 3145757, _bittest(&v74, a3 + 1744830264)) || a3 == -671088439 )
            {
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
              return (unsigned int)InetInspectSocketOption(
                                     (__int64)SpinLock,
                                     *((KSPIN_LOCK **)SpinLock + 84),
                                     a3,
                                     (__int64)a4,
                                     a5,
                                     a6,
                                     a7,
                                     (__int64)v137);
            }
            if ( a3 == 1476395213 )
            {
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
              v76 = *((_QWORD *)SpinLock + 84);
              v16 = 0;
              if ( v76 && a7 >= 8 && PerformanceFrequency.QuadPart )
              {
                *(_QWORD *)PerformanceFrequency.QuadPart = WfpAleQueryEndpointHandle(v76, v75);
                if ( v137 )
                  *(_QWORD *)v137 = 8LL;
              }
              else
              {
                return (unsigned int)-1073741823;
              }
              return (unsigned int)v16;
            }
            if ( a3 == 1207959589 )
            {
              LOBYTE(v13) = v12;
              return (unsigned int)TcpFindReceiveProcessorTcb((_DWORD)SpinLock, v13, a6, a7, (__int64)v137);
            }
            v10 = v136;
            goto LABEL_280;
          }
        }
      }
      if ( ((a3 + 1744830448) & 0xFFFFFFFD) != 0 )
      {
        if ( a3 != -1744830447 && a3 != -1744830440 || (int)SpinLock[27] < 2 )
        {
          v16 = TcpSetSioLevelOption((int)SpinLock + 576, a3, (_DWORD)a4, a5, a6, a7, (__int64)&v132);
          v17 = v132;
          goto LABEL_9;
        }
        v16 = -1073741436;
LABEL_215:
        v17 = 0;
LABEL_9:
        if ( a3 == -1744830460 )
        {
          if ( v16 < 0 || !v17 || (SpinLock[30] & 2) != 0 )
            goto LABEL_35;
          v18 = *((_QWORD *)SpinLock + 88);
          if ( !v18 || (v19 = *(_DWORD *)(v18 + 80), (v19 & 2) != 0) || (v90 = *(_DWORD *)(v18 + 16)) == 0 )
          {
            v20 = 0;
            goto LABEL_16;
          }
          *(_WORD *)(v18 + 84) |= 1u;
          v91 = v90 - 1;
          if ( v91 )
          {
            if ( v91 != 1 )
            {
LABEL_264:
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
              v20 = 2;
LABEL_16:
              if ( !v20 )
              {
                if ( (*((_BYTE *)SpinLock + 610) & 8) != 0 )
                {
                  *((_BYTE *)SpinLock + 570) = 0;
                  v21 = HIDWORD(KeGetPcr()[1].LockArray);
                  v136 = v21;
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v22 = MEMORY[0xFFFFF78000000008];
                    v23 = &TimerTable[51 * v21];
                    v140 = v23;
                    if ( MEMORY[0xFFFFF78000000008] != v23[3] )
                    {
                      v24 = KeQueryPerformanceCounter(&PerformanceFrequency);
                      v25 = PerformanceFrequency;
                      v26 = v24;
                      v27 = ((1000000 * HIDWORD(v24.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                          + (((1000000 * HIDWORD(v24.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                           + 1000000LL * v24.LowPart)
                          / PerformanceFrequency.QuadPart;
                      v23 = v140;
                      v28 = *((_WORD *)v140 + 16);
                      if ( v28 )
                        v29 = v28 - 1;
                      else
                        v29 = 2;
                      v137 = (PVOID)v29;
                      if ( (__int64)(v140[v29 + 5] - v26.QuadPart) > 0 )
                        v26.QuadPart = v140[v29 + 5];
                      v30 = v137;
                      v140[v28 + 5] = v26.QuadPart;
                      if ( (__int64)(v23[(_QWORD)v30 + 11] - v27) > 0 )
                      {
                        v23[v28 + 11] = v23[(_QWORD)v30 + 11];
                        v27 = v23[(_QWORD)v30 + 11];
                      }
                      else
                      {
                        v23[v28 + 11] = v27;
                      }
                      v23[v28 + 8] = v25.QuadPart;
                      v23[v28 + 14] = v22;
                      v31 = *((_WORD *)v23 + 16) + 1;
                      v23[2] = v27;
                      v23[3] = v22;
                      *((_WORD *)v23 + 16) = v31 % 3u;
                    }
                    v32 = v23[2];
                  }
                  else
                  {
                    v32 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v33 = SpinLock[145];
                  v34 = *((_QWORD *)SpinLock + 7);
                  v138 = v33;
                  v35 = v32 / 0x3E8;
                  v36 = v33 + v35;
                  if ( v33 + (_DWORD)v35 != SpinLock[207] )
                  {
                    if ( !v36 )
                      v36 = 1;
                    SpinLock[207] = v36;
                    v37 = SpinLock[202];
                    if ( !v37 || (int)(v36 - v37) < 0 )
                    {
                      v137 = (PVOID)TcpGetAndWriteLockPartitionAtDpcLevel(v34, &LockHandle);
                      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v137 + 3)) )
                      {
                        v93 = (unsigned int)v35;
                        v63 = v137;
                        RtlResumeTimerWheel(*((_QWORD *)v137 + 3), v93);
                      }
                      else
                      {
                        v63 = v137;
                      }
                      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v63[3], SpinLock + 198) )
                        TcpPartitionUpdateNextExpirationTick(v63, SpinLock[202]);
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                      LOBYTE(v33) = v138;
                    }
                  }
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                  {
                    v94 = 51LL * v136;
                    v95 = TimerTable[v94 + 4];
                    if ( v95 )
                      v15 = v95 - 1;
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0) )
                    {
                      v155[0] = SpinLock;
                      v155[1] = 0LL;
                      McTemplateK0pqqqxxii(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        v15 + 51 * v136,
                        (unsigned int)v155,
                        (_DWORD)SpinLock,
                        4,
                        v33,
                        v136,
                        TimerTable[v94 + 3],
                        TimerTable[v94 + 2],
                        TimerTable[51 * v136 + 5 + v15],
                        TimerTable[51 * v136 + 8 + v15]);
                    }
                  }
                  goto LABEL_34;
                }
                goto LABEL_113;
              }
              v92 = v20 - 1;
              if ( v92 )
              {
                v68 = v92 == 1;
LABEL_167:
                if ( v68 )
                  return (unsigned int)v16;
                goto LABEL_35;
              }
              goto LABEL_169;
            }
            if ( (v19 & 0x400) == 0 )
            {
              *(_DWORD *)(v18 + 80) = v19 | 0x400;
              v20 = 1;
              goto LABEL_16;
            }
          }
          *(_DWORD *)(v18 + 80) = v19 | 0x200;
          goto LABEL_264;
        }
        if ( a3 == -1744830442 )
        {
          if ( v16 < 0 || !v17 || (SpinLock[30] & 2) != 0 )
            goto LABEL_35;
          if ( *((_BYTE *)SpinLock + 602) )
          {
            v58 = SpinLock[41] * *((unsigned __int16 *)SpinLock + 299);
            if ( SpinLock[48] < v58 )
              SpinLock[48] = v58;
          }
          else if ( ((((int)(SpinLock[143] << 8) >> 8) - 5) & 0xFFFFFFFD) != 0 )
          {
            *((_WORD *)SpinLock + 299) = word_1C01E9D64[10 * ((__int64)(int)(SpinLock[143] << 8) >> 8)];
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
            || TcpipTraceFiltersExist && (*((_WORD *)SpinLock + 309) & 0x200) == 0
            || (Microsoft_Windows_TCPIPEnableBits & 0x1000000) == 0 )
          {
            goto LABEL_35;
          }
          v83 = *((unsigned __int8 *)SpinLock + 613);
          v84 = *((unsigned __int16 *)SpinLock + 299);
          v130 = *((_BYTE *)SpinLock + 603);
          v128 = *((_WORD *)SpinLock + 300);
          v126 = *((_BYTE *)SpinLock + 604);
          v124 = SpinLock[152] & 7;
          v122 = *((_WORD *)SpinLock + 299);
          v120 = (*((unsigned __int8 *)SpinLock + 612) >> 2) & 1;
          v152[1] = 0LL;
          v152[0] = SpinLock;
          McTemplateK0pqqqqqqqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v84,
            (unsigned int)v152,
            (_DWORD)SpinLock,
            *((_BYTE *)SpinLock + 572),
            *((_WORD *)SpinLock + 297),
            v120,
            v122,
            v124,
            v126,
            v128,
            v130,
            (v83 & 0x40) != 0,
            v83 >> 7);
          goto LABEL_34;
        }
        if ( a3 != -1744830445 )
        {
          if ( a3 != -1744830444 )
          {
            if ( a3 == -1744830441 )
            {
              if ( v16 < 0 || !v17 || (SpinLock[30] & 2) != 0 )
                goto LABEL_35;
              if ( (SpinLock[155] & 0x80u) == 0 )
                TcpTcbSelectDelAckParameters(SpinLock);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
                || TcpipTraceFiltersExist && (*((_WORD *)SpinLock + 309) & 0x200) == 0
                || (Microsoft_Windows_TCPIPEnableBits & 0x1000000) == 0 )
              {
                goto LABEL_35;
              }
              v81 = *((unsigned __int8 *)SpinLock + 613);
              v82 = *((unsigned __int16 *)SpinLock + 299);
              v129 = *((_BYTE *)SpinLock + 603);
              v127 = *((_WORD *)SpinLock + 300);
              v125 = *((_BYTE *)SpinLock + 604);
              v123 = SpinLock[152] & 7;
              v121 = *((_WORD *)SpinLock + 299);
              v119 = (*((unsigned __int8 *)SpinLock + 612) >> 2) & 1;
              v151[1] = 0LL;
              v151[0] = SpinLock;
              McTemplateK0pqqqqqqqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v82,
                (unsigned int)v151,
                (_DWORD)SpinLock,
                *((_BYTE *)SpinLock + 572),
                *((_WORD *)SpinLock + 297),
                v119,
                v121,
                v123,
                v125,
                v127,
                v129,
                (v81 & 0x40) != 0,
                v81 >> 7);
              goto LABEL_34;
            }
            if ( a3 != -671088601 )
              goto LABEL_35;
            if ( a4 && a5 == 4 && !*(_DWORD *)a4 )
            {
              v80 = PerformanceFrequency;
              if ( PerformanceFrequency.QuadPart && a7 >= 0x58 )
              {
                *(_DWORD *)PerformanceFrequency.QuadPart = SpinLock[27];
                *(_DWORD *)(v80.QuadPart + 4) = SpinLock[41];
                *(_QWORD *)(v80.QuadPart + 8) = (MEMORY[0xFFFFF78000000014] - *((_QWORD *)SpinLock + 82)) / 10000LL;
                *(_BYTE *)(v80.QuadPart + 16) = (*((_BYTE *)SpinLock + 609) & 0x10) != 0;
                *(_DWORD *)(v80.QuadPart + 20) = SpinLock[132] >> 3;
                *(_DWORD *)(v80.QuadPart + 24) = SpinLock[134];
                *(_DWORD *)(v80.QuadPart + 28) = SpinLock[33] - SpinLock[31];
                *(_DWORD *)(v80.QuadPart + 32) = SpinLock[48];
                *(_DWORD *)(v80.QuadPart + 36) = SpinLock[37];
                *(_DWORD *)(v80.QuadPart + 40) = SpinLock[90];
                *(_DWORD *)(v80.QuadPart + 44) = SpinLock[144];
                *(_QWORD *)(v80.QuadPart + 48) = *((_QWORD *)SpinLock + 33);
                *(_QWORD *)(v80.QuadPart + 56) = *((_QWORD *)SpinLock + 42);
                *(_DWORD *)(v80.QuadPart + 64) = SpinLock[197];
                *(_DWORD *)(v80.QuadPart + 68) = SpinLock[192];
                *(_DWORD *)(v80.QuadPart + 72) = SpinLock[193];
                *(_DWORD *)(v80.QuadPart + 76) = SpinLock[194];
                *(_DWORD *)(v80.QuadPart + 80) = SpinLock[195];
                *(_BYTE *)(v80.QuadPart + 84) = *((_BYTE *)SpinLock + 784);
                goto LABEL_35;
              }
              goto LABEL_176;
            }
LABEL_237:
            v16 = -1073741811;
            goto LABEL_35;
          }
          if ( a4 && PerformanceFrequency.QuadPart && a5 >= 0x10 && a7 >= 4 )
          {
            if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16
              && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) != 16 )
            {
              goto LABEL_237;
            }
            v59 = *((_QWORD *)SpinLock + 4);
            if ( v59 )
            {
              memset(v146, 0, sizeof(v146));
              v146[0] = v59;
              NetioNcmTlObjectRequest(v146, 2LL);
              v60 = v146[5];
              QuadPart = (_DWORD *)PerformanceFrequency.QuadPart;
              *(_DWORD *)PerformanceFrequency.QuadPart = v146[5];
              if ( (unsigned int)(v60 - 1) > 1 )
                goto LABEL_125;
              if ( SpinLock[27] == 4 )
              {
                if ( (SpinLock[155] & 0x7000000) != 0 )
                  TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, 0, 0);
                goto LABEL_125;
              }
            }
            else
            {
              QuadPart = (_DWORD *)PerformanceFrequency.QuadPart;
              if ( SpinLock[27] == 4 )
              {
                v16 = -1073741637;
                goto LABEL_125;
              }
            }
            *QuadPart = 5;
LABEL_125:
            if ( v16 >= 0 && v137 )
              *(_QWORD *)v137 = 4LL;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
              && (dword_1C01E9F14 & 0x4000000) != 0 )
            {
              ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 80));
              v153[0] = SpinLock;
              v153[1] = 0LL;
              McTemplateK0ppqqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                (unsigned int)v153,
                (_DWORD)SpinLock,
                *((_QWORD *)SpinLock + 4),
                0,
                ProcessId,
                0,
                *QuadPart,
                v16);
            }
            goto LABEL_35;
          }
LABEL_176:
          v16 = -1073741306;
          goto LABEL_35;
        }
        if ( !a4 || a5 < 0x10 )
          goto LABEL_176;
        if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, a4, 0x10uLL) == 16 )
        {
          LOBYTE(v86) = 0;
          if ( a5 >= 0x18 )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
            v16 = ObReferenceObjectByHandle(a4[2], 0, (POBJECT_TYPE)IoFileObjectType, 1, &v137, 0LL);
            v131 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
            if ( v16 >= 0 )
            {
              v88 = v137;
              if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)v137 + 1)) )
              {
                v86 = v88[3];
                LOBYTE(v89) = 1;
                v16 = NetioNrtAssociateContext(SpinLock, v89, v86, SpinLock + 190, Object);
                if ( v16 >= 0 )
                  WfpAleOnProxyHandleChanged(*((_QWORD *)SpinLock + 84), *((_QWORD *)SpinLock + 95));
              }
              else
              {
                v16 = -1073741816;
              }
              ObfDereferenceObject(v88);
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
              && (dword_1C01E9F18 & 0x10000) != 0 )
            {
              v154[1] = 0LL;
              v154[0] = SpinLock;
              McTemplateK0pqpq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v87,
                (unsigned int)v154,
                (_DWORD)SpinLock,
                1,
                v86,
                v16);
            }
            goto LABEL_34;
          }
          goto LABEL_176;
        }
        if ( a5 < 0x20 )
          goto LABEL_176;
        if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) == 16 )
        {
          if ( a5 < 0x24 )
            goto LABEL_176;
          if ( *((_BYTE *)a4 + 32) )
          {
            v62 = TcpTcbProcessNotificationChannelUnmarkRequest((PKSPIN_LOCK)SpinLock);
            goto LABEL_139;
          }
        }
        else if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16 )
        {
          goto LABEL_237;
        }
        v62 = TcpTcbProcessNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock, (__int64)(a4 + 2), v14);
LABEL_139:
        v16 = v62;
        goto LABEL_35;
      }
LABEL_214:
      v16 = -1073741637;
      goto LABEL_215;
    }
    if ( v10 != 41 || a3 != 27 )
    {
LABEL_280:
      v96 = (PKSPIN_LOCK)(SpinLock + 170);
      if ( *((_QWORD *)SpinLock + 85) )
      {
        v16 = 0;
      }
      else
      {
        v16 = InetInitializeSessionInformationAf(*((_QWORD *)SpinLock + 2), SpinLock + 170);
        v96 = (PKSPIN_LOCK)(SpinLock + 170);
      }
      if ( v16 >= 0 )
      {
        v97 = (__int64 *)*((_QWORD *)SpinLock + 3);
        v98 = *((_QWORD *)SpinLock + 84);
        v138 = 0;
        v16 = InetSetSessionInformationAf(
                *((_QWORD *)SpinLock + 2),
                *v96,
                v98,
                **(_QWORD **)(*v97 + 8),
                ***(_DWORD ***)(*v97 + 8),
                *v97,
                (__int64)v97,
                0LL,
                0LL,
                v10,
                a3,
                (__int64)a4,
                a5,
                PerformanceFrequency.QuadPart,
                a7,
                (__int64)v137,
                0LL,
                (__int64)v135,
                (__int64)&v134,
                (__int64)&v143,
                (__int64)&v142,
                (__int64)v141,
                (__int64)&v138);
        if ( v16 >= 0 )
        {
          if ( v134 == 1 )
          {
            v99 = v142;
            v100 = v138;
            if ( (SpinLock[30] & 0x800) == 0 )
              v99 = v143;
            TcpRecomputeMss(SpinLock, v99, v138);
            v101 = v100 != 0;
            v14 = v131;
            *((_WORD *)SpinLock + 312) = v141[0];
            SpinLock[155] = (v101 ? 0x80000 : 0) | SpinLock[155] & 0xFFF7FFFF;
          }
          if ( v135[0] )
          {
            v102 = OlmNotifyUpdate((PKSPIN_LOCK)SpinLock);
            if ( v102 )
            {
              v103 = v102 - 1;
              if ( !v103 )
              {
                if ( (int)TcpUpdateOffload((PKSPIN_LOCK)SpinLock) < 0 )
                  OlmNotifyUploadIndicate((PKSPIN_LOCK)SpinLock);
                goto LABEL_308;
              }
              if ( v103 == 1 )
              {
LABEL_308:
                if ( (!v10 || v10 == 41) && a3 == 14 )
                {
                  v133 = 0;
                  memset(v147, 0, 0x88uLL);
                  SessionInformationAf = InetQuerySessionInformationAf(
                                           *((_QWORD *)SpinLock + 2),
                                           *((_QWORD *)SpinLock + 85),
                                           **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
                                           v10,
                                           14,
                                           (__int64)&v133,
                                           1,
                                           (__int64)v144);
                  v109 = v133;
                  v110 = *((_QWORD *)SpinLock + 84);
                  v111 = *((_QWORD *)SpinLock + 85);
                  if ( SessionInformationAf < 0 )
                    v109 = 0;
                  v112 = *((_QWORD *)SpinLock + 3);
                  v133 = v109;
                  PathInfoAf = InetQueryPathInfoAf(*((_QWORD *)SpinLock + 2), v112, v111, v110, (__int64)v147, 0LL);
                  v114 = BYTE1(v147[15]);
                  if ( PathInfoAf < 0 )
                    v114 = 1;
                  BYTE1(v147[15]) = v114;
                  if ( v114 || (v115 = 0, !v133) )
                    v115 = 0x40000;
                  v116 = v115 | SpinLock[155] & 0xFFFBFFFF;
                  v117 = v147[14];
                  SpinLock[155] = v116;
                  if ( v117 )
                    (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))();
                }
                return (unsigned int)v16;
              }
            }
          }
          else if ( (!v10 || v10 == 41) && a3 == 71 )
          {
            v104 = v140;
            v105 = *((_BYTE *)SpinLock + 611);
            *((_BYTE *)SpinLock + 611) = v105 | 8;
            v106 = (*(_BYTE *)v104 < 2u ? 4 : 0) | v105 & 0xF3 | 8;
            *((_BYTE *)SpinLock + 611) = v106;
            v107 = (v106 & 4) != 0;
            if ( v107 != ((v105 & 4) != 0) )
            {
              if ( v107 )
              {
                memset(v148, 0, 0x88uLL);
                if ( (int)InetQueryPathInfoAf(
                            *((_QWORD *)SpinLock + 2),
                            *((_QWORD *)SpinLock + 3),
                            *((_QWORD *)SpinLock + 85),
                            *((_QWORD *)SpinLock + 84),
                            (__int64)v148,
                            0LL) >= 0 )
                  TcpRefreshMssForTcb(SpinLock, LODWORD(v148[2]));
                if ( v148[14] )
                  (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))();
              }
              else
              {
                TcpRefreshMssForTcb(SpinLock, 0LL);
              }
            }
            v10 = v136;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
          goto LABEL_308;
        }
      }
      goto LABEL_35;
    }
LABEL_278:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
    return (unsigned int)-1073741256;
  }
  if ( a3 == 12293 || a3 == 12295 )
    goto LABEL_278;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x2000000) != 0 )
  {
    v150[1] = 0LL;
    v150[0] = SpinLock;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SET_TCP_SO_OPTION,
      (unsigned int)v150,
      (_DWORD)SpinLock,
      0,
      a3);
  }
  if ( a3 == 256 )
  {
    if ( !(unsigned __int8)TcpHasUrgentTcbInput(SpinLock) && (SpinLock[29] & 0x1000) == 0 )
      goto LABEL_110;
LABEL_175:
    v16 = -1073741436;
    goto LABEL_35;
  }
  if ( a3 != 4098 )
  {
LABEL_110:
    v48 = (int)v140;
    v53 = a3;
    v47 = a5;
    goto LABEL_90;
  }
  v47 = a5;
  if ( a5 < 4 )
    goto LABEL_176;
  v48 = (int)v140;
  v49 = SpinLock[27];
  v50 = *(_DWORD *)v140;
  if ( v49 >= 2 )
  {
    v51 = *((_BYTE *)SpinLock + 617);
    if ( v50 > 0xFFFF << v51 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
      return 3221225860LL;
    }
    if ( v50 && v50 < 1 << v51 )
      v50 = 1 << v51;
  }
  if ( (SpinLock[148] & 0x100) != 0 )
    v52 = **(_DWORD **)(*((_QWORD *)SpinLock + 87) + 64LL);
  else
    v52 = SpinLock[144];
  if ( v50 < v52 && (SpinLock[153] & 1) == 0 && v49 >= 4 )
  {
    v16 = 0;
    goto LABEL_35;
  }
  v53 = 4098;
LABEL_90:
  v54 = TcpSetSoLevelOption((int)SpinLock + 576, v53, v48, v47, (__int64)&v132);
  v16 = v54;
  if ( v54 < 0 || !v132 || (SpinLock[30] & 2) != 0 )
    goto LABEL_35;
  v55 = OlmNotifyUpdate((PKSPIN_LOCK)SpinLock);
  if ( v55 )
  {
    v69 = v55 - 1;
    if ( v69 )
    {
      if ( v69 != 1 )
        goto LABEL_35;
    }
    else if ( (int)TcpUpdateOffload((PKSPIN_LOCK)SpinLock) < 0 )
    {
      OlmNotifyUploadIndicate((PKSPIN_LOCK)SpinLock);
    }
  }
  else
  {
    if ( a3 == 8 )
      goto LABEL_95;
    if ( a3 != 4098 )
      goto LABEL_35;
    SpinLock[29] |= 0x800u;
    v70 = HIDWORD(KeGetPcr()[1].LockArray);
    v71 = TcpQueryMicrosecondCount(v70, 0LL) / 0x3E8uLL;
    if ( (int)SpinLock[27] < 4 || !(unsigned __int8)TcpTryToIncreaseTcbRcvWnd(SpinLock, v70, 0LL) )
      goto LABEL_35;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpFlushDelay(v70, (unsigned int)v71, v72, v73);
    KeLowerIrql(v14);
  }
  return (unsigned int)v54;
}
