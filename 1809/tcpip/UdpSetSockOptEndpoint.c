/*
 * XREFs of UdpSetSockOptEndpoint @ 0x1C004D6CC
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C004D0E0 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C001B978 (WfpAleQueryEndpointHandle.c)
 *     InetInspectSocketPropertyValue @ 0x1C00420F4 (InetInspectSocketPropertyValue.c)
 *     InetInspectSocketOption @ 0x1C0042B80 (InetInspectSocketOption.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpHandleSockOptSioWake @ 0x1C00B08B8 (UdpHandleSockOptSioWake.c)
 *     UdpDequeueTimestamp @ 0x1C00D7F08 (UdpDequeueTimestamp.c)
 *     InetInspectFirewallSystemPort @ 0x1C00DAE80 (InetInspectFirewallSystemPort.c)
 *     UdpInitTimestampQueue @ 0x1C00DEFF4 (UdpInitTimestampQueue.c)
 *     UdpUninitTimestampQueue @ 0x1C00DF1FC (UdpUninitTimestampQueue.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0ppqqqqq @ 0x1C0136564 (McTemplateK0ppqqqqq.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C014E060 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C014E460 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpFindReceiveProcessorEndpoint @ 0x1C014EFCC (UdpFindReceiveProcessorEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C016B748 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C016B8B0 (QimInspectSetQoS.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01BC950 (InetHandleSockOptSioWakeIf.c)
 */

__int64 __fastcall UdpSetSockOptEndpoint(
        unsigned __int16 *SpinLock,
        __int64 a2,
        KSPIN_LOCK a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int16 *Source2,
        unsigned __int64 a7,
        __int64 *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  int v10; // ebx
  __int64 v12; // r12
  int v13; // eax
  KSPIN_LOCK v14; // r13
  __int64 v15; // rdx
  int v16; // eax
  int v17; // edx
  int v18; // ecx
  unsigned int v19; // edx
  int v20; // edx
  int v21; // ecx
  PKSPIN_LOCK v23; // rcx
  KSPIN_LOCK *v24; // r12
  int v25; // edx
  KSPIN_LOCK v26; // rax
  _DWORD *v27; // rax
  KSPIN_LOCK v28; // r12
  _QWORD *v29; // rax
  _QWORD *v30; // r12
  KSPIN_LOCK v31; // rbx
  unsigned int v32; // esi
  __int64 v33; // rax
  int v34; // eax
  _QWORD *v35; // r8
  __int64 v36; // rdx
  int v37; // edx
  __int64 v38; // r8
  int v39; // edx
  KSPIN_LOCK v40; // rcx
  unsigned __int16 v41; // r9
  int v42; // edx
  int v43; // ecx
  unsigned int v44; // eax
  int inited; // eax
  int v46; // ecx
  int v47; // r8d
  bool v48; // zf
  unsigned __int16 v49; // ax
  KSPIN_LOCK v50; // rdx
  unsigned int v51; // eax
  PKSPIN_LOCK v52; // rcx
  KSPIN_LOCK v53; // rax
  int v54; // edx
  int v55; // eax
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rbx
  KSPIN_LOCK v60; // r14
  int v61; // eax
  char ProcessId; // al
  int v63; // edx
  KSPIN_LOCK v64; // r8
  char v65; // si
  KSPIN_LOCK v66; // rcx
  int v67; // eax
  PKSPIN_LOCK v68; // rdx
  _QWORD *v69; // rdx
  KSPIN_LOCK v70; // [rsp+20h] [rbp-E0h]
  int v71; // [rsp+40h] [rbp-C0h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v74; // [rsp+70h] [rbp-90h]
  PKSPIN_LOCK v75; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK *v76; // [rsp+80h] [rbp-80h]
  KSPIN_LOCK v77; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v78; // [rsp+90h] [rbp-70h]
  _QWORD *v79; // [rsp+98h] [rbp-68h]
  KSPIN_LOCK v80; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v81; // [rsp+A8h] [rbp-58h]
  KSPIN_LOCK v82; // [rsp+B0h] [rbp-50h]
  __int64 v83; // [rsp+B8h] [rbp-48h] BYREF
  KSPIN_LOCK v84; // [rsp+C0h] [rbp-40h]
  __int64 *v85; // [rsp+C8h] [rbp-38h]
  _QWORD v86[20]; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v88[8]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v89[2]; // [rsp+1D0h] [rbp+D0h] BYREF

  v10 = 0;
  v81 = a2;
  v85 = a8;
  v79 = a10;
  v74 = a4;
  v78 = a3;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( v74 == 17 )
  {
    if ( a5 != 1 )
      goto LABEL_133;
    if ( !a7 )
      goto LABEL_183;
    v43 = *(_BYTE *)Source2 != 0 ? 0x40 : 0;
    v44 = *((_DWORD *)SpinLock + 5) & 0xFFFFFFBF;
    goto LABEL_109;
  }
  v12 = 16LL;
  if ( v74 == 41 )
  {
    if ( a5 != 27 )
      goto LABEL_7;
    if ( !a7 )
      goto LABEL_183;
    v17 = *((_DWORD *)SpinLock + 5);
    if ( (v17 & 1) == 0 )
    {
      v18 = *(_BYTE *)Source2 != 0 ? 0x10 : 0;
      v19 = v17 & 0xFFFFFFEF;
LABEL_24:
      v21 = v19 | v18;
LABEL_25:
      *((_DWORD *)SpinLock + 5) = v21;
      goto LABEL_26;
    }
    goto LABEL_142;
  }
  if ( v74 == 0xFFFF )
  {
    switch ( a5 )
    {
      case 0x20u:
        if ( !a7 )
          goto LABEL_183;
        v43 = *(_BYTE *)Source2 != 0 ? 0x80 : 0;
        v44 = *((_DWORD *)SpinLock + 5) & 0xFFFFFF7F;
        break;
      case 4u:
        if ( !a7 )
          goto LABEL_183;
        v20 = *((_DWORD *)SpinLock + 5);
        if ( (v20 & 1) == 0 )
        {
          if ( (v20 & 0xC000) == 0 )
          {
            v18 = *(_BYTE *)Source2 != 0 ? 0x100 : 0;
            v19 = v20 & 0xFFFFFEFF;
            goto LABEL_24;
          }
LABEL_135:
          v10 = -1073741637;
          goto LABEL_26;
        }
        goto LABEL_142;
      case 0x3008u:
        if ( !a7 )
          goto LABEL_183;
        v54 = *((_DWORD *)SpinLock + 5);
        if ( (v54 & 1) == 0 )
        {
          if ( (v54 & 0x4300) == 0 )
          {
            v18 = *(_BYTE *)Source2 != 0 ? 0x8000 : 0;
            v19 = v54 & 0xFFFF7FFF;
            goto LABEL_24;
          }
          goto LABEL_135;
        }
        goto LABEL_142;
      case 0xFFFFFFFB:
        if ( !a7 )
          goto LABEL_183;
        v42 = *((_DWORD *)SpinLock + 5);
        if ( (v42 & 1) == 0 )
        {
          if ( (v42 & 0x8000) == 0 )
          {
            v18 = *(_BYTE *)Source2 != 0 ? 0x200 : 0;
            v19 = v42 & 0xFFFFFDFF;
            goto LABEL_24;
          }
          goto LABEL_135;
        }
LABEL_142:
        v10 = -1073741256;
        goto LABEL_26;
      case 0x3005u:
        if ( !a7 )
          goto LABEL_183;
        v37 = *((_DWORD *)SpinLock + 5);
        if ( (v37 & 1) == 0 )
        {
          v18 = *(_BYTE *)Source2 != 0 ? 0x400 : 0;
          v19 = v37 & 0xFFFFFBFF;
          goto LABEL_24;
        }
        goto LABEL_142;
      case 0x3004u:
        goto LABEL_26;
      case 0x10u:
        if ( !a7 )
          goto LABEL_183;
        v43 = *(_BYTE *)Source2 != 0 ? 0x1000 : 0;
        v44 = *((_DWORD *)SpinLock + 5) & 0xFFFFEFFF;
        break;
      case 0x3009u:
        if ( a7 < 8 )
          goto LABEL_183;
        v46 = *(_DWORD *)Source2 & 1;
        v47 = *(_DWORD *)Source2 & 2;
        v48 = (*(_DWORD *)Source2 & 0xFFFFFFFC) == 0;
        *(_DWORD *)Source2 &= 0xFFFFFFFC;
        if ( !v48 )
          goto LABEL_133;
        if ( !v47 )
          goto LABEL_120;
        v49 = Source2[2];
        if ( !v49 )
          goto LABEL_133;
        v50 = *((_QWORD *)SpinLock + 42);
        if ( !v50 || v49 == *(_WORD *)(v50 + 18) )
        {
LABEL_120:
          v51 = (v46 << 19) | *((_DWORD *)SpinLock + 5) & 0xFFF7FFFF;
          v52 = (PKSPIN_LOCK)(SpinLock + 168);
          *((_DWORD *)SpinLock + 5) = v51;
          v53 = *((_QWORD *)SpinLock + 42);
          if ( !v47 )
          {
            if ( v53 )
              UdpUninitTimestampQueue(v52);
            goto LABEL_26;
          }
          if ( !v53 )
          {
            inited = UdpInitTimestampQueue(v52, Source2[2]);
            goto LABEL_111;
          }
LABEL_26:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v10;
        }
        goto LABEL_135;
      default:
        goto LABEL_7;
    }
LABEL_109:
    v21 = v44 | v43;
    goto LABEL_25;
  }
  if ( v74 != 65532 )
    goto LABEL_7;
  switch ( a5 )
  {
    case 0x98000015:
      if ( a7 < 2 )
        goto LABEL_183;
      v55 = *((_DWORD *)SpinLock + 5);
      if ( (v55 & 1) == 0 )
      {
        if ( (v55 & 0x8100) == 0 )
        {
          *((_DWORD *)SpinLock + 5) = v55 | 0x4000;
          SpinLock[73] = *Source2;
          goto LABEL_26;
        }
        goto LABEL_135;
      }
      goto LABEL_142;
    case 0x8800000B:
    case 0x8800001A:
      if ( *((_QWORD *)SpinLock + 8) )
      {
        _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v66 = *((_QWORD *)SpinLock + 8);
        if ( a5 == -2013265909 )
          v67 = QimInspectSetQoS(v66, Source2, a7);
        else
          v67 = QimInspectAssociateQoS(v66, Source2, a7);
        v10 = v67;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
        {
          v68 = (PKSPIN_LOCK)(SpinLock + 92);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v68);
          }
          else
          {
            *v68 = 0LL;
            UdpCleanupEndpointWorkQueueRoutine(SpinLock + 92);
          }
        }
        return (unsigned int)v10;
      }
      v10 = -1073741808;
      goto LABEL_26;
    case 0x98000022:
      inited = InetInspectFirewallSystemPort(*((_QWORD *)SpinLock + 8), Source2, a7);
      goto LABEL_111;
  }
  if ( a5 + 1744830264 <= 0x16 && (v39 = 4194317, _bittest(&v39, a5 + 1744830264)) || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)InetInspectSocketOption(
                           (__int64)SpinLock,
                           *((KSPIN_LOCK **)SpinLock + 8),
                           a5,
                           (__int64)Source2,
                           a7,
                           (__int64)a8,
                           a9,
                           (__int64)a10);
  }
  if ( a5 == 1476395213 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v57 = *((_QWORD *)SpinLock + 8);
    if ( v57 && a9 >= 8 && a8 )
    {
      *a8 = WfpAleQueryEndpointHandle(v57);
      if ( a10 )
        *a10 = 8LL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v10;
  }
  if ( a5 + 1744830364 <= 2 )
  {
    v58 = FsbAllocate(UdpEndpointWorkQueueContextPool);
    v59 = v58;
    if ( v58 )
    {
      *(_QWORD *)(v58 + 8) = SpinLock;
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_QWORD *)(v59 + 16) = v81;
      *(_QWORD *)(v59 + 24) = v78;
      *(_QWORD *)(v59 + 48) = a7;
      *(_QWORD *)(v59 + 64) = a9;
      *(_DWORD *)(v59 + 32) = a5;
      *(_QWORD *)(v59 + 40) = Source2;
      *(_QWORD *)(v59 + 56) = a8;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpPortReservationWorkQueue, v59);
      }
      else
      {
        *(_QWORD *)v59 = 0LL;
        UdpPortReservationWorkQueueRoutine(v59);
      }
      return 259;
    }
    v10 = -1073741801;
    goto LABEL_26;
  }
  switch ( a5 )
  {
    case 0x48000025u:
      return (unsigned int)UdpFindReceiveProcessorEndpoint(SpinLock, &LockHandle, a8, a9, a10);
    case 0x98000013:
      if ( !Source2 || a7 < 0x20 )
        goto LABEL_183;
      if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) != 16 )
        goto LABEL_133;
      return (unsigned int)UdpScheduleNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock);
    case 0x98000014:
      if ( !Source2 || !a8 || a7 < 0x10 || a9 < 4 )
        goto LABEL_183;
      if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
      {
        v60 = *((_QWORD *)SpinLock + 20);
        if ( v60 )
        {
          memset(v88, 0, sizeof(v88));
          v88[0] = v60;
          NetioNcmTlObjectRequest(v88, 2LL);
          v61 = v88[5];
          *(_DWORD *)a8 = v88[5];
          if ( v61 != 1 || (*((_DWORD *)SpinLock + 5) & 4) != 0 )
          {
LABEL_170:
            if ( v79 )
              *v79 = 4LL;
            goto LABEL_172;
          }
        }
        else if ( (*((_DWORD *)SpinLock + 5) & 4) != 0 )
        {
          v10 = -1073741637;
LABEL_172:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 5));
            v63 = *((_DWORD *)SpinLock + 5);
            v89[1] = 0LL;
            v71 = *(_DWORD *)a8;
            v70 = *((_QWORD *)SpinLock + 20);
            v89[0] = SpinLock;
            McTemplateK0ppqqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
              (unsigned int)v89,
              (_DWORD)SpinLock,
              v70,
              (v63 & 4) != 0,
              ProcessId,
              0,
              v71,
              v10);
          }
          goto LABEL_26;
        }
        *(_DWORD *)a8 = 5;
        goto LABEL_170;
      }
LABEL_133:
      v10 = -1073741811;
      goto LABEL_26;
    case 0x980000E8:
      inited = UdpHandleSockOptSioWake((PKSPIN_LOCK)SpinLock);
LABEL_111:
      v10 = inited;
      goto LABEL_26;
    case 0x980000E9:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v64 = *((_QWORD *)SpinLock + 4);
      v65 = *(_WORD *)(v64 + 24) == 23 && (*((_DWORD *)SpinLock + 5) & 0x10) == 0;
      return (unsigned int)InetHandleSockOptSioWakeIf(
                             (_DWORD)Source2,
                             a7,
                             v64,
                             *((_QWORD *)SpinLock + 13),
                             *((_QWORD *)SpinLock + 9),
                             v65,
                             (__int64)UdpWakePortPool);
    case 0x980000EA:
      if ( a9 >= 8 && a7 >= 4 )
      {
        v40 = *((_QWORD *)SpinLock + 42);
        if ( v40 )
        {
          v10 = UdpDequeueTimestamp(v40, *(unsigned int *)Source2, &v80);
          if ( v10 >= 0 )
            *a8 = v80;
          goto LABEL_26;
        }
        goto LABEL_135;
      }
LABEL_183:
      v10 = -1073741306;
      goto LABEL_26;
  }
LABEL_7:
  v13 = *((_DWORD *)SpinLock + 5);
  v14 = *((_QWORD *)SpinLock + 4);
  if ( (v13 & 1) != 0 )
  {
    v15 = SpinLock[75];
  }
  else
  {
    v41 = *(_WORD *)(v14 + 24);
    if ( v41 == 23 && (v13 & 0x10) == 0 )
      v15 = 0LL;
    else
      v15 = v41;
  }
  v16 = *((_DWORD *)SpinLock + 5) & 0x20;
  if ( (_WORD)v15 )
  {
    LOBYTE(v15) = v16 != 0;
    if ( !v16 )
    {
LABEL_29:
      v12 = 4LL;
      v75 = (PKSPIN_LOCK)(SpinLock + 104);
      v23 = (PKSPIN_LOCK)(SpinLock + 104);
      goto LABEL_30;
    }
  }
  else
  {
    LOBYTE(v15) = v16 != 0;
  }
  if ( v74 )
  {
    if ( (_BYTE)v15 )
    {
      v14 = 0LL;
      v76 = 0LL;
      goto LABEL_194;
    }
    goto LABEL_29;
  }
  v14 = *((_QWORD *)SpinLock + 29);
  if ( !v14 )
  {
    NewIrql = KfRaiseIrql(2u);
    _InterlockedAdd(dword_1C0205BF8, 1u);
    if ( !KeTestSpinLock(&qword_1C0205BF0) )
    {
      _InterlockedDecrement(dword_1C0205BF8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0205BF0, &v87);
      _InterlockedAdd(dword_1C0205BF8, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
    }
    v14 = qword_1C0205CE8;
    if ( qword_1C0205CE8 )
    {
      v38 = *(_QWORD *)(qword_1C0205CE8 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v38
                                        + (unsigned int)(*(_DWORD *)(v38 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v38 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v38 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_1C0205BF8);
    KeLowerIrql(NewIrql);
    *((_QWORD *)SpinLock + 29) = v14;
  }
  v23 = (PKSPIN_LOCK)(SpinLock + 112);
  v75 = (PKSPIN_LOCK)(SpinLock + 112);
LABEL_30:
  v24 = (KSPIN_LOCK *)&SpinLock[v12 + 104];
  v76 = v24;
  if ( v14 )
  {
    v77 = *v23;
    if ( v77 )
    {
      v25 = 0;
    }
    else
    {
      v84 = 0LL;
      v83 = *(_QWORD *)(v14 + 40);
      v25 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*(_QWORD *)(v14 + 48) + 248LL))(&v83, v15);
      v26 = 0LL;
      if ( v25 >= 0 )
        v26 = v84;
      v77 = v26;
      *v75 = v26;
      if ( v25 < 0 )
        v77 = v80;
    }
    v76 = v24;
    v10 = v25;
    if ( v25 >= 0 )
    {
      if ( !v74 || (v76 = v24, v74 == 41) )
      {
        v76 = v24;
        if ( a5 == 23 )
        {
          v10 = InetInspectSocketPropertyValue(*((_QWORD *)SpinLock + 8), (int *)Source2, a7);
          v76 = v24;
        }
      }
    }
    goto LABEL_41;
  }
LABEL_194:
  v10 = -1073741808;
  v77 = v80;
LABEL_41:
  v27 = (_DWORD *)*((_QWORD *)SpinLock + 9);
  if ( v27 )
  {
    v28 = 0LL;
    if ( v14 == *((_QWORD *)SpinLock + 4) )
      v28 = *((_QWORD *)SpinLock + 9);
    LODWORD(v75) = *v27;
    v82 = v28;
  }
  else
  {
    v82 = 0LL;
    LODWORD(v75) = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v10 >= 0 )
  {
    v29 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool);
    v30 = v29;
    if ( !v29 )
      return (unsigned int)-1073741801;
    v29[1] = SpinLock;
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
    v29[2] = v81;
    v29[3] = v78;
    v31 = *((_QWORD *)SpinLock + 12);
    v78 = *((_QWORD *)SpinLock + 8);
    memset(v86, 0, 0x98uLL);
    v86[0] = *(_QWORD *)(v14 + 40);
    v86[2] = v82;
    LODWORD(v86[3]) = (_DWORD)v75;
    if ( v31 )
      v86[4] = *(_QWORD *)(v31 + 8);
    else
      v86[4] = 0LL;
    v32 = v74;
    v86[6] = v77;
    v86[13] = UdpSetSockOptEndpointSetSessionInfoComplete;
    LODWORD(v86[9]) = a7;
    v86[10] = v85;
    LODWORD(v86[11]) = a9;
    v86[15] = v78;
    v33 = *(_QWORD *)(v14 + 48);
    v86[1] = 0LL;
    v86[12] = v30;
    v86[7] = __PAIR64__(a5, v74);
    v86[8] = Source2;
    v34 = (*(__int64 (__fastcall **)(_QWORD *))(v33 + 264))(v86);
    v35 = v79;
    if ( v34 >= 0 )
    {
      if ( v79 )
        *v79 = LODWORD(v86[11]);
      if ( v76 )
        *(_DWORD *)v76 = v86[14];
    }
    v10 = v34;
    if ( v34 >= 0 && (!v32 || v32 == 41) && a5 == 75 )
      *((_DWORD *)SpinLock + 5) = *((_DWORD *)SpinLock + 5) & 0xFFFBFFFF | (*(_BYTE *)Source2 != 0 ? 0x40000 : 0);
    if ( v34 != 259 )
    {
      if ( v35 )
        v35 = (_QWORD *)*v35;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD *))v30[2])(v30[3], (unsigned int)v34, v35);
      v36 = v30[1];
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 16), 0xFFFFFFFF) == 1 )
      {
        v69 = (_QWORD *)(v36 + 184);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v69);
        }
        else
        {
          *v69 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(v69);
        }
      }
      FsbFree(v30);
      return 259;
    }
  }
  return (unsigned int)v10;
}
