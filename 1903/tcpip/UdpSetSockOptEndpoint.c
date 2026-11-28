/*
 * XREFs of UdpSetSockOptEndpoint @ 0x1C000ADCC
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C000A7E0 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetInspectSocketPropertyValue @ 0x1C0040B58 (InetInspectSocketPropertyValue.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0088678 (WfpAleQueryEndpointHandle.c)
 *     UdpHandleSockOptSioWake @ 0x1C0091C9C (UdpHandleSockOptSioWake.c)
 *     UdpDequeueTimestamp @ 0x1C00C324C (UdpDequeueTimestamp.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C60C0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetInspectFirewallSystemPort @ 0x1C00CCB04 (InetInspectFirewallSystemPort.c)
 *     UdpInitTimestampQueue @ 0x1C00D07AC (UdpInitTimestampQueue.c)
 *     UdpUninitTimestampQueue @ 0x1C00D0A54 (UdpUninitTimestampQueue.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     InetInspectSocketOption @ 0x1C0133A78 (InetInspectSocketOption.c)
 *     McTemplateK0ppqqqqq @ 0x1C013910C (McTemplateK0ppqqqqq.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C014F770 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C014FB70 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpFindReceiveProcessorEndpoint @ 0x1C01506EC (UdpFindReceiveProcessorEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C016D73C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C016D8A8 (QimInspectSetQoS.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01C0610 (InetHandleSockOptSioWakeIf.c)
 */

__int64 __fastcall UdpSetSockOptEndpoint(
        unsigned __int16 *SpinLock,
        __int64 a2,
        KSPIN_LOCK a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int16 *Source2,
        unsigned __int64 a7,
        _QWORD *a8,
        unsigned __int64 a9,
        __int64 *a10)
{
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r12
  int v14; // ecx
  int v15; // ecx
  KSPIN_LOCK v16; // rax
  __int64 v17; // r8
  int v18; // ecx
  PKSPIN_LOCK v19; // rdx
  PKSPIN_LOCK v20; // rbx
  __int64 v21; // rax
  KSPIN_LOCK *v22; // r13
  KSPIN_LOCK v23; // r12
  __int64 v24; // rax
  int v25; // ecx
  KSPIN_LOCK v26; // rax
  _DWORD *v27; // rax
  KSPIN_LOCK v28; // r13
  __int64 v29; // rdx
  _QWORD *v30; // rax
  _QWORD *v31; // r13
  KSPIN_LOCK v32; // rbx
  unsigned int v33; // esi
  __int64 v34; // rax
  int v35; // eax
  __int64 *v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rdx
  int v39; // edx
  int v40; // ecx
  unsigned int v41; // edx
  int v42; // ecx
  int v44; // edx
  int v45; // edx
  KSPIN_LOCK v46; // rbx
  __int64 v47; // r8
  KSPIN_LOCK v48; // rcx
  __int64 v49; // rdx
  int v50; // edx
  int inited; // eax
  int v52; // ecx
  unsigned int v53; // eax
  int v54; // ecx
  int v55; // edx
  bool v56; // zf
  unsigned __int16 v57; // ax
  KSPIN_LOCK v58; // r8
  KSPIN_LOCK v59; // rax
  int v60; // edx
  int v61; // eax
  __int64 v63; // rax
  __int64 v64; // rbx
  KSPIN_LOCK v65; // r14
  int v66; // eax
  _DWORD *v67; // r14
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v69; // rax
  KSPIN_LOCK v70; // r8
  char v71; // si
  KSPIN_LOCK v72; // rcx
  int v73; // eax
  PKSPIN_LOCK v74; // rdx
  _QWORD *v75; // rdx
  char v76; // [rsp+28h] [rbp-D8h]
  char v77; // [rsp+30h] [rbp-D0h]
  char v78; // [rsp+40h] [rbp-C0h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  KSPIN_LOCK v81; // [rsp+70h] [rbp-90h]
  unsigned int v82; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK *v83; // [rsp+80h] [rbp-80h]
  __int64 *v84; // [rsp+88h] [rbp-78h]
  _DWORD *v85; // [rsp+90h] [rbp-70h]
  _DWORD *v86; // [rsp+98h] [rbp-68h]
  KSPIN_LOCK v87; // [rsp+A0h] [rbp-60h]
  _DWORD *v88; // [rsp+A8h] [rbp-58h]
  __int64 v89; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v90; // [rsp+B8h] [rbp-48h]
  KSPIN_LOCK v91; // [rsp+C0h] [rbp-40h]
  __int64 v92; // [rsp+C8h] [rbp-38h] BYREF
  KSPIN_LOCK v93; // [rsp+D0h] [rbp-30h]
  struct _KLOCK_QUEUE_HANDLE v94; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v95[20]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v96[8]; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int16 *v97; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v98; // [rsp+1D8h] [rbp+D8h]

  v84 = a10;
  v90 = a2;
  v11 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v82 = a4;
  v87 = a3;
  v85 = a8;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( v82 == 17 )
  {
    if ( a5 != 1 )
      goto LABEL_140;
    if ( !a7 )
      goto LABEL_193;
    v52 = *(_BYTE *)Source2 != 0 ? 0x40 : 0;
    v53 = *((_DWORD *)SpinLock + 5) & 0xFFFFFFBF;
    goto LABEL_118;
  }
  v13 = 4LL;
  if ( v82 == 41 )
  {
    if ( a5 != 27 )
      goto LABEL_22;
    if ( !a7 )
      goto LABEL_193;
    v45 = *((_DWORD *)SpinLock + 5);
    if ( (v45 & 1) != 0 )
      goto LABEL_152;
    v40 = *(_BYTE *)Source2 != 0 ? 0x10 : 0;
    v41 = v45 & 0xFFFFFFEF;
    goto LABEL_70;
  }
  if ( v82 != 0xFFFF )
  {
    if ( v82 != 65532 )
      goto LABEL_22;
    if ( a5 != -1744830443 )
    {
      if ( a5 == -2013265909 || a5 == -2013265894 )
      {
        if ( *((_QWORD *)SpinLock + 8) )
        {
          _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v72 = *((_QWORD *)SpinLock + 8);
          if ( a5 == -2013265909 )
            v73 = QimInspectSetQoS(v72, Source2, a7);
          else
            v73 = QimInspectAssociateQoS(v72, Source2, a7);
          v11 = v73;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
          {
            v74 = (PKSPIN_LOCK)(SpinLock + 84);
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v74);
            }
            else
            {
              *v74 = 0LL;
              UdpCleanupEndpointWorkQueueRoutine(SpinLock + 84);
            }
          }
          return (unsigned int)v11;
        }
        v11 = -1073741808;
        goto LABEL_72;
      }
      if ( a5 != -1744830430 )
      {
        if ( a5 + 1744830264 <= 0x16 && (v14 = 4194317, _bittest(&v14, a5 + 1744830264)) || a5 == -671088439 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)InetInspectSocketOption(
                                 SpinLock,
                                 *((_QWORD *)SpinLock + 8),
                                 a5,
                                 Source2,
                                 a7,
                                 a8,
                                 a9,
                                 v84);
        }
        if ( a5 == 1476395213 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( *((_QWORD *)SpinLock + 8) && a9 >= 8 && a8 )
          {
            *a8 = WfpAleQueryEndpointHandle();
            if ( v84 )
              *v84 = 8LL;
          }
          else
          {
            return (unsigned int)-1073741823;
          }
          return (unsigned int)v11;
        }
        if ( a5 + 1744830364 > 2 )
        {
          switch ( a5 )
          {
            case 0x48000025u:
              return (unsigned int)UdpFindReceiveProcessorEndpoint(SpinLock, &LockHandle, a8, a9, v84);
            case 0x98000013:
              if ( !Source2 || a7 < 0x20 )
                goto LABEL_193;
              if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
                return (unsigned int)UdpScheduleNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock);
              break;
            case 0x98000014:
              if ( !Source2 || !a8 || a7 < 0x10 || a9 < 4 )
                goto LABEL_193;
              if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
              {
                v65 = *((_QWORD *)SpinLock + 18);
                if ( v65 )
                {
                  memset(v96, 0, sizeof(v96));
                  v96[0] = v65;
                  NetioNcmTlObjectRequest(v96, 2LL);
                  v66 = v96[5];
                  v67 = v85;
                  *v85 = v96[5];
                  if ( v66 != 1 || (*((_DWORD *)SpinLock + 5) & 4) != 0 )
                  {
LABEL_180:
                    if ( v84 )
                      *v84 = 4LL;
                    goto LABEL_182;
                  }
                }
                else
                {
                  v67 = v85;
                  if ( (*((_DWORD *)SpinLock + 5) & 4) != 0 )
                  {
                    v11 = -1073741637;
LABEL_182:
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                    {
                      v97 = 0LL;
                      v98 = 0LL;
                      if ( (byte_1C020AC93 & 1) != 0 )
                      {
                        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 5));
                        v78 = *v67;
                        v77 = ProcessId;
                        v69 = *((_QWORD *)SpinLock + 18);
                        v76 = (*((_DWORD *)SpinLock + 5) & 4) != 0;
                        v98 = 0LL;
                        v97 = SpinLock;
                        McTemplateK0ppqqqqq(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                          (unsigned int)&v97,
                          (_DWORD)SpinLock,
                          v69,
                          v76,
                          v77,
                          0,
                          v78,
                          v11);
                      }
                    }
                    goto LABEL_72;
                  }
                }
                *v67 = 5;
                goto LABEL_180;
              }
              break;
            case 0x980000E8:
              inited = UdpHandleSockOptSioWake((PKSPIN_LOCK)SpinLock);
              goto LABEL_115;
            case 0x980000E9:
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v70 = *((_QWORD *)SpinLock + 4);
              v71 = *(_WORD *)(v70 + 24) == 23 && (*((_DWORD *)SpinLock + 5) & 0x10) == 0;
              return (unsigned int)InetHandleSockOptSioWakeIf(
                                     (_DWORD)Source2,
                                     a7,
                                     v70,
                                     *((_QWORD *)SpinLock + 13),
                                     *((_QWORD *)SpinLock + 9),
                                     v71,
                                     (__int64)UdpWakePortPool);
            case 0x980000EA:
              if ( a9 >= 8 && a7 >= 4 )
              {
                v48 = *((_QWORD *)SpinLock + 40);
                if ( v48 )
                {
                  v49 = *(unsigned int *)Source2;
                  v89 = 0LL;
                  v11 = UdpDequeueTimestamp(v48, v49, &v89);
                  if ( v11 >= 0 )
                    *a8 = v89;
                  goto LABEL_72;
                }
                goto LABEL_142;
              }
LABEL_193:
              v11 = -1073741306;
              goto LABEL_72;
            default:
              goto LABEL_22;
          }
LABEL_140:
          v11 = -1073741811;
          goto LABEL_72;
        }
        v63 = FsbAllocate(UdpEndpointWorkQueueContextPool, v12);
        v64 = v63;
        if ( v63 )
        {
          *(_QWORD *)(v63 + 8) = SpinLock;
          _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          *(_QWORD *)(v64 + 16) = v90;
          *(_QWORD *)(v64 + 24) = v87;
          *(_QWORD *)(v64 + 48) = a7;
          *(_QWORD *)(v64 + 56) = v85;
          *(_QWORD *)(v64 + 64) = a9;
          *(_DWORD *)(v64 + 32) = a5;
          *(_QWORD *)(v64 + 40) = Source2;
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&UdpPortReservationWorkQueue, v64);
          }
          else
          {
            *(_QWORD *)v64 = 0LL;
            UdpPortReservationWorkQueueRoutine(v64);
          }
          return 259;
        }
        v11 = -1073741801;
LABEL_72:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)v11;
      }
      inited = InetInspectFirewallSystemPort(*((_QWORD *)SpinLock + 8), Source2, a7);
LABEL_115:
      v11 = inited;
      goto LABEL_72;
    }
    if ( a7 < 2 )
      goto LABEL_193;
    v61 = *((_DWORD *)SpinLock + 5);
    if ( (v61 & 1) == 0 )
    {
      if ( (v61 & 0x8100) == 0 )
      {
        *((_DWORD *)SpinLock + 5) = v61 | 0x4000;
        SpinLock[65] = *Source2;
        goto LABEL_72;
      }
      goto LABEL_142;
    }
LABEL_152:
    v11 = -1073741256;
    goto LABEL_72;
  }
  switch ( a5 )
  {
    case 0x20u:
      if ( !a7 )
        goto LABEL_193;
      v52 = *(_BYTE *)Source2 != 0 ? 0x80 : 0;
      v53 = *((_DWORD *)SpinLock + 5) & 0xFFFFFF7F;
      goto LABEL_118;
    case 4u:
      if ( !a7 )
        goto LABEL_193;
      v39 = *((_DWORD *)SpinLock + 5);
      if ( (v39 & 1) != 0 )
        goto LABEL_152;
      if ( (v39 & 0xC000) != 0 )
        goto LABEL_142;
      v40 = *(_BYTE *)Source2 != 0 ? 0x100 : 0;
      v41 = v39 & 0xFFFFFEFF;
LABEL_70:
      v42 = v41 | v40;
LABEL_71:
      *((_DWORD *)SpinLock + 5) = v42;
      goto LABEL_72;
    case 0x3008u:
      if ( !a7 )
        goto LABEL_193;
      v60 = *((_DWORD *)SpinLock + 5);
      if ( (v60 & 1) != 0 )
        goto LABEL_152;
      if ( (v60 & 0x4300) == 0 )
      {
        v40 = *(_BYTE *)Source2 != 0 ? 0x8000 : 0;
        v41 = v60 & 0xFFFF7FFF;
        goto LABEL_70;
      }
      goto LABEL_142;
    case 0xFFFFFFFB:
      if ( !a7 )
        goto LABEL_193;
      v50 = *((_DWORD *)SpinLock + 5);
      if ( (v50 & 1) != 0 )
        goto LABEL_152;
      if ( (v50 & 0x8000) == 0 )
      {
        v40 = *(_BYTE *)Source2 != 0 ? 0x200 : 0;
        v41 = v50 & 0xFFFFFDFF;
        goto LABEL_70;
      }
LABEL_142:
      v11 = -1073741637;
      goto LABEL_72;
    case 0x3005u:
      if ( !a7 )
        goto LABEL_193;
      v44 = *((_DWORD *)SpinLock + 5);
      if ( (v44 & 1) != 0 )
        goto LABEL_152;
      v40 = *(_BYTE *)Source2 != 0 ? 0x400 : 0;
      v41 = v44 & 0xFFFFFBFF;
      goto LABEL_70;
    case 0x3004u:
      goto LABEL_72;
    case 0x10u:
      if ( !a7 )
        goto LABEL_193;
      v52 = *(_BYTE *)Source2 != 0 ? 0x1000 : 0;
      v53 = *((_DWORD *)SpinLock + 5) & 0xFFFFEFFF;
LABEL_118:
      v42 = v53 | v52;
      goto LABEL_71;
    case 0x3009u:
      if ( a7 < 8 )
        goto LABEL_193;
      v54 = *(_DWORD *)Source2 & 1;
      v55 = *(_DWORD *)Source2 & 2;
      v56 = (*(_DWORD *)Source2 & 0xFFFFFFFC) == 0;
      *(_DWORD *)Source2 &= 0xFFFFFFFC;
      if ( !v56 )
        goto LABEL_140;
      if ( !v55 )
        goto LABEL_127;
      v57 = Source2[2];
      if ( !v57 )
        goto LABEL_140;
      v58 = *((_QWORD *)SpinLock + 40);
      if ( !v58 || v57 == *(_WORD *)(v58 + 18) )
      {
LABEL_127:
        *((_DWORD *)SpinLock + 5) = (v54 << 19) | *((_DWORD *)SpinLock + 5) & 0xFFF7FFFF;
        v59 = *((_QWORD *)SpinLock + 40);
        if ( !v55 )
        {
          if ( v59 )
            UdpUninitTimestampQueue();
          goto LABEL_72;
        }
        if ( v59 )
          goto LABEL_72;
        inited = UdpInitTimestampQueue(SpinLock + 160, Source2[2]);
        goto LABEL_115;
      }
      goto LABEL_142;
    case 0x300Cu:
      if ( a7 >= 4 )
      {
        *((_DWORD *)SpinLock + 82) = *(_DWORD *)Source2;
        goto LABEL_72;
      }
      goto LABEL_193;
  }
LABEL_22:
  v15 = *((_DWORD *)SpinLock + 5);
  v16 = *((_QWORD *)SpinLock + 4);
  v81 = v16;
  if ( (v15 & 1) != 0 )
  {
    v17 = SpinLock[66];
  }
  else
  {
    v17 = *(unsigned __int16 *)(v16 + 24);
    if ( (_WORD)v17 == 23 && (v15 & 0x10) == 0 )
      v17 = 0LL;
    else
      v81 = v16;
  }
  v18 = v15 & 0x20;
  v19 = (PKSPIN_LOCK)(SpinLock + 96);
  if ( (_WORD)v17 )
  {
    LOBYTE(v17) = v18 != 0;
    if ( !v18 )
    {
LABEL_26:
      v13 = 1LL;
      v20 = (PKSPIN_LOCK)(SpinLock + 96);
      v21 = 12LL;
      goto LABEL_27;
    }
  }
  else
  {
    LOBYTE(v17) = v18 != 0;
  }
  if ( v82 )
  {
    if ( (_BYTE)v17 )
    {
      v23 = 0LL;
      v83 = 0LL;
      v88 = 0LL;
      goto LABEL_205;
    }
    v81 = v16;
    goto LABEL_26;
  }
  v81 = *((_QWORD *)SpinLock + 27);
  if ( !v81 )
  {
    NewIrql = KfRaiseIrql(2u);
    memset(&v94, 0, sizeof(v94));
    _InterlockedAdd(dword_1C0209AD8, 1u);
    if ( !KeTestSpinLock(&::SpinLock) )
    {
      _InterlockedDecrement(dword_1C0209AD8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &v94);
      _InterlockedAdd(dword_1C0209AD8, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v94);
    }
    v46 = qword_1C0209BC8;
    v81 = qword_1C0209BC8;
    if ( qword_1C0209BC8 )
    {
      v47 = *(_QWORD *)(qword_1C0209BC8 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v47
                                        + (unsigned int)(*(_DWORD *)(v47 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v47 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v47 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_1C0209AD8);
    KeLowerIrql(NewIrql);
    v19 = (PKSPIN_LOCK)(SpinLock + 96);
    *((_QWORD *)SpinLock + 27) = v46;
  }
  v20 = v19 + 2;
  v21 = 36LL;
LABEL_27:
  v22 = &v19[v13];
  v23 = v81;
  v88 = (_DWORD *)((char *)v19 + v21);
  v83 = v22;
  if ( v81 )
  {
    v86 = (_DWORD *)*v20;
    if ( v86 )
    {
      v25 = 0;
    }
    else
    {
      v92 = *(_QWORD *)(v81 + 40);
      v24 = *(_QWORD *)(v81 + 48);
      v93 = 0LL;
      v25 = (*(__int64 (__fastcall **)(__int64 *, PKSPIN_LOCK, __int64))(v24 + 248))(&v92, v19, v17);
      v26 = 0LL;
      if ( v25 >= 0 )
        v26 = v93;
      v86 = (_DWORD *)v26;
      *v20 = v26;
      if ( v25 < 0 )
        v86 = v88;
    }
    v83 = v22;
    v11 = v25;
    if ( v25 >= 0 )
    {
      if ( !v82 || (v83 = v22, v82 == 41) )
      {
        v83 = v22;
        if ( a5 == 23 )
        {
          v11 = InetInspectSocketPropertyValue(*((_QWORD *)SpinLock + 8), Source2, a7);
          v83 = v22;
        }
      }
    }
    goto LABEL_38;
  }
LABEL_205:
  v11 = -1073741808;
  v86 = v88;
LABEL_38:
  v27 = (_DWORD *)*((_QWORD *)SpinLock + 9);
  if ( v27 )
  {
    v28 = 0LL;
    if ( v23 == *((_QWORD *)SpinLock + 4) )
      v28 = *((_QWORD *)SpinLock + 9);
    LODWORD(v81) = *v27;
    v91 = v28;
  }
  else
  {
    v91 = 0LL;
    LODWORD(v81) = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v11 >= 0 )
  {
    v30 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool, v29);
    v31 = v30;
    if ( !v30 )
      return (unsigned int)-1073741801;
    v30[1] = SpinLock;
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
    v30[2] = v90;
    v30[3] = v87;
    v32 = *((_QWORD *)SpinLock + 12);
    v87 = *((_QWORD *)SpinLock + 8);
    memset(v95, 0, 0x98uLL);
    v95[0] = *(_QWORD *)(v23 + 40);
    v95[2] = v91;
    LODWORD(v95[3]) = v81;
    if ( v32 )
      v95[4] = *(_QWORD *)(v32 + 8);
    else
      v95[4] = 0LL;
    v33 = v82;
    v95[6] = v86;
    v95[13] = UdpSetSockOptEndpointSetSessionInfoComplete;
    LODWORD(v95[9]) = a7;
    v95[10] = v85;
    LODWORD(v95[11]) = a9;
    v95[15] = v87;
    v34 = *(_QWORD *)(v23 + 48);
    v95[1] = 0LL;
    v95[12] = v31;
    v95[7] = __PAIR64__(a5, v82);
    v95[8] = Source2;
    v35 = (*(__int64 (__fastcall **)(_QWORD *))(v34 + 264))(v95);
    v36 = v84;
    if ( v35 >= 0 )
    {
      if ( v84 )
        *v84 = LODWORD(v95[11]);
      if ( v83 )
        *(_DWORD *)v83 = v95[14];
      if ( v88 )
        *v88 = HIDWORD(v95[14]);
    }
    v11 = v35;
    if ( v35 >= 0 && (!v33 || v33 == 41) && a5 == 75 )
      *((_DWORD *)SpinLock + 5) = *((_DWORD *)SpinLock + 5) & 0xFFFBFFFF | (*(_BYTE *)Source2 != 0 ? 0x40000 : 0);
    if ( v35 != 259 )
    {
      if ( v36 )
      {
        v37 = *v36;
        if ( v35 >= 0 )
          *(_DWORD *)(v31[1] + 20LL) = *(_DWORD *)(v31[1] + 20LL) & 0xFFBFFFFF | (*((_DWORD *)v31 + 8) != 0
                                                                                ? 0x400000
                                                                                : 0);
      }
      else
      {
        if ( v35 >= 0 )
          *(_DWORD *)(v31[1] + 20LL) = *(_DWORD *)(v31[1] + 20LL) & 0xFFBFFFFF | (*((_DWORD *)v31 + 8) != 0
                                                                                ? 0x400000
                                                                                : 0);
        v37 = 0LL;
      }
      ((void (__fastcall *)(_QWORD, _QWORD, __int64))v31[2])(v31[3], (unsigned int)v35, v37);
      v38 = v31[1];
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 16), 0xFFFFFFFF) == 1 )
      {
        v75 = (_QWORD *)(v38 + 168);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v75);
        }
        else
        {
          *v75 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(v75);
        }
      }
      FsbFree(v31);
      return 259;
    }
  }
  return (unsigned int)v11;
}
