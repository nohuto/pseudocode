/*
 * XREFs of TcpProcessExpiredTcbTimers @ 0x1C0037410
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbDelay @ 0x1C0031D00 (TcpTcbDelay.c)
 *     TcpRetransmitTimeout @ 0x1C0039D18 (TcpRetransmitTimeout.c)
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C009B900 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpTimerReschedule @ 0x1C009F044 (TcpTimerReschedule.c)
 *     TcpSwsTimeout @ 0x1C00E1F6C (TcpSwsTimeout.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     TcpConnectTimeout @ 0x1C0137D74 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C0138AD4 (TcpDisconnectTimeout.c)
 *     TcpPushRequestReceive @ 0x1C013FF84 (TcpPushRequestReceive.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C01492B4 (TcpTcbReassemblyRateTimeout.c)
 */

void __fastcall TcpProcessExpiredTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  _DWORD *v5; // r15
  int v6; // edx
  _DWORD *v7; // rax
  __int64 v8; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  ADDRESS_FAMILY v10; // r12
  _DWORD *v11; // rsi
  __int64 v12; // r13
  KSPIN_LOCK *v13; // rcx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // r12
  unsigned __int64 v22; // r8
  char *v23; // rcx
  KSPIN_LOCK *v24; // rdi
  KSPIN_LOCK v25; // rbx
  unsigned __int64 v26; // rbx
  int v27; // ebx
  KSPIN_LOCK *v28; // r12
  int v29; // ecx
  unsigned int v30; // ecx
  KSPIN_LOCK v31; // rdi
  KSPIN_LOCK *v32; // rcx
  unsigned __int64 v33; // rdi
  unsigned __int64 v34; // rdi
  int v35; // eax
  int v36; // eax
  PKSPIN_LOCK v37; // rbx
  int v38; // edx
  _DWORD *v39; // rcx
  int v40; // eax
  __int64 v41; // rax
  unsigned __int8 v42; // cl
  int v43; // eax
  int v44; // ecx
  unsigned int LockArray_high; // eax
  char *v46; // rcx
  __int64 v47; // rdx
  unsigned __int64 v48; // r8
  char *v49; // rcx
  __int64 v50; // r12
  KSPIN_LOCK *v51; // rdi
  KSPIN_LOCK v52; // rbx
  unsigned __int64 v53; // rbx
  int v54; // ebx
  KSPIN_LOCK *v55; // r12
  int v56; // ecx
  unsigned int v57; // ecx
  KSPIN_LOCK v58; // rdi
  KSPIN_LOCK *v59; // rcx
  unsigned __int64 v60; // rdi
  unsigned __int64 v61; // rdi
  int v62; // eax
  unsigned __int64 v63; // rax
  __int16 v64; // ax
  PDEVICE_OBJECT v65; // rcx
  unsigned __int64 v66; // rax
  __int16 v67; // ax
  int v68; // eax
  PDEVICE_OBJECT v69; // rcx
  __int64 v70; // rdx
  ADDRESS_FAMILY v71; // bx
  __int64 v72; // r10
  int v73; // ecx
  bool v74; // di
  __int64 v75; // rsi
  int v76; // ebx
  UCHAR v77; // al
  __int64 v78; // rdx
  int v79; // eax
  __int64 v80; // rdx
  __int64 v81; // [rsp+28h] [rbp-D8h]
  char v82; // [rsp+60h] [rbp-A0h]
  char v83; // [rsp+60h] [rbp-A0h]
  char v84; // [rsp+61h] [rbp-9Fh]
  KSPIN_LOCK *v85; // [rsp+68h] [rbp-98h]
  KSPIN_LOCK *v86; // [rsp+68h] [rbp-98h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v88[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v89[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v90[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v91[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v92[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v93[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v94[2]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  v5 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
  v6 = 0;
  if ( *((int *)v2 + 2) >= 0 )
  {
    v7 = v2 + 8;
    do
    {
      while ( *v7 )
        ;
      ++v6;
      v7 += 16;
    }
    while ( v6 <= *((_DWORD *)v2 + 2) );
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 24)) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return;
  }
  v8 = *(_QWORD *)(a1 + 24);
  if ( (int)(a2 - *(_DWORD *)(v8 + 4)) < 0 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
    return;
  }
  RtlUpdateCurrentTimerWheelTick(v8, a2);
  NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 24));
  if ( NextExpiredTimerWheelEntry )
  {
    v5 = (_DWORD *)(NextExpiredTimerWheelEntry - 1000);
    _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 1000 + 104));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
  {
    v10 = 23;
    while ( 1 )
    {
      v11 = v5;
      v12 = (__int64)v5;
      v13 = (KSPIN_LOCK *)v5;
      v5 = 0LL;
      KeAcquireSpinLockAtDpcLevel(v13);
      v11[29] |= 0x1000000u;
      v84 = 0;
      if ( (v11[29] & 8) != 0 )
        break;
LABEL_47:
      *(_DWORD *)(v12 + 116) &= ~0x1000000u;
      v37 = *(PKSPIN_LOCK *)a1;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
      v38 = 0;
      if ( *((int *)v37 + 2) >= 0 )
      {
        v39 = v37 + 8;
        do
        {
          while ( *v39 )
            ;
          ++v38;
          v39 += 16;
        }
        while ( v38 <= *((_DWORD *)v37 + 2) );
      }
      if ( (*(_DWORD *)(v12 + 116) & 4) != 0 )
      {
        v40 = *(_DWORD *)(v12 + 692);
        if ( (v40 & 0x10) != 0 && v84 && (v40 & 0x20) == 0 )
        {
          *(_DWORD *)(v12 + 692) = v40 | 0x20;
          TcpCountSynRcvdRetryInPartition(a1);
        }
      }
      RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 24), v12 + 1000);
      v41 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 24));
      if ( v41 )
      {
        v5 = (_DWORD *)(v41 - 1000);
        _InterlockedIncrement((volatile signed __int32 *)(v41 - 1000 + 104));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
      if ( !*(_DWORD *)(v12 + 104) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 104), 0xFFFFFFFF) == 1 )
        TcpCleanupTcb(v12);
      if ( !v5 )
        return;
    }
    v14 = v11[260];
    if ( v14 && v14 - v11[254] <= 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0)
        && byte_1C0206F31 < 0 )
      {
        v88[0] = v12;
        LODWORD(v81) = 0;
        v88[1] = 0LL;
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_EXPIRE_TIMER,
          (unsigned int)v88,
          v12,
          5,
          v81);
      }
      *(_DWORD *)(v12 + 1040) = 0;
      *(_DWORD *)(v12 + 116) |= 0x4000u;
      TcpTcbDelay(v12, HIDWORD(KeGetPcr()[1].LockArray));
    }
    v15 = v11[255];
    if ( v15 && v15 - v11[254] <= 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0)
        && byte_1C0206F31 < 0 )
      {
        v89[0] = v12;
        LODWORD(v81) = 0;
        v89[1] = 0LL;
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_EXPIRE_TIMER,
          (unsigned int)v89,
          v12,
          0,
          v81);
      }
      *(_DWORD *)(v12 + 1020) = 0;
      if ( !(unsigned __int8)TcpRetransmitTimeout((PKSPIN_LOCK)v12) )
        goto LABEL_47;
      v84 = 1;
    }
    v16 = v11[259];
    if ( !v16 || v16 - v11[254] > 0 )
      goto LABEL_17;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0)
      && byte_1C0206F31 < 0 )
    {
      v90[0] = v12;
      LODWORD(v81) = 0;
      v90[1] = 0LL;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_EXPIRE_TIMER,
        (unsigned int)v90,
        v12,
        4,
        v81);
    }
    *(_DWORD *)(v12 + 1036) = 0;
    v42 = *(_BYTE *)(v12 + 642);
    if ( v42 >= *(_BYTE *)(v12 + 679) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0)
        && (byte_1C0206F31 & 2) != 0 )
      {
        v71 = 23;
        v72 = *(_QWORD *)(v12 + 16);
        v73 = *(_DWORD *)(v12 + 116) & 0x10;
        if ( !v73 )
        {
          v71 = *(_WORD *)(v72 + 24);
          v10 = v71;
        }
        v74 = v73 != 0;
        v75 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v72 + 24),
                v73 != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(v12 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(v12 + 24) + 8LL),
                *(_WORD *)(v12 + 114));
        v91[0] = v12;
        v91[1] = 0LL;
        v76 = SOCKADDR_SIZE(v71);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v12 + 16),
          v74,
          **(_QWORD **)(v12 + 24),
          *(unsigned __int16 *)(v12 + 112));
        v77 = SOCKADDR_SIZE(v10);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_KEEPALIVE_TIMEOUT,
          (unsigned int)v91,
          v77,
          v78,
          v76,
          v75,
          0,
          0,
          0,
          v12,
          0);
        v10 = 23;
      }
      *(_DWORD *)(v12 + 116) |= 0x400u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)v12);
      goto LABEL_47;
    }
    *(_BYTE *)(v12 + 642) = v42 + 1;
    if ( v42 == 0xFF )
      *(_BYTE *)(v12 + 642) = -1;
    v43 = *(_DWORD *)(v12 + 692);
    v44 = *(_DWORD *)(v12 + 116) | 0x8000;
    *(_DWORD *)(v12 + 116) = v44;
    if ( (v43 & 0x40) == 0 )
    {
      v44 |= 0x40000u;
      *(_DWORD *)(v12 + 116) = v44;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (v44 & 0x800000) != 0 )
      goto LABEL_17;
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 104));
    v46 = (char *)qword_1C0207420;
    v47 = v12 + 592;
    *(_DWORD *)(v12 + 116) |= 0x800000u;
    v48 = (unsigned __int64)LockArray_high << 6;
    v49 = &v46[v48];
    *(_QWORD *)(v12 + 592) = 0LL;
    v50 = LockArray_high;
    if ( *((_QWORD *)v49 + 1) )
    {
      **((_QWORD **)v49 + 2) = v47;
      v49 = (char *)qword_1C0207420 + v48;
    }
    else
    {
      *((_QWORD *)v49 + 1) = v47;
    }
    *((_QWORD *)v49 + 2) = v47;
    if ( *(_DWORD *)v49 )
    {
LABEL_17:
      v17 = v11[257];
      if ( !v17 || v17 - v11[254] > 0 )
        goto LABEL_44;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0)
        && byte_1C0206F31 < 0 )
      {
        v92[0] = v12;
        LODWORD(v81) = 0;
        v92[1] = 0LL;
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_EXPIRE_TIMER,
          (unsigned int)v92,
          v12,
          2,
          v81);
      }
      *(_DWORD *)(v12 + 1028) = 0;
      v18 = (unsigned int)(*(_DWORD *)(v12 + 632) - *(_DWORD *)(v12 + 408)) >> 31;
      *(_BYTE *)(v12 + 168) = 0;
      if ( !(_BYTE)v18 )
        goto LABEL_44;
      *(_DWORD *)(v12 + 116) |= 0x2000u;
      v19 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (*(_DWORD *)(v12 + 116) & 0x800000) != 0 )
        goto LABEL_44;
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 104));
      *(_DWORD *)(v12 + 116) |= 0x800000u;
      v20 = v12 + 592;
      v21 = v19;
      v22 = (unsigned __int64)v19 << 6;
      v23 = (char *)qword_1C0207420 + v22;
      *(_QWORD *)(v12 + 592) = 0LL;
      if ( *((_QWORD *)v23 + 1) )
      {
        **((_QWORD **)v23 + 2) = v20;
        v23 = (char *)qword_1C0207420 + v22;
      }
      else
      {
        *((_QWORD *)v23 + 1) = v20;
      }
      *((_QWORD *)v23 + 2) = v20;
      if ( *(_DWORD *)v23 )
      {
LABEL_44:
        v35 = v11[256];
        if ( v35 && v35 - v11[254] <= 0 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0)
            && byte_1C0206F31 < 0 )
          {
            v93[0] = v12;
            LODWORD(v81) = 0;
            v93[1] = 0LL;
            McTemplateK0pqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_EXPIRE_TIMER,
              (unsigned int)v93,
              v12,
              1,
              v81);
          }
          *(_DWORD *)(v12 + 1024) = 0;
          if ( *(int *)(v12 + 108) >= 4 )
          {
            if ( (*(_DWORD *)(v12 + 692) & 0x400) == 0 || (unsigned __int8)TcpDisconnectTimeout((PKSPIN_LOCK)v12) )
            {
              v62 = *(_DWORD *)(v12 + 692);
              if ( (v62 & 0x80u) != 0 )
              {
                TcpSwsTimeout(v12);
                v62 = v11[173];
              }
              if ( (v62 & 0x100) != 0 )
                *(_DWORD *)(v12 + 692) = v62 & 0xFFFFFEFF;
              if ( (*(_BYTE *)(v12 + 120) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(v12 + 776) + 34LL) )
                TcpTcbReassemblyRateTimeout(v12);
              goto LABEL_45;
            }
LABEL_46:
            v10 = 23;
            goto LABEL_47;
          }
          if ( !(unsigned __int8)TcpConnectTimeout((PKSPIN_LOCK)v12) )
            goto LABEL_46;
        }
LABEL_45:
        v36 = v11[258];
        if ( v36 && v36 - v11[254] <= 0 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0)
            && byte_1C0206F31 < 0 )
          {
            v94[0] = v12;
            LODWORD(v81) = 0;
            v94[1] = 0LL;
            McTemplateK0pqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_EXPIRE_TIMER,
              (unsigned int)v94,
              v12,
              3,
              v81);
          }
          *(_DWORD *)(v12 + 1032) = 0;
          TcpPushRequestReceive((PKSPIN_LOCK)v12);
        }
        goto LABEL_46;
      }
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v24 = &TimerTable[51 * v21];
        v25 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != v24[3] )
        {
          v24[2] = TcpConvertPerformanceCounterToMicroseconds(
                     (__int64)&TimerTable[51 * v21],
                     MEMORY[0xFFFFF78000000008]);
          v24[3] = v25;
        }
        v26 = v24[2];
      }
      else
      {
        v26 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v27 = v26 / 0x3E8 + 10;
      if ( !v27 )
        v27 = 1;
      v28 = &TimerTable[51 * v21];
      KeAcquireSpinLockAtDpcLevel(v28);
      if ( (v28[1] & 8) != 0 )
      {
        v82 = 0;
        v29 = *((_DWORD *)v28 + 87);
        if ( !v29 || v27 - v29 < 0 )
        {
          *((_DWORD *)v28 + 87) = v27;
          v82 = 1;
        }
        v30 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v31 = MEMORY[0xFFFFF78000000008];
          v32 = &TimerTable[51 * v30];
          v85 = v32;
          if ( MEMORY[0xFFFFF78000000008] != v32[3] )
          {
            v63 = TcpConvertPerformanceCounterToMicroseconds((__int64)v32, MEMORY[0xFFFFF78000000008]);
            v32 = v85;
            v85[2] = v63;
            v85[3] = v31;
          }
          v33 = v32[2];
        }
        else
        {
          v33 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v34 = v33 / 0x3E8;
        if ( !v82 )
        {
          if ( (__int64)(10000 * (v27 - (unsigned __int64)(unsigned int)v34)) >= (__int64)(v28[19]
                                                                                         - v28[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_43;
          ++*((_DWORD *)v28 + 42);
        }
        v64 = *((_WORD *)v28 + 4);
        if ( (v64 & 2) == 0 )
        {
          if ( (v64 & 4) != 0 )
          {
            v65 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_43;
            }
            v80 = 11LL;
          }
          else
          {
            *((_WORD *)v28 + 4) = v64 | 4;
            v79 = v34 + 10;
            if ( (_DWORD)v34 == -10 )
              v79 = 1;
            *((_DWORD *)v28 + 87) = v79;
            TcpTimerReschedule(v28, (unsigned int)v34);
            v65 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_43;
            }
            v80 = 10LL;
          }
          WPP_SF_Dd(*((_QWORD *)v65 + 3), v80, &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids);
        }
      }
LABEL_43:
      KeReleaseSpinLockFromDpcLevel(v28);
      goto LABEL_44;
    }
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v51 = &TimerTable[51 * LockArray_high];
      v52 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v51[3] )
      {
        v51[2] = TcpConvertPerformanceCounterToMicroseconds(
                   (__int64)&TimerTable[51 * LockArray_high],
                   MEMORY[0xFFFFF78000000008]);
        v51[3] = v52;
      }
      v53 = v51[2];
    }
    else
    {
      v53 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v54 = v53 / 0x3E8 + 10;
    if ( !v54 )
      v54 = 1;
    v55 = &TimerTable[51 * v50];
    KeAcquireSpinLockAtDpcLevel(v55);
    if ( (v55[1] & 8) != 0 )
    {
      v83 = 0;
      v56 = *((_DWORD *)v55 + 87);
      if ( !v56 || v54 - v56 < 0 )
      {
        *((_DWORD *)v55 + 87) = v54;
        v83 = 1;
      }
      v57 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v58 = MEMORY[0xFFFFF78000000008];
        v59 = &TimerTable[51 * v57];
        v86 = v59;
        if ( MEMORY[0xFFFFF78000000008] != v59[3] )
        {
          v66 = TcpConvertPerformanceCounterToMicroseconds((__int64)v59, MEMORY[0xFFFFF78000000008]);
          v59 = v86;
          v86[2] = v66;
          v86[3] = v58;
        }
        v60 = v59[2];
      }
      else
      {
        v60 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v61 = v60 / 0x3E8;
      if ( !v83 )
      {
        if ( (__int64)(10000 * (v54 - (unsigned __int64)(unsigned int)v61)) >= (__int64)(v55[19]
                                                                                       - v55[20]
                                                                                       - KeQueryUnbiasedInterruptTime()) )
          goto LABEL_89;
        ++*((_DWORD *)v55 + 42);
      }
      v67 = *((_WORD *)v55 + 4);
      if ( (v67 & 2) == 0 )
      {
        if ( (v67 & 4) != 0 )
        {
          v69 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_89;
          }
          v70 = 11LL;
        }
        else
        {
          *((_WORD *)v55 + 4) = v67 | 4;
          v68 = v61 + 10;
          if ( (_DWORD)v61 == -10 )
            v68 = 1;
          *((_DWORD *)v55 + 87) = v68;
          TcpTimerReschedule(v55, (unsigned int)v61);
          v69 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_89;
          }
          v70 = 10LL;
        }
        WPP_SF_Dd(*((_QWORD *)v69 + 3), v70, &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids);
      }
    }
LABEL_89:
    KeReleaseSpinLockFromDpcLevel(v55);
    goto LABEL_17;
  }
}
