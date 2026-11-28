/*
 * XREFs of TcpDeliverDataToClient @ 0x1C00365A0
 * Callers:
 *     TcpDeliverReceive @ 0x1C0036340 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C00422C0 (TcpDeliverInput.c)
 * Callees:
 *     TcpAdvanceTcbRcvWnd @ 0x1C0036F80 (TcpAdvanceTcbRcvWnd.c)
 *     TcpLeaveTcbDelivery @ 0x1C0037070 (TcpLeaveTcbDelivery.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0037330 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C0039770 (TcpIndicateData.c)
 *     TcpBwUpdateEre @ 0x1C003A138 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C003AFA8 (TcpBwUpdateCwndEstimate.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C003B26C (TcpCompleteClientReceiveRequest.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C003B344 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004F0B8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpNetBufferListChainDelay @ 0x1C00630B8 (TcpNetBufferListChainDelay.c)
 *     TcpRoundTcbRcvWnd @ 0x1C0066CA0 (TcpRoundTcbRcvWnd.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0066D94 (TcpTcbSignalNotificationChannelEvent.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0092C30 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpRtbNotifyInputReleased @ 0x1C00C83B8 (TcpRtbNotifyInputReleased.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00C8408 (TcpStartRcvWndTuningTimer.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0pqq @ 0x1C01361E8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136900 (McTemplateK0pqqqxxii.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     WPP_SF_qDd @ 0x1C0138654 (WPP_SF_qDd.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C0138904 (McTemplateK0ppppqpqqqq.c)
 *     McTemplateK0qbr0qbr2q @ 0x1C014D2FC (McTemplateK0qbr0qbr2q.c)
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
  PKSPIN_LOCK QuadPart; // rdx
  int v9; // eax
  unsigned __int64 v11; // r8
  unsigned __int64 v13; // r12
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r13
  unsigned int v18; // edi
  __int64 v19; // r9
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  _OWORD *v25; // rdi
  _QWORD *v26; // rcx
  int v27; // eax
  unsigned __int64 v28; // rdi
  int v29; // esi
  __int64 v30; // r9
  unsigned __int64 v31; // rdi
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v39; // rbx
  KSPIN_LOCK *v40; // rdi
  KSPIN_LOCK v41; // rbx
  __int64 v42; // rdi
  PDEVICE_OBJECT *v43; // r8
  __int64 v44; // rdx
  int v45; // ecx
  unsigned int v46; // r9d
  unsigned int v47; // r8d
  char v48; // r13
  int v49; // r9d
  unsigned __int8 v50; // si
  bool v51; // r11
  KSPIN_LOCK v52; // rax
  __int64 v53; // rcx
  unsigned int v54; // r10d
  __int64 v55; // rcx
  unsigned int v56; // edx
  int v57; // edx
  unsigned int v58; // eax
  char v59; // dl
  unsigned __int8 v60; // cl
  __int64 v61; // rax
  unsigned int v62; // r14d
  unsigned int v63; // r8d
  unsigned int v64; // r14d
  unsigned int v65; // ecx
  unsigned int v66; // eax
  LARGE_INTEGER v67; // rax
  LARGE_INTEGER v68; // r9
  LARGE_INTEGER v69; // r8
  unsigned __int16 v70; // dx
  unsigned __int64 v71; // rcx
  unsigned __int16 v72; // ax
  unsigned __int16 v73; // ax
  KSPIN_LOCK v74; // r8
  int v75; // ecx
  unsigned int v76; // eax
  __int64 v77; // rdi
  __int16 v78; // ax
  unsigned __int16 v79; // dx
  _QWORD *v80; // rsi
  __int64 v81; // rax
  __int64 v82; // rax
  int v83; // r8d
  char v84; // al
  char v85; // cl
  char v86; // al
  _QWORD *v87; // rcx
  ADDRESS_FAMILY v88; // r12
  KSPIN_LOCK v89; // r11
  ADDRESS_FAMILY v90; // di
  int v91; // ecx
  bool v92; // si
  __int64 v93; // r14
  int v94; // edi
  UCHAR v95; // al
  __int64 v96; // r8
  char v97; // [rsp+30h] [rbp-D0h]
  unsigned int v98; // [rsp+60h] [rbp-A0h]
  __int64 v99; // [rsp+70h] [rbp-90h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-88h] BYREF
  __int64 v101; // [rsp+80h] [rbp-80h] BYREF
  __int64 v102; // [rsp+88h] [rbp-78h] BYREF
  __int64 v103; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v104; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int *v106; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v107; // [rsp+C0h] [rbp-40h]
  unsigned int *v108; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v109; // [rsp+D0h] [rbp-30h]
  unsigned int *v110; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v111; // [rsp+E0h] [rbp-20h]
  unsigned int *v112; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v113; // [rsp+F0h] [rbp-10h]
  _QWORD v114[2]; // [rsp+F8h] [rbp-8h] BYREF
  int v115; // [rsp+108h] [rbp+8h]
  _QWORD v116[2]; // [rsp+110h] [rbp+10h] BYREF

  v6 = a5;
  v114[0] = 0LL;
  v114[1] = 0LL;
  v115 = 0;
  QuadPart = (PKSPIN_LOCK)(SpinLock + 98);
  PerformanceFrequency = a4;
  v9 = 0x400000;
  v101 = 0LL;
  v99 = 0LL;
  v11 = 0x200000LL;
  if ( (unsigned int *)a2 == SpinLock + 98 )
    v9 = 0x200000;
  LODWORD(v13) = 0;
  SpinLock[29] |= v9;
  v14 = 0LL;
  *(_QWORD *)a2 = v114;
  while ( 1 )
  {
    v15 = *(_QWORD *)(a2 + 8);
    v16 = *a3;
    if ( !v15 )
      break;
    if ( !v16 )
      goto LABEL_43;
    v17 = *(_QWORD *)(a2 + 16);
    *(_BYTE *)(a2 + 98) &= ~1u;
    v103 = v15;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    v18 = a5;
    v13 = TcpSatisfyReceiveRequests((PKSPIN_LOCK)SpinLock, (__int64)&v103, (__int64)&v102);
    v99 = v13 + v14;
    if ( (unsigned int *)a2 == SpinLock + 98 )
    {
      if ( (_DWORD)v102 )
      {
        if ( (_DWORD)v102 == 1 )
        {
          SpinLock[248] = 0;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
          {
            v106 = 0LL;
            v107 = 0LL;
            if ( byte_1C020ACB1 < 0 )
            {
              v107 = 0LL;
              v106 = SpinLock;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_STOP_TIMER,
                (unsigned int)&v106,
                (_DWORD)SpinLock,
                3,
                0);
            }
          }
        }
      }
      else
      {
        v74 = *((_QWORD *)SpinLock + 7);
        v75 = a6 + 500;
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( a6 + 500 != SpinLock[248] )
        {
          if ( a6 == -500 )
            v75 = 1;
          SpinLock[248] = v75;
          v76 = SpinLock[244];
          if ( !v76 || (int)(v75 - v76) < 0 )
          {
            v77 = TcpGetAndWriteLockPartitionAtDpcLevel(v74, &LockHandle);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v77 + 64)) )
              RtlResumeTimerWheel(*(_QWORD *)(v77 + 64), a6);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v77 + 64), SpinLock + 240) )
              TcpPartitionUpdateNextExpirationTick(v77, SpinLock[244]);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v18 = a5;
          }
        }
        if ( byte_1C020ACB1 < 0 )
        {
          v19 = 51LL * v18;
          v78 = TimerTable[v19 + 4];
          v79 = v78 - 1;
          if ( !v78 )
            v79 = 2;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
          {
            v116[1] = 0LL;
            v116[0] = SpinLock;
            McTemplateK0pqqqxxii(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v18 + v79,
              (unsigned int)v116,
              (_DWORD)SpinLock,
              3,
              244,
              v18,
              TimerTable[v19 + 3],
              TimerTable[v19 + 2],
              TimerTable[51 * v18 + 5 + v79],
              TimerTable[51 * v18 + 8 + v79]);
          }
        }
      }
    }
    SpinLock[29] |= 0x800u;
    v11 = *(_QWORD *)(a2 + 24);
    if ( v11 >= v13 )
    {
      TcpRtbNotifyInputReleased(SpinLock, v13, v18, a6);
      *(_QWORD *)(a2 + 24) -= v13;
    }
    else
    {
      v13 -= v11;
      QuadPart = (PKSPIN_LOCK)((char *)ReceiveDpcTable + 64 * (unsigned __int64)v18);
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)v18 << 7) + 56) -= v11;
      v20 = *((_DWORD *)QuadPart + 9);
      if ( (v20 & 1) != 0 )
        *((_DWORD *)QuadPart + 9) = v20 | 2;
      else
        TcpStartRcvWndTuningTimer(a6);
      v21 = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(a2 + 32) -= v13;
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( v21 + v13 )
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v21 + v13), v11, v19 * 8);
      *(_QWORD *)(a2 + 72) = 0LL;
    }
    v22 = v103;
    if ( v103 )
    {
      v23 = *(_QWORD *)(a2 + 8);
      if ( v23 )
        *(_QWORD *)(v17 + 56) = v23;
      else
        *(_QWORD *)(a2 + 16) = v17;
      *(_QWORD *)(a2 + 8) = v22;
    }
    v6 = a5;
LABEL_20:
    v24 = *(_QWORD *)(a2 + 48);
    if ( *a3 )
    {
      if ( v24 )
      {
        QuadPart = (PKSPIN_LOCK)PerformanceFrequency.QuadPart;
        **(_QWORD **)PerformanceFrequency.QuadPart = v24;
        *QuadPart = *(_QWORD *)(a2 + 56);
      }
    }
    else
    {
      if ( !v24 )
      {
        QuadPart = *(PKSPIN_LOCK *)(a2 + 40);
        v25 = (_OWORD *)(a2 + 40);
        if ( QuadPart )
        {
          v80 = *(_QWORD **)(a2 + 8);
          if ( v80 && v80[5] )
          {
            v81 = v80[7];
            *(_QWORD *)(a2 + 8) = v81;
            if ( !v81 )
              *(_QWORD *)(a2 + 16) = 0LL;
            TcpStopTimerTcbAndTraceInternal(SpinLock, 3LL, 3LL);
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
            {
              v110 = 0LL;
              v111 = 0LL;
              if ( byte_1C020ACB2 < 0 )
              {
                v82 = v80[4];
                v110 = SpinLock;
                v97 = v80[5];
                v111 = 0LL;
                McTemplateK0ppppqpqqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_DELIVERY_COMPLETING,
                  (unsigned int)&v110,
                  (_DWORD)SpinLock,
                  a2,
                  0,
                  v97,
                  0,
                  v82,
                  0,
                  0,
                  0,
                  0);
              }
            }
            TcpCompleteClientReceiveRequest(v80, 0LL, SpinLock);
            FsbFree(v80);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            QuadPart = *(PKSPIN_LOCK *)(a2 + 40);
          }
          *v25 = *(_OWORD *)QuadPart;
          *(_QWORD *)(a2 + 56) = QuadPart[2];
          v83 = SpinLock[29] ^ (SpinLock[29] ^ ~SpinLock[29]) & 0x8000000;
          SpinLock[29] = v83;
          if ( *(PKSPIN_LOCK *)(a2 + 64) == QuadPart )
          {
            *(_QWORD *)(a2 + 64) = v25;
            v83 = SpinLock[29];
          }
          v84 = *((_BYTE *)SpinLock + 634);
          v85 = v84 & 0x7F;
          v86 = v84 | 0x80;
          if ( (v83 & 0x8000000) == 0 )
            v85 = v86;
          *((_BYTE *)SpinLock + 634) = v85;
          FsbFree(QuadPart);
        }
      }
      v26 = (_QWORD *)PerformanceFrequency.QuadPart;
      *a3 = *(_QWORD *)(a2 + 48);
      *v26 = *(_QWORD *)(a2 + 56);
    }
    v14 = v99;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  if ( !v16 || (*(_BYTE *)(a2 + 98) & 1) != 0 || (SpinLock[30] & 1) != 0 )
    goto LABEL_43;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v27 = TcpIndicateData((_DWORD)SpinLock, a2, (_DWORD)a3, (unsigned int)&v101, (__int64)&v104, v6);
  v28 = v104;
  v29 = v27;
  v99 += v104;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
  {
    v108 = 0LL;
    v109 = 0LL;
    if ( (byte_1C020ACB2 & 0x10) != 0 )
    {
      v98 = SpinLock[90];
      v109 = 0LL;
      v108 = SpinLock;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DELIVERY_INDICATED,
        (unsigned int)&v108,
        (_DWORD)SpinLock,
        a2,
        0,
        v101,
        0,
        v104,
        v27,
        0,
        0,
        v98);
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v29 == -1073741285 )
  {
    *(_BYTE *)(a2 + 98) |= 1u;
    goto LABEL_20;
  }
  if ( v28 != v101 )
    *(_BYTE *)(a2 + 98) |= 1u;
  SpinLock[29] |= 0x800u;
  v11 = *(_QWORD *)(a2 + 24);
  if ( v11 >= v28 )
  {
    TcpRtbNotifyInputReleased(SpinLock, v28, v6, a6);
    *(_QWORD *)(a2 + 24) -= v28;
LABEL_40:
    v35 = *(_QWORD *)(a2 + 24);
  }
  else
  {
    v31 = v28 - v11;
    QuadPart = (PKSPIN_LOCK)((char *)ReceiveDpcTable + 64 * (unsigned __int64)v6);
    v32 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL);
    v104 = v31;
    *(_QWORD *)(v32 + ((unsigned __int64)v6 << 7) + 56) -= v11;
    v33 = *((_DWORD *)QuadPart + 9);
    if ( (v33 & 1) != 0 )
      *((_DWORD *)QuadPart + 9) = v33 | 2;
    else
      TcpStartRcvWndTuningTimer(a6);
    v34 = *(_QWORD *)(a2 + 72);
    *(_QWORD *)(a2 + 32) -= v31;
    *(_QWORD *)(a2 + 24) = 0LL;
    if ( v34 + v31 )
    {
      TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v34 + v31), v11, v30);
      *(_QWORD *)(a2 + 72) = 0LL;
      goto LABEL_40;
    }
    *(_QWORD *)(a2 + 72) = 0LL;
    v35 = 0LL;
  }
  v16 = *(_QWORD *)(a2 + 32) + v35;
  if ( v16 )
    goto LABEL_20;
  v14 = v99;
LABEL_43:
  if ( *((_QWORD *)SpinLock + 4) )
  {
    if ( !*((_QWORD *)SpinLock + 36)
      && *((char *)SpinLock + 642) < 0
      && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v16, QuadPart, v11) )
    {
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    TcpTcbSignalNotificationChannelEvent(SpinLock, 0LL, (unsigned int)v13, (unsigned int)v101);
  }
  TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (SpinLock[30] & 2) != 0 )
  {
    if ( *a3 )
    {
      v87 = (_QWORD *)PerformanceFrequency.QuadPart;
      **(_QWORD **)PerformanceFrequency.QuadPart = 0LL;
      TcpNetBufferListChainDelay(*a3, *v87, v6);
    }
    return 1;
  }
  if ( (SpinLock[154] & 0x100) == 0 || !v14 )
    return 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v39 = MEMORY[0xFFFFF78000000008];
    v40 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v40[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v67 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v68 = PerformanceFrequency;
      v69 = v67;
      v70 = *((_WORD *)v40 + 16);
      v71 = ((1000000 * HIDWORD(v67.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v67.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v67.LowPart)
          / PerformanceFrequency.QuadPart;
      v72 = v70 - 1;
      if ( !v70 )
        v72 = 2;
      if ( (__int64)(v40[v72 + 5] - v69.QuadPart) > 0 )
        v40[v70 + 5] = v40[v72 + 5];
      else
        v40[v70 + 5] = v69.QuadPart;
      if ( (__int64)(v40[v72 + 11] - v71) > 0 )
      {
        v40[v70 + 11] = v40[v72 + 11];
        v71 = v40[v72 + 11];
      }
      else
      {
        v40[v70 + 11] = v71;
      }
      v40[v70 + 8] = v68.QuadPart;
      v40[v70 + 14] = v39;
      v73 = *((_WORD *)v40 + 16) + 1;
      v40[2] = v71;
      v40[3] = v39;
      *((_WORD *)v40 + 16) = v73 % 3u;
    }
    v41 = v40[2];
  }
  else
  {
    LODWORD(v41) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v36);
  }
  v42 = *(_QWORD *)(*((_QWORD *)SpinLock + 91) + 56LL);
  v43 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 28LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, SpinLock);
  }
  v44 = *(unsigned int *)(v42 + 20);
  v45 = *(_DWORD *)(v42 + 24);
  if ( (int)v41 - (int)v44 - v45 >= 0 )
  {
    if ( v42 == *(_QWORD *)(*((_QWORD *)SpinLock + 91) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(SpinLock, v44, v43);
      v45 = *(_DWORD *)(v42 + 24);
      v48 = 1;
      LODWORD(v44) = *(_DWORD *)(v42 + 20);
    }
    else
    {
      v48 = 0;
    }
    v49 = v44 + v45;
    v50 = 0;
    v51 = (SpinLock[154] & 0x100) != 0 && v42 == *(_QWORD *)(*((_QWORD *)SpinLock + 91) + 56LL);
    while ( (int)v41 - v49 >= 0 )
    {
      if ( v50 >= 0x10u )
        goto LABEL_96;
      if ( v51 )
      {
        v52 = *((_QWORD *)SpinLock + 62);
        if ( v52 )
          v53 = *(_QWORD *)(v52 + 24);
        else
          LODWORD(v53) = 0;
        v54 = v53 + SpinLock[104];
        v55 = *(_QWORD *)(*((_QWORD *)SpinLock + 91) + 64LL);
        v56 = *(_DWORD *)(v55 + 16);
        v43 = (PDEVICE_OBJECT *)*(unsigned int *)(v55 + 8);
        if ( v56 )
          v57 = (_DWORD)v43 + v56 - (v56 >> 4);
        else
          v57 = 16 * (_DWORD)v43;
        v58 = *(_DWORD *)(v55 + 12);
        *(_DWORD *)(v55 + 16) = v57;
        if ( v58 <= (unsigned int)v43 )
          v58 = (unsigned int)v43;
        *(_DWORD *)(v55 + 8) = 0;
        *(_DWORD *)(v55 + 12) = v58;
        if ( v54 >= SpinLock[150] >> 3 )
        {
          if ( v54 < SpinLock[150] - (SpinLock[150] >> 4) )
            *(_BYTE *)(v55 + 24) |= 2u;
        }
        else
        {
          *(_BYTE *)(v55 + 24) |= 3u;
        }
      }
      v59 = *(_BYTE *)(v42 + 16);
      v60 = v59 + 1;
      v61 = *(_QWORD *)(v42 + 32);
      if ( v59 == 15 )
        v60 = 0;
      *(_BYTE *)(v42 + 16) = v60;
      *(_DWORD *)(v61 + 4LL * v60) = 0;
      *(_DWORD *)(v42 + 20) = v49;
      v49 += *(_DWORD *)(v42 + 24);
      ++v50;
    }
    if ( v50 < 0x10u )
    {
      v62 = 1000;
      goto LABEL_86;
    }
LABEL_96:
    v62 = 1000;
    *(_DWORD *)(v42 + 20) = v41;
    v66 = 1000;
    if ( SpinLock[138] >> 3 > 0x3E8 )
      v66 = SpinLock[138] >> 3;
    *(_DWORD *)(v42 + 24) = v66 / 0xF;
LABEL_86:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
        SpinLock,
        v50,
        16);
    }
    LOBYTE(v43) = v50 >= 0x10u;
    TcpBwUpdateEre(SpinLock, v42, v43, (unsigned int)v41);
    if ( v48 )
    {
      if ( *((char *)SpinLock + 616) < 0 )
      {
LABEL_90:
        v63 = *(_DWORD *)(v42 + 24);
        if ( SpinLock[138] >> 3 > 0x3E8 )
          v62 = SpinLock[138] >> 3;
        v64 = v62 / 0xF;
        v65 = v64 - v63;
        if ( v64 <= v63 )
          v65 = v63 - v64;
        if ( v63 >> 2 <= v65 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              21LL,
              &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
              SpinLock,
              v63,
              v64);
          }
          *(_DWORD *)(v42 + 24) = v64;
          if ( v50 < 0x10u )
          {
            memset(*(void **)(v42 + 32), 0, 0x40uLL);
            *(_DWORD *)(v42 + 20) = v41;
          }
        }
      }
    }
    else if ( (SpinLock[154] & 0x40) != 0 )
    {
      goto LABEL_90;
    }
    LODWORD(v14) = v99;
  }
  if ( (SpinLock[154] & 0x100) != 0 )
  {
    v46 = SpinLock[150];
    v47 = v14 + SpinLock[89];
    SpinLock[89] = v47;
    if ( v47 > v46 >> 2 )
    {
      if ( v47 * ((unsigned __int64)SpinLock[138] >> 3) > ((unsigned __int64)v46 >> 2)
                                                        * ((unsigned int)v41 - SpinLock[88]) )
      {
        SpinLock[150] = 2 * v46;
        TcpRoundTcbRcvWnd(SpinLock);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
        {
          v112 = 0LL;
          v113 = 0LL;
          if ( (byte_1C020ACB2 & 0x10) != 0 )
          {
            v88 = 23;
            v89 = *((_QWORD *)SpinLock + 2);
            v90 = 23;
            v91 = SpinLock[29] & 0x10;
            if ( !v91 )
            {
              v90 = *(_WORD *)(v89 + 24);
              v88 = v90;
            }
            v92 = v91 != 0;
            v93 = InetFormatSockAddrAtDispatchLevel(
                    *(unsigned __int16 *)(v89 + 24),
                    v91 != 0,
                    1,
                    *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                    *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                    *((_WORD *)SpinLock + 57));
            v112 = SpinLock;
            v113 = 0LL;
            v94 = SOCKADDR_SIZE(v90);
            InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)SpinLock + 2),
              v92,
              **((_QWORD **)SpinLock + 3),
              *((unsigned __int16 *)SpinLock + 56));
            v95 = SOCKADDR_SIZE(v88);
            McTemplateK0qbr0qbr2q(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_AUTOTUNING_CHANGE_RCV_BUFFER_SIZE,
              (unsigned int)&v112,
              v95,
              v96,
              v94,
              v93,
              SpinLock[150]);
          }
        }
      }
      SpinLock[88] = v41;
      SpinLock[89] = 0;
    }
  }
  return 0;
}
