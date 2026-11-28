/*
 * XREFs of TcpSetSockOptTcb @ 0x1C006A320
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C006A220 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001270 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     InetInspectSocketOption @ 0x1C0002624 (InetInspectSocketOption.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0009CE0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDereferenceTcb @ 0x1C000AFA0 (TcpDereferenceTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000B2AC (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C000C76C (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C000C7E0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpSetSioLevelOption @ 0x1C006BAF4 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C006C12C (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C0085444 (TcpSetSoLevelOption.c)
 *     InetQueryPathInfoAf @ 0x1C0087798 (InetQueryPathInfoAf.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C008815C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00883C8 (TcpStopTimerTcbAndTraceInternal.c)
 *     InetSetSessionInformationAf @ 0x1C009115C (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00914A0 (InetInitializeSessionInformationAf.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00964B4 (WfpAleQueryEndpointHandle.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C00A3004 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpRecomputeMss @ 0x1C00A44E0 (TcpRecomputeMss.c)
 *     TcpRefreshMssForTcb @ 0x1C00A4590 (TcpRefreshMssForTcb.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00A8038 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     InetQuerySessionInformationAf @ 0x1C00F59F4 (InetQuerySessionInformationAf.c)
 *     TcpFindReceiveProcessorTcb @ 0x1C00FD2BC (TcpFindReceiveProcessorTcb.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FE19C (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE9E8 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0100F8C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1C01010FC (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer @ 0x1C01012DC (McTemplateK0pqqqqqqqqqq_EtwWriteTransfer.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C0107CD4 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpTcbSelectDelAckParameters @ 0x1C0107E70 (TcpTcbSelectDelAckParameters.c)
 *     TcpFlushDelay @ 0x1C0117C14 (TcpFlushDelay.c)
 *     TcpHasUrgentTcbInput @ 0x1C0118000 (TcpHasUrgentTcbInput.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C0133800 (WfpAleOnProxyHandleChanged.c)
 *     QimInspectAssociateQoS @ 0x1C01425D4 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0142740 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptTcb(
        unsigned __int16 *SpinLock,
        int a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned __int64 a5,
        int *a6,
        unsigned __int64 a7,
        _QWORD *a8)
{
  __int64 v8; // r15
  __int64 v13; // r8
  int v14; // eax
  int v15; // r15d
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  KIRQL v18; // dl
  int v19; // r8d
  int v20; // r11d
  unsigned int v21; // edx
  char v22; // cl
  unsigned int v24; // eax
  int v25; // edx
  int v26; // esi
  unsigned int v27; // edi
  unsigned __int64 v28; // rbx
  int v29; // ecx
  int v30; // ecx
  __int64 v31; // rdx
  KSPIN_LOCK v32; // rcx
  KSPIN_LOCK *v33; // rcx
  KSPIN_LOCK v34; // rcx
  unsigned __int64 v35; // rsi
  unsigned __int64 v36; // r12
  KSPIN_LOCK v37; // rax
  int v38; // eax
  char ProcessId; // al
  void *v40; // rcx
  int v41; // edx
  KIRQL v42; // di
  _QWORD *v43; // rbx
  __int64 v44; // rdx
  unsigned int v45; // r12d
  unsigned __int16 v46; // r13
  unsigned __int64 v47; // rbx
  KSPIN_LOCK v48; // rbx
  KSPIN_LOCK *v49; // rdi
  LARGE_INTEGER v50; // rax
  LARGE_INTEGER v51; // r9
  __int64 v52; // r11
  LARGE_INTEGER v53; // r8
  unsigned __int64 v54; // rcx
  unsigned __int16 v55; // ax
  unsigned __int16 v56; // ax
  PVOID v57; // rcx
  int v58; // edi
  __int64 v59; // rdx
  int v60; // eax
  unsigned __int64 v61; // rbx
  int v62; // edx
  int v63; // eax
  __int64 v64; // rdi
  __int64 v65; // rcx
  __int64 v66; // r9
  __int16 v67; // ax
  unsigned int v68; // eax
  char v69; // r8
  char v70; // r9
  unsigned __int16 v71; // r10
  char v72; // r11
  char v73; // bl
  int v74; // edx
  unsigned int v75; // edi
  __int64 v76; // rcx
  __int64 v77; // rcx
  char v78; // r8
  char v79; // r9
  unsigned __int16 v80; // r10
  char v81; // r11
  char v82; // bl
  int v83; // edx
  unsigned int v84; // edi
  __int64 *v85; // rcx
  int v86; // esi
  __int64 v87; // rdx
  int v88; // ebx
  __int64 v89; // rdx
  unsigned int v90; // ebx
  bool v91; // cf
  char v92; // cl
  char v93; // dl
  char v94; // dl
  KSPIN_LOCK v95; // r8
  KSPIN_LOCK v96; // rdx
  KSPIN_LOCK v97; // rcx
  KSPIN_LOCK v98; // rdx
  KSPIN_LOCK v99; // rax
  int SessionInformationAf; // eax
  char v101; // cl
  KSPIN_LOCK v102; // r8
  KSPIN_LOCK v103; // rdx
  __int64 v104; // rcx
  PVOID *Object; // [rsp+20h] [rbp-120h]
  int v106; // [rsp+40h] [rbp-100h]
  KIRQL v107; // [rsp+C0h] [rbp-80h]
  char v108; // [rsp+C1h] [rbp-7Fh] BYREF
  char v109; // [rsp+C2h] [rbp-7Eh] BYREF
  char v110; // [rsp+C3h] [rbp-7Dh] BYREF
  unsigned __int16 v111; // [rsp+C4h] [rbp-7Ch] BYREF
  _QWORD *v112; // [rsp+C8h] [rbp-78h]
  __int64 v113; // [rsp+D0h] [rbp-70h] BYREF
  char v114[4]; // [rsp+D8h] [rbp-68h] BYREF
  unsigned int v115; // [rsp+DCh] [rbp-64h] BYREF
  unsigned int v116; // [rsp+E0h] [rbp-60h] BYREF
  unsigned int v117; // [rsp+E4h] [rbp-5Ch] BYREF
  PVOID v118; // [rsp+E8h] [rbp-58h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+F0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-48h] BYREF
  char v121[16]; // [rsp+110h] [rbp-30h] BYREF
  _QWORD v122[2]; // [rsp+120h] [rbp-20h] BYREF
  __int128 v123; // [rsp+130h] [rbp-10h]
  __int128 v124; // [rsp+140h] [rbp+0h]
  __int128 v125; // [rsp+150h] [rbp+10h]
  _OWORD v126[7]; // [rsp+160h] [rbp+20h] BYREF
  __int128 v127; // [rsp+1D0h] [rbp+90h]
  __int64 v128; // [rsp+1E0h] [rbp+A0h]
  __int128 v129; // [rsp+1F0h] [rbp+B0h] BYREF
  __int128 v130; // [rsp+200h] [rbp+C0h]
  __int128 v131; // [rsp+210h] [rbp+D0h]
  __int128 v132; // [rsp+220h] [rbp+E0h]
  __int128 v133; // [rsp+230h] [rbp+F0h]
  __int128 v134; // [rsp+240h] [rbp+100h]
  __int128 v135; // [rsp+250h] [rbp+110h]
  __int128 v136; // [rsp+260h] [rbp+120h]
  __int64 v137; // [rsp+270h] [rbp+130h]
  unsigned __int16 *v138; // [rsp+280h] [rbp+140h] BYREF
  __int64 v139; // [rsp+288h] [rbp+148h]
  _QWORD v140[2]; // [rsp+290h] [rbp+150h] BYREF
  _QWORD v141[2]; // [rsp+2A0h] [rbp+160h] BYREF
  _QWORD v142[2]; // [rsp+2B0h] [rbp+170h] BYREF
  _QWORD v143[2]; // [rsp+2C0h] [rbp+180h] BYREF
  _QWORD v144[2]; // [rsp+2D0h] [rbp+190h] BYREF
  _QWORD v145[2]; // [rsp+2E0h] [rbp+1A0h] BYREF

  v8 = (__int64)a8;
  v112 = a8;
  LODWORD(v113) = a2;
  v108 = 0;
  v107 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( a2 == 6 )
  {
    if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) && (byte_1C0208D83 & 2) != 0 )
    {
      v140[1] = 0LL;
      v140[0] = SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SET_TCP_OPTION,
        (unsigned int)v140,
        (_DWORD)SpinLock,
        a3,
        0);
    }
    if ( ((a3 - 2) & 0xFFFFFFFA) != 0
      || a3 == 3
      || !(unsigned __int8)TcpHasUrgentTcbInput(SpinLock) && (*((_DWORD *)SpinLock + 29) & 0x1000) == 0 )
    {
      if ( a3 > 0xF || (v14 = 37888, !_bittest(&v14, a3)) )
      {
        v15 = TcpSetTcpLevelOption((int)SpinLock + 648, a3, (_DWORD)a4, a5, (__int64)&v108);
        if ( v15 < 0 || !v108 || (SpinLock[60] & 2) != 0 )
          goto LABEL_24;
        if ( a3 != 3 )
        {
          if ( a3 == 5 || a3 == 14 )
            *((_DWORD *)SpinLock + 159) = 0;
          goto LABEL_24;
        }
        if ( (SpinLock[341] & 2) != 0 )
        {
LABEL_18:
          *((_BYTE *)SpinLock + 642) = 0;
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
          TcpStartTimerTcbAndTraceInternal(
            (__int64)SpinLock,
            4,
            *((_DWORD *)SpinLock + 163),
            MicrosecondCount / 0x3E8,
            LockArray_high,
            4);
          v18 = v107;
LABEL_264:
          v33 = (KSPIN_LOCK *)SpinLock;
LABEL_265:
          KeReleaseSpinLock(v33, v18);
          return (unsigned int)v15;
        }
LABEL_19:
        if ( (*((_DWORD *)SpinLock + 173) & 0x200) == 0 )
        {
LABEL_20:
          TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
          v18 = v107;
          goto LABEL_264;
        }
LABEL_24:
        v18 = v107;
        goto LABEL_264;
      }
    }
LABEL_35:
    v18 = v107;
    v15 = -1073741436;
    goto LABEL_264;
  }
  if ( a2 == 0xFFFF )
  {
    if ( ((a3 - 12293) & 0xFFFFFFFD) != 0 )
    {
      if ( dword_1C0200D24 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
        && (byte_1C0208D83 & 2) != 0 )
      {
        v141[1] = 0LL;
        v141[0] = SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SET_TCP_SO_OPTION,
          (unsigned int)v141,
          (_DWORD)SpinLock,
          0,
          a3);
      }
      if ( a3 == 256 )
      {
        if ( (unsigned __int8)TcpHasUrgentTcbInput(SpinLock) || (*((_DWORD *)SpinLock + 29) & 0x1000) != 0 )
          goto LABEL_35;
      }
      else if ( a3 == 4098 )
      {
        v19 = a5;
        if ( a5 < 4 )
        {
          v18 = v107;
          v15 = -1073741306;
          goto LABEL_264;
        }
        v20 = *((_DWORD *)SpinLock + 27);
        v21 = *a4;
        if ( v20 >= 2 )
        {
          v22 = *((_BYTE *)SpinLock + 689);
          if ( v21 > 0xFFFF << v22 )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v107);
            return 3221225860LL;
          }
          if ( v21 && v21 < 1 << v22 )
            v21 = 1 << v22;
        }
        if ( (SpinLock[332] & 0x100) != 0 )
          v24 = **(_DWORD **)(*((_QWORD *)SpinLock + 98) + 64LL);
        else
          v24 = *((_DWORD *)SpinLock + 162);
        if ( v21 < v24 && (*((_BYTE *)SpinLock + 683) & 0x40) == 0 && v20 >= 4 )
        {
          v18 = v107;
          v15 = 0;
          goto LABEL_264;
        }
        v25 = 4098;
        goto LABEL_54;
      }
      v19 = a5;
      v25 = a3;
LABEL_54:
      v26 = TcpSetSoLevelOption((int)SpinLock + 648, v25, (_DWORD)a4, v19, (__int64)&v108);
      v15 = v26;
      if ( v26 < 0 || !v108 || (SpinLock[60] & 2) != 0 )
        goto LABEL_24;
      if ( a3 != 8 )
      {
        if ( a3 == 4098 )
        {
          *((_DWORD *)SpinLock + 29) |= 0x800u;
          v27 = HIDWORD(KeGetPcr()[1].LockArray);
          v28 = TcpQueryMicrosecondCount(v27, 0) / 0x3E8uLL;
          if ( *((int *)SpinLock + 27) >= 4 )
          {
            if ( (unsigned __int8)TcpTryToIncreaseTcbRcvWnd(SpinLock, v27, 0LL) )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
              TcpFlushDelay(v27, (unsigned int)v28);
              KeLowerIrql(v107);
              return (unsigned int)v26;
            }
          }
        }
        goto LABEL_24;
      }
      if ( (SpinLock[341] & 2) != 0 )
        goto LABEL_18;
      goto LABEL_19;
    }
    goto LABEL_232;
  }
  if ( a2 != 65532 )
  {
    if ( a2 == 41 && a3 == 27 )
    {
LABEL_232:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v107);
      return (unsigned int)-1073741256;
    }
    goto LABEL_233;
  }
  if ( a3 == -1744830460 || a3 == -1744830164 )
    goto LABEL_93;
  if ( a3 == -1744830448 )
    goto LABEL_99;
  if ( a3 + 1744830447 <= 7 && (v29 = 239, _bittest(&v29, a3 + 1744830447)) || a3 == -671088601 || a3 == -1744830234 )
  {
LABEL_93:
    if ( ((a3 + 1744830448) & 0xFFFFFFFD) != 0 )
    {
      if ( a3 != -1744830447 && a3 != -1744830440 || *((int *)SpinLock + 27) < 2 )
      {
        v35 = a7;
        v36 = a5;
        v15 = TcpSetSioLevelOption((int)SpinLock + 648, a3, (_DWORD)a4, a5, (__int64)a6, a7, (__int64)&v108);
        goto LABEL_101;
      }
      v15 = -1073741436;
LABEL_100:
      v35 = a7;
      v36 = a5;
LABEL_101:
      if ( a3 > 0x98000016 )
      {
        if ( a3 == -1744830441 )
        {
          if ( v15 >= 0 && v108 && (SpinLock[60] & 2) == 0 )
          {
            if ( (*((_DWORD *)SpinLock + 173) & 0x40) == 0 )
              TcpTcbSelectDelAckParameters(SpinLock);
            if ( dword_1C0200D24 == 1
              && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
              && (byte_1C0208D83 & 1) != 0 )
            {
              v78 = *((_BYTE *)SpinLock + 684);
              v79 = *((_BYTE *)SpinLock + 675);
              v80 = SpinLock[336];
              v81 = *((_BYTE *)SpinLock + 676);
              v82 = SpinLock[340] & 7;
              v83 = SpinLock[335];
              v145[1] = 0LL;
              v84 = *((unsigned __int8 *)SpinLock + 685);
              v145[0] = SpinLock;
              McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v83,
                (unsigned int)v145,
                (_DWORD)SpinLock,
                *((_BYTE *)SpinLock + 644),
                SpinLock[333],
                v78 & 1,
                v83,
                v82,
                v81,
                v80,
                v79,
                (v84 & 0x40) != 0,
                v84 >> 7);
            }
          }
          goto LABEL_228;
        }
        if ( a3 == -671088601 )
        {
          v113 = 0LL;
          if ( !a4 || v36 != 4 )
            goto LABEL_112;
          if ( !a6 )
            goto LABEL_129;
          KeQuerySystemTimePrecise(&v113);
          if ( !*a4 )
          {
            if ( a7 < 0x58 )
              goto LABEL_129;
            v76 = v113;
            v42 = v107;
            *a6 = *((_DWORD *)SpinLock + 27);
            a6[1] = *((_DWORD *)SpinLock + 41);
            *((_QWORD *)a6 + 1) = (v76 - *((_QWORD *)SpinLock + 93)) / 10000;
            *((_BYTE *)a6 + 16) = (*((_BYTE *)SpinLock + 681) & 4) != 0;
            a6[5] = *((_DWORD *)SpinLock + 150) >> 3;
            a6[6] = *((_DWORD *)SpinLock + 152);
            a6[7] = *((_DWORD *)SpinLock + 33) - *((_DWORD *)SpinLock + 31);
            a6[8] = *((_DWORD *)SpinLock + 48);
            a6[9] = *((_DWORD *)SpinLock + 37);
            a6[10] = *((_DWORD *)SpinLock + 106);
            a6[11] = *((_DWORD *)SpinLock + 162);
            *((_QWORD *)a6 + 6) = *((_QWORD *)SpinLock + 34);
            *((_QWORD *)a6 + 7) = *((_QWORD *)SpinLock + 49);
            a6[16] = *((_DWORD *)SpinLock + 255);
            a6[17] = *((_DWORD *)SpinLock + 250);
            a6[18] = *((_DWORD *)SpinLock + 251);
            a6[19] = *((_DWORD *)SpinLock + 252);
            a6[20] = *((_DWORD *)SpinLock + 253);
            *((_BYTE *)a6 + 84) = *((_BYTE *)SpinLock + 1016);
            if ( v112 )
            {
              *v112 = 88LL;
              v18 = v107;
              goto LABEL_264;
            }
            goto LABEL_229;
          }
          if ( *a4 == 1 )
          {
            if ( a7 == 136 )
            {
              v77 = v113;
              *a6 = *((_DWORD *)SpinLock + 27);
              a6[1] = *((_DWORD *)SpinLock + 41);
              *((_QWORD *)a6 + 1) = (v77 - *((_QWORD *)SpinLock + 93)) / 10000;
              *((_BYTE *)a6 + 16) = (*((_BYTE *)SpinLock + 681) & 4) != 0;
              a6[5] = *((_DWORD *)SpinLock + 150) >> 3;
              a6[6] = *((_DWORD *)SpinLock + 152);
              a6[7] = *((_DWORD *)SpinLock + 33) - *((_DWORD *)SpinLock + 31);
              a6[8] = *((_DWORD *)SpinLock + 48);
              a6[9] = *((_DWORD *)SpinLock + 37);
              a6[10] = *((_DWORD *)SpinLock + 106);
              a6[11] = *((_DWORD *)SpinLock + 162);
              *((_QWORD *)a6 + 6) = *((_QWORD *)SpinLock + 34);
              *((_QWORD *)a6 + 7) = *((_QWORD *)SpinLock + 49);
              a6[16] = *((_DWORD *)SpinLock + 255);
              a6[17] = *((_DWORD *)SpinLock + 250);
              a6[18] = *((_DWORD *)SpinLock + 251);
              a6[19] = *((_DWORD *)SpinLock + 252);
              a6[20] = *((_DWORD *)SpinLock + 253);
              *((_BYTE *)a6 + 84) = *((_BYTE *)SpinLock + 1016);
              if ( v112 )
                *v112 = 136LL;
              a6[22] = *((_DWORD *)SpinLock + 74);
              v18 = v107;
              a6[23] = *((_DWORD *)SpinLock + 75);
              *((_QWORD *)a6 + 12) = *((_QWORD *)SpinLock + 38);
              a6[26] = *((_DWORD *)SpinLock + 78);
              a6[27] = *((_DWORD *)SpinLock + 79);
              *((_QWORD *)a6 + 14) = *((_QWORD *)SpinLock + 40);
              a6[30] = *((_DWORD *)SpinLock + 70);
              a6[31] = *((_DWORD *)SpinLock + 71);
              *((_QWORD *)a6 + 16) = *((_QWORD *)SpinLock + 36);
              goto LABEL_264;
            }
            goto LABEL_129;
          }
          goto LABEL_112;
        }
      }
      else
      {
        if ( a3 == -1744830442 )
        {
          if ( v15 >= 0 && v108 && (SpinLock[60] & 2) == 0 )
          {
            if ( *((_BYTE *)SpinLock + 674) )
            {
              v68 = *((_DWORD *)SpinLock + 41) * SpinLock[335];
              if ( *((_DWORD *)SpinLock + 48) < v68 )
                *((_DWORD *)SpinLock + 48) = v68;
            }
            else if ( ((((int)(*((_DWORD *)SpinLock + 161) << 8) >> 8) - 5) & 0xFFFFFFFD) != 0 )
            {
              SpinLock[335] = word_1C0208BC4[10 * ((__int64)(int)(*((_DWORD *)SpinLock + 161) << 8) >> 8)];
            }
            if ( dword_1C0200D24 == 1
              && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
              && (byte_1C0208D83 & 1) != 0 )
            {
              v69 = *((_BYTE *)SpinLock + 684);
              v70 = *((_BYTE *)SpinLock + 675);
              v71 = SpinLock[336];
              v72 = *((_BYTE *)SpinLock + 676);
              v73 = SpinLock[340] & 7;
              v74 = SpinLock[335];
              v144[1] = 0LL;
              v75 = *((unsigned __int8 *)SpinLock + 685);
              v144[0] = SpinLock;
              McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v74,
                (unsigned int)v144,
                (_DWORD)SpinLock,
                *((_BYTE *)SpinLock + 644),
                SpinLock[333],
                v69 & 1,
                v74,
                v73,
                v72,
                v71,
                v70,
                (v75 & 0x40) != 0,
                v75 >> 7);
            }
          }
          goto LABEL_228;
        }
        if ( a3 != -1744830460 )
        {
          if ( a3 != -1744830445 )
          {
            if ( a3 == -1744830444 )
            {
              if ( a4 && a6 && v36 >= 0x10 && v35 >= 4 )
              {
                if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16
                  && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) != 16 )
                {
                  goto LABEL_112;
                }
                v37 = *((_QWORD *)SpinLock + 4);
                if ( v37 )
                {
                  v122[1] = 0LL;
                  v123 = 0LL;
                  v124 = 0LL;
                  v125 = 0LL;
                  v122[0] = v37;
                  NetioNcmTlObjectRequest(v122, 2LL);
                  v38 = DWORD2(v124);
                  *a6 = DWORD2(v124);
                  if ( (unsigned int)(v38 - 1) > 1 )
                  {
LABEL_120:
                    if ( v15 >= 0 && v112 )
                      *v112 = 4LL;
LABEL_124:
                    if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
                    {
                      v139 = 0LL;
                      if ( (byte_1C0208D87 & 4) != 0 )
                      {
                        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
                        v106 = *a6;
                        Object = (PVOID *)*((_QWORD *)SpinLock + 4);
                        v139 = 0LL;
                        v138 = SpinLock;
                        McTemplateK0ppqqqqq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                          (unsigned int)&v138,
                          (_DWORD)SpinLock,
                          (char)Object,
                          0,
                          ProcessId,
                          0,
                          v106,
                          v15);
                        v18 = v107;
                        goto LABEL_264;
                      }
                    }
                    goto LABEL_228;
                  }
                  if ( *((_DWORD *)SpinLock + 27) == 4 )
                  {
                    if ( (*((_DWORD *)SpinLock + 173) & 0x3800000) != 0 )
                      TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, 0, 0);
                    goto LABEL_120;
                  }
                }
                else if ( *((_DWORD *)SpinLock + 27) == 4 )
                {
                  v15 = -1073741637;
                  goto LABEL_124;
                }
                *a6 = 5;
                goto LABEL_120;
              }
LABEL_129:
              v15 = -1073741306;
              v18 = v107;
              goto LABEL_264;
            }
            goto LABEL_228;
          }
          if ( !a4 || v36 < 0x10 )
            goto LABEL_129;
          if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, a4, 0x10uLL) == 16 )
          {
            v112 = 0LL;
            if ( v36 < 0x18 )
              goto LABEL_129;
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v107);
            v40 = (void *)*((_QWORD *)a4 + 2);
            v118 = 0LL;
            v15 = ObReferenceObjectByHandle(v40, 0, (POBJECT_TYPE)IoFileObjectType, 1, &v118, 0LL);
            v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
            if ( v15 >= 0 )
            {
              v43 = v118;
              if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)v118 + 1)) )
              {
                v112 = (_QWORD *)v43[3];
                LOBYTE(v44) = 1;
                v15 = NetioNrtAssociateContext(SpinLock, v44, v112, SpinLock + 496);
                if ( v15 >= 0 )
                  WfpAleOnProxyHandleChanged(*((_QWORD *)SpinLock + 95), *((_QWORD *)SpinLock + 124));
              }
              else
              {
                v15 = -1073741816;
              }
              ObfDereferenceObject(v43);
            }
            if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) && byte_1C0208D89 < 0 )
            {
              v142[1] = 0LL;
              v142[0] = SpinLock;
              McTemplateK0pqpq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v41,
                (unsigned int)v142,
                (_DWORD)SpinLock,
                1,
                (char)v112,
                v15);
              v18 = v42;
              goto LABEL_264;
            }
LABEL_229:
            v18 = v42;
            goto LABEL_264;
          }
          if ( v36 < 0x20 )
            goto LABEL_129;
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) == 16 )
          {
            if ( v36 < 0x24 )
              goto LABEL_129;
            if ( *((_BYTE *)a4 + 32) )
            {
              v15 = TcpTcbProcessNotificationChannelUnmarkRequest((PKSPIN_LOCK)SpinLock);
              v18 = v107;
              goto LABEL_264;
            }
LABEL_151:
            v15 = TcpTcbProcessNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock, (__int64)(a4 + 4), v107);
            v18 = v107;
            goto LABEL_264;
          }
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) == 16 )
            goto LABEL_151;
LABEL_112:
          v15 = -1073741811;
          v18 = v107;
          goto LABEL_264;
        }
        if ( v15 >= 0 && v108 && (SpinLock[60] & 2) == 0 )
        {
          if ( (SpinLock[341] & 2) == 0 )
          {
            if ( (*((_DWORD *)SpinLock + 173) & 0x200) == 0 )
              goto LABEL_20;
            goto LABEL_228;
          }
          *((_BYTE *)SpinLock + 642) = 0;
          v45 = HIDWORD(KeGetPcr()[1].LockArray);
          LODWORD(v112) = v45;
          v46 = 2;
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v48 = MEMORY[0xFFFFF78000000008];
            v49 = &TimerTable[51 * v45];
            if ( MEMORY[0xFFFFF78000000008] != v49[3] )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v50 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v51 = PerformanceFrequency;
              v52 = *((unsigned __int16 *)v49 + 16);
              v53 = v50;
              v54 = ((1000000 * HIDWORD(v50.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v50.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                   + 1000000LL * v50.LowPart)
                  / PerformanceFrequency.QuadPart;
              if ( (_WORD)v52 )
                v55 = v52 - 1;
              else
                v55 = 2;
              if ( (__int64)(v49[v55 + 5] - v53.QuadPart) > 0 )
                v53.QuadPart = v49[v55 + 5];
              v49[v52 + 5] = v53.QuadPart;
              if ( (__int64)(v49[v55 + 11] - v54) <= 0 )
              {
                v49[v52 + 11] = v54;
              }
              else
              {
                v49[v52 + 11] = v49[v55 + 11];
                v54 = v49[v55 + 11];
              }
              v49[v52 + 8] = v51.QuadPart;
              v49[v52 + 14] = v48;
              v56 = *((_WORD *)v49 + 16) + 1;
              v49[2] = v54;
              v49[3] = v48;
              v13 = v56 % 3u;
              *((_WORD *)v49 + 16) = v56 % 3u;
            }
            v47 = v49[2];
          }
          else
          {
            v47 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v57 = (PVOID)*((_QWORD *)SpinLock + 7);
          v58 = *((_DWORD *)SpinLock + 163);
          v59 = (v47 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          memset(&LockHandle, 0, sizeof(LockHandle));
          LODWORD(v113) = v58;
          v60 = *((_DWORD *)SpinLock + 29);
          v118 = v57;
          v61 = v47 / 0x3E8;
          if ( (v60 & 8) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v57, v59, v13);
            v57 = v118;
          }
          v62 = v58 + v61;
          if ( v58 + (_DWORD)v61 != *((_DWORD *)SpinLock + 267) )
          {
            if ( !v62 )
              v62 = 1;
            *((_DWORD *)SpinLock + 267) = v62;
            v63 = *((_DWORD *)SpinLock + 262);
            if ( !v63 || v62 - v63 < 0 )
            {
              v64 = TcpGetAndWriteLockPartitionAtDpcLevel(v57, &LockHandle);
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v64 + 64)) )
                RtlResumeTimerWheel(*(_QWORD *)(v64 + 64), (unsigned int)v61);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v64 + 64), SpinLock + 516) )
                TcpPartitionUpdateNextExpirationTick(v64, *((_DWORD *)SpinLock + 262));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              LOBYTE(v58) = v113;
            }
          }
          if ( byte_1C0208D81 < 0 )
          {
            v65 = v45;
            v66 = 51LL * v45;
            v67 = TimerTable[v66 + 4];
            if ( v67 )
              v46 = v67 - 1;
            if ( dword_1C0200D24 == 1 )
            {
              if ( TcpipTraceFiltersExist )
              {
                if ( (SpinLock[345] & 0x200) == 0 )
                  goto LABEL_228;
                LOBYTE(v45) = (_BYTE)v112;
              }
              v143[1] = 0LL;
              v143[0] = SpinLock;
              McTemplateK0pqqqxxii_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v46 + 51 * v65,
                (unsigned int)v143,
                (_DWORD)SpinLock,
                4,
                v58,
                v45,
                TimerTable[v66 + 3],
                TimerTable[v66 + 2],
                TimerTable[51 * v65 + 5 + v46],
                TimerTable[51 * v65 + 8 + v46]);
              v18 = v107;
              goto LABEL_264;
            }
          }
        }
      }
LABEL_228:
      v42 = v107;
      goto LABEL_229;
    }
LABEL_99:
    v15 = -1073741637;
    goto LABEL_100;
  }
  if ( a3 == -2013265909 || a3 == -2013265894 )
  {
    v18 = v107;
    v33 = (KSPIN_LOCK *)SpinLock;
    if ( *((_QWORD *)SpinLock + 95) )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v107);
      v34 = *((_QWORD *)SpinLock + 95);
      if ( a3 == -2013265909 )
        v15 = QimInspectSetQoS(v34, a4, a5);
      else
        v15 = QimInspectAssociateQoS(v34, a4, a5);
      TcpDereferenceTcb((__int64)SpinLock);
      return (unsigned int)v15;
    }
    v15 = -1073741808;
    goto LABEL_265;
  }
  if ( a3 + 1744830264 > 0x15 || (v30 = 3145757, !_bittest(&v30, a3 + 1744830264)) )
  {
    if ( a3 != -671088439 )
    {
      if ( a3 == 1476395213 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v107);
        v32 = *((_QWORD *)SpinLock + 95);
        v15 = 0;
        if ( v32 && a7 >= 8 && a6 )
        {
          *(_QWORD *)a6 = WfpAleQueryEndpointHandle(v32, v31);
          if ( v112 )
            *v112 = 8LL;
        }
        else
        {
          return (unsigned int)-1073741823;
        }
        return (unsigned int)v15;
      }
      if ( a3 == 1207959589 )
        return (unsigned int)TcpFindReceiveProcessorTcb((_DWORD)SpinLock, v107, (_DWORD)a6, a7, (__int64)a8);
LABEL_233:
      if ( !*((_QWORD *)SpinLock + 96) )
      {
        v15 = InetInitializeSessionInformationAf(*((_QWORD *)SpinLock + 2), SpinLock + 384);
        if ( v15 < 0 )
          goto LABEL_263;
        v8 = (__int64)v112;
      }
      v85 = (__int64 *)*((_QWORD *)SpinLock + 3);
      v86 = 0;
      v110 = 0;
      v116 = 0;
      v87 = *v85;
      v115 = 0;
      v111 = 0;
      v117 = 0;
      v88 = v113;
      v15 = InetSetSessionInformationAf(
              *((_QWORD *)SpinLock + 2),
              *((_QWORD *)SpinLock + 96),
              *((_QWORD *)SpinLock + 95),
              **(_QWORD **)(v87 + 8),
              ***(_DWORD ***)(v87 + 8),
              v87,
              (__int64)v85,
              0LL,
              0LL,
              v113,
              a3,
              (__int64)a4,
              a5,
              (__int64)a6,
              a7,
              v8,
              0LL,
              0LL,
              (__int64)v114,
              (__int64)&v110,
              (__int64)&v116,
              (__int64)&v115,
              (__int64)&v111,
              (__int64)&v117);
      if ( v15 >= 0 )
      {
        if ( v110 == 1 )
        {
          v89 = v115;
          v90 = v117;
          if ( (SpinLock[60] & 0x400) == 0 )
            v89 = v116;
          TcpRecomputeMss(SpinLock, v89, v117);
          v91 = v90 != 0;
          v88 = v113;
          SpinLock[348] = v111;
          *((_DWORD *)SpinLock + 173) = (v91 ? 0x40000 : 0) | *((_DWORD *)SpinLock + 173) & 0xFFFBFFFF;
        }
        if ( (!v88 || v88 == 41) && a3 == 71 )
        {
          v92 = *((_BYTE *)SpinLock + 683);
          *((_BYTE *)SpinLock + 683) = v92 | 2;
          v93 = (*(_BYTE *)a4 < 2u) | v92 & 0xFC | 2;
          *((_BYTE *)SpinLock + 683) = v93;
          v94 = v93 & 1;
          if ( v94 != (v92 & 1) )
          {
            if ( v94 )
            {
              v95 = *((_QWORD *)SpinLock + 96);
              v96 = *((_QWORD *)SpinLock + 3);
              v97 = *((_QWORD *)SpinLock + 2);
              v129 = 0LL;
              v137 = 0LL;
              v130 = 0LL;
              v131 = 0LL;
              v132 = 0LL;
              v133 = 0LL;
              v134 = 0LL;
              v135 = 0LL;
              v136 = 0LL;
              if ( (int)InetQueryPathInfoAf(v97, v96, v95, (unsigned int)&v129, 0LL) >= 0 )
                TcpRefreshMssForTcb(SpinLock, (unsigned int)v130);
              if ( (_QWORD)v136 )
                (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))();
            }
            else
            {
              TcpRefreshMssForTcb(SpinLock, 0LL);
            }
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v107);
        if ( v88 && v88 != 41 || a3 != 14 )
          return (unsigned int)v15;
        v98 = *((_QWORD *)SpinLock + 96);
        v109 = 0;
        v128 = 0LL;
        v99 = *((_QWORD *)SpinLock + 3);
        memset(v126, 0, sizeof(v126));
        v127 = 0LL;
        SessionInformationAf = InetQuerySessionInformationAf(
                                 *((_QWORD *)SpinLock + 2),
                                 v98,
                                 **(_QWORD **)(*(_QWORD *)v99 + 8LL),
                                 v88,
                                 14,
                                 (__int64)&v109,
                                 1,
                                 (__int64)v121);
        v101 = v109;
        v102 = *((_QWORD *)SpinLock + 96);
        v103 = *((_QWORD *)SpinLock + 3);
        if ( SessionInformationAf < 0 )
          v101 = 0;
        v109 = v101;
        if ( (int)InetQueryPathInfoAf(*((_QWORD *)SpinLock + 2), v103, v102, (unsigned int)v126, 0LL) >= 0 )
        {
          if ( !BYTE9(v127) && v109 )
          {
LABEL_261:
            v104 = v127;
            *((_DWORD *)SpinLock + 173) = v86 | *((_DWORD *)SpinLock + 173) & 0xFFFDFFFF;
            if ( v104 )
              (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))();
            return (unsigned int)v15;
          }
        }
        else
        {
          BYTE9(v127) = 1;
        }
        v86 = 0x20000;
        goto LABEL_261;
      }
LABEL_263:
      v18 = v107;
      goto LABEL_264;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v107);
  return (unsigned int)InetInspectSocketOption(
                         (__int64)SpinLock,
                         *((_QWORD *)SpinLock + 95),
                         a3,
                         (__int64)a4,
                         a5,
                         (__int64)a6,
                         a7,
                         (__int64)a8);
}
