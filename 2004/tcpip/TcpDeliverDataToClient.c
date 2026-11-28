/*
 * XREFs of TcpDeliverDataToClient @ 0x1C0065130
 * Callers:
 *     TcpDeliverInput @ 0x1C0005D70 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x1C0064D10 (TcpDeliverReceive.c)
 * Callees:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpBwUpdateEre @ 0x1C00025A4 (TcpBwUpdateEre.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpRoundTcbRcvWnd @ 0x1C0003878 (TcpRoundTcbRcvWnd.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002FA30 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpNetBufferListChainDelay @ 0x1C005C558 (TcpNetBufferListChainDelay.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C005E73C (TcpCompleteClientReceiveRequest.c)
 *     TcpSatisfyReceiveRequests @ 0x1C00642F0 (TcpSatisfyReceiveRequests.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0065E50 (TcpAdvanceTcbRcvWnd.c)
 *     TcpIndicateData @ 0x1C0065F40 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C00662D0 (TcpLeaveTcbDelivery.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C007B0D8 (TcpBwUpdateCwndEstimate.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00811AC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00816AC (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpRtbNotifyInputReleased @ 0x1C009497C (TcpRtbNotifyInputReleased.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00949D0 (TcpStartRcvWndTuningTimer.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C009FD24 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     WPP_SF_q @ 0x1C00F5738 (WPP_SF_q.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FD938 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE184 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     WPP_SF_qDd @ 0x1C010036C (WPP_SF_qDd.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100594 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer @ 0x1C0118FE0 (McTemplateK0qbr0qbr2q_EtwWriteTransfer.c)
 */

char __fastcall TcpDeliverDataToClient(
        unsigned int *SpinLock,
        __int64 a2,
        __int64 **a3,
        __int64 *a4,
        unsigned int a5,
        unsigned int a6)
{
  int v8; // eax
  __int64 **v9; // rsi
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 *v12; // r15
  unsigned __int64 v13; // r12
  char v14; // r14
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // r15
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  KSPIN_LOCK v22; // rsi
  int v23; // eax
  unsigned int v24; // ecx
  __int64 v25; // rsi
  __int16 v26; // ax
  unsigned __int16 v27; // dx
  unsigned __int64 v28; // r8
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r8
  _OWORD *v35; // r14
  _QWORD *v36; // rsi
  __int64 v37; // rax
  __int64 v38; // rax
  int v39; // edx
  char v40; // al
  char v41; // cl
  char v42; // al
  int v43; // eax
  unsigned __int64 v44; // rsi
  int v45; // r14d
  unsigned __int64 v46; // r8
  unsigned __int64 v47; // rsi
  int v48; // eax
  __int64 v49; // rcx
  __int64 v50; // rcx
  int v52; // r13d
  unsigned int LockArray_high; // ecx
  __int64 v54; // rbx
  __int64 v55; // rbx
  char *v56; // rsi
  __int64 v57; // rsi
  int v58; // edx
  int v59; // ecx
  char v60; // r12
  int v61; // r9d
  unsigned __int8 v62; // r14
  bool v63; // r11
  unsigned int v64; // r15d
  KSPIN_LOCK v65; // rax
  __int64 v66; // rcx
  unsigned int v67; // r10d
  __int64 v68; // rcx
  unsigned int v69; // edx
  unsigned int v70; // r8d
  int v71; // edx
  unsigned int v72; // eax
  char v73; // dl
  unsigned __int8 v74; // cl
  __int64 v75; // rax
  unsigned int v76; // eax
  unsigned int v77; // r9d
  unsigned int v78; // kr00_4
  unsigned __int64 v79; // rdx
  unsigned int v80; // r15d
  unsigned int v81; // ecx
  _OWORD *v82; // rax
  unsigned int v83; // r8d
  unsigned int v84; // r9d
  ADDRESS_FAMILY v85; // r12
  KSPIN_LOCK v86; // r11
  ADDRESS_FAMILY v87; // si
  int v88; // ecx
  bool v89; // r14
  __int64 v90; // rax
  __int64 v91; // r15
  int v92; // esi
  UCHAR v93; // al
  __int64 v94; // r8
  __int64 v95; // [rsp+28h] [rbp-D8h]
  unsigned int v96; // [rsp+60h] [rbp-A0h]
  __int64 v98; // [rsp+78h] [rbp-88h] BYREF
  __int64 v99; // [rsp+80h] [rbp-80h]
  __int64 v100; // [rsp+88h] [rbp-78h] BYREF
  __int64 v101; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v102; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v104; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v105; // [rsp+C0h] [rbp-40h]
  __int128 v106; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v107; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v108; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v109[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v110; // [rsp+108h] [rbp+8h] BYREF
  int v111; // [rsp+118h] [rbp+18h]

  v111 = 0;
  v104 = a4;
  v8 = 0x200000;
  v9 = a3;
  v10 = 0LL;
  v11 = 0x400000LL;
  v100 = 0LL;
  v99 = 0LL;
  if ( (unsigned int *)a2 != SpinLock + 110 )
    v8 = 0x400000;
  LODWORD(v98) = 0;
  SpinLock[29] |= v8;
  v12 = a4;
  LOBYTE(v13) = 0;
  *(_QWORD *)a2 = &v110;
  v14 = 0;
  v110 = 0LL;
  while ( 1 )
  {
    v15 = *(_QWORD *)(a2 + 8);
    v16 = *v9;
    if ( v15 )
    {
      if ( !v16 )
        break;
      v17 = *(_QWORD *)(a2 + 16);
      *(_BYTE *)(a2 + 98) &= ~1u;
      v101 = v15;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      v18 = TcpSatisfyReceiveRequests((PKSPIN_LOCK)SpinLock, a2, a5, v9, &v101, &v98);
      v99 += v18;
      v13 = v18;
      if ( (unsigned int *)a2 == SpinLock + 110 )
      {
        if ( (_DWORD)v98 )
        {
          if ( (_DWORD)v98 == 1 )
          {
            SpinLock[266] = 0;
            if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
            {
              v106 = 0LL;
              if ( byte_1C0206D41 < 0 )
              {
                LODWORD(v95) = 0;
                v106 = (unsigned __int64)SpinLock;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_STOP_TIMER,
                  (unsigned int)&v106,
                  (_DWORD)SpinLock,
                  3,
                  v95);
              }
            }
          }
        }
        else
        {
          v21 = SpinLock[29];
          v22 = *((_QWORD *)SpinLock + 7);
          memset(&LockHandle, 0, sizeof(LockHandle));
          if ( (v21 & 8) == 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v21, v19, v20);
          v23 = a6 + 500;
          if ( a6 + 500 != SpinLock[266] )
          {
            if ( a6 == -500 )
              v23 = 1;
            SpinLock[266] = v23;
            v24 = SpinLock[262];
            if ( !v24 || (int)(v23 - v24) < 0 )
            {
              v25 = TcpGetAndWriteLockPartitionAtDpcLevel(v22, &LockHandle);
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v25 + 64)) )
                RtlResumeTimerWheel(*(_QWORD *)(v25 + 64), a6);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v25 + 64), SpinLock + 258) )
                TcpPartitionUpdateNextExpirationTick(v25, SpinLock[262]);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            }
          }
          if ( byte_1C0206D41 < 0 )
          {
            v26 = *((_WORD *)TimerTable + 204 * a5 + 16);
            v27 = v26 - 1;
            if ( !v26 )
              v27 = 2;
            if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
            {
              v109[1] = 0LL;
              v109[0] = SpinLock;
              McTemplateK0pqqqxxii_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                51 * a5 + v27,
                (unsigned int)v109,
                (_DWORD)SpinLock,
                3,
                244,
                a5,
                *((_QWORD *)TimerTable + 51 * a5 + 3),
                *((_QWORD *)TimerTable + 51 * a5 + 2),
                *((_QWORD *)TimerTable + 51 * a5 + v27 + 5),
                *((_QWORD *)TimerTable + 51 * a5 + v27 + 8));
            }
          }
          v9 = a3;
        }
      }
      SpinLock[29] |= 0x800u;
      v28 = *(_QWORD *)(a2 + 24);
      if ( v28 < v13 )
      {
        v13 -= v28;
        v11 = (__int64)ReceiveDpcTable + 64 * (unsigned __int64)a5;
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 192LL * a5 + 72) -= v28;
        v29 = *(_DWORD *)(v11 + 20);
        if ( (v29 & 1) != 0 )
          *(_DWORD *)(v11 + 20) = v29 | 2;
        else
          TcpStartRcvWndTuningTimer(a6);
        v30 = *(_QWORD *)(a2 + 72);
        *(_QWORD *)(a2 + 32) -= v13;
        *(_QWORD *)(a2 + 24) = 0LL;
        if ( v30 + v13 )
          TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v13 + v30));
        *(_QWORD *)(a2 + 72) = 0LL;
      }
      else
      {
        TcpRtbNotifyInputReleased(SpinLock, v13, a5, a6);
        *(_QWORD *)(a2 + 24) -= v13;
      }
      v31 = v101;
      if ( v101 )
      {
        v32 = *(_QWORD *)(a2 + 8);
        if ( v32 )
          *(_QWORD *)(v17 + 56) = v32;
        else
          *(_QWORD *)(a2 + 16) = v17;
        *(_QWORD *)(a2 + 8) = v31;
      }
      v12 = v104;
      goto LABEL_48;
    }
    if ( !v16 || (*(_BYTE *)(a2 + 98) & 1) != 0 || (SpinLock[30] & 1) != 0 )
      break;
    v102 = 0LL;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v43 = TcpIndicateData((_DWORD)SpinLock, a2, (_DWORD)v9, (unsigned int)&v100, (__int64)&v102, a5);
    v44 = v102;
    v45 = v43;
    v99 += v102;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v107 = 0LL;
      if ( (byte_1C0206D42 & 0x10) != 0 )
      {
        v96 = SpinLock[102];
        v107 = (unsigned __int64)SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DELIVERY_INDICATED,
          (unsigned int)&v107,
          (_DWORD)SpinLock,
          a2,
          0,
          v100,
          0,
          v102,
          v43,
          0,
          0,
          v96);
      }
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( v45 == -1073741285 )
    {
      *(_BYTE *)(a2 + 98) |= 1u;
      v9 = a3;
      goto LABEL_48;
    }
    v14 = v100;
    if ( v44 != v100 )
      *(_BYTE *)(a2 + 98) |= 1u;
    SpinLock[29] |= 0x800u;
    v46 = *(_QWORD *)(a2 + 24);
    if ( v46 < v44 )
    {
      v47 = v44 - v46;
      v11 = (__int64)ReceiveDpcTable + 64 * (unsigned __int64)a5;
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 192LL * a5 + 72) -= v46;
      v48 = *(_DWORD *)(v11 + 20);
      if ( (v48 & 1) != 0 )
        *(_DWORD *)(v11 + 20) = v48 | 2;
      else
        TcpStartRcvWndTuningTimer(a6);
      v49 = *(_QWORD *)(a2 + 72);
      v10 = 0LL;
      *(_QWORD *)(a2 + 32) -= v47;
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( !(v49 + v47) )
      {
        *(_QWORD *)(a2 + 72) = 0LL;
        v50 = 0LL;
        goto LABEL_88;
      }
      TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v47 + v49));
      *(_QWORD *)(a2 + 72) = 0LL;
    }
    else
    {
      TcpRtbNotifyInputReleased(SpinLock, v44, a5, a6);
      *(_QWORD *)(a2 + 24) -= v44;
    }
    v50 = *(_QWORD *)(a2 + 24);
LABEL_88:
    v9 = a3;
    v15 = *(_QWORD *)(a2 + 32) + v50;
    if ( !v15 )
      break;
LABEL_48:
    v33 = *(_QWORD *)(a2 + 48);
    if ( *v9 )
    {
      if ( !v33 )
        goto LABEL_97;
      *(_QWORD *)*v12 = v33;
    }
    else
    {
      if ( !v33 )
      {
        v34 = *(_QWORD *)(a2 + 40);
        v35 = (_OWORD *)(a2 + 40);
        if ( v34 )
        {
          v36 = *(_QWORD **)(a2 + 8);
          if ( v36 && v36[5] )
          {
            v37 = v36[7];
            *(_QWORD *)(a2 + 8) = v37;
            if ( !v37 )
              *(_QWORD *)(a2 + 16) = 0LL;
            TcpStopTimerTcbAndTraceInternal(SpinLock, 3LL, 3LL);
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
            if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
            {
              v108 = 0LL;
              if ( byte_1C0206D42 < 0 )
              {
                v38 = v36[4];
                v108 = (unsigned __int64)SpinLock;
                McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_DELIVERY_COMPLETING,
                  (unsigned int)&v108,
                  (_DWORD)SpinLock,
                  a2,
                  0,
                  v36[5],
                  0,
                  v38,
                  0,
                  0,
                  0,
                  0);
              }
            }
            TcpCompleteClientReceiveRequest((__int64)v36, 0LL, (__int64)SpinLock);
            FsbFree(v36);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            v34 = *(_QWORD *)(a2 + 40);
          }
          *v35 = *(_OWORD *)v34;
          *(_QWORD *)(a2 + 56) = *(_QWORD *)(v34 + 16);
          v39 = SpinLock[29] ^ (SpinLock[29] ^ ~SpinLock[29]) & 0x8000000;
          SpinLock[29] = v39;
          if ( *(_QWORD *)(a2 + 64) == v34 )
          {
            *(_QWORD *)(a2 + 64) = v35;
            v39 = SpinLock[29];
          }
          v40 = *((_BYTE *)SpinLock + 682);
          v41 = v40 & 0x7F;
          v42 = v40 | 0x80;
          if ( (v39 & 0x8000000) == 0 )
            v41 = v42;
          *((_BYTE *)SpinLock + 682) = v41;
          FsbFree(v34);
          v9 = a3;
        }
      }
      *v9 = *(__int64 **)(a2 + 48);
    }
    *v12 = *(_QWORD *)(a2 + 56);
LABEL_97:
    v14 = v100;
    v10 = 0LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  if ( *((_QWORD *)SpinLock + 4) )
  {
    if ( !*((_QWORD *)SpinLock + 42)
      && *((char *)SpinLock + 690) < 0
      && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v15, v11, v10) )
    {
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, v13, v14);
  }
  TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (SpinLock[30] & 2) == 0 )
  {
    if ( (SpinLock[166] & 0x100) == 0 )
      return 0;
    v52 = v99;
    if ( !v99 )
      return 0;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v55 = MEMORY[0xFFFFF78000000008];
      v56 = (char *)TimerTable + 408 * LockArray_high;
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v56 + 3) )
      {
        *((_QWORD *)v56 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                 (__int64)TimerTable + 408 * LockArray_high,
                                 MEMORY[0xFFFFF78000000008]);
        *((_QWORD *)v56 + 3) = v55;
      }
      v54 = *((_QWORD *)v56 + 2);
    }
    else
    {
      LODWORD(v54) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v57 = *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 56LL);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 28LL, &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids, SpinLock);
    }
    v58 = *(_DWORD *)(v57 + 20);
    v59 = *(_DWORD *)(v57 + 24);
    if ( (int)v54 - v58 - v59 >= 0 )
    {
      if ( v57 == *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 56LL) )
      {
        TcpBwUpdateCwndEstimate(SpinLock);
        v59 = *(_DWORD *)(v57 + 24);
        v60 = 1;
        v58 = *(_DWORD *)(v57 + 20);
      }
      else
      {
        v60 = 0;
      }
      v61 = v58 + v59;
      v62 = 0;
      v63 = (SpinLock[166] & 0x100) != 0 && v57 == *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 56LL);
      while ( 1 )
      {
        v64 = 1000;
        if ( (int)v54 - v61 < 0 )
          break;
        if ( v62 >= 0x10u )
          goto LABEL_141;
        if ( v63 )
        {
          v65 = *((_QWORD *)SpinLock + 68);
          if ( v65 )
            v66 = *(_QWORD *)(v65 + 24);
          else
            LODWORD(v66) = 0;
          v67 = v66 + SpinLock[116];
          v68 = *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 64LL);
          v69 = *(_DWORD *)(v68 + 16);
          v70 = *(_DWORD *)(v68 + 8);
          if ( v69 )
            v71 = v70 + v69 - (v69 >> 4);
          else
            v71 = 16 * v70;
          v72 = *(_DWORD *)(v68 + 12);
          *(_DWORD *)(v68 + 16) = v71;
          if ( v72 <= v70 )
            v72 = v70;
          *(_DWORD *)(v68 + 8) = 0;
          *(_DWORD *)(v68 + 12) = v72;
          if ( v67 >= SpinLock[162] >> 3 )
          {
            if ( v67 < SpinLock[162] - (SpinLock[162] >> 4) )
              *(_BYTE *)(v68 + 24) |= 2u;
          }
          else
          {
            *(_BYTE *)(v68 + 24) |= 3u;
          }
        }
        v73 = *(_BYTE *)(v57 + 16);
        v74 = v73 + 1;
        v75 = *(_QWORD *)(v57 + 32);
        if ( v73 == 15 )
          v74 = 0;
        *(_BYTE *)(v57 + 16) = v74;
        *(_DWORD *)(v75 + 4LL * v74) = 0;
        *(_DWORD *)(v57 + 20) = v61;
        v61 += *(_DWORD *)(v57 + 24);
        ++v62;
      }
      if ( v62 < 0x10u )
        goto LABEL_144;
LABEL_141:
      v76 = 1000;
      *(_DWORD *)(v57 + 20) = v54;
      if ( SpinLock[150] >> 3 > 0x3E8 )
        v76 = SpinLock[150] >> 3;
      *(_DWORD *)(v57 + 24) = v76 / 0xF;
LABEL_144:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          20LL,
          &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
          SpinLock,
          v62,
          16);
      }
      TcpBwUpdateEre((__int64)SpinLock, (unsigned int *)v57, v62 >= 0x10u, v54);
      if ( v60 )
      {
        if ( *((char *)SpinLock + 664) < 0 )
          goto LABEL_152;
      }
      else if ( (SpinLock[166] & 0x40) != 0 )
      {
LABEL_152:
        v77 = *(_DWORD *)(v57 + 24);
        if ( SpinLock[150] >> 3 > 0x3E8 )
          v64 = SpinLock[150] >> 3;
        v78 = v64;
        v79 = (v64 * (unsigned __int128)0x8888888888888889uLL) >> 64;
        v80 = v64 / 0xF;
        v81 = v78 / 0xF - v77;
        if ( v78 / 0xF <= v77 )
          v81 = v77 - v78 / 0xF;
        if ( v77 >> 2 <= v81 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              21LL,
              &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
              SpinLock,
              v77,
              v79 >> 3);
          }
          *(_DWORD *)(v57 + 24) = v80;
          if ( v62 < 0x10u )
          {
            v82 = *(_OWORD **)(v57 + 32);
            *v82 = 0LL;
            v82[1] = 0LL;
            v82[2] = 0LL;
            v82[3] = 0LL;
            *(_DWORD *)(v57 + 20) = v54;
          }
        }
      }
    }
    if ( (SpinLock[166] & 0x100) != 0 )
    {
      v83 = SpinLock[162];
      v84 = v52 + SpinLock[101];
      SpinLock[101] = v84;
      if ( v84 > v83 >> 2 )
      {
        if ( v84 * ((unsigned __int64)SpinLock[150] >> 3) > ((unsigned __int64)v83 >> 2)
                                                          * ((unsigned int)v54 - SpinLock[100]) )
        {
          SpinLock[162] = 2 * v83;
          TcpRoundTcbRcvWnd((__int64)SpinLock);
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
          {
            v105 = 0LL;
            if ( (byte_1C0206D42 & 0x10) != 0 )
            {
              v85 = 23;
              v86 = *((_QWORD *)SpinLock + 2);
              v87 = 23;
              v88 = SpinLock[29] & 0x10;
              if ( !v88 )
              {
                v87 = *(_WORD *)(v86 + 24);
                v85 = v87;
              }
              v89 = v88 != 0;
              v90 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(v86 + 24),
                      v88 != 0,
                      1,
                      *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                      *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                      *((_WORD *)SpinLock + 57));
              v105 = 0LL;
              v91 = v90;
              v104 = (__int64 *)SpinLock;
              v92 = SOCKADDR_SIZE(v87);
              InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 2),
                v89,
                **((_QWORD **)SpinLock + 3),
                *((unsigned __int16 *)SpinLock + 56));
              v93 = SOCKADDR_SIZE(v85);
              McTemplateK0qbr0qbr2q_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_AUTOTUNING_CHANGE_RCV_BUFFER_SIZE,
                (unsigned int)&v104,
                v93,
                v94,
                v92,
                v91,
                SpinLock[162]);
            }
          }
        }
        SpinLock[100] = v54;
        SpinLock[101] = 0;
      }
    }
    return 0;
  }
  if ( *v9 )
  {
    *(_QWORD *)*v12 = 0LL;
    TcpNetBufferListChainDelay((__int64)*v9, *v12, a5);
  }
  return 1;
}
