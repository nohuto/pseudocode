/*
 * XREFs of UdpCloseEndpoint @ 0x1C003E3D0
 * Callers:
 *     UdpTlProviderCloseEndpoint @ 0x1C003E3B0 (UdpTlProviderCloseEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0090CC4 (UdpCreateEndpoint.c)
 *     UdpTlProviderMessage @ 0x1C009D210 (UdpTlProviderMessage.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C009D9F0 (UdpCreateEndpointWorkQueueRoutine.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C00A9010 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C014DC10 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     AleNotifyEndpointDeactivate @ 0x1C003C6F8 (AleNotifyEndpointDeactivate.c)
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     AleNotifyEndpointTeardown @ 0x1C003FD64 (AleNotifyEndpointTeardown.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00DC0A8 (InetGetCompartmentUnderLock.c)
 *     UdpUninitTimestampQueue @ 0x1C00DF1FC (UdpUninitTimestampQueue.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     EtwEx_tidActivityInfo @ 0x1C013617C (EtwEx_tidActivityInfo.c)
 *     InetDereferenceTransport @ 0x1C0148B1C (InetDereferenceTransport.c)
 *     McTemplateK0qbr0qp @ 0x1C014D684 (McTemplateK0qbr0qp.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C014DF0C (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpScheduleNotificationChannelTeardownRequest @ 0x1C014E784 (UdpScheduleNotificationChannelTeardownRequest.c)
 *     McTemplateK0qbr0br0xx @ 0x1C01611AC (McTemplateK0qbr0br0xx.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0169664 (WfpAlepReleasePeerInformation.c)
 *     EQoSDereferenceQoSProfile @ 0x1C016B65C (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0172830 (EQoSDereferenceQoSFlow.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01BA7D4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     InetCleanupAf @ 0x1C01BAE70 (InetCleanupAf.c)
 *     InetWakeReleasePort @ 0x1C01BCAE4 (InetWakeReleasePort.c)
 *     DeleteExclusion @ 0x1C01BD08C (DeleteExclusion.c)
 */

__int64 __fastcall UdpCloseEndpoint(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  KIRQL v5; // r14
  ADDRESS_FAMILY v6; // si
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r8
  UCHAR v11; // al
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdi
  signed __int32 v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rax
  _QWORD *v18; // rcx
  _QWORD *i; // rax
  _QWORD *v20; // rsi
  PKSPIN_LOCK v21; // rbx
  unsigned int v22; // edi
  __int64 CompartmentUnderLock; // rdi
  __int64 *v24; // rax
  unsigned __int16 v25; // di
  __int64 v26; // r13
  __int64 v27; // r14
  __int64 v28; // r12
  __int64 v29; // rcx
  __int64 *v30; // rbx
  __int64 v31; // rdx
  unsigned __int64 v32; // rax
  __int64 *v33; // rdx
  __int64 v34; // rax
  __int64 *v36; // rcx
  unsigned __int16 v37; // ax
  __int64 v38; // rax
  _RTL_DYNAMIC_HASH_TABLE *v39; // rcx
  bool v40; // zf
  __int64 v41; // rax
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  unsigned int *v47; // rax
  unsigned int v48; // edi
  PKSPIN_LOCK v49; // rbx
  __int64 v50; // rdi
  struct _ERESOURCE *v51; // rdi
  PVOID *p_SharedWaiters; // rbx
  PVOID *SharedWaiters; // rcx
  _QWORD *v54; // rsi
  _QWORD *v55; // r14
  void (__fastcall *v56)(_QWORD, _QWORD); // rax
  __int64 v57; // rdi
  _QWORD *v58; // rbx
  int v59; // ecx
  __int64 v60; // rcx
  __int64 v61; // rcx
  int v62; // eax
  signed __int32 v63; // ecx
  char v64; // r9
  signed __int32 v65; // edx
  unsigned __int32 v66; // ecx
  int v67; // eax
  int v68; // edx
  _QWORD *v69; // rcx
  volatile signed __int32 *v70; // r15
  int v71; // eax
  ULONG TimeIncrement; // eax
  unsigned int v73; // ecx
  _DWORD *v74; // rax
  __int64 v75; // rbx
  int v76; // r15d
  unsigned int v77; // r14d
  unsigned int v78; // r12d
  unsigned __int64 v79; // rsi
  unsigned __int8 CurrentIrql; // di
  __int64 v81; // rcx
  char *v82; // rax
  int v83; // edi
  PKSPIN_LOCK v84; // r15
  __int64 v85; // r12
  __int64 v86; // r13
  volatile signed __int32 **v87; // rcx
  volatile signed __int32 *v88; // rdi
  __int64 v89; // rax
  __int64 v90; // rdx
  volatile signed __int32 **v91; // rax
  char v92; // r9
  signed __int32 v93; // edx
  unsigned __int32 v94; // ecx
  unsigned int v95; // r14d
  signed __int32 v96; // ecx
  volatile signed __int32 *v97; // rax
  UCHAR v98; // al
  char v99; // dl
  int v100; // ecx
  int v101; // r8d
  char v102; // r9
  signed __int32 v103; // edx
  unsigned __int32 v104; // ecx
  _QWORD *v105; // rsi
  _QWORD *v106; // r14
  char *v107; // rdi
  __int64 v108; // r13
  _DWORD **v109; // rax
  KSPIN_LOCK v110; // rcx
  _QWORD **v111; // rbx
  _QWORD *v112; // rax
  __int64 v113; // rcx
  _SLIST_ENTRY *v114; // rcx
  __int64 v115; // rcx
  __int64 v116; // rcx
  __int64 v117; // rcx
  void *v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // rcx
  __int64 v122; // r8
  __int64 v123; // rbx
  __int64 v124; // rcx
  void (__fastcall *v125)(__int64); // rax
  void *v126; // rcx
  _QWORD *v127; // rcx
  volatile signed __int32 *v129; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v130; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v131; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v132; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v133; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v134; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v135; // [rsp+49h] [rbp-B7h]
  volatile signed __int32 *BitNumber; // [rsp+50h] [rbp-B0h]
  unsigned int BitNumbera; // [rsp+50h] [rbp-B0h]
  struct _LOCK_STATE_EX LockState; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v139[4]; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v140; // [rsp+60h] [rbp-A0h]
  unsigned int v141; // [rsp+64h] [rbp-9Ch]
  _QWORD *v142; // [rsp+68h] [rbp-98h]
  __int64 v143; // [rsp+70h] [rbp-90h]
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-88h]
  _QWORD *v145; // [rsp+80h] [rbp-80h]
  _QWORD *v146; // [rsp+88h] [rbp-78h]
  _QWORD *v147; // [rsp+90h] [rbp-70h]
  _QWORD *v148; // [rsp+98h] [rbp-68h]
  _QWORD v149[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v150[3]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v151[7]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v152[6]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v153; // [rsp+130h] [rbp+30h]
  __int64 v154; // [rsp+138h] [rbp+38h]
  struct _KLOCK_QUEUE_HANDLE v155; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v157; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v158; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v159[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v160[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v161[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v162[128]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v163[128]; // [rsp+250h] [rbp+150h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  *(_DWORD *)(a1 + 20) |= 0x100000u;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v5 = KfRaiseIrql(2u);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v6 = 23;
      v7 = *(_DWORD *)(a1 + 20) & 0x20;
      v8 = *(_QWORD *)(a1 + 32);
      if ( (*(_DWORD *)(a1 + 20) & 0x20) == 0 )
        v6 = *(_WORD *)(v8 + 24);
      v9 = *(unsigned __int16 *)(a1 + 144);
      v10 = *(_QWORD *)(a1 + 96);
      v159[1] = 0LL;
      LOBYTE(v7) = (_DWORD)v7 != 0;
      v159[0] = a1;
      InetFormatLocalSockAddrAtDispatchLevel(v8, v7, v10, v9);
      v11 = SOCKADDR_SIZE(v6);
      McTemplateK0qbr0qp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CLOSE_ENDPOINT_BOUND,
        (unsigned int)v159,
        v11,
        v12,
        0,
        a1);
    }
    KeLowerIrql(v5);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v160[1] = 0LL;
    v160[0] = a1;
    McTemplateK0qbr0qp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_CLOSE_ENDPOINT_UNBOUND,
      (unsigned int)v160,
      0,
      0LL,
      0,
      a1);
  }
  if ( a2 )
  {
    *(_QWORD *)(a1 + 192) = *a2;
    *(_QWORD *)(a1 + 200) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  v13 = *(_DWORD *)(a1 + 20);
  if ( (v13 & 4) != 0 )
  {
    v14 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 20) = v13 & 0xFFFFFFFB;
    if ( v14 )
    {
      if ( (*(_DWORD *)(v14 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v14 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v14, a1, 4) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &v155);
        while ( *(_DWORD *)(v14 + 8) )
          ;
        v129 = (volatile signed __int32 *)(v14 + 104);
        while ( 1 )
        {
          v15 = *v129;
          if ( (*v129 & 1) == 0 )
            break;
          if ( v15 == _InterlockedCompareExchange(v129, v15 & 0xFFFFFFFE, v15) )
          {
            if ( (v15 & 0xFFFFFFFE) < 4 )
              (*(void (__fastcall **)(_QWORD))(v14 + 120))(*(_QWORD *)(v14 + 112));
            break;
          }
        }
        KeReleaseInStackQueuedSpinLock(&v155);
      }
    }
    if ( *(_QWORD *)(a1 + 160) )
    {
      LOBYTE(v4) = 1;
      UdpEndpointSignalNotificationChannelEvent(a1, v4);
      UdpScheduleNotificationChannelTeardownRequest(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(_QWORD *)(a1 + 280) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 48LL) + 136LL))();
    *(_QWORD *)(a1 + 280) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 264) )
  {
    v17 = *(_QWORD *)(a1 + 288);
    v149[0] = *(_QWORD *)(a1 + 264);
    v149[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v17 + 48) + 80LL))(v149);
    if ( *(_QWORD *)(a1 + 288) != *(_QWORD *)(a1 + 104) )
      ((void (*)(void))InetDereferenceAf)();
    *(_QWORD *)(a1 + 264) = 0LL;
    *(_QWORD *)(a1 + 288) = 0LL;
  }
  v18 = (_QWORD *)(a1 + 184);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&UdpCloseEndpointWorkQueue, a1 + 184);
  }
  else
  {
    *v18 = 0LL;
    for ( i = 0LL; ; i = (_QWORD *)*v145 )
    {
      v20 = v18 - 23;
      v145 = i;
      v148 = i;
      if ( (*((_DWORD *)v18 - 41) & 1) != 0 )
      {
        v21 = UdpCompartmentSet;
        v22 = *(_DWORD *)v20[9];
        if ( v22 == 1 )
        {
          CompartmentUnderLock = UdpCompartmentSet[41];
        }
        else
        {
          RtlAcquireScalableReadLock(UdpCompartmentSet);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v21, v22, 0LL);
          RtlReleaseScalableReadLock(v21, v140, v134);
        }
        v24 = *(__int64 **)(CompartmentUnderLock + 32);
        v25 = __ROR2__(*((_WORD *)v20 + 72), 8);
        v26 = *v24;
        v27 = *(_QWORD *)(*v24 + 8LL * HIBYTE(v25) + 224);
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite((PERESOURCE)v26, 1u);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v27, &v157);
        while ( *(_DWORD *)(v27 + 8) )
          ;
        v28 = *(_QWORD *)(v27 + 24) + 24LL * (unsigned __int8)v25;
        v29 = *(_QWORD *)(v28 + 8);
        v30 = (__int64 *)(v28 + 8);
        if ( v29 )
        {
          do
          {
            v31 = v29;
            if ( (_QWORD *)(v29 & 0xFFFFFFFFFFFFFFFCuLL) == v20 + 14 )
              break;
            v30 = (__int64 *)(v29 & 0xFFFFFFFFFFFFFFFCuLL);
            v29 = *(_QWORD *)(v29 & 0xFFFFFFFFFFFFFFFCuLL);
            v31 = v29;
          }
          while ( v29 );
          if ( v31 )
          {
            if ( (*(_DWORD *)v28 & 8) != 0 )
            {
              v32 = v31 & 0xFFFFFFFFFFFFFFFCuLL;
              if ( *(_BYTE *)((v31 & 0xFFFFFFFFFFFFFFFCuLL) + 36) )
              {
                *(_BYTE *)(v32 + 36) = 0;
                RtlRemoveEntryHashTable(
                  *(PRTL_DYNAMIC_HASH_TABLE *)(v28 + 16),
                  (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v32 + 8),
                  0LL);
                v31 = *v30;
              }
            }
            v33 = (__int64 *)(v31 & 0xFFFFFFFFFFFFFFFCuLL);
            v34 = *v33;
            *v30 = *v33;
            if ( v34 && (v34 & 3) == 0 )
              *(_QWORD *)((v34 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v30;
            v36 = *(__int64 **)(v26 + 136);
            if ( !v36 )
              goto LABEL_65;
            while ( 1 )
            {
              v37 = *((_WORD *)v36 + 4);
              if ( v25 <= v37 )
                break;
              if ( v25 <= *((_WORD *)v36 + 5) )
                goto LABEL_66;
              v36 = (__int64 *)*v36;
              if ( !v36 )
                goto LABEL_65;
            }
            if ( v25 < v37 )
LABEL_65:
              v36 = 0LL;
LABEL_66:
            v38 = *(_QWORD *)(v28 + 8);
            if ( v38 )
            {
              while ( (v38 & 3) == 0 )
              {
                v38 = *(_QWORD *)(v38 & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !v38 )
                  goto LABEL_69;
              }
            }
            else
            {
LABEL_69:
              if ( !v36 )
                RtlClearBit((PRTL_BITMAP)(v26 + 208), v25);
              if ( (*(_DWORD *)v28 & 8) != 0 )
              {
                v39 = *(_RTL_DYNAMIC_HASH_TABLE **)(v28 + 16);
                *(_DWORD *)v28 &= ~8u;
                if ( v39 )
                {
                  RtlDeleteHashTable(v39);
                  *(_QWORD *)(v28 + 16) = 0LL;
                }
              }
              v40 = (*(_WORD *)(v27 + 16))-- == 1;
              if ( v40 && _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 20), 0xFFFFFFFF) == 1 )
              {
                ExFreePoolWithTag(*(PVOID *)(v27 + 24), 0);
                *(_QWORD *)(v27 + 24) = 0LL;
              }
            }
          }
        }
        KeReleaseInStackQueuedSpinLock(&v157);
        ExReleaseResourceLite((PERESOURCE)v26);
        KeLeaveCriticalRegion();
        if ( (*((_DWORD *)v20 + 5) & 0x10000) != 0 )
        {
          v41 = v20[12];
          if ( v41 )
            v42 = *(_QWORD *)(v41 + 8);
          else
            LODWORD(v42) = 0;
          InetWakeReleasePort(*((unsigned __int16 *)v20 + 72), v20[4], v20[13], v42, (__int64)UdpWakePortPool);
          *((_DWORD *)v20 + 5) &= 0xFFFCFFFF;
        }
        _InterlockedDecrement((volatile signed __int32 *)(32LL * HIDWORD(KeGetPcr()[1].LockArray)
                                                        + *(_QWORD *)(v20[13] + 128LL)
                                                        + 24));
        v43 = v20[12];
        if ( v43 )
        {
          v44 = v20[13];
          v151[1] = 0LL;
          v151[2] = 0LL;
          v151[4] = 0LL;
          v151[5] = 0LL;
          v151[0] = *(_QWORD *)(v44 + 40);
          v45 = *(_QWORD *)(v44 + 48);
          v151[3] = v43;
          (*(void (__fastcall **)(_QWORD *))(v45 + 160))(v151);
        }
        v46 = v20[13];
        if ( v46 != v20[4] )
          InetDereferenceAf(v46);
      }
      v47 = (unsigned int *)v20[9];
      if ( v47 )
      {
        v48 = *v47;
        v49 = UdpCompartmentSet;
        if ( *v47 == 1 )
        {
          v50 = UdpCompartmentSet[41];
        }
        else
        {
          RtlAcquireScalableReadLock(UdpCompartmentSet);
          v50 = InetGetCompartmentUnderLock(v49, v48, 0LL);
          RtlReleaseScalableReadLock(v49, v141, v135);
        }
        v51 = **(struct _ERESOURCE ***)(v50 + 32);
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v51, 1u);
        p_SharedWaiters = &v51[1].SharedWaiters;
        SharedWaiters = (PVOID *)v51[1].SharedWaiters;
        if ( SharedWaiters )
        {
          do
          {
            if ( v20 == SharedWaiters[3] )
            {
              *p_SharedWaiters = *SharedWaiters;
              DeleteExclusion(v51, SharedWaiters);
            }
            else
            {
              p_SharedWaiters = SharedWaiters;
            }
            SharedWaiters = (PVOID *)*p_SharedWaiters;
          }
          while ( *p_SharedWaiters );
        }
        ExReleaseResourceLite(v51);
        KeLeaveCriticalRegion();
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20 + 4, 0xFFFFFFFF) == 1 )
      {
        v54 = v20 + 23;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v54);
        }
        else
        {
          *v54 = 0LL;
          do
          {
            v55 = v54 - 23;
            v54 = (_QWORD *)*v54;
            v40 = (*((_DWORD *)v55 + 5) & 0x100000) == 0;
            v142 = v54;
            v147 = v55;
            if ( v40 )
              MicrosoftTelemetryAssertTriggeredMsgKM("UDP_ENDPOINT was cleaned up without being closed");
            v56 = (void (__fastcall *)(_QWORD, _QWORD))v55[24];
            if ( v56 )
              v56(v55[25], 0LL);
            v57 = v55[8];
            if ( v57 )
            {
              v58 = *(_QWORD **)(v57 + 664);
              if ( v58 )
              {
                if ( *v58 )
                  EQoSDereferenceQoSFlow(*v58);
                v59 = *(_DWORD *)(v57 + 656);
                if ( (*(_BYTE *)(v57 + 656) & 1) != 0 || (v59 & 2) != 0 && (v59 & 0x20) == 0 )
                {
                  v60 = v58[1];
                  if ( v60 )
                    EQoSDereferenceQoSProfile(v60);
                  v61 = v58[2];
                  if ( v61 )
                    EQoSDereferenceQoSFlow(v61);
                }
                ExFreePoolWithTag(v58, 0x65535145u);
                *(_QWORD *)(v57 + 664) = 0LL;
              }
              WfpStreamEndpointCleanupBegin(v57);
              v62 = *(_DWORD *)(v57 + 36);
              if ( (v62 & 4) != 0 )
              {
                AleNotifyEndpointTeardown(v57, 2LL);
                v62 = *(_DWORD *)(v57 + 36);
              }
              if ( (v62 & 8) != 0 )
                AleNotifyEndpointTeardown(v57, 23LL);
              v130 = (volatile signed __int32 *)(v57 + 104);
              while ( 1 )
              {
                v63 = *v130;
                if ( (*v130 & 1) == 0 )
                  break;
                if ( v63 == _InterlockedCompareExchange(v130, v63 & 0xFFFFFFFE, v63) )
                {
                  if ( (v63 & 0xFFFFFFFE) < 4 )
                    (*(void (__fastcall **)(_QWORD))(v57 + 120))(*(_QWORD *)(v57 + 112));
                  break;
                }
              }
              if ( *(_QWORD *)(v57 + 544) )
              {
                BitNumber = (volatile signed __int32 *)(v57 + 104);
                v64 = *(_BYTE *)(v57 + 108);
                do
                {
                  v66 = *BitNumber & 3 | (4 * ((unsigned __int32)*BitNumber >> 2) - 4);
                  if ( v64 && v66 < 4 )
                    v66 |= 2u;
                  v65 = *BitNumber;
                }
                while ( v65 != _InterlockedCompareExchange(BitNumber, v66, v65) );
                if ( v66 < 4 && ((v66 & 1) == 0 || (v66 & 2) != 0) )
                  (*(void (__fastcall **)(_QWORD))(v57 + 120))(*(_QWORD *)(v57 + 112));
              }
              v67 = *(_DWORD *)(v57 + 24);
              if ( v67 == 6 )
              {
                v68 = *(_DWORD *)(v57 + 32);
                if ( (v68 & 0x10) == 0 && (v68 & 0x400) != 0 )
                {
                  KfdAleNotifyFlowDeletion(v57 + 48);
                  FwppStreamDeleteDpcQueue(v57 + 48);
                  v67 = *(_DWORD *)(v57 + 24);
                }
              }
              if ( (v67 != 6 || (*(_DWORD *)(v57 + 32) & 0x10) != 0) && (*(_DWORD *)(v57 + 32) & 0x200) != 0 )
              {
                v69 = (_QWORD *)(v57 + 624);
                if ( KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&endpointCleanupWorkQueue, v57 + 624);
                }
                else
                {
                  HIDWORD(v143) = 0;
                  do
                  {
                    v70 = (volatile signed __int32 *)(v69 - 78);
                    v146 = (_QWORD *)*v69;
                    SpinLock = v69 - 78;
                    v71 = *((_DWORD *)v69 - 148);
                    if ( (v71 & 0x40) != 0 )
                    {
                      _InterlockedAnd(v70 + 8, 0xFFFFFFBF);
                      v71 = *((_DWORD *)v70 + 8);
                    }
                    if ( (v71 & 0x80u) != 0 )
                      _InterlockedAnd(v70 + 8, 0xFFFFFF7F);
                    if ( (v70[9] & 0x40000) != 0 )
                      _InterlockedAnd(v70 + 9, 0xFFFBFFFF);
                    do
                    {
                      do
                      {
                        TimeIncrement = KeQueryTimeIncrement();
                        v73 = 0;
                        LODWORD(v143) = 0xF4240 / TimeIncrement;
                        v74 = pRemoteEndpointTable;
                        v75 = v143 + MEMORY[0xFFFFF78000000320];
                        BitNumbera = 0;
                      }
                      while ( !*(_DWORD *)pRemoteEndpointTable );
                      do
                      {
                        v76 = v74[2];
                        v77 = v76 & v73;
                        v78 = v73;
                        v79 = (unsigned __int64)(v76 & v73) << 7;
                        CurrentIrql = KeGetCurrentIrql();
                        NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)((char *)v74 + v79 + 64), &LockState, 0);
                        if ( CurrentIrql != 2 && gWfpPerProContext )
                        {
                          v81 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          *(_QWORD *)(v81 + 8) = MEMORY[0xFFFFF78000000008];
                          *(_DWORD *)v81 = 4;
                        }
                        v82 = (char *)pRemoteEndpointTable;
                        if ( v76 != *((_DWORD *)pRemoteEndpointTable + 2) )
                        {
                          do
                          {
                            WfpReleaseFastWriteLock(&v82[v79 + 64], &LockState);
                            v83 = *((_DWORD *)pRemoteEndpointTable + 2);
                            v77 = v83 & v78;
                            v79 = (unsigned __int64)(v83 & v78) << 7;
                            WfpAcquireFastWriteLock((char *)pRemoteEndpointTable + v79 + 64, &LockState);
                            v82 = (char *)pRemoteEndpointTable;
                          }
                          while ( v83 != *((_DWORD *)pRemoteEndpointTable + 2) );
                        }
                        v84 = SpinLock;
                        KeAcquireInStackQueuedSpinLock(SpinLock, &v158);
                        while ( *((_DWORD *)v84 + 2) )
                          ;
                        v85 = 16LL * v77;
                        v86 = v77;
                        do
                        {
                          v87 = (volatile signed __int32 **)(v85 + v84[70]);
                          v88 = *v87;
                          if ( *v87 == (volatile signed __int32 *)v87 )
                            break;
                          v89 = *(_QWORD *)v88;
                          if ( *((volatile signed __int32 ***)v88 + 1) != v87
                            || *(volatile signed __int32 **)(v89 + 8) != v88
                            || (*v87 = (volatile signed __int32 *)v89,
                                *(_QWORD *)(v89 + 8) = v87,
                                _InterlockedOr(v88 - 144, 0x800u),
                                _InterlockedAnd(v88 - 144, 0xFFFDFFFF),
                                v90 = *((_QWORD *)v88 - 11),
                                v91 = (volatile signed __int32 **)*((_QWORD *)v88 - 10),
                                *(volatile signed __int32 **)(v90 + 8) != v88 - 22)
                            || *v91 != v88 - 22 )
                          {
LABEL_252:
                            __fastfail(3u);
                          }
                          *v91 = (volatile signed __int32 *)v90;
                          *(_QWORD *)(v90 + 8) = v91;
                          v131 = v88 - 126;
                          v92 = *((_BYTE *)v88 - 500);
                          do
                          {
                            v94 = *v131 & 3 | (4 * ((unsigned __int32)*v131 >> 2) - 4);
                            if ( v92 && v94 < 4 )
                              v94 |= 2u;
                            v93 = *v131;
                          }
                          while ( v93 != _InterlockedCompareExchange(v131, v94, v93) );
                          if ( v94 < 4 && ((v94 & 1) == 0 || (v94 & 2) != 0) )
                            (*((void (__fastcall **)(_QWORD))v131 + 2))(*((_QWORD *)v131 + 1));
                          v95 = *((_DWORD *)pRemoteEndpointTable + 2) & *(v88 - 2);
                          RtlRemoveEntryHashTable(
                            (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 128 * (unsigned __int64)v95 + 72),
                            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v88 - 1,
                            0LL);
                          v132 = v88 - 126;
                          while ( 1 )
                          {
                            v96 = *v132;
                            if ( (*v132 & 1) == 0 )
                              break;
                            if ( v96 == _InterlockedCompareExchange(v132, v96 & 0xFFFFFFFE, v96) )
                            {
                              if ( (v96 & 0xFFFFFFFE) < 4 )
                                (*((void (__fastcall **)(_QWORD))v132 + 2))(*((_QWORD *)v132 + 1));
                              break;
                            }
                          }
                          v97 = (volatile signed __int32 *)*((_QWORD *)v88 - 44);
                          if ( v97 )
                            _InterlockedDecrement(v97);
                          if ( (byte_1C0206F39 & 4) != 0 )
                          {
                            ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                              *((unsigned __int16 *)v88 - 284),
                              (unsigned int)v163,
                              *((_QWORD *)v88 - 15),
                              scopeid_unspecified.0,
                              *((_WORD *)v88 - 283));
                            ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                              *((unsigned __int16 *)v88 - 284),
                              (unsigned int)v162,
                              *((_QWORD *)v88 - 74),
                              scopeid_unspecified.0,
                              *((_WORD *)v88 - 282));
                            if ( (byte_1C0206F39 & 4) != 0 )
                            {
                              v98 = SOCKADDR_SIZE(*((_WORD *)v88 - 284));
                              McTemplateK0qbr0br0xx(
                                v100,
                                (unsigned int)&REMOTEENDPOINT_DELETE,
                                v101,
                                v98,
                                (__int64)v163,
                                (__int64)v162,
                                v95,
                                v99);
                            }
                          }
                          v133 = v88 - 126;
                          v102 = *((_BYTE *)v88 - 500);
                          do
                          {
                            v104 = *v133 & 3 | (4 * ((unsigned __int32)*v133 >> 2) - 4);
                            if ( v102 && v104 < 4 )
                              v104 |= 2u;
                            v103 = *v133;
                          }
                          while ( v103 != _InterlockedCompareExchange(v133, v104, v103) );
                          if ( v104 < 4 && ((v104 & 1) == 0 || (v104 & 2) != 0) )
                            (*((void (__fastcall **)(_QWORD))v133 + 2))(*((_QWORD *)v133 + 1));
                          v84 = SpinLock;
                        }
                        while ( MEMORY[0xFFFFF78000000320] <= v75 );
                        v105 = (_QWORD *)(v85 + v84[70]);
                        v106 = (_QWORD *)*v105;
                        KeReleaseInStackQueuedSpinLock(&v158);
                        v107 = (char *)pRemoteEndpointTable;
                        v108 = v86 << 7;
                        if ( gWfpPerProContext )
                        {
                          v109 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          if ( **v109 == 4 )
                            **v109 = 0;
                        }
                        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v107[v108 + 64], &LockState);
                        v74 = pRemoteEndpointTable;
                        v73 = BitNumbera + 1;
                        BitNumbera = v73;
                      }
                      while ( v73 < *(_DWORD *)pRemoteEndpointTable );
                    }
                    while ( v106 != v105 || v73 < *(_DWORD *)pRemoteEndpointTable );
                    v110 = v84[92];
                    if ( v110 )
                    {
                      WfpAleDecrementWaitRef(v110 + 104);
                      v84[92] = 0LL;
                    }
                    v111 = (_QWORD **)(v84 + 74);
                    while ( *v111 != v111 )
                    {
                      WfpAcquireFastWriteLock(&gAleHashtableLock, v139);
                      v112 = *v111;
                      if ( *v111 != v111 )
                      {
                        v113 = *v112;
                        if ( (_QWORD **)v112[1] != v111 || *(_QWORD **)(v113 + 8) != v112 )
                          goto LABEL_252;
                        *v111 = (_QWORD *)v113;
                        *(_QWORD *)(v113 + 8) = v111;
                        v114 = (_SLIST_ENTRY *)(v112 - 1);
                        v40 = *((_BYTE *)v112 - 8) == 0;
                        *((_BYTE *)v112 + 96) = 0;
                        if ( v40 )
                        {
                          LOBYTE(v114->Next) = 1;
                          WfpAlepReleasePeerInformation(v114);
                        }
                      }
                      WfpReleaseFastWriteLock(&gAleHashtableLock, v139);
                    }
                    WfpAleDecrementWaitRef(v84 + 13);
                    v69 = v146;
                  }
                  while ( v146 );
                  v55 = v147;
                }
              }
              else
              {
                WfpAleDecrementWaitRef(v57 + 104);
              }
              v54 = v142;
            }
            v115 = v55[26];
            if ( v115 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)(v55[4] + 48LL) + 272LL))(v115);
            v116 = v55[29];
            if ( v116 )
            {
              if ( v55[28] )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v116 + 48) + 272LL))(v55[28]);
                v116 = v55[29];
              }
              v16 = *(_QWORD *)(v116 + 16);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v16
                                                + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v16 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v16 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                InetCleanupAf(v116);
              }
            }
            v117 = v55[7];
            if ( v117 )
              ObDereferenceSecurityDescriptor(v117, 1LL, v16);
            v118 = (void *)v55[6];
            if ( v118 )
              ObfDereferenceObject(v118);
            ObfDereferenceObject((PVOID)v55[5]);
            v119 = v55[9];
            if ( v119 )
            {
              v120 = v55[4];
              v150[2] = 0LL;
              v150[1] = v119;
              v150[0] = *(_QWORD *)(v120 + 40);
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v120 + 48) + 232LL))(v150);
            }
            v121 = v55[4];
            v122 = *(_QWORD *)(v121 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v122
                                              + (unsigned int)(*(_DWORD *)(v122 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v122 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)(v122 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
            {
              InetCleanupAf(v121);
            }
            v123 = v55[3];
            if ( !*(_DWORD *)(v123 + 16) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v123 + 16), 0xFFFFFFFF) == 1 )
            {
              v124 = *(_QWORD *)(v123 + 24);
              if ( v124 )
              {
                v125 = *(void (__fastcall **)(__int64))(v124 + 760);
                if ( v125 )
                {
                  v125(v123);
                  v124 = *(_QWORD *)(v123 + 24);
                }
                InetDereferenceTransport(v124);
              }
              v126 = *(void **)(v123 + 48);
              if ( v126 )
                NmrProviderDetachClientComplete(v126);
            }
            if ( v55[20] )
            {
              v152[0] = v55[20];
              memset(&v152[1], 0, 40);
              v153 = 0LL;
              v154 = 0LL;
              NetioNcmTlObjectRequest(v152, 2LL);
              if ( !(unsigned int)EvaluateCurrentState(&g_Feature_1024087352_63511633_FeatureDescriptorDetails) && v153 )
                FsbFree(v153);
              NetioNcmTlObjectRequest(v152, 4LL);
            }
            v127 = v55 + 42;
            if ( v55[42] )
              UdpUninitTimestampQueue(v127);
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              v161[0] = v55;
              v161[1] = 0LL;
              EtwEx_tidActivityInfo(v127, &ActivityStop, v161);
            }
            ExFreePoolWithTag(v55, 0);
          }
          while ( v54 );
        }
      }
      v18 = v148;
      if ( !v148 )
        break;
    }
  }
  return 259LL;
}
