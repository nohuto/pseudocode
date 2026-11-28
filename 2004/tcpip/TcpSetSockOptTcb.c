/*
 * XREFs of TcpSetSockOptTcb @ 0x1C004C070
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C004BF70 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001270 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002FA30 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpSetSioLevelOption @ 0x1C004D844 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C004DE7C (TcpSetTcpLevelOption.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005DAD8 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     TcpFlushDelay @ 0x1C0064930 (TcpFlushDelay.c)
 *     TcpSetSoLevelOption @ 0x1C007CD1C (TcpSetSoLevelOption.c)
 *     InetInspectSocketOption @ 0x1C007E90C (InetInspectSocketOption.c)
 *     InetQueryPathInfoAf @ 0x1C0080658 (InetQueryPathInfoAf.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00811AC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00816AC (TcpStopTimerTcbAndTraceInternal.c)
 *     InetSetSessionInformationAf @ 0x1C008A2AC (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C008A5F0 (InetInitializeSessionInformationAf.c)
 *     WfpAleQueryEndpointHandle @ 0x1C008F4C4 (WfpAleQueryEndpointHandle.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C009C064 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpRecomputeMss @ 0x1C009D3E0 (TcpRecomputeMss.c)
 *     TcpRefreshMssForTcb @ 0x1C009D490 (TcpRefreshMssForTcb.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C009FD24 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     InetQuerySessionInformationAf @ 0x1C00F51C4 (InetQuerySessionInformationAf.c)
 *     TcpFindReceiveProcessorTcb @ 0x1C00FCA8C (TcpFindReceiveProcessorTcb.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FD938 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE184 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C010072C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1C010089C (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer @ 0x1C0100A7C (McTemplateK0pqqqqqqqqqq_EtwWriteTransfer.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C0107474 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpTcbSelectDelAckParameters @ 0x1C0107610 (TcpTcbSelectDelAckParameters.c)
 *     TcpHasUrgentTcbInput @ 0x1C01174F0 (TcpHasUrgentTcbInput.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C0132D30 (WfpAleOnProxyHandleChanged.c)
 *     QimInspectAssociateQoS @ 0x1C0141998 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0141B04 (QimInspectSetQoS.c)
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
  KSPIN_LOCK v31; // rcx
  KSPIN_LOCK *v32; // rcx
  KSPIN_LOCK v33; // rcx
  unsigned __int64 v34; // rsi
  unsigned __int64 v35; // r12
  KSPIN_LOCK v36; // rax
  int v37; // eax
  char ProcessId; // al
  void *v39; // rcx
  int v40; // edx
  KIRQL v41; // di
  _QWORD *v42; // rbx
  __int64 v43; // rdx
  unsigned int v44; // r12d
  unsigned __int16 v45; // r13
  unsigned __int64 v46; // rbx
  __int64 v47; // rbx
  char *v48; // rdi
  LARGE_INTEGER v49; // rax
  LARGE_INTEGER v50; // r9
  __int64 v51; // r11
  LARGE_INTEGER v52; // r8
  unsigned __int64 v53; // rcx
  unsigned __int16 v54; // ax
  unsigned __int16 v55; // ax
  PVOID v56; // rcx
  int v57; // edi
  __int64 v58; // rdx
  int v59; // eax
  unsigned __int64 v60; // rbx
  int v61; // edx
  int v62; // eax
  __int64 v63; // rdi
  __int64 v64; // rcx
  __int64 v65; // r9
  __int16 v66; // ax
  unsigned int v67; // eax
  char v68; // r8
  char v69; // r9
  unsigned __int16 v70; // r10
  char v71; // r11
  char v72; // bl
  int v73; // edx
  unsigned int v74; // edi
  __int64 v75; // rcx
  __int64 v76; // rcx
  char v77; // r8
  char v78; // r9
  unsigned __int16 v79; // r10
  char v80; // r11
  char v81; // bl
  int v82; // edx
  unsigned int v83; // edi
  __int64 *v84; // rcx
  int v85; // esi
  __int64 v86; // rdx
  int v87; // ebx
  __int64 v88; // rdx
  unsigned int v89; // ebx
  bool v90; // cf
  char v91; // cl
  char v92; // dl
  char v93; // dl
  KSPIN_LOCK v94; // r8
  KSPIN_LOCK v95; // rdx
  KSPIN_LOCK v96; // rcx
  KSPIN_LOCK v97; // rdx
  KSPIN_LOCK v98; // rax
  int SessionInformationAf; // eax
  char v100; // cl
  KSPIN_LOCK v101; // r8
  KSPIN_LOCK v102; // rdx
  __int64 v103; // rcx
  PVOID *Object; // [rsp+20h] [rbp-120h]
  int v105; // [rsp+40h] [rbp-100h]
  KIRQL v106; // [rsp+C0h] [rbp-80h]
  char v107; // [rsp+C1h] [rbp-7Fh] BYREF
  char v108; // [rsp+C2h] [rbp-7Eh] BYREF
  char v109; // [rsp+C3h] [rbp-7Dh] BYREF
  unsigned __int16 v110; // [rsp+C4h] [rbp-7Ch] BYREF
  _QWORD *v111; // [rsp+C8h] [rbp-78h]
  __int64 v112; // [rsp+D0h] [rbp-70h] BYREF
  char v113[4]; // [rsp+D8h] [rbp-68h] BYREF
  unsigned int v114; // [rsp+DCh] [rbp-64h] BYREF
  unsigned int v115; // [rsp+E0h] [rbp-60h] BYREF
  unsigned int v116; // [rsp+E4h] [rbp-5Ch] BYREF
  PVOID v117; // [rsp+E8h] [rbp-58h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+F0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-48h] BYREF
  char v120[16]; // [rsp+110h] [rbp-30h] BYREF
  _QWORD v121[2]; // [rsp+120h] [rbp-20h] BYREF
  __int128 v122; // [rsp+130h] [rbp-10h]
  __int128 v123; // [rsp+140h] [rbp+0h]
  __int128 v124; // [rsp+150h] [rbp+10h]
  _OWORD v125[7]; // [rsp+160h] [rbp+20h] BYREF
  __int128 v126; // [rsp+1D0h] [rbp+90h]
  __int64 v127; // [rsp+1E0h] [rbp+A0h]
  __int128 v128; // [rsp+1F0h] [rbp+B0h] BYREF
  __int128 v129; // [rsp+200h] [rbp+C0h]
  __int128 v130; // [rsp+210h] [rbp+D0h]
  __int128 v131; // [rsp+220h] [rbp+E0h]
  __int128 v132; // [rsp+230h] [rbp+F0h]
  __int128 v133; // [rsp+240h] [rbp+100h]
  __int128 v134; // [rsp+250h] [rbp+110h]
  __int128 v135; // [rsp+260h] [rbp+120h]
  __int64 v136; // [rsp+270h] [rbp+130h]
  unsigned __int16 *v137; // [rsp+280h] [rbp+140h] BYREF
  __int64 v138; // [rsp+288h] [rbp+148h]
  _QWORD v139[2]; // [rsp+290h] [rbp+150h] BYREF
  _QWORD v140[2]; // [rsp+2A0h] [rbp+160h] BYREF
  _QWORD v141[2]; // [rsp+2B0h] [rbp+170h] BYREF
  _QWORD v142[2]; // [rsp+2C0h] [rbp+180h] BYREF
  _QWORD v143[2]; // [rsp+2D0h] [rbp+190h] BYREF
  _QWORD v144[2]; // [rsp+2E0h] [rbp+1A0h] BYREF

  v8 = (__int64)a8;
  v111 = a8;
  LODWORD(v112) = a2;
  v107 = 0;
  v106 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( a2 == 6 )
  {
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) && (byte_1C0206D43 & 2) != 0 )
    {
      v139[1] = 0LL;
      v139[0] = SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SET_TCP_OPTION,
        (unsigned int)v139,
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
        v15 = TcpSetTcpLevelOption((int)SpinLock + 648, a3, (_DWORD)a4, a5, (__int64)&v107);
        if ( v15 < 0 || !v107 || (SpinLock[60] & 2) != 0 )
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
            (_DWORD)SpinLock,
            4,
            *((_DWORD *)SpinLock + 163),
            MicrosecondCount / 0x3E8,
            LockArray_high,
            4);
          v18 = v106;
LABEL_264:
          v32 = (KSPIN_LOCK *)SpinLock;
LABEL_265:
          KeReleaseSpinLock(v32, v18);
          return (unsigned int)v15;
        }
LABEL_19:
        if ( (*((_DWORD *)SpinLock + 173) & 0x200) == 0 )
        {
LABEL_20:
          TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
          v18 = v106;
          goto LABEL_264;
        }
LABEL_24:
        v18 = v106;
        goto LABEL_264;
      }
    }
LABEL_35:
    v18 = v106;
    v15 = -1073741436;
    goto LABEL_264;
  }
  if ( a2 == 0xFFFF )
  {
    if ( ((a3 - 12293) & 0xFFFFFFFD) != 0 )
    {
      if ( dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
        && (byte_1C0206D43 & 2) != 0 )
      {
        v140[1] = 0LL;
        v140[0] = SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SET_TCP_SO_OPTION,
          (unsigned int)v140,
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
          v18 = v106;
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
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v106);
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
          v18 = v106;
          v15 = 0;
          goto LABEL_264;
        }
        v25 = 4098;
        goto LABEL_54;
      }
      v19 = a5;
      v25 = a3;
LABEL_54:
      v26 = TcpSetSoLevelOption((int)SpinLock + 648, v25, (_DWORD)a4, v19, (__int64)&v107);
      v15 = v26;
      if ( v26 < 0 || !v107 || (SpinLock[60] & 2) != 0 )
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
              KeLowerIrql(v106);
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
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v106);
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
        v34 = a7;
        v35 = a5;
        v15 = TcpSetSioLevelOption((int)SpinLock + 648, a3, (_DWORD)a4, a5, (__int64)a6, a7, (__int64)&v107);
        goto LABEL_101;
      }
      v15 = -1073741436;
LABEL_100:
      v34 = a7;
      v35 = a5;
LABEL_101:
      if ( a3 > 0x98000016 )
      {
        if ( a3 == -1744830441 )
        {
          if ( v15 >= 0 && v107 && (SpinLock[60] & 2) == 0 )
          {
            if ( (*((_DWORD *)SpinLock + 173) & 0x40) == 0 )
              TcpTcbSelectDelAckParameters(SpinLock);
            if ( dword_1C01FECA4 == 1
              && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
              && (byte_1C0206D43 & 1) != 0 )
            {
              v77 = *((_BYTE *)SpinLock + 684);
              v78 = *((_BYTE *)SpinLock + 675);
              v79 = SpinLock[336];
              v80 = *((_BYTE *)SpinLock + 676);
              v81 = SpinLock[340] & 7;
              v82 = SpinLock[335];
              v144[1] = 0LL;
              v83 = *((unsigned __int8 *)SpinLock + 685);
              v144[0] = SpinLock;
              McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v82,
                (unsigned int)v144,
                (_DWORD)SpinLock,
                *((_BYTE *)SpinLock + 644),
                SpinLock[333],
                v77 & 1,
                v82,
                v81,
                v80,
                v79,
                v78,
                (v83 & 0x40) != 0,
                v83 >> 7);
            }
          }
          goto LABEL_228;
        }
        if ( a3 == -671088601 )
        {
          v112 = 0LL;
          if ( !a4 || v35 != 4 )
            goto LABEL_112;
          if ( !a6 )
            goto LABEL_129;
          KeQuerySystemTimePrecise(&v112);
          if ( !*a4 )
          {
            if ( a7 < 0x58 )
              goto LABEL_129;
            v75 = v112;
            v41 = v106;
            *a6 = *((_DWORD *)SpinLock + 27);
            a6[1] = *((_DWORD *)SpinLock + 41);
            *((_QWORD *)a6 + 1) = (v75 - *((_QWORD *)SpinLock + 93)) / 10000;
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
            if ( v111 )
            {
              *v111 = 88LL;
              v18 = v106;
              goto LABEL_264;
            }
            goto LABEL_229;
          }
          if ( *a4 == 1 )
          {
            if ( a7 == 136 )
            {
              v76 = v112;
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
              if ( v111 )
                *v111 = 136LL;
              a6[22] = *((_DWORD *)SpinLock + 74);
              v18 = v106;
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
          if ( v15 >= 0 && v107 && (SpinLock[60] & 2) == 0 )
          {
            if ( *((_BYTE *)SpinLock + 674) )
            {
              v67 = *((_DWORD *)SpinLock + 41) * SpinLock[335];
              if ( *((_DWORD *)SpinLock + 48) < v67 )
                *((_DWORD *)SpinLock + 48) = v67;
            }
            else if ( ((((int)(*((_DWORD *)SpinLock + 161) << 8) >> 8) - 5) & 0xFFFFFFFD) != 0 )
            {
              SpinLock[335] = word_1C0206B84[10 * ((__int64)(int)(*((_DWORD *)SpinLock + 161) << 8) >> 8)];
            }
            if ( dword_1C01FECA4 == 1
              && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
              && (byte_1C0206D43 & 1) != 0 )
            {
              v68 = *((_BYTE *)SpinLock + 684);
              v69 = *((_BYTE *)SpinLock + 675);
              v70 = SpinLock[336];
              v71 = *((_BYTE *)SpinLock + 676);
              v72 = SpinLock[340] & 7;
              v73 = SpinLock[335];
              v143[1] = 0LL;
              v74 = *((unsigned __int8 *)SpinLock + 685);
              v143[0] = SpinLock;
              McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v73,
                (unsigned int)v143,
                (_DWORD)SpinLock,
                *((_BYTE *)SpinLock + 644),
                SpinLock[333],
                v68 & 1,
                v73,
                v72,
                v71,
                v70,
                v69,
                (v74 & 0x40) != 0,
                v74 >> 7);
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
              if ( a4 && a6 && v35 >= 0x10 && v34 >= 4 )
              {
                if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16
                  && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) != 16 )
                {
                  goto LABEL_112;
                }
                v36 = *((_QWORD *)SpinLock + 4);
                if ( v36 )
                {
                  v121[1] = 0LL;
                  v122 = 0LL;
                  v123 = 0LL;
                  v124 = 0LL;
                  v121[0] = v36;
                  NetioNcmTlObjectRequest(v121, 2LL);
                  v37 = DWORD2(v123);
                  *a6 = DWORD2(v123);
                  if ( (unsigned int)(v37 - 1) > 1 )
                  {
LABEL_120:
                    if ( v15 >= 0 && v111 )
                      *v111 = 4LL;
LABEL_124:
                    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
                    {
                      v138 = 0LL;
                      if ( (byte_1C0206D47 & 4) != 0 )
                      {
                        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
                        v105 = *a6;
                        Object = (PVOID *)*((_QWORD *)SpinLock + 4);
                        v138 = 0LL;
                        v137 = SpinLock;
                        McTemplateK0ppqqqqq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                          (unsigned int)&v137,
                          (_DWORD)SpinLock,
                          (char)Object,
                          0,
                          ProcessId,
                          0,
                          v105,
                          v15);
                        v18 = v106;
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
              v18 = v106;
              goto LABEL_264;
            }
            goto LABEL_228;
          }
          if ( !a4 || v35 < 0x10 )
            goto LABEL_129;
          if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, a4, 0x10uLL) == 16 )
          {
            v111 = 0LL;
            if ( v35 < 0x18 )
              goto LABEL_129;
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v106);
            v39 = (void *)*((_QWORD *)a4 + 2);
            v117 = 0LL;
            v15 = ObReferenceObjectByHandle(v39, 0, (POBJECT_TYPE)IoFileObjectType, 1, &v117, 0LL);
            v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
            if ( v15 >= 0 )
            {
              v42 = v117;
              if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)v117 + 1)) )
              {
                v111 = (_QWORD *)v42[3];
                LOBYTE(v43) = 1;
                v15 = NetioNrtAssociateContext(SpinLock, v43, v111, SpinLock + 496);
                if ( v15 >= 0 )
                  WfpAleOnProxyHandleChanged(*((_QWORD *)SpinLock + 95), *((_QWORD *)SpinLock + 124));
              }
              else
              {
                v15 = -1073741816;
              }
              ObfDereferenceObject(v42);
            }
            if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) && byte_1C0206D49 < 0 )
            {
              v141[1] = 0LL;
              v141[0] = SpinLock;
              McTemplateK0pqpq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v40,
                (unsigned int)v141,
                (_DWORD)SpinLock,
                1,
                (char)v111,
                v15);
              v18 = v41;
              goto LABEL_264;
            }
LABEL_229:
            v18 = v41;
            goto LABEL_264;
          }
          if ( v35 < 0x20 )
            goto LABEL_129;
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) == 16 )
          {
            if ( v35 < 0x24 )
              goto LABEL_129;
            if ( *((_BYTE *)a4 + 32) )
            {
              v15 = TcpTcbProcessNotificationChannelUnmarkRequest((PKSPIN_LOCK)SpinLock);
              v18 = v106;
              goto LABEL_264;
            }
LABEL_151:
            v15 = TcpTcbProcessNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock, (__int64)(a4 + 4), v106);
            v18 = v106;
            goto LABEL_264;
          }
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) == 16 )
            goto LABEL_151;
LABEL_112:
          v15 = -1073741811;
          v18 = v106;
          goto LABEL_264;
        }
        if ( v15 >= 0 && v107 && (SpinLock[60] & 2) == 0 )
        {
          if ( (SpinLock[341] & 2) == 0 )
          {
            if ( (*((_DWORD *)SpinLock + 173) & 0x200) == 0 )
              goto LABEL_20;
            goto LABEL_228;
          }
          *((_BYTE *)SpinLock + 642) = 0;
          v44 = HIDWORD(KeGetPcr()[1].LockArray);
          LODWORD(v111) = v44;
          v45 = 2;
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v47 = MEMORY[0xFFFFF78000000008];
            v48 = (char *)TimerTable + 408 * v44;
            if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v48 + 3) )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v49 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v50 = PerformanceFrequency;
              v51 = *((unsigned __int16 *)v48 + 16);
              v52 = v49;
              v53 = ((1000000 * HIDWORD(v49.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v49.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                   + 1000000LL * v49.LowPart)
                  / PerformanceFrequency.QuadPart;
              if ( (_WORD)v51 )
                v54 = v51 - 1;
              else
                v54 = 2;
              if ( *(_QWORD *)&v48[8 * v54 + 40] - v52.QuadPart > 0 )
                v52 = *(LARGE_INTEGER *)&v48[8 * v54 + 40];
              *(LARGE_INTEGER *)&v48[8 * v51 + 40] = v52;
              if ( (__int64)(*(_QWORD *)&v48[8 * v54 + 88] - v53) <= 0 )
              {
                *(_QWORD *)&v48[8 * v51 + 88] = v53;
              }
              else
              {
                *(_QWORD *)&v48[8 * v51 + 88] = *(_QWORD *)&v48[8 * v54 + 88];
                v53 = *(_QWORD *)&v48[8 * v54 + 88];
              }
              *(LARGE_INTEGER *)&v48[8 * v51 + 64] = v50;
              *(_QWORD *)&v48[8 * v51 + 112] = v47;
              v55 = *((_WORD *)v48 + 16) + 1;
              *((_QWORD *)v48 + 2) = v53;
              *((_QWORD *)v48 + 3) = v47;
              v13 = v55 % 3u;
              *((_WORD *)v48 + 16) = v55 % 3u;
            }
            v46 = *((_QWORD *)v48 + 2);
          }
          else
          {
            v46 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v56 = (PVOID)*((_QWORD *)SpinLock + 7);
          v57 = *((_DWORD *)SpinLock + 163);
          v58 = (v46 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          memset(&LockHandle, 0, sizeof(LockHandle));
          LODWORD(v112) = v57;
          v59 = *((_DWORD *)SpinLock + 29);
          v117 = v56;
          v60 = v46 / 0x3E8;
          if ( (v59 & 8) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v56, v58, v13);
            v56 = v117;
          }
          v61 = v57 + v60;
          if ( v57 + (_DWORD)v60 != *((_DWORD *)SpinLock + 267) )
          {
            if ( !v61 )
              v61 = 1;
            *((_DWORD *)SpinLock + 267) = v61;
            v62 = *((_DWORD *)SpinLock + 262);
            if ( !v62 || v61 - v62 < 0 )
            {
              v63 = TcpGetAndWriteLockPartitionAtDpcLevel(v56, &LockHandle);
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v63 + 64)) )
                RtlResumeTimerWheel(*(_QWORD *)(v63 + 64), (unsigned int)v60);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v63 + 64), SpinLock + 516) )
                TcpPartitionUpdateNextExpirationTick(v63, *((_DWORD *)SpinLock + 262));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              LOBYTE(v57) = v112;
            }
          }
          if ( byte_1C0206D41 < 0 )
          {
            v64 = v44;
            v65 = 408LL * v44;
            v66 = *(_WORD *)((char *)TimerTable + v65 + 32);
            if ( v66 )
              v45 = v66 - 1;
            if ( dword_1C01FECA4 == 1 )
            {
              if ( TcpipTraceFiltersExist )
              {
                if ( (SpinLock[345] & 0x200) == 0 )
                  goto LABEL_228;
                LOBYTE(v44) = (_BYTE)v111;
              }
              v142[1] = 0LL;
              v142[0] = SpinLock;
              McTemplateK0pqqqxxii_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v45 + 51 * v64,
                (unsigned int)v142,
                (_DWORD)SpinLock,
                4,
                v57,
                v44,
                *(_QWORD *)((char *)TimerTable + v65 + 24),
                *(_QWORD *)((char *)TimerTable + v65 + 16),
                *((_QWORD *)TimerTable + 51 * v64 + v45 + 5),
                *((_QWORD *)TimerTable + 51 * v64 + v45 + 8));
              v18 = v106;
              goto LABEL_264;
            }
          }
        }
      }
LABEL_228:
      v41 = v106;
      goto LABEL_229;
    }
LABEL_99:
    v15 = -1073741637;
    goto LABEL_100;
  }
  if ( a3 == -2013265909 || a3 == -2013265894 )
  {
    v18 = v106;
    v32 = (KSPIN_LOCK *)SpinLock;
    if ( *((_QWORD *)SpinLock + 95) )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v106);
      v33 = *((_QWORD *)SpinLock + 95);
      if ( a3 == -2013265909 )
        v15 = QimInspectSetQoS(v33, a4, a5);
      else
        v15 = QimInspectAssociateQoS(v33, a4, a5);
      TcpDereferenceTcb(SpinLock);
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
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v106);
        v31 = *((_QWORD *)SpinLock + 95);
        v15 = 0;
        if ( v31 && a7 >= 8 && a6 )
        {
          *(_QWORD *)a6 = WfpAleQueryEndpointHandle(v31);
          if ( v111 )
            *v111 = 8LL;
        }
        else
        {
          return (unsigned int)-1073741823;
        }
        return (unsigned int)v15;
      }
      if ( a3 == 1207959589 )
        return (unsigned int)TcpFindReceiveProcessorTcb((_DWORD)SpinLock, v106, (_DWORD)a6, a7, (__int64)a8);
LABEL_233:
      if ( !*((_QWORD *)SpinLock + 96) )
      {
        v15 = InetInitializeSessionInformationAf(*((_QWORD *)SpinLock + 2), SpinLock + 384);
        if ( v15 < 0 )
          goto LABEL_263;
        v8 = (__int64)v111;
      }
      v84 = (__int64 *)*((_QWORD *)SpinLock + 3);
      v85 = 0;
      v109 = 0;
      v115 = 0;
      v86 = *v84;
      v114 = 0;
      v110 = 0;
      v116 = 0;
      v87 = v112;
      v15 = InetSetSessionInformationAf(
              *((_QWORD *)SpinLock + 2),
              *((_QWORD *)SpinLock + 96),
              *((_QWORD *)SpinLock + 95),
              **(_QWORD **)(v86 + 8),
              ***(_DWORD ***)(v86 + 8),
              v86,
              (__int64)v84,
              0LL,
              0LL,
              v112,
              a3,
              (__int64)a4,
              a5,
              (__int64)a6,
              a7,
              v8,
              0LL,
              0LL,
              (__int64)v113,
              (__int64)&v109,
              (__int64)&v115,
              (__int64)&v114,
              (__int64)&v110,
              (__int64)&v116);
      if ( v15 >= 0 )
      {
        if ( v109 == 1 )
        {
          v88 = v114;
          v89 = v116;
          if ( (SpinLock[60] & 0x400) == 0 )
            v88 = v115;
          TcpRecomputeMss(SpinLock, v88, v116);
          v90 = v89 != 0;
          v87 = v112;
          SpinLock[348] = v110;
          *((_DWORD *)SpinLock + 173) = (v90 ? 0x40000 : 0) | *((_DWORD *)SpinLock + 173) & 0xFFFBFFFF;
        }
        if ( (!v87 || v87 == 41) && a3 == 71 )
        {
          v91 = *((_BYTE *)SpinLock + 683);
          *((_BYTE *)SpinLock + 683) = v91 | 2;
          v92 = (*(_BYTE *)a4 < 2u) | v91 & 0xFC | 2;
          *((_BYTE *)SpinLock + 683) = v92;
          v93 = v92 & 1;
          if ( v93 != (v91 & 1) )
          {
            if ( v93 )
            {
              v94 = *((_QWORD *)SpinLock + 96);
              v95 = *((_QWORD *)SpinLock + 3);
              v96 = *((_QWORD *)SpinLock + 2);
              v128 = 0LL;
              v136 = 0LL;
              v129 = 0LL;
              v130 = 0LL;
              v131 = 0LL;
              v132 = 0LL;
              v133 = 0LL;
              v134 = 0LL;
              v135 = 0LL;
              if ( (int)InetQueryPathInfoAf(v96, v95, v94, (unsigned int)&v128, 0LL) >= 0 )
                TcpRefreshMssForTcb(SpinLock, (unsigned int)v129);
              if ( (_QWORD)v135 )
                (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))();
            }
            else
            {
              TcpRefreshMssForTcb(SpinLock, 0LL);
            }
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v106);
        if ( v87 && v87 != 41 || a3 != 14 )
          return (unsigned int)v15;
        v97 = *((_QWORD *)SpinLock + 96);
        v108 = 0;
        v127 = 0LL;
        v98 = *((_QWORD *)SpinLock + 3);
        memset(v125, 0, sizeof(v125));
        v126 = 0LL;
        SessionInformationAf = InetQuerySessionInformationAf(
                                 *((_QWORD *)SpinLock + 2),
                                 v97,
                                 **(_QWORD **)(*(_QWORD *)v98 + 8LL),
                                 v87,
                                 14,
                                 (__int64)&v108,
                                 1,
                                 (__int64)v120);
        v100 = v108;
        v101 = *((_QWORD *)SpinLock + 96);
        v102 = *((_QWORD *)SpinLock + 3);
        if ( SessionInformationAf < 0 )
          v100 = 0;
        v108 = v100;
        if ( (int)InetQueryPathInfoAf(*((_QWORD *)SpinLock + 2), v102, v101, (unsigned int)v125, 0LL) >= 0 )
        {
          if ( !BYTE9(v126) && v108 )
          {
LABEL_261:
            v103 = v126;
            *((_DWORD *)SpinLock + 173) = v85 | *((_DWORD *)SpinLock + 173) & 0xFFFDFFFF;
            if ( v103 )
              (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))();
            return (unsigned int)v15;
          }
        }
        else
        {
          BYTE9(v126) = 1;
        }
        v85 = 0x20000;
        goto LABEL_261;
      }
LABEL_263:
      v18 = v106;
      goto LABEL_264;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v106);
  return (unsigned int)InetInspectSocketOption(SpinLock, *((_QWORD *)SpinLock + 95), a3, a4, a5, a6, a7, a8);
}
