/*
 * XREFs of UdpSetSockOptEndpoint @ 0x1C001A5AC
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C0019FC0 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetInspectSocketPropertyValue @ 0x1C0065C28 (InetInspectSocketPropertyValue.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0089994 (WfpAleQueryEndpointHandle.c)
 *     UdpHandleSockOptSioWake @ 0x1C009336C (UdpHandleSockOptSioWake.c)
 *     UdpDequeueTimestamp @ 0x1C00C518C (UdpDequeueTimestamp.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C8770 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetInspectFirewallSystemPort @ 0x1C00CF454 (InetInspectFirewallSystemPort.c)
 *     UdpInitTimestampQueue @ 0x1C00D30FC (UdpInitTimestampQueue.c)
 *     UdpUninitTimestampQueue @ 0x1C00D33A4 (UdpUninitTimestampQueue.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     InetInspectSocketOption @ 0x1C01333E8 (InetInspectSocketOption.c)
 *     McTemplateK0ppqqqqq @ 0x1C0138A9C (McTemplateK0ppqqqqq.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C014F140 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C014F540 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpFindReceiveProcessorEndpoint @ 0x1C01500BC (UdpFindReceiveProcessorEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C016D12C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C016D298 (QimInspectSetQoS.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01C00D0 (InetHandleSockOptSioWakeIf.c)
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
  __int64 v12; // r12
  int v13; // ecx
  int v14; // ecx
  KSPIN_LOCK v15; // rax
  __int64 v16; // r8
  int v17; // ecx
  PKSPIN_LOCK v18; // rdx
  PKSPIN_LOCK v19; // rbx
  __int64 v20; // rax
  KSPIN_LOCK *v21; // r13
  KSPIN_LOCK v22; // r12
  __int64 v23; // rax
  int v24; // ecx
  KSPIN_LOCK v25; // rax
  _DWORD *v26; // rax
  KSPIN_LOCK v27; // r13
  _QWORD *v28; // rax
  _QWORD *v29; // r13
  KSPIN_LOCK v30; // rbx
  unsigned int v31; // esi
  __int64 v32; // rax
  int v33; // eax
  __int64 *v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rdx
  int v37; // edx
  int v38; // ecx
  unsigned int v39; // edx
  int v40; // ecx
  int v42; // edx
  int v43; // edx
  KSPIN_LOCK v44; // rbx
  __int64 v45; // r8
  KSPIN_LOCK v46; // rcx
  __int64 v47; // rdx
  int v48; // edx
  int inited; // eax
  int v50; // ecx
  unsigned int v51; // eax
  int v52; // ecx
  int v53; // edx
  bool v54; // zf
  unsigned __int16 v55; // ax
  KSPIN_LOCK v56; // r8
  KSPIN_LOCK v57; // rax
  int v58; // edx
  int v59; // eax
  __int64 v61; // rdx
  __int64 v62; // r8
  __int64 v63; // r9
  KSPIN_LOCK v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rbx
  KSPIN_LOCK v67; // r14
  int v68; // eax
  _DWORD *v69; // r14
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v71; // rax
  KSPIN_LOCK v72; // r8
  char v73; // si
  KSPIN_LOCK v74; // rcx
  int v75; // eax
  PKSPIN_LOCK v76; // rdx
  _QWORD *v77; // rdx
  char v78; // [rsp+28h] [rbp-D8h]
  char v79; // [rsp+30h] [rbp-D0h]
  char v80; // [rsp+40h] [rbp-C0h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  KSPIN_LOCK v83; // [rsp+70h] [rbp-90h]
  unsigned int v84; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK *v85; // [rsp+80h] [rbp-80h]
  __int64 *v86; // [rsp+88h] [rbp-78h]
  _DWORD *v87; // [rsp+90h] [rbp-70h]
  _DWORD *v88; // [rsp+98h] [rbp-68h]
  KSPIN_LOCK v89; // [rsp+A0h] [rbp-60h]
  _DWORD *v90; // [rsp+A8h] [rbp-58h]
  __int64 v91; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v92; // [rsp+B8h] [rbp-48h]
  KSPIN_LOCK v93; // [rsp+C0h] [rbp-40h]
  __int64 v94; // [rsp+C8h] [rbp-38h] BYREF
  KSPIN_LOCK v95; // [rsp+D0h] [rbp-30h]
  struct _KLOCK_QUEUE_HANDLE v96; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v97[20]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v98[8]; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int16 *v99; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v100; // [rsp+1D8h] [rbp+D8h]

  v86 = a10;
  v92 = a2;
  v11 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v84 = a4;
  v89 = a3;
  v87 = a8;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( v84 == 17 )
  {
    if ( a5 != 1 )
      goto LABEL_140;
    if ( !a7 )
      goto LABEL_193;
    v50 = *(_BYTE *)Source2 != 0 ? 0x40 : 0;
    v51 = *((_DWORD *)SpinLock + 5) & 0xFFFFFFBF;
    goto LABEL_118;
  }
  v12 = 4LL;
  if ( v84 == 41 )
  {
    if ( a5 != 27 )
      goto LABEL_22;
    if ( !a7 )
      goto LABEL_193;
    v43 = *((_DWORD *)SpinLock + 5);
    if ( (v43 & 1) != 0 )
      goto LABEL_152;
    v38 = *(_BYTE *)Source2 != 0 ? 0x10 : 0;
    v39 = v43 & 0xFFFFFFEF;
    goto LABEL_70;
  }
  if ( v84 != 0xFFFF )
  {
    if ( v84 != 65532 )
      goto LABEL_22;
    if ( a5 != -1744830443 )
    {
      if ( a5 == -2013265909 || a5 == -2013265894 )
      {
        if ( *((_QWORD *)SpinLock + 8) )
        {
          _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v74 = *((_QWORD *)SpinLock + 8);
          if ( a5 == -2013265909 )
            v75 = QimInspectSetQoS(v74, Source2, a7);
          else
            v75 = QimInspectAssociateQoS(v74, Source2, a7);
          v11 = v75;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
          {
            v76 = (PKSPIN_LOCK)(SpinLock + 84);
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v76);
            }
            else
            {
              *v76 = 0LL;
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
        if ( a5 + 1744830264 <= 0x16 && (v13 = 4194317, _bittest(&v13, a5 + 1744830264)) || a5 == -671088439 )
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
                                 v86);
        }
        if ( a5 == 1476395213 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v64 = *((_QWORD *)SpinLock + 8);
          if ( v64 && a9 >= 8 && a8 )
          {
            *a8 = WfpAleQueryEndpointHandle(v64, v61, v62, v63);
            if ( v86 )
              *v86 = 8LL;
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
              return (unsigned int)UdpFindReceiveProcessorEndpoint(SpinLock, &LockHandle, a8, a9, v86);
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
                v67 = *((_QWORD *)SpinLock + 18);
                if ( v67 )
                {
                  memset(v98, 0, sizeof(v98));
                  v98[0] = v67;
                  NetioNcmTlObjectRequest(v98, 2LL);
                  v68 = v98[5];
                  v69 = v87;
                  *v87 = v98[5];
                  if ( v68 != 1 || (*((_DWORD *)SpinLock + 5) & 4) != 0 )
                  {
LABEL_180:
                    if ( v86 )
                      *v86 = 4LL;
                    goto LABEL_182;
                  }
                }
                else
                {
                  v69 = v87;
                  if ( (*((_DWORD *)SpinLock + 5) & 4) != 0 )
                  {
                    v11 = -1073741637;
LABEL_182:
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                    {
                      v99 = 0LL;
                      v100 = 0LL;
                      if ( (byte_1C020ACB3 & 1) != 0 )
                      {
                        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 5));
                        v80 = *v69;
                        v79 = ProcessId;
                        v71 = *((_QWORD *)SpinLock + 18);
                        v78 = (*((_DWORD *)SpinLock + 5) & 4) != 0;
                        v100 = 0LL;
                        v99 = SpinLock;
                        McTemplateK0ppqqqqq(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                          (unsigned int)&v99,
                          (_DWORD)SpinLock,
                          v71,
                          v78,
                          v79,
                          0,
                          v80,
                          v11);
                      }
                    }
                    goto LABEL_72;
                  }
                }
                *v69 = 5;
                goto LABEL_180;
              }
              break;
            case 0x980000E8:
              inited = UdpHandleSockOptSioWake((PKSPIN_LOCK)SpinLock);
              goto LABEL_115;
            case 0x980000E9:
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v72 = *((_QWORD *)SpinLock + 4);
              v73 = *(_WORD *)(v72 + 24) == 23 && (*((_DWORD *)SpinLock + 5) & 0x10) == 0;
              return (unsigned int)InetHandleSockOptSioWakeIf(
                                     (_DWORD)Source2,
                                     a7,
                                     v72,
                                     *((_QWORD *)SpinLock + 13),
                                     *((_QWORD *)SpinLock + 9),
                                     v73,
                                     (__int64)UdpWakePortPool);
            case 0x980000EA:
              if ( a9 >= 8 && a7 >= 4 )
              {
                v46 = *((_QWORD *)SpinLock + 40);
                if ( v46 )
                {
                  v47 = *(unsigned int *)Source2;
                  v91 = 0LL;
                  v11 = UdpDequeueTimestamp(v46, v47, &v91);
                  if ( v11 >= 0 )
                    *a8 = v91;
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
        v65 = FsbAllocate(UdpEndpointWorkQueueContextPool);
        v66 = v65;
        if ( v65 )
        {
          *(_QWORD *)(v65 + 8) = SpinLock;
          _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          *(_QWORD *)(v66 + 16) = v92;
          *(_QWORD *)(v66 + 24) = v89;
          *(_QWORD *)(v66 + 48) = a7;
          *(_QWORD *)(v66 + 56) = v87;
          *(_QWORD *)(v66 + 64) = a9;
          *(_DWORD *)(v66 + 32) = a5;
          *(_QWORD *)(v66 + 40) = Source2;
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&UdpPortReservationWorkQueue, v66);
          }
          else
          {
            *(_QWORD *)v66 = 0LL;
            UdpPortReservationWorkQueueRoutine(v66);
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
    v59 = *((_DWORD *)SpinLock + 5);
    if ( (v59 & 1) == 0 )
    {
      if ( (v59 & 0x8100) == 0 )
      {
        *((_DWORD *)SpinLock + 5) = v59 | 0x4000;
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
      v50 = *(_BYTE *)Source2 != 0 ? 0x80 : 0;
      v51 = *((_DWORD *)SpinLock + 5) & 0xFFFFFF7F;
      goto LABEL_118;
    case 4u:
      if ( !a7 )
        goto LABEL_193;
      v37 = *((_DWORD *)SpinLock + 5);
      if ( (v37 & 1) != 0 )
        goto LABEL_152;
      if ( (v37 & 0xC000) != 0 )
        goto LABEL_142;
      v38 = *(_BYTE *)Source2 != 0 ? 0x100 : 0;
      v39 = v37 & 0xFFFFFEFF;
LABEL_70:
      v40 = v39 | v38;
LABEL_71:
      *((_DWORD *)SpinLock + 5) = v40;
      goto LABEL_72;
    case 0x3008u:
      if ( !a7 )
        goto LABEL_193;
      v58 = *((_DWORD *)SpinLock + 5);
      if ( (v58 & 1) != 0 )
        goto LABEL_152;
      if ( (v58 & 0x4300) == 0 )
      {
        v38 = *(_BYTE *)Source2 != 0 ? 0x8000 : 0;
        v39 = v58 & 0xFFFF7FFF;
        goto LABEL_70;
      }
      goto LABEL_142;
    case 0xFFFFFFFB:
      if ( !a7 )
        goto LABEL_193;
      v48 = *((_DWORD *)SpinLock + 5);
      if ( (v48 & 1) != 0 )
        goto LABEL_152;
      if ( (v48 & 0x8000) == 0 )
      {
        v38 = *(_BYTE *)Source2 != 0 ? 0x200 : 0;
        v39 = v48 & 0xFFFFFDFF;
        goto LABEL_70;
      }
LABEL_142:
      v11 = -1073741637;
      goto LABEL_72;
    case 0x3005u:
      if ( !a7 )
        goto LABEL_193;
      v42 = *((_DWORD *)SpinLock + 5);
      if ( (v42 & 1) != 0 )
        goto LABEL_152;
      v38 = *(_BYTE *)Source2 != 0 ? 0x400 : 0;
      v39 = v42 & 0xFFFFFBFF;
      goto LABEL_70;
    case 0x3004u:
      goto LABEL_72;
    case 0x10u:
      if ( !a7 )
        goto LABEL_193;
      v50 = *(_BYTE *)Source2 != 0 ? 0x1000 : 0;
      v51 = *((_DWORD *)SpinLock + 5) & 0xFFFFEFFF;
LABEL_118:
      v40 = v51 | v50;
      goto LABEL_71;
    case 0x3009u:
      if ( a7 < 8 )
        goto LABEL_193;
      v52 = *(_DWORD *)Source2 & 1;
      v53 = *(_DWORD *)Source2 & 2;
      v54 = (*(_DWORD *)Source2 & 0xFFFFFFFC) == 0;
      *(_DWORD *)Source2 &= 0xFFFFFFFC;
      if ( !v54 )
        goto LABEL_140;
      if ( !v53 )
        goto LABEL_127;
      v55 = Source2[2];
      if ( !v55 )
        goto LABEL_140;
      v56 = *((_QWORD *)SpinLock + 40);
      if ( !v56 || v55 == *(_WORD *)(v56 + 18) )
      {
LABEL_127:
        *((_DWORD *)SpinLock + 5) = (v52 << 19) | *((_DWORD *)SpinLock + 5) & 0xFFF7FFFF;
        v57 = *((_QWORD *)SpinLock + 40);
        if ( !v53 )
        {
          if ( v57 )
            UdpUninitTimestampQueue();
          goto LABEL_72;
        }
        if ( v57 )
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
  v14 = *((_DWORD *)SpinLock + 5);
  v15 = *((_QWORD *)SpinLock + 4);
  v83 = v15;
  if ( (v14 & 1) != 0 )
  {
    v16 = SpinLock[66];
  }
  else
  {
    v16 = *(unsigned __int16 *)(v15 + 24);
    if ( (_WORD)v16 == 23 && (v14 & 0x10) == 0 )
      v16 = 0LL;
    else
      v83 = v15;
  }
  v17 = v14 & 0x20;
  v18 = (PKSPIN_LOCK)(SpinLock + 96);
  if ( (_WORD)v16 )
  {
    LOBYTE(v16) = v17 != 0;
    if ( !v17 )
    {
LABEL_26:
      v12 = 1LL;
      v19 = (PKSPIN_LOCK)(SpinLock + 96);
      v20 = 12LL;
      goto LABEL_27;
    }
  }
  else
  {
    LOBYTE(v16) = v17 != 0;
  }
  if ( v84 )
  {
    if ( (_BYTE)v16 )
    {
      v22 = 0LL;
      v85 = 0LL;
      v90 = 0LL;
      goto LABEL_205;
    }
    v83 = v15;
    goto LABEL_26;
  }
  v83 = *((_QWORD *)SpinLock + 27);
  if ( !v83 )
  {
    NewIrql = KfRaiseIrql(2u);
    memset(&v96, 0, sizeof(v96));
    _InterlockedAdd(dword_1C0209AF8, 1u);
    if ( !KeTestSpinLock(&qword_1C0209AF0) )
    {
      _InterlockedDecrement(dword_1C0209AF8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0209AF0, &v96);
      _InterlockedAdd(dword_1C0209AF8, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v96);
    }
    v44 = qword_1C0209BE8;
    v83 = qword_1C0209BE8;
    if ( qword_1C0209BE8 )
    {
      v45 = *(_QWORD *)(qword_1C0209BE8 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v45
                                        + (unsigned int)(*(_DWORD *)(v45 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v45 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v45 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_1C0209AF8);
    KeLowerIrql(NewIrql);
    v18 = (PKSPIN_LOCK)(SpinLock + 96);
    *((_QWORD *)SpinLock + 27) = v44;
  }
  v19 = v18 + 2;
  v20 = 36LL;
LABEL_27:
  v21 = &v18[v12];
  v22 = v83;
  v90 = (_DWORD *)((char *)v18 + v20);
  v85 = v21;
  if ( v83 )
  {
    v88 = (_DWORD *)*v19;
    if ( v88 )
    {
      v24 = 0;
    }
    else
    {
      v94 = *(_QWORD *)(v83 + 40);
      v23 = *(_QWORD *)(v83 + 48);
      v95 = 0LL;
      v24 = (*(__int64 (__fastcall **)(__int64 *, PKSPIN_LOCK, __int64))(v23 + 248))(&v94, v18, v16);
      v25 = 0LL;
      if ( v24 >= 0 )
        v25 = v95;
      v88 = (_DWORD *)v25;
      *v19 = v25;
      if ( v24 < 0 )
        v88 = v90;
    }
    v85 = v21;
    v11 = v24;
    if ( v24 >= 0 )
    {
      if ( !v84 || (v85 = v21, v84 == 41) )
      {
        v85 = v21;
        if ( a5 == 23 )
        {
          v11 = InetInspectSocketPropertyValue(*((_QWORD *)SpinLock + 8), Source2, a7);
          v85 = v21;
        }
      }
    }
    goto LABEL_38;
  }
LABEL_205:
  v11 = -1073741808;
  v88 = v90;
LABEL_38:
  v26 = (_DWORD *)*((_QWORD *)SpinLock + 9);
  if ( v26 )
  {
    v27 = 0LL;
    if ( v22 == *((_QWORD *)SpinLock + 4) )
      v27 = *((_QWORD *)SpinLock + 9);
    LODWORD(v83) = *v26;
    v93 = v27;
  }
  else
  {
    v93 = 0LL;
    LODWORD(v83) = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v11 >= 0 )
  {
    v28 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool);
    v29 = v28;
    if ( !v28 )
      return (unsigned int)-1073741801;
    v28[1] = SpinLock;
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
    v28[2] = v92;
    v28[3] = v89;
    v30 = *((_QWORD *)SpinLock + 12);
    v89 = *((_QWORD *)SpinLock + 8);
    memset(v97, 0, 0x98uLL);
    v97[0] = *(_QWORD *)(v22 + 40);
    v97[2] = v93;
    LODWORD(v97[3]) = v83;
    if ( v30 )
      v97[4] = *(_QWORD *)(v30 + 8);
    else
      v97[4] = 0LL;
    v31 = v84;
    v97[6] = v88;
    v97[13] = UdpSetSockOptEndpointSetSessionInfoComplete;
    LODWORD(v97[9]) = a7;
    v97[10] = v87;
    LODWORD(v97[11]) = a9;
    v97[15] = v89;
    v32 = *(_QWORD *)(v22 + 48);
    v97[1] = 0LL;
    v97[12] = v29;
    v97[7] = __PAIR64__(a5, v84);
    v97[8] = Source2;
    v33 = (*(__int64 (__fastcall **)(_QWORD *))(v32 + 264))(v97);
    v34 = v86;
    if ( v33 >= 0 )
    {
      if ( v86 )
        *v86 = LODWORD(v97[11]);
      if ( v85 )
        *(_DWORD *)v85 = v97[14];
      if ( v90 )
        *v90 = HIDWORD(v97[14]);
    }
    v11 = v33;
    if ( v33 >= 0 && (!v31 || v31 == 41) && a5 == 75 )
      *((_DWORD *)SpinLock + 5) = *((_DWORD *)SpinLock + 5) & 0xFFFBFFFF | (*(_BYTE *)Source2 != 0 ? 0x40000 : 0);
    if ( v33 != 259 )
    {
      if ( v34 )
      {
        v35 = *v34;
        if ( v33 >= 0 )
          *(_DWORD *)(v29[1] + 20LL) = *(_DWORD *)(v29[1] + 20LL) & 0xFFBFFFFF | (*((_DWORD *)v29 + 8) != 0
                                                                                ? 0x400000
                                                                                : 0);
      }
      else
      {
        if ( v33 >= 0 )
          *(_DWORD *)(v29[1] + 20LL) = *(_DWORD *)(v29[1] + 20LL) & 0xFFBFFFFF | (*((_DWORD *)v29 + 8) != 0
                                                                                ? 0x400000
                                                                                : 0);
        v35 = 0LL;
      }
      ((void (__fastcall *)(_QWORD, _QWORD, __int64))v29[2])(v29[3], (unsigned int)v33, v35);
      v36 = v29[1];
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 16), 0xFFFFFFFF) == 1 )
      {
        v77 = (_QWORD *)(v36 + 168);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v77);
        }
        else
        {
          *v77 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(v77);
        }
      }
      FsbFree(v29);
      return 259;
    }
  }
  return (unsigned int)v11;
}
