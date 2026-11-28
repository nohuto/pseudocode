/*
 * XREFs of UdpSetSockOptEndpoint @ 0x1C0044364
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C00442A0 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetInspectSocketPropertyValue @ 0x1C0002800 (InetInspectSocketPropertyValue.c)
 *     InetInspectSocketOption @ 0x1C0002D8C (InetInspectSocketOption.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0084A6C (WfpAleQueryEndpointHandle.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpHandleSockOptSioWake @ 0x1C008D9A0 (UdpHandleSockOptSioWake.c)
 *     UdpDequeueTimestamp @ 0x1C0093804 (UdpDequeueTimestamp.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetInspectFirewallSystemPort @ 0x1C00E9B44 (InetInspectFirewallSystemPort.c)
 *     McTemplateK0ppqqqqq @ 0x1C00F1410 (McTemplateK0ppqqqqq.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C01153F0 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C01157A0 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpUninitTimestampQueue @ 0x1C0116218 (UdpUninitTimestampQueue.c)
 *     UdpFindReceiveProcessorEndpoint @ 0x1C0116638 (UdpFindReceiveProcessorEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C01394A0 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C01395DC (QimInspectSetQoS.c)
 */

__int64 __fastcall UdpSetSockOptEndpoint(
        unsigned __int16 *SpinLock,
        __int64 a2,
        KSPIN_LOCK a3,
        unsigned int a4,
        unsigned int a5,
        _WORD *Source2,
        unsigned __int64 a7,
        KSPIN_LOCK *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  int v10; // ebx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r15
  int v15; // eax
  KSPIN_LOCK v16; // r13
  __int64 v17; // rdx
  int v18; // eax
  PKSPIN_LOCK v19; // rax
  KSPIN_LOCK *v20; // r15
  int v21; // edx
  KSPIN_LOCK v22; // rax
  int *v23; // rax
  KSPIN_LOCK v24; // r15
  _QWORD *v25; // rax
  _QWORD *v26; // r15
  KSPIN_LOCK v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // eax
  _QWORD *v31; // r8
  __int64 v32; // rdx
  int v33; // edx
  int v34; // ecx
  unsigned int v35; // edx
  int v36; // edx
  int v37; // ecx
  __int64 v39; // r8
  int v40; // edx
  int v41; // edx
  KSPIN_LOCK v42; // rcx
  int v43; // edx
  int v44; // ecx
  unsigned int v45; // eax
  int v47; // edx
  unsigned __int8 v48; // cl
  int v49; // r8d
  bool v50; // zf
  __int16 v51; // ax
  KSPIN_LOCK v52; // rdx
  KSPIN_LOCK v53; // rax
  __int16 v54; // bx
  _QWORD *PoolWithTag; // rax
  int v56; // eax
  __int64 v57; // rdx
  KSPIN_LOCK v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rbx
  KSPIN_LOCK v61; // rsi
  int v62; // eax
  char ProcessId; // al
  int v64; // edx
  KSPIN_LOCK v65; // rcx
  int v66; // eax
  PKSPIN_LOCK v67; // rdx
  _QWORD *v68; // rdx
  KSPIN_LOCK v69; // [rsp+20h] [rbp-E0h]
  int v70; // [rsp+40h] [rbp-C0h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  PKSPIN_LOCK v72; // [rsp+58h] [rbp-A8h]
  KSPIN_LOCK *v73; // [rsp+58h] [rbp-A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  int v76; // [rsp+80h] [rbp-80h]
  KSPIN_LOCK v77; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v78; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v79; // [rsp+98h] [rbp-68h] BYREF
  __int64 v80; // [rsp+A0h] [rbp-60h]
  KSPIN_LOCK v81; // [rsp+A8h] [rbp-58h]
  _QWORD *v82; // [rsp+B0h] [rbp-50h]
  __int64 v83; // [rsp+B8h] [rbp-48h] BYREF
  KSPIN_LOCK v84; // [rsp+C0h] [rbp-40h]
  _QWORD v85[20]; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v87[8]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v88[2]; // [rsp+1D0h] [rbp+D0h] BYREF

  v10 = 0;
  v80 = a2;
  v82 = a10;
  v78 = a3;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  v13 = a4;
  if ( a4 == 17 )
  {
    if ( a5 != 1 )
      goto LABEL_131;
    if ( !a7 )
      goto LABEL_111;
    v44 = *(_BYTE *)Source2 != 0 ? 0x40 : 0;
    v45 = *((_DWORD *)SpinLock + 5) & 0xFFFFFFBF;
    goto LABEL_108;
  }
  v14 = 16LL;
  if ( a4 == 41 )
  {
    if ( a5 != 27 )
      goto LABEL_7;
    if ( !a7 )
      goto LABEL_111;
    v33 = *((_DWORD *)SpinLock + 5);
    if ( (v33 & 1) == 0 )
    {
      v34 = *(_BYTE *)Source2 != 0 ? 0x10 : 0;
      v35 = v33 & 0xFFFFFFEF;
LABEL_58:
      v37 = v35 | v34;
LABEL_59:
      *((_DWORD *)SpinLock + 5) = v37;
      goto LABEL_60;
    }
    goto LABEL_143;
  }
  if ( a4 == 0xFFFF )
  {
    switch ( a5 )
    {
      case 0x20u:
        if ( !a7 )
          goto LABEL_111;
        v44 = *(_BYTE *)Source2 != 0 ? 0x80 : 0;
        v45 = *((_DWORD *)SpinLock + 5) & 0xFFFFFF7F;
        break;
      case 4u:
        if ( !a7 )
          goto LABEL_111;
        v36 = *((_DWORD *)SpinLock + 5);
        if ( (v36 & 1) == 0 )
        {
          if ( (v36 & 0x38000) == 0 )
          {
            v34 = *(_BYTE *)Source2 != 0 ? 0x100 : 0;
            v35 = v36 & 0xFFFFFEFF;
            goto LABEL_58;
          }
LABEL_130:
          v10 = -1073741637;
          goto LABEL_60;
        }
        goto LABEL_143;
      case 0x3008u:
        if ( !a7 )
          goto LABEL_111;
        v47 = *((_DWORD *)SpinLock + 5);
        if ( (v47 & 1) == 0 )
        {
          if ( (v47 & 0x8300) == 0 )
          {
            v34 = *(_BYTE *)Source2 != 0 ? 0x10000 : 0;
            v35 = v47 & 0xFFFEFFFF;
            goto LABEL_58;
          }
          goto LABEL_130;
        }
        goto LABEL_143;
      case 0xFFFFFFFB:
        if ( !a7 )
          goto LABEL_111;
        v43 = *((_DWORD *)SpinLock + 5);
        if ( (v43 & 1) == 0 )
        {
          if ( (v43 & 0x10000) == 0 )
          {
            v34 = *(_BYTE *)Source2 != 0 ? 0x200 : 0;
            v35 = v43 & 0xFFFFFDFF;
            goto LABEL_58;
          }
          goto LABEL_130;
        }
LABEL_143:
        v10 = -1073741256;
        goto LABEL_60;
      case 0x3005u:
        if ( !a7 )
          goto LABEL_111;
        v40 = *((_DWORD *)SpinLock + 5);
        if ( (v40 & 1) == 0 )
        {
          v34 = *(_BYTE *)Source2 != 0 ? 0x400 : 0;
          v35 = v40 & 0xFFFFFBFF;
          goto LABEL_58;
        }
        goto LABEL_143;
      case 0x3004u:
        goto LABEL_60;
      case 0x10u:
        if ( !a7 )
          goto LABEL_111;
        v44 = *(_BYTE *)Source2 != 0 ? 0x1000 : 0;
        v45 = *((_DWORD *)SpinLock + 5) & 0xFFFFEFFF;
        break;
      case 0x3009u:
        if ( a7 < 8 )
          goto LABEL_111;
        v48 = *(_DWORD *)Source2 & 1;
        v49 = *(_DWORD *)Source2 & 2;
        v50 = (*(_DWORD *)Source2 & 0xFFFFFFFC) == 0;
        *(_DWORD *)Source2 &= 0xFFFFFFFC;
        if ( !v50 )
          goto LABEL_131;
        if ( !v49 )
          goto LABEL_132;
        v51 = Source2[2];
        if ( !v51 )
          goto LABEL_131;
        v52 = *((_QWORD *)SpinLock + 41);
        if ( !v52 || v51 == *(_WORD *)(v52 + 18) )
        {
LABEL_132:
          v53 = *((_QWORD *)SpinLock + 41);
          *((_DWORD *)SpinLock + 5) = *((_DWORD *)SpinLock + 5) & 0xFFEFFFFF | (v48 << 20);
          if ( v49 )
          {
            if ( !v53 )
            {
              v54 = Source2[2];
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x54706455u);
              if ( PoolWithTag )
              {
                PoolWithTag[1] = PoolWithTag;
                *PoolWithTag = PoolWithTag;
                *((_WORD *)PoolWithTag + 9) = v54;
                v10 = 0;
                *((_WORD *)PoolWithTag + 8) = 0;
                *((_QWORD *)SpinLock + 41) = PoolWithTag;
              }
              else
              {
                v10 = -1073741670;
              }
            }
          }
          else if ( v53 )
          {
            UdpUninitTimestampQueue(SpinLock + 164);
          }
          goto LABEL_60;
        }
        goto LABEL_130;
      default:
        goto LABEL_7;
    }
LABEL_108:
    v37 = v45 | v44;
    goto LABEL_59;
  }
  if ( a4 != 65532 )
    goto LABEL_7;
  switch ( a5 )
  {
    case 0x98000015:
      if ( a7 < 2 )
        goto LABEL_111;
      v56 = *((_DWORD *)SpinLock + 5);
      if ( (v56 & 1) == 0 )
      {
        if ( (v56 & 0x10100) == 0 )
        {
          *((_DWORD *)SpinLock + 5) = v56 | 0x8000;
          SpinLock[61] = *Source2;
          goto LABEL_60;
        }
        goto LABEL_130;
      }
      goto LABEL_143;
    case 0x8800000B:
    case 0x8800001A:
      if ( *((_QWORD *)SpinLock + 8) )
      {
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v65 = *((_QWORD *)SpinLock + 8);
        if ( a5 == -2013265909 )
          v66 = QimInspectSetQoS(v65, Source2, a7);
        else
          v66 = QimInspectAssociateQoS(v65, Source2, a7);
        v10 = v66;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
        {
          v67 = (PKSPIN_LOCK)(SpinLock + 80);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v67);
          }
          else
          {
            *v67 = 0LL;
            UdpCleanupEndpointWorkQueueRoutine(SpinLock + 80);
          }
        }
        return (unsigned int)v10;
      }
      v10 = -1073741808;
LABEL_60:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)v10;
    case 0x98000022:
      v10 = InetInspectFirewallSystemPort(*((_QWORD *)SpinLock + 8), Source2, a7);
      goto LABEL_60;
  }
  if ( a5 + 1744830264 <= 0x16 && (v41 = 4194317, _bittest(&v41, a5 + 1744830264)) || a5 == -671088439 )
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
    v58 = *((_QWORD *)SpinLock + 8);
    if ( v58 && a9 >= 8 && a8 )
    {
      *a8 = WfpAleQueryEndpointHandle(v58, v57);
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
    v59 = FsbAllocate(UdpEndpointWorkQueueContextPool);
    v60 = v59;
    if ( v59 )
    {
      *(_QWORD *)(v59 + 8) = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_QWORD *)(v60 + 16) = v80;
      *(_QWORD *)(v60 + 24) = v78;
      *(_QWORD *)(v60 + 48) = a7;
      *(_QWORD *)(v60 + 64) = a9;
      *(_DWORD *)(v60 + 32) = a5;
      *(_QWORD *)(v60 + 40) = Source2;
      *(_QWORD *)(v60 + 56) = a8;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpPortReservationWorkQueue, v60);
      }
      else
      {
        *(_QWORD *)v60 = 0LL;
        UdpPortReservationWorkQueueRoutine(v60);
      }
      return 259;
    }
    v10 = -1073741801;
    goto LABEL_60;
  }
  switch ( a5 )
  {
    case 0x48000025u:
      return (unsigned int)UdpFindReceiveProcessorEndpoint(SpinLock, &LockHandle, a8, a9, a10);
    case 0x98000013:
      if ( Source2 && a7 >= 0x20 )
      {
        if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
          return (unsigned int)UdpScheduleNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock);
        goto LABEL_131;
      }
LABEL_111:
      v10 = -1073741306;
      goto LABEL_60;
    case 0x98000014:
      if ( Source2 && a8 && a7 >= 0x10 && a9 >= 4 )
      {
        if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
        {
          v61 = *((_QWORD *)SpinLock + 17);
          if ( v61 )
          {
            memset(v87, 0, sizeof(v87));
            v87[0] = v61;
            NetioNcmTlObjectRequest(v87, 2LL);
            v62 = v87[5];
            *(_DWORD *)a8 = v87[5];
            if ( v62 != 1 || (*((_DWORD *)SpinLock + 5) & 4) != 0 )
            {
LABEL_171:
              if ( a10 )
                *a10 = 4LL;
              goto LABEL_173;
            }
          }
          else if ( (*((_DWORD *)SpinLock + 5) & 4) != 0 )
          {
            v10 = -1073741637;
LABEL_173:
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
            {
              ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 5));
              v64 = *((_DWORD *)SpinLock + 5);
              v88[1] = 0LL;
              v70 = *(_DWORD *)a8;
              v69 = *((_QWORD *)SpinLock + 17);
              v88[0] = SpinLock;
              McTemplateK0ppqqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                (unsigned int)v88,
                (_DWORD)SpinLock,
                v69,
                (v64 & 4) != 0,
                ProcessId,
                0,
                v70,
                v10);
            }
            goto LABEL_60;
          }
          *(_DWORD *)a8 = 5;
          goto LABEL_171;
        }
LABEL_131:
        v10 = -1073741811;
        goto LABEL_60;
      }
      goto LABEL_111;
    case 0x980000E8:
      return (unsigned int)UdpHandleSockOptSioWake((PKSPIN_LOCK)SpinLock);
    case 0x980000EA:
      if ( a9 >= 8 && a7 >= 4 )
      {
        v42 = *((_QWORD *)SpinLock + 41);
        if ( v42 )
        {
          v10 = UdpDequeueTimestamp(v42, *(unsigned int *)Source2, &v79);
          if ( v10 >= 0 )
            *a8 = v79;
          goto LABEL_60;
        }
        goto LABEL_130;
      }
      goto LABEL_111;
  }
LABEL_7:
  v15 = *((_DWORD *)SpinLock + 5);
  v16 = *((_QWORD *)SpinLock + 4);
  if ( (v15 & 1) != 0 )
  {
    v17 = SpinLock[62];
  }
  else
  {
    v12 = *(unsigned __int16 *)(v16 + 24);
    if ( (_WORD)v12 == 23 && (v15 & 0x10) == 0 )
      v17 = 0LL;
    else
      v17 = (unsigned __int16)v12;
  }
  v18 = *((_DWORD *)SpinLock + 5) & 0x20;
  LOBYTE(v12) = v18 != 0;
  if ( !(_WORD)v17 || v18 )
  {
    if ( !a4 )
    {
      v16 = *((_QWORD *)SpinLock + 26);
      if ( !v16 )
      {
        NewIrql = KfRaiseIrql(2u);
        _InterlockedIncrement(dword_1C01E8B58);
        if ( !KeTestSpinLock(&qword_1C01E8B50) )
        {
          _InterlockedDecrement(dword_1C01E8B58);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E8B50, &v86);
          _InterlockedIncrement(dword_1C01E8B58);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
        }
        v16 = qword_1C01E8C48;
        if ( qword_1C01E8C48 )
        {
          v39 = *(_QWORD *)(qword_1C01E8C48 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v39
                                            + (unsigned int)(*(_DWORD *)(v39 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v39 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v39 + 24), 2uLL);
        }
        _InterlockedDecrement(dword_1C01E8B58);
        KeLowerIrql(NewIrql);
        *((_QWORD *)SpinLock + 26) = v16;
      }
      v19 = (PKSPIN_LOCK)(SpinLock + 100);
      v72 = (PKSPIN_LOCK)(SpinLock + 100);
      goto LABEL_13;
    }
    if ( v18 )
    {
      v16 = 0LL;
      v73 = 0LL;
      goto LABEL_189;
    }
  }
  v14 = 4LL;
  v72 = (PKSPIN_LOCK)(SpinLock + 92);
  v19 = (PKSPIN_LOCK)(SpinLock + 92);
LABEL_13:
  v20 = (KSPIN_LOCK *)&SpinLock[v14 + 92];
  if ( v16 )
  {
    v77 = *v19;
    if ( v77 )
    {
      v21 = 0;
    }
    else
    {
      v84 = 0LL;
      v83 = *(_QWORD *)(v16 + 40);
      v21 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64))(*(_QWORD *)(v16 + 48) + 272LL))(
              &v83,
              v17,
              v13,
              v12);
      v22 = 0LL;
      if ( v21 >= 0 )
        v22 = v84;
      v77 = v22;
      *v72 = v22;
      if ( v21 < 0 )
        v77 = v79;
    }
    v73 = v20;
    v10 = v21;
    if ( v21 >= 0 )
    {
      if ( !a4 || (v73 = v20, a4 == 41) )
      {
        v73 = v20;
        if ( a5 == 23 )
        {
          v10 = InetInspectSocketPropertyValue(*((_QWORD *)SpinLock + 8), (int *)Source2, a7);
          v73 = v20;
        }
      }
    }
    goto LABEL_24;
  }
  v73 = v20;
LABEL_189:
  v10 = -1073741808;
  v77 = v79;
LABEL_24:
  v23 = (int *)*((_QWORD *)SpinLock + 9);
  if ( v23 )
  {
    v24 = 0LL;
    if ( v16 == *((_QWORD *)SpinLock + 4) )
      v24 = *((_QWORD *)SpinLock + 9);
    v76 = *v23;
    v81 = v24;
  }
  else
  {
    v81 = 0LL;
    v76 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v10 >= 0 )
  {
    v25 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool);
    v26 = v25;
    if ( !v25 )
      return (unsigned int)-1073741801;
    v25[1] = SpinLock;
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
    v25[2] = v80;
    v25[3] = v78;
    v27 = *((_QWORD *)SpinLock + 12);
    v78 = *((_QWORD *)SpinLock + 8);
    memset(v85, 0, 0x98uLL);
    v85[0] = *(_QWORD *)(v16 + 40);
    v85[2] = v81;
    LODWORD(v85[3]) = v76;
    v28 = 0LL;
    if ( v27 )
      v28 = *(_QWORD *)(v27 + 8);
    v85[4] = v28;
    v85[6] = v77;
    v85[13] = UdpSetSockOptEndpointSetSessionInfoComplete;
    LODWORD(v85[9]) = a7;
    LODWORD(v85[11]) = a9;
    v85[15] = v78;
    v29 = *(_QWORD *)(v16 + 48);
    v85[10] = a8;
    v85[12] = v26;
    v85[7] = __PAIR64__(a5, a4);
    v85[8] = Source2;
    v85[1] = 0LL;
    v30 = (*(__int64 (__fastcall **)(_QWORD *))(v29 + 288))(v85);
    v31 = v82;
    if ( v30 >= 0 )
    {
      if ( v82 )
        *v82 = LODWORD(v85[11]);
      if ( v73 )
        *(_DWORD *)v73 = v85[14];
    }
    v10 = v30;
    if ( v30 >= 0 && (!a4 || a4 == 41) && a5 == 75 )
      *((_DWORD *)SpinLock + 5) = *((_DWORD *)SpinLock + 5) & 0xFFF7FFFF | (*(_BYTE *)Source2 != 0 ? 0x80000 : 0);
    if ( v30 != 259 )
    {
      if ( v31 )
        v31 = (_QWORD *)*v31;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD *))v26[2])(v26[3], (unsigned int)v30, v31);
      v32 = v26[1];
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 16), 0xFFFFFFFF) == 1 )
      {
        v68 = (_QWORD *)(v32 + 160);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v68);
        }
        else
        {
          *v68 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(v68);
        }
      }
      FsbFree(v26);
      return 259;
    }
  }
  return (unsigned int)v10;
}
