/*
 * XREFs of TcpDeliverDataToClient @ 0x1C0026590
 * Callers:
 *     TcpDeliverReceive @ 0x1C0026330 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C005BA90 (TcpDeliverInput.c)
 * Callees:
 *     TcpAdvanceTcbRcvWnd @ 0x1C0026F70 (TcpAdvanceTcbRcvWnd.c)
 *     TcpLeaveTcbDelivery @ 0x1C0027060 (TcpLeaveTcbDelivery.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0027320 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C0029750 (TcpIndicateData.c)
 *     TcpBwUpdateEre @ 0x1C002A118 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C002AF88 (TcpBwUpdateCwndEstimate.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C002B24C (TcpCompleteClientReceiveRequest.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C002B324 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002BCA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpNetBufferListChainDelay @ 0x1C002BFDC (TcpNetBufferListChainDelay.c)
 *     TcpRoundTcbRcvWnd @ 0x1C002C1F8 (TcpRoundTcbRcvWnd.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C002E0CC (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0091560 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpRtbNotifyInputReleased @ 0x1C00C5D08 (TcpRtbNotifyInputReleased.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00C5D58 (TcpStartRcvWndTuningTimer.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136F90 (McTemplateK0pqqqxxii.c)
 *     WPP_SF_q @ 0x1C0138C2C (WPP_SF_q.c)
 *     WPP_SF_qDd @ 0x1C0138CC4 (WPP_SF_qDd.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C0138F74 (McTemplateK0ppppqpqqqq.c)
 *     McTemplateK0qbr0qbr2q @ 0x1C014D92C (McTemplateK0qbr0qbr2q.c)
 */

char __fastcall TcpDeliverDataToClient(
        unsigned int *SpinLock,
        __int64 a2,
        _QWORD *a3,
        LARGE_INTEGER a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v6; // r13d
  int v8; // eax
  unsigned __int64 v11; // r12
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r13
  unsigned int v16; // edi
  __int64 v17; // r9
  unsigned __int64 v18; // r8
  char *v19; // rdx
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  _OWORD *v26; // rdi
  _QWORD *v27; // rcx
  int v28; // eax
  unsigned __int64 v29; // rdi
  int v30; // esi
  __int64 v31; // r9
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // rdi
  char *v34; // rdx
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rcx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v41; // rbx
  KSPIN_LOCK *v42; // rdi
  KSPIN_LOCK v43; // rbx
  __int64 v44; // rdi
  PDEVICE_OBJECT *v45; // r8
  __int64 v46; // rdx
  int v47; // ecx
  unsigned int v48; // r9d
  unsigned int v49; // r8d
  char v50; // r13
  int v51; // r9d
  unsigned __int8 v52; // si
  bool v53; // r11
  KSPIN_LOCK v54; // rax
  __int64 v55; // rcx
  unsigned int v56; // r10d
  __int64 v57; // rcx
  unsigned int v58; // edx
  int v59; // edx
  unsigned int v60; // eax
  char v61; // dl
  unsigned __int8 v62; // cl
  __int64 v63; // rax
  unsigned int v64; // r14d
  unsigned int v65; // r8d
  unsigned int v66; // r14d
  unsigned int v67; // ecx
  unsigned int v68; // eax
  LARGE_INTEGER v69; // rax
  LARGE_INTEGER v70; // r9
  LARGE_INTEGER v71; // r8
  unsigned __int16 v72; // dx
  unsigned __int64 v73; // rcx
  unsigned __int16 v74; // ax
  unsigned __int16 v75; // ax
  KSPIN_LOCK v76; // r8
  int v77; // ecx
  unsigned int v78; // eax
  __int64 v79; // rdi
  __int16 v80; // ax
  unsigned __int16 v81; // dx
  _QWORD *v82; // rsi
  __int64 v83; // rax
  __int64 v84; // rax
  int v85; // r8d
  char v86; // al
  char v87; // cl
  char v88; // al
  _QWORD *QuadPart; // rdx
  _QWORD *v90; // rcx
  ADDRESS_FAMILY v91; // r12
  KSPIN_LOCK v92; // r11
  ADDRESS_FAMILY v93; // di
  int v94; // ecx
  bool v95; // si
  __int64 v96; // r14
  int v97; // edi
  UCHAR v98; // al
  __int64 v99; // r8
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  __int64 v101; // [rsp+28h] [rbp-D8h]
  char v102; // [rsp+30h] [rbp-D0h]
  unsigned int v103; // [rsp+60h] [rbp-A0h]
  __int64 v104; // [rsp+70h] [rbp-90h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-88h] BYREF
  __int64 v106; // [rsp+80h] [rbp-80h] BYREF
  __int64 v107; // [rsp+88h] [rbp-78h] BYREF
  __int64 v108; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v109; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int *v111; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v112; // [rsp+C0h] [rbp-40h]
  unsigned int *v113; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v114; // [rsp+D0h] [rbp-30h]
  unsigned int *v115; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v116; // [rsp+E0h] [rbp-20h]
  unsigned int *v117; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v118; // [rsp+F0h] [rbp-10h]
  _QWORD v119[2]; // [rsp+F8h] [rbp-8h] BYREF
  int v120; // [rsp+108h] [rbp+8h]
  _QWORD v121[2]; // [rsp+110h] [rbp+10h] BYREF

  v6 = a5;
  v119[0] = 0LL;
  v119[1] = 0LL;
  v120 = 0;
  PerformanceFrequency = a4;
  v8 = 0x400000;
  v106 = 0LL;
  v104 = 0LL;
  if ( (unsigned int *)a2 == SpinLock + 98 )
    v8 = 0x200000;
  LODWORD(v11) = 0;
  SpinLock[29] |= v8;
  v12 = 0LL;
  *(_QWORD *)a2 = v119;
  while ( 1 )
  {
    v13 = *(_QWORD *)(a2 + 8);
    v14 = *a3;
    if ( !v13 )
      break;
    if ( !v14 )
      goto LABEL_43;
    v15 = *(_QWORD *)(a2 + 16);
    *(_BYTE *)(a2 + 98) &= ~1u;
    v108 = v13;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    v16 = a5;
    v11 = TcpSatisfyReceiveRequests((PKSPIN_LOCK)SpinLock, (__int64)&v108, (__int64)&v107);
    v104 = v11 + v12;
    if ( (unsigned int *)a2 == SpinLock + 98 )
    {
      if ( (_DWORD)v107 )
      {
        if ( (_DWORD)v107 == 1 )
        {
          SpinLock[248] = 0;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
          {
            v111 = 0LL;
            v112 = 0LL;
            if ( byte_1C020AC91 < 0 )
            {
              v112 = 0LL;
              v111 = SpinLock;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_STOP_TIMER,
                (unsigned int)&v111,
                (_DWORD)SpinLock,
                3,
                0);
            }
          }
        }
      }
      else
      {
        v76 = *((_QWORD *)SpinLock + 7);
        v77 = a6 + 500;
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( a6 + 500 != SpinLock[248] )
        {
          if ( a6 == -500 )
            v77 = 1;
          SpinLock[248] = v77;
          v78 = SpinLock[244];
          if ( !v78 || (int)(v77 - v78) < 0 )
          {
            v79 = TcpGetAndWriteLockPartitionAtDpcLevel(v76, &LockHandle);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v79 + 64)) )
              RtlResumeTimerWheel(*(_QWORD *)(v79 + 64), a6);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v79 + 64), SpinLock + 240) )
              TcpPartitionUpdateNextExpirationTick(v79, SpinLock[244]);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v16 = a5;
          }
        }
        if ( byte_1C020AC91 < 0 )
        {
          v17 = 51LL * v16;
          v80 = TimerTable[v17 + 4];
          v81 = v80 - 1;
          if ( !v80 )
            v81 = 2;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
          {
            v121[1] = 0LL;
            v121[0] = SpinLock;
            McTemplateK0pqqqxxii(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v16 + v81,
              (unsigned int)v121,
              (_DWORD)SpinLock,
              3,
              244,
              v16,
              TimerTable[v17 + 3],
              TimerTable[v17 + 2],
              TimerTable[51 * v16 + 5 + v81],
              TimerTable[51 * v16 + 8 + v81]);
          }
        }
      }
    }
    SpinLock[29] |= 0x800u;
    v18 = *(_QWORD *)(a2 + 24);
    if ( v18 >= v11 )
    {
      TcpRtbNotifyInputReleased(SpinLock, v11, v16, a6);
      *(_QWORD *)(a2 + 24) -= v11;
    }
    else
    {
      v11 -= v18;
      v19 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)v16;
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)v16 << 7) + 56) -= v18;
      v20 = *((_DWORD *)v19 + 9);
      if ( (v20 & 1) != 0 )
        *((_DWORD *)v19 + 9) = v20 | 2;
      else
        TcpStartRcvWndTuningTimer(a6);
      v21 = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(a2 + 32) -= v11;
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( v21 + v11 )
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v21 + v11), v18, v17 * 8);
      *(_QWORD *)(a2 + 72) = 0LL;
    }
    v22 = v108;
    if ( v108 )
    {
      v23 = *(_QWORD *)(a2 + 8);
      if ( v23 )
        *(_QWORD *)(v15 + 56) = v23;
      else
        *(_QWORD *)(a2 + 16) = v15;
      *(_QWORD *)(a2 + 8) = v22;
    }
    v6 = a5;
LABEL_20:
    v24 = *(_QWORD *)(a2 + 48);
    if ( *a3 )
    {
      if ( v24 )
      {
        QuadPart = (_QWORD *)PerformanceFrequency.QuadPart;
        **(_QWORD **)PerformanceFrequency.QuadPart = v24;
        *QuadPart = *(_QWORD *)(a2 + 56);
      }
    }
    else
    {
      if ( !v24 )
      {
        v25 = *(_QWORD *)(a2 + 40);
        v26 = (_OWORD *)(a2 + 40);
        if ( v25 )
        {
          v82 = *(_QWORD **)(a2 + 8);
          if ( v82 && v82[5] )
          {
            v83 = v82[7];
            *(_QWORD *)(a2 + 8) = v83;
            if ( !v83 )
              *(_QWORD *)(a2 + 16) = 0LL;
            TcpStopTimerTcbAndTraceInternal(SpinLock, 3LL, 3LL);
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
            {
              v115 = 0LL;
              v116 = 0LL;
              if ( byte_1C020AC92 < 0 )
              {
                v84 = v82[4];
                v115 = SpinLock;
                v102 = v82[5];
                v116 = 0LL;
                McTemplateK0ppppqpqqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_DELIVERY_COMPLETING,
                  (unsigned int)&v115,
                  (_DWORD)SpinLock,
                  a2,
                  0,
                  v102,
                  0,
                  v84,
                  0,
                  0,
                  0,
                  0);
              }
            }
            TcpCompleteClientReceiveRequest(v82, 0LL, SpinLock);
            FsbFree(v82);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            v25 = *(_QWORD *)(a2 + 40);
          }
          *v26 = *(_OWORD *)v25;
          *(_QWORD *)(a2 + 56) = *(_QWORD *)(v25 + 16);
          v85 = SpinLock[29] ^ (SpinLock[29] ^ ~SpinLock[29]) & 0x8000000;
          SpinLock[29] = v85;
          if ( *(_QWORD *)(a2 + 64) == v25 )
          {
            *(_QWORD *)(a2 + 64) = v26;
            v85 = SpinLock[29];
          }
          v86 = *((_BYTE *)SpinLock + 634);
          v87 = v86 & 0x7F;
          v88 = v86 | 0x80;
          if ( (v85 & 0x8000000) == 0 )
            v87 = v88;
          *((_BYTE *)SpinLock + 634) = v87;
          FsbFree(v25);
        }
      }
      v27 = (_QWORD *)PerformanceFrequency.QuadPart;
      *a3 = *(_QWORD *)(a2 + 48);
      *v27 = *(_QWORD *)(a2 + 56);
    }
    v12 = v104;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  if ( !v14 || (*(_BYTE *)(a2 + 98) & 1) != 0 || (SpinLock[30] & 1) != 0 )
    goto LABEL_43;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v28 = TcpIndicateData((_DWORD)SpinLock, a2, (_DWORD)a3, (unsigned int)&v106, (__int64)&v109, v6);
  v29 = v109;
  v30 = v28;
  v104 += v109;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
  {
    v113 = 0LL;
    v114 = 0LL;
    if ( (byte_1C020AC92 & 0x10) != 0 )
    {
      v103 = SpinLock[90];
      v114 = 0LL;
      v113 = SpinLock;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DELIVERY_INDICATED,
        (unsigned int)&v113,
        (_DWORD)SpinLock,
        a2,
        0,
        v106,
        0,
        v109,
        v28,
        0,
        0,
        v103);
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v30 == -1073741285 )
  {
    *(_BYTE *)(a2 + 98) |= 1u;
    goto LABEL_20;
  }
  if ( v29 != v106 )
    *(_BYTE *)(a2 + 98) |= 1u;
  SpinLock[29] |= 0x800u;
  v32 = *(_QWORD *)(a2 + 24);
  if ( v32 >= v29 )
  {
    TcpRtbNotifyInputReleased(SpinLock, v29, v6, a6);
    *(_QWORD *)(a2 + 24) -= v29;
LABEL_40:
    v38 = *(_QWORD *)(a2 + 24);
  }
  else
  {
    v33 = v29 - v32;
    v34 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)v6;
    v35 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL);
    v109 = v33;
    *(_QWORD *)(v35 + ((unsigned __int64)v6 << 7) + 56) -= v32;
    v36 = *((_DWORD *)v34 + 9);
    if ( (v36 & 1) != 0 )
      *((_DWORD *)v34 + 9) = v36 | 2;
    else
      TcpStartRcvWndTuningTimer(a6);
    v37 = *(_QWORD *)(a2 + 72);
    *(_QWORD *)(a2 + 32) -= v33;
    *(_QWORD *)(a2 + 24) = 0LL;
    if ( v37 + v33 )
    {
      TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v37 + v33), v32, v31);
      *(_QWORD *)(a2 + 72) = 0LL;
      goto LABEL_40;
    }
    *(_QWORD *)(a2 + 72) = 0LL;
    v38 = 0LL;
  }
  v14 = *(_QWORD *)(a2 + 32) + v38;
  if ( v14 )
    goto LABEL_20;
  v12 = v104;
LABEL_43:
  if ( *((_QWORD *)SpinLock + 4) )
  {
    if ( !*((_QWORD *)SpinLock + 36)
      && *((char *)SpinLock + 642) < 0
      && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14) )
    {
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    TcpTcbSignalNotificationChannelEvent(SpinLock, 0LL, (unsigned int)v11, (unsigned int)v106);
  }
  TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (SpinLock[30] & 2) != 0 )
  {
    if ( *a3 )
    {
      v90 = (_QWORD *)PerformanceFrequency.QuadPart;
      **(_QWORD **)PerformanceFrequency.QuadPart = 0LL;
      TcpNetBufferListChainDelay(*a3, *v90, v6);
    }
    return 1;
  }
  if ( (SpinLock[154] & 0x100) == 0 || !v12 )
    return 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v41 = MEMORY[0xFFFFF78000000008];
    v42 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v42[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v69 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v70 = PerformanceFrequency;
      v71 = v69;
      v72 = *((_WORD *)v42 + 16);
      v73 = ((1000000 * HIDWORD(v69.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v69.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v69.LowPart)
          / PerformanceFrequency.QuadPart;
      v74 = v72 - 1;
      if ( !v72 )
        v74 = 2;
      if ( (__int64)(v42[v74 + 5] - v71.QuadPart) > 0 )
        v42[v72 + 5] = v42[v74 + 5];
      else
        v42[v72 + 5] = v71.QuadPart;
      if ( (__int64)(v42[v74 + 11] - v73) > 0 )
      {
        v42[v72 + 11] = v42[v74 + 11];
        v73 = v42[v74 + 11];
      }
      else
      {
        v42[v72 + 11] = v73;
      }
      v42[v72 + 8] = v70.QuadPart;
      v42[v72 + 14] = v41;
      v75 = *((_WORD *)v42 + 16) + 1;
      v42[2] = v73;
      v42[3] = v41;
      *((_WORD *)v42 + 16) = v75 % 3u;
    }
    v43 = v42[2];
  }
  else
  {
    LODWORD(v43) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v44 = *(_QWORD *)(*((_QWORD *)SpinLock + 91) + 56LL);
  v45 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 28LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, SpinLock);
  }
  v46 = *(unsigned int *)(v44 + 20);
  v47 = *(_DWORD *)(v44 + 24);
  if ( (int)v43 - (int)v46 - v47 >= 0 )
  {
    if ( v44 == *(_QWORD *)(*((_QWORD *)SpinLock + 91) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(SpinLock, v46, v45);
      v47 = *(_DWORD *)(v44 + 24);
      v50 = 1;
      LODWORD(v46) = *(_DWORD *)(v44 + 20);
    }
    else
    {
      v50 = 0;
    }
    v51 = v46 + v47;
    v52 = 0;
    v53 = (SpinLock[154] & 0x100) != 0 && v44 == *(_QWORD *)(*((_QWORD *)SpinLock + 91) + 56LL);
    while ( (int)v43 - v51 >= 0 )
    {
      if ( v52 >= 0x10u )
        goto LABEL_96;
      if ( v53 )
      {
        v54 = *((_QWORD *)SpinLock + 62);
        if ( v54 )
          v55 = *(_QWORD *)(v54 + 24);
        else
          LODWORD(v55) = 0;
        v56 = v55 + SpinLock[104];
        v57 = *(_QWORD *)(*((_QWORD *)SpinLock + 91) + 64LL);
        v58 = *(_DWORD *)(v57 + 16);
        v45 = (PDEVICE_OBJECT *)*(unsigned int *)(v57 + 8);
        if ( v58 )
          v59 = (_DWORD)v45 + v58 - (v58 >> 4);
        else
          v59 = 16 * (_DWORD)v45;
        v60 = *(_DWORD *)(v57 + 12);
        *(_DWORD *)(v57 + 16) = v59;
        if ( v60 <= (unsigned int)v45 )
          v60 = (unsigned int)v45;
        *(_DWORD *)(v57 + 8) = 0;
        *(_DWORD *)(v57 + 12) = v60;
        if ( v56 >= SpinLock[150] >> 3 )
        {
          if ( v56 < SpinLock[150] - (SpinLock[150] >> 4) )
            *(_BYTE *)(v57 + 24) |= 2u;
        }
        else
        {
          *(_BYTE *)(v57 + 24) |= 3u;
        }
      }
      v61 = *(_BYTE *)(v44 + 16);
      v62 = v61 + 1;
      v63 = *(_QWORD *)(v44 + 32);
      if ( v61 == 15 )
        v62 = 0;
      *(_BYTE *)(v44 + 16) = v62;
      *(_DWORD *)(v63 + 4LL * v62) = 0;
      *(_DWORD *)(v44 + 20) = v51;
      v51 += *(_DWORD *)(v44 + 24);
      ++v52;
    }
    if ( v52 < 0x10u )
    {
      v64 = 1000;
      goto LABEL_86;
    }
LABEL_96:
    v64 = 1000;
    *(_DWORD *)(v44 + 20) = v43;
    v68 = 1000;
    if ( SpinLock[138] >> 3 > 0x3E8 )
      v68 = SpinLock[138] >> 3;
    *(_DWORD *)(v44 + 24) = v68 / 0xF;
LABEL_86:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      LODWORD(v101) = 16;
      LODWORD(BugCheckParameter4) = v52;
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
        SpinLock,
        BugCheckParameter4,
        v101);
    }
    LOBYTE(v45) = v52 >= 0x10u;
    TcpBwUpdateEre(SpinLock, v44, v45, (unsigned int)v43);
    if ( v50 )
    {
      if ( *((char *)SpinLock + 616) < 0 )
      {
LABEL_90:
        v65 = *(_DWORD *)(v44 + 24);
        if ( SpinLock[138] >> 3 > 0x3E8 )
          v64 = SpinLock[138] >> 3;
        v66 = v64 / 0xF;
        v67 = v66 - v65;
        if ( v66 <= v65 )
          v67 = v65 - v66;
        if ( v65 >> 2 <= v67 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            LODWORD(v101) = v66;
            LODWORD(BugCheckParameter4) = *(_DWORD *)(v44 + 24);
            WPP_SF_qDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              21LL,
              &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
              SpinLock,
              BugCheckParameter4,
              v101);
          }
          *(_DWORD *)(v44 + 24) = v66;
          if ( v52 < 0x10u )
          {
            memset(*(void **)(v44 + 32), 0, 0x40uLL);
            *(_DWORD *)(v44 + 20) = v43;
          }
        }
      }
    }
    else if ( (SpinLock[154] & 0x40) != 0 )
    {
      goto LABEL_90;
    }
    LODWORD(v12) = v104;
  }
  if ( (SpinLock[154] & 0x100) != 0 )
  {
    v48 = SpinLock[150];
    v49 = v12 + SpinLock[89];
    SpinLock[89] = v49;
    if ( v49 > v48 >> 2 )
    {
      if ( v49 * ((unsigned __int64)SpinLock[138] >> 3) > ((unsigned __int64)v48 >> 2)
                                                        * ((unsigned int)v43 - SpinLock[88]) )
      {
        SpinLock[150] = 2 * v48;
        TcpRoundTcbRcvWnd(SpinLock);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
        {
          v117 = 0LL;
          v118 = 0LL;
          if ( (byte_1C020AC92 & 0x10) != 0 )
          {
            v91 = 23;
            v92 = *((_QWORD *)SpinLock + 2);
            v93 = 23;
            v94 = SpinLock[29] & 0x10;
            if ( !v94 )
            {
              v93 = *(_WORD *)(v92 + 24);
              v91 = v93;
            }
            v95 = v94 != 0;
            v96 = InetFormatSockAddrAtDispatchLevel(
                    *(unsigned __int16 *)(v92 + 24),
                    v94 != 0,
                    1,
                    *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                    *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                    *((_WORD *)SpinLock + 57));
            v117 = SpinLock;
            v118 = 0LL;
            v97 = SOCKADDR_SIZE(v93);
            InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)SpinLock + 2),
              v95,
              **((_QWORD **)SpinLock + 3),
              *((unsigned __int16 *)SpinLock + 56));
            v98 = SOCKADDR_SIZE(v91);
            McTemplateK0qbr0qbr2q(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_AUTOTUNING_CHANGE_RCV_BUFFER_SIZE,
              (unsigned int)&v117,
              v98,
              v99,
              v97,
              v96,
              SpinLock[150]);
          }
        }
      }
      SpinLock[88] = v43;
      SpinLock[89] = 0;
    }
  }
  return 0;
}
