/*
 * XREFs of UdpCloseEndpoint @ 0x1C005F7A4
 * Callers:
 *     UdpCreateEndpoint @ 0x1C005F088 (UdpCreateEndpoint.c)
 *     UdpTlProviderCloseEndpoint @ 0x1C005F790 (UdpTlProviderCloseEndpoint.c)
 *     UdpTlProviderMessage @ 0x1C007A030 (UdpTlProviderMessage.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C007CB80 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C0114E50 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0114ED0 (UdpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     AleNotifyEndpointTeardown @ 0x1C0061060 (AleNotifyEndpointTeardown.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00664E4 (AleNotifyEndpointDeactivate.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     EtwEx_tidActivityInfo @ 0x1C00F1030 (EtwEx_tidActivityInfo.c)
 *     InetDereferenceTransport @ 0x1C010A518 (InetDereferenceTransport.c)
 *     McTemplateK0qbqp @ 0x1C011477C (McTemplateK0qbqp.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C01152AC (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpScheduleNotificationChannelTeardownRequest @ 0x1C0115A60 (UdpScheduleNotificationChannelTeardownRequest.c)
 *     UdpUnbindEndpoint @ 0x1C0116150 (UdpUnbindEndpoint.c)
 *     UdpUninitTimestampQueue @ 0x1C0116218 (UdpUninitTimestampQueue.c)
 *     McTemplateK0qbbxx @ 0x1C012DD4C (McTemplateK0qbbxx.c)
 *     WfpAlepReleasePeerInformation @ 0x1C01360D8 (WfpAlepReleasePeerInformation.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0139314 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0140998 (EQoSDereferenceQoSFlow.c)
 *     InetCleanupAf @ 0x1C01A3EF0 (InetCleanupAf.c)
 *     InetGetCompartmentUnderLock @ 0x1C01A4D1C (InetGetCompartmentUnderLock.c)
 *     ComputeHashKey @ 0x1C01A5000 (ComputeHashKey.c)
 *     InetWakeDeplumbPattern @ 0x1C01A7188 (InetWakeDeplumbPattern.c)
 *     DeleteExclusion @ 0x1C01A8174 (DeleteExclusion.c)
 */

__int64 __fastcall UdpCloseEndpoint(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // eax
  _QWORD *v6; // r8
  unsigned int *v7; // rax
  unsigned int v8; // esi
  PKSPIN_LOCK v9; // rbx
  __int64 CompartmentUnderLock; // rsi
  struct _ERESOURCE *v11; // rsi
  PVOID *p_ExclusiveWaiters; // rbx
  PVOID *v13; // rcx
  _QWORD *v14; // rsi
  _QWORD *k; // r15
  _QWORD *v16; // r14
  int v17; // eax
  unsigned int *v18; // rax
  unsigned int v19; // edi
  PKSPIN_LOCK v20; // rbx
  __int64 v21; // rdi
  struct _ERESOURCE *v22; // rdi
  PVOID *v23; // rbx
  PVOID *v24; // rcx
  void (__fastcall *v25)(_QWORD, _QWORD); // rax
  __int64 v26; // rdi
  _QWORD *v27; // rbx
  int v28; // eax
  signed __int32 v29; // ecx
  int v30; // ecx
  _QWORD *v31; // rcx
  _QWORD *v32; // r13
  int v33; // eax
  ULONG TimeIncrement; // eax
  unsigned int v35; // ecx
  _DWORD *v36; // rax
  __int64 v37; // rdi
  int v38; // r12d
  __int64 v39; // rsi
  __int64 v40; // r15
  unsigned __int8 CurrentIrql; // bl
  __int64 v42; // rcx
  char *v43; // rax
  __int64 v44; // r12
  __int64 v45; // rsi
  volatile signed __int32 **v46; // rcx
  volatile signed __int32 *v47; // r15
  _QWORD *v48; // rbx
  _QWORD *v49; // rsi
  char *v50; // r15
  __int64 v51; // r12
  _DWORD **v52; // rax
  _QWORD **v53; // rbx
  volatile signed __int32 *v54; // rax
  char v55; // r9
  signed __int32 v56; // edx
  unsigned __int32 v57; // ecx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  void *v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rbx
  __int64 v67; // rbx
  _QWORD *v68; // rcx
  __int64 v70; // rax
  __int64 v71; // rdx
  volatile signed __int32 **v72; // rcx
  char v73; // r9
  signed __int32 v74; // edx
  unsigned __int32 v75; // ecx
  __int64 v76; // r12
  signed __int32 Flink; // ecx
  volatile signed __int32 *v78; // rax
  char v79; // r9
  signed __int32 v80; // edx
  unsigned __int32 v81; // ecx
  __int64 v82; // rbx
  signed __int32 v83; // ecx
  struct _ERESOURCE **CompartmentContext; // rax
  unsigned __int16 v85; // r13
  struct _ERESOURCE *v86; // r15
  __int64 v87; // r14
  __int64 v88; // r12
  _QWORD *v89; // r8
  __int64 v90; // rcx
  _QWORD *v91; // rbx
  __int64 v92; // rsi
  __int64 *v93; // rax
  __int64 v94; // rcx
  struct _ERESOURCE *v96; // rbx
  _WORD *i; // rax
  __int64 j; // rcx
  int v99; // eax
  bool v100; // zf
  __int64 v101; // rsi
  __int64 v102; // rcx
  char v103; // r9
  signed __int32 v104; // edx
  unsigned __int32 v105; // ecx
  __int64 v106; // rax
  __int64 v107; // rcx
  __int64 v108; // rbx
  __int64 v109; // rax
  KIRQL v110; // r14
  ADDRESS_FAMILY v111; // si
  __int64 v112; // rax
  int v113; // ecx
  __int64 v114; // r9
  __int64 v115; // r8
  UCHAR v116; // al
  __int64 v117; // rdx
  unsigned __int64 v118; // rsi
  unsigned int v119; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v120; // rax
  unsigned __int16 v121; // cx
  _RTL_DYNAMIC_HASH_TABLE *v122; // rcx
  _QWORD *v123; // rdx
  _QWORD *v124; // rdx
  int v125; // ecx
  __int64 v126; // rcx
  __int64 v127; // rcx
  int v128; // ebx
  ADDRESS_FAMILY v129; // si
  UCHAR v130; // al
  char v131; // dl
  int v132; // ecx
  int v133; // r8d
  _QWORD *v134; // rax
  __int64 v135; // rcx
  _SLIST_ENTRY *v136; // rcx
  __int64 v137; // rcx
  void (__fastcall *v138)(__int64); // rax
  void *v139; // rcx
  volatile signed __int32 *v140; // [rsp+48h] [rbp-C0h]
  volatile signed __int32 *v141; // [rsp+48h] [rbp-C0h]
  volatile signed __int32 *v142; // [rsp+48h] [rbp-C0h]
  volatile signed __int32 *v143; // [rsp+48h] [rbp-C0h]
  volatile signed __int32 *v144; // [rsp+48h] [rbp-C0h]
  KIRQL BitNumber; // [rsp+50h] [rbp-B8h]
  KIRQL BitNumber_1; // [rsp+51h] [rbp-B7h]
  unsigned int BitNumber_4; // [rsp+54h] [rbp-B4h]
  unsigned int Resource; // [rsp+58h] [rbp-B0h]
  PERESOURCE Resourcea; // [rsp+58h] [rbp-B0h]
  PERESOURCE Resourceb; // [rsp+58h] [rbp-B0h]
  struct _LOCK_STATE_EX LockState[2]; // [rsp+60h] [rbp-A8h] BYREF
  PVOID P; // [rsp+68h] [rbp-A0h]
  unsigned int v153; // [rsp+70h] [rbp-98h]
  unsigned int v154; // [rsp+74h] [rbp-94h]
  _QWORD *v155; // [rsp+78h] [rbp-90h]
  __int64 v156; // [rsp+80h] [rbp-88h]
  __int64 v157; // [rsp+88h] [rbp-80h]
  __int64 v158; // [rsp+90h] [rbp-78h]
  __int64 v159; // [rsp+98h] [rbp-70h]
  _QWORD *v160; // [rsp+A0h] [rbp-68h]
  _QWORD v161[2]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v162[3]; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v163; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v165; // [rsp+100h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v166; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v167[7]; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v168[8]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v169[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v170[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v171[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v172[128]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v173[128]; // [rsp+258h] [rbp+150h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v110 = KfRaiseIrql(2u);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v111 = 23;
      v112 = *(_QWORD *)(a1 + 32);
      v113 = (*(_DWORD *)(a1 + 20) >> 5) & 1;
      if ( !v113 )
        v111 = *(_WORD *)(v112 + 24);
      v114 = *(unsigned __int16 *)(a1 + 120);
      v115 = *(_QWORD *)(a1 + 96);
      v169[1] = 0LL;
      v169[0] = a1;
      InetFormatLocalSockAddrAtDispatchLevel(v112, (unsigned __int8)v113, v115, v114);
      v116 = SOCKADDR_SIZE(v111);
      McTemplateK0qbqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CLOSE_ENDPOINT_BOUND,
        (unsigned int)v169,
        v116,
        v117,
        0,
        a1);
    }
    KeLowerIrql(v110);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v170[1] = 0LL;
    v170[0] = a1;
    McTemplateK0qbqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_CLOSE_ENDPOINT_UNBOUND,
      (unsigned int)v170,
      0,
      0LL,
      0,
      a1);
  }
  if ( a2 )
  {
    *(_QWORD *)(a1 + 168) = *a2;
    *(_QWORD *)(a1 + 176) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  v5 = *(_DWORD *)(a1 + 20);
  if ( (v5 & 4) != 0 )
  {
    v82 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 20) = v5 & 0xFFFFFFFB;
    if ( v82 )
    {
      if ( (*(_DWORD *)(v82 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v82 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v82, a1, 4LL) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v82, &v163);
        while ( *(_DWORD *)(v82 + 8) )
          ;
        v143 = (volatile signed __int32 *)(v82 + 104);
        while ( 1 )
        {
          v83 = *v143;
          if ( (*v143 & 1) == 0 )
            break;
          if ( v83 == _InterlockedCompareExchange(v143, v83 & 0xFFFFFFFE, v83) )
          {
            if ( (v83 & 0xFFFFFFFE) < 4 )
              (*(void (__fastcall **)(_QWORD))(v82 + 120))(*(_QWORD *)(v82 + 112));
            break;
          }
        }
        KeReleaseInStackQueuedSpinLock(&v163);
      }
    }
    if ( *(_QWORD *)(a1 + 136) )
    {
      LOBYTE(v4) = 1;
      UdpEndpointSignalNotificationChannelEvent(a1, v4);
      UdpScheduleNotificationChannelTeardownRequest(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(_QWORD *)(a1 + 256) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 264) + 48LL) + 160LL))();
    *(_QWORD *)(a1 + 256) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 240) )
  {
    v106 = *(_QWORD *)(a1 + 264);
    v161[0] = *(_QWORD *)(a1 + 240);
    v161[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v106 + 48) + 80LL))(v161);
    v107 = *(_QWORD *)(a1 + 264);
    if ( v107 != *(_QWORD *)(a1 + 104) )
      InetDereferenceAf(v107);
    *(_QWORD *)(a1 + 240) = 0LL;
    *(_QWORD *)(a1 + 264) = 0LL;
  }
  if ( !KeGetCurrentIrql() )
  {
    if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
    {
      CompartmentContext = (struct _ERESOURCE **)InetGetCompartmentContext(
                                                   UdpCompartmentSet,
                                                   **(unsigned int **)(a1 + 72));
      v85 = __ROR2__(*(_WORD *)(a1 + 120), 8);
      v86 = *CompartmentContext;
      Resourceb = *CompartmentContext;
      v87 = *((_QWORD *)&(*CompartmentContext)[2].ActiveCount + HIBYTE(v85));
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v86, 1u);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v87, &v165);
      while ( *(_DWORD *)(v87 + 8) )
        ;
      v88 = *(_QWORD *)(v87 + 24);
      v89 = (_QWORD *)(v88 + 8 * (3LL * (unsigned __int8)v85 + 1));
      v90 = *v89;
      v91 = v89;
      if ( !*v89 )
        goto LABEL_206;
      do
      {
        v92 = v90;
        if ( (v90 & 0xFFFFFFFFFFFFFFFCuLL) == a1 + 112 )
          break;
        v91 = (_QWORD *)(v90 & 0xFFFFFFFFFFFFFFFCuLL);
        v90 = *(_QWORD *)(v90 & 0xFFFFFFFFFFFFFFFCuLL);
        v92 = v90;
      }
      while ( v90 );
      if ( v92 )
      {
        if ( (*(_DWORD *)(v88 + 24LL * (unsigned __int8)v85) & 8) != 0 )
        {
          v118 = v92 & 0xFFFFFFFFFFFFFFFCuLL;
          v119 = ComputeHashKey(
                   *(unsigned __int16 *)(v118 + 10),
                   *(unsigned __int16 *)(v118 + 12),
                   *(_QWORD *)(v118 + 16));
          v120 = RtlLookupEntryHashTable(
                   *(PRTL_DYNAMIC_HASH_TABLE *)(v88 + 24LL * (unsigned __int8)v85 + 16),
                   v119,
                   0LL);
          if ( v120 )
          {
            P = &v120[-1].Signature;
            if ( v120[-1].Signature == v118 )
            {
              RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v88 + 24LL * (unsigned __int8)v85 + 16), v120, 0LL);
              ExFreePoolWithTag(P, 0);
            }
          }
          v89 = (_QWORD *)(v88 + 8 * (3LL * (unsigned __int8)v85 + 1));
        }
        v93 = (__int64 *)(*v91 & 0xFFFFFFFFFFFFFFFCuLL);
        v94 = *v93;
        *v91 = *v93;
        if ( v94 && (v94 & 3) == 0 )
          *(_QWORD *)((v94 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v91;
        v96 = Resourceb;
        for ( i = Resourceb[1].ExclusiveWaiters; ; i = *(_WORD **)i )
        {
          if ( !i )
            goto LABEL_153;
          v121 = i[4];
          if ( v85 <= v121 )
            break;
          if ( v85 <= i[5] )
            goto LABEL_154;
        }
        if ( v85 < v121 )
LABEL_153:
          i = 0LL;
LABEL_154:
        for ( j = *v89; j; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( (j & 3) != 0 )
            goto LABEL_162;
        }
        if ( !i )
          RtlClearBit((PRTL_BITMAP)&Resourceb[2].SystemResourcesList.Blink, v85);
        v99 = *(_DWORD *)(v88 + 24LL * (unsigned __int8)v85);
        if ( (v99 & 8) != 0 )
        {
          v122 = *(_RTL_DYNAMIC_HASH_TABLE **)(v88 + 24LL * (unsigned __int8)v85 + 16);
          *(_DWORD *)(v88 + 24LL * (unsigned __int8)v85) = v99 & 0xFFFFFFF7;
          if ( v122 )
          {
            RtlDeleteHashTable(v122);
            *(_QWORD *)(v88 + 24LL * (unsigned __int8)v85 + 16) = 0LL;
          }
        }
        v100 = (*(_WORD *)(v87 + 16))-- == 1;
        if ( v100 && _InterlockedExchangeAdd((volatile signed __int32 *)(v87 + 20), 0xFFFFFFFF) == 1 )
        {
          ExFreePoolWithTag(*(PVOID *)(v87 + 24), 0);
          *(_QWORD *)(v87 + 24) = 0LL;
        }
      }
      else
      {
LABEL_206:
        v96 = Resourceb;
      }
LABEL_162:
      KeReleaseInStackQueuedSpinLock(&v165);
      ExReleaseResourceLite(v96);
      KeLeaveCriticalRegion();
      if ( (*(_DWORD *)(a1 + 20) & 0x40000) != 0 )
      {
        RtlClearBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 120), 8));
        InetWakeDeplumbPattern(
          *(_QWORD *)(a1 + 32),
          *(_QWORD *)(a1 + 104),
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL),
          *(_DWORD *)(a1 + 316),
          *(_DWORD *)(a1 + 320));
        *(_QWORD *)(a1 + 316) = 0LL;
        *(_DWORD *)(a1 + 20) &= ~0x20000u;
      }
      _InterlockedDecrement((volatile signed __int32 *)(32LL * HIDWORD(KeGetPcr()[1].LockArray)
                                                      + *(_QWORD *)(*(_QWORD *)(a1 + 104) + 128LL)
                                                      + 24));
      v101 = *(_QWORD *)(a1 + 96);
      if ( v101 )
      {
        v108 = *(_QWORD *)(a1 + 104);
        memset(v167, 0, 0x30uLL);
        v167[0] = *(_QWORD *)(v108 + 40);
        v109 = *(_QWORD *)(v108 + 48);
        v167[3] = v101;
        (*(void (__fastcall **)(_QWORD *))(v109 + 184))(v167);
      }
      v102 = *(_QWORD *)(a1 + 104);
      if ( v102 != *(_QWORD *)(a1 + 32) )
        InetDereferenceAf(v102);
      *(_DWORD *)(a1 + 20) &= ~1u;
    }
    v7 = *(unsigned int **)(a1 + 72);
    if ( v7 )
    {
      v8 = *v7;
      v9 = UdpCompartmentSet;
      if ( *v7 == 1 )
      {
        CompartmentUnderLock = UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v9, v8, 0LL);
        RtlReleaseScalableReadLock((__int64)v9, v153, BitNumber);
      }
      v11 = **(struct _ERESOURCE ***)(CompartmentUnderLock + 32);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v11, 1u);
      p_ExclusiveWaiters = &v11[1].ExclusiveWaiters;
      while ( 1 )
      {
        v13 = (PVOID *)*p_ExclusiveWaiters;
        if ( !*p_ExclusiveWaiters )
          break;
        if ( (PVOID)a1 == v13[3] )
        {
          v123 = *p_ExclusiveWaiters;
          *p_ExclusiveWaiters = *v13;
          DeleteExclusion(v11, v123);
        }
        else
        {
          p_ExclusiveWaiters = (PVOID *)*p_ExclusiveWaiters;
        }
      }
      ExReleaseResourceLite(v11);
      KeLeaveCriticalRegion();
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
  {
    v14 = (_QWORD *)(a1 + 160);
    if ( !KeGetCurrentIrql() )
    {
      *v14 = 0LL;
      for ( k = 0LL; ; k = (_QWORD *)*k )
      {
        v16 = v14 - 20;
        P = k;
        v17 = *((_DWORD *)v14 - 35);
        v14 = k;
        v155 = k;
        if ( (v17 & 1) != 0 )
          UdpUnbindEndpoint(v16);
        v18 = (unsigned int *)v16[9];
        if ( v18 )
        {
          v19 = *v18;
          v20 = UdpCompartmentSet;
          if ( *v18 == 1 )
          {
            v21 = UdpCompartmentSet[41];
          }
          else
          {
            RtlAcquireScalableReadLock(UdpCompartmentSet);
            v21 = InetGetCompartmentUnderLock(v20, v19, 0LL);
            RtlReleaseScalableReadLock((__int64)v20, v154, BitNumber_1);
          }
          v22 = **(struct _ERESOURCE ***)(v21 + 32);
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(v22, 1u);
          v23 = &v22[1].ExclusiveWaiters;
          while ( 1 )
          {
            v24 = (PVOID *)*v23;
            if ( !*v23 )
              break;
            if ( v16 == v24[3] )
            {
              v124 = *v23;
              *v23 = *v24;
              DeleteExclusion(v22, v124);
            }
            else
            {
              v23 = (PVOID *)*v23;
            }
          }
          ExReleaseResourceLite(v22);
          KeLeaveCriticalRegion();
        }
        v25 = (void (__fastcall *)(_QWORD, _QWORD))v16[21];
        if ( v25 )
          v25(v16[22], 0LL);
        v26 = v16[8];
        if ( v26 )
        {
          v27 = *(_QWORD **)(v26 + 664);
          if ( v27 )
          {
            if ( *v27 )
              EQoSDereferenceQoSFlow(*v27);
            v125 = *(_DWORD *)(v26 + 656);
            if ( (*(_BYTE *)(v26 + 656) & 1) != 0 || (v125 & 2) != 0 && (v125 & 0x20) == 0 )
            {
              v126 = v27[1];
              if ( v126 )
                EQoSDereferenceQoSProfile(v126);
              v127 = v27[2];
              if ( v127 )
                EQoSDereferenceQoSFlow(v127);
            }
            ExFreePoolWithTag(v27, 0x65535145u);
            *(_QWORD *)(v26 + 664) = 0LL;
          }
          WfpStreamEndpointCleanupBegin(v26);
          v28 = *(_DWORD *)(v26 + 36);
          if ( (v28 & 4) != 0 )
          {
            AleNotifyEndpointTeardown(v26, 2LL);
            v28 = *(_DWORD *)(v26 + 36);
          }
          if ( (v28 & 8) != 0 )
            AleNotifyEndpointTeardown(v26, 23LL);
          v140 = (volatile signed __int32 *)(v26 + 104);
          while ( 1 )
          {
            v29 = *v140;
            if ( (*v140 & 1) == 0 )
              break;
            if ( v29 == _InterlockedCompareExchange(v140, v29 & 0xFFFFFFFE, v29) )
            {
              if ( (v29 & 0xFFFFFFFE) < 4 )
                (*(void (__fastcall **)(_QWORD))(v26 + 120))(*(_QWORD *)(v26 + 112));
              break;
            }
          }
          if ( *(_QWORD *)(v26 + 544) )
          {
            v144 = (volatile signed __int32 *)(v26 + 104);
            v103 = *(_BYTE *)(v26 + 108);
            do
            {
              v105 = *v144 & 3 | (4 * ((unsigned __int32)*v144 >> 2) - 4);
              if ( v103 && v105 < 4 )
                v105 |= 2u;
              v104 = *v144;
            }
            while ( v104 != _InterlockedCompareExchange(v144, v105, v104) );
            if ( v105 < 4 && (v105 & 3) != 1 )
              (*(void (__fastcall **)(_QWORD))(v26 + 120))(*(_QWORD *)(v26 + 112));
          }
          v30 = *(_DWORD *)(v26 + 24);
          if ( v30 == 6 )
          {
            if ( (*(_DWORD *)(v26 + 32) & 0x410) == 0x400 )
            {
              KfdAleNotifyFlowDeletion(v26 + 48);
              FwppStreamDeleteDpcQueue(v26 + 48);
              v30 = *(_DWORD *)(v26 + 24);
            }
            if ( v30 == 6 && (*(_DWORD *)(v26 + 32) & 0x10) == 0 )
              goto LABEL_233;
          }
          if ( (*(_DWORD *)(v26 + 32) & 0x200) == 0 )
          {
LABEL_233:
            WfpAleDecrementWaitRef(v26 + 104);
LABEL_234:
            v14 = k;
            goto LABEL_81;
          }
          v31 = (_QWORD *)(v26 + 624);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&endpointCleanupWorkQueue, v26 + 624);
            goto LABEL_234;
          }
          HIDWORD(v156) = 0;
          do
          {
            v32 = v31 - 78;
            v160 = (_QWORD *)*v31;
            v33 = *((_DWORD *)v31 - 148);
            if ( (v33 & 0x40) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)v32 + 8, 0xFFFFFFBF);
              v33 = *((_DWORD *)v32 + 8);
            }
            if ( (v33 & 0x80u) != 0 )
              _InterlockedAnd((volatile signed __int32 *)v32 + 8, 0xFFFFFF7F);
            if ( (*((_DWORD *)v32 + 9) & 0x40000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)v32 + 9, 0xFFFBFFFF);
            do
            {
              do
              {
                TimeIncrement = KeQueryTimeIncrement();
                v35 = 0;
                LODWORD(v156) = 0xF4240 / TimeIncrement;
                v36 = pRemoteEndpointTable;
                v37 = v156 + MEMORY[0xFFFFF78000000320];
                BitNumber_4 = 0;
              }
              while ( !*(_DWORD *)pRemoteEndpointTable );
              do
              {
                v38 = v36[2];
                v39 = v38 & v35;
                Resource = v35;
                v40 = v39 << 7;
                CurrentIrql = KeGetCurrentIrql();
                NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)&v36[32 * v39 + 16], LockState, 0);
                if ( CurrentIrql != 2 && gWfpPerProContext )
                {
                  v42 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                  *(_QWORD *)(v42 + 8) = MEMORY[0xFFFFF78000000008];
                  *(_DWORD *)v42 = 4;
                }
                v43 = (char *)pRemoteEndpointTable;
                if ( v38 != *((_DWORD *)pRemoteEndpointTable + 2) )
                {
                  do
                  {
                    WfpReleaseFastWriteLock(&v43[v40 + 64], LockState);
                    v128 = *((_DWORD *)pRemoteEndpointTable + 2);
                    v39 = v128 & Resource;
                    v40 = v39 << 7;
                    WfpAcquireFastWriteLock((char *)pRemoteEndpointTable + 128 * v39 + 64, LockState);
                    v43 = (char *)pRemoteEndpointTable;
                  }
                  while ( v128 != *((_DWORD *)pRemoteEndpointTable + 2) );
                }
                KeAcquireInStackQueuedSpinLock(v32, &v166);
                while ( *((_DWORD *)v32 + 2) )
                  ;
                v44 = (unsigned int)v39;
                v45 = 16 * v39;
                v158 = v45;
                v159 = v44;
                do
                {
                  v46 = (volatile signed __int32 **)(v45 + v32[70]);
                  v47 = *v46;
                  if ( *v46 == (volatile signed __int32 *)v46 )
                    break;
                  v70 = *(_QWORD *)v47;
                  if ( *((volatile signed __int32 ***)v47 + 1) != v46 || *(volatile signed __int32 **)(v70 + 8) != v47 )
                    __fastfail(3u);
                  *v46 = (volatile signed __int32 *)v70;
                  *(_QWORD *)(v70 + 8) = v46;
                  _InterlockedOr(v47 - 142, 0x800u);
                  _InterlockedAnd(v47 - 142, 0xFFFDFFFF);
                  v71 = *((_QWORD *)v47 - 10);
                  v72 = (volatile signed __int32 **)*((_QWORD *)v47 - 9);
                  if ( *(volatile signed __int32 **)(v71 + 8) != v47 - 20 || *v72 != v47 - 20 )
                    __fastfail(3u);
                  *v72 = (volatile signed __int32 *)v71;
                  v141 = v47 - 124;
                  *(_QWORD *)(v71 + 8) = v72;
                  v73 = *((_BYTE *)v47 - 492);
                  do
                  {
                    v75 = *v141 & 3 | (4 * ((unsigned __int32)*v141 >> 2) - 4);
                    if ( v73 && v75 < 4 )
                      v75 |= 2u;
                    v74 = *v141;
                  }
                  while ( v74 != _InterlockedCompareExchange(v141, v75, v74) );
                  if ( v75 < 4 && (v75 & 3) != 1 )
                    (*((void (__fastcall **)(_QWORD))v141 + 2))(*((_QWORD *)v141 + 1));
                  v76 = (unsigned int)(*((_DWORD *)pRemoteEndpointTable + 2) & *(v47 - 2));
                  v157 = v76;
                  RtlRemoveEntryHashTable(
                    (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 128 * v76 + 72),
                    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v47 - 1,
                    0LL);
                  Resourcea = (PERESOURCE)(v47 - 124);
                  while ( 1 )
                  {
                    Flink = (signed __int32)Resourcea->SystemResourcesList.Flink;
                    if ( ((__int64)Resourcea->SystemResourcesList.Flink & 1) == 0 )
                      break;
                    if ( Flink == _InterlockedCompareExchange(
                                    (volatile signed __int32 *)Resourcea,
                                    Flink & 0xFFFFFFFE,
                                    Flink) )
                    {
                      if ( (Flink & 0xFFFFFFFE) < 4 )
                        ((void (__fastcall *)(_LIST_ENTRY *))Resourcea->OwnerTable)(Resourcea->SystemResourcesList.Blink);
                      break;
                    }
                  }
                  v78 = (volatile signed __int32 *)*((_QWORD *)v47 - 43);
                  if ( v78 )
                    _InterlockedDecrement(v78);
                  if ( (dword_1C01E9F18 & 0x800) != 0 )
                  {
                    v129 = *((_WORD *)v47 - 280);
                    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                      v129,
                      (unsigned int)v173,
                      *((_QWORD *)v47 - 14),
                      scopeid_unspecified.0,
                      *((_WORD *)v47 - 279));
                    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                      v129,
                      (unsigned int)v172,
                      *((_QWORD *)v47 - 73),
                      scopeid_unspecified.0,
                      *((_WORD *)v47 - 278));
                    v130 = SOCKADDR_SIZE(v129);
                    McTemplateK0qbbxx(
                      v132,
                      (unsigned int)&REMOTEENDPOINT_DELETE,
                      v133,
                      v130,
                      (__int64)v173,
                      (__int64)v172,
                      v157,
                      v131);
                    v45 = v158;
                  }
                  v142 = v47 - 124;
                  v79 = *((_BYTE *)v47 - 492);
                  do
                  {
                    v81 = *v142 & 3 | (4 * ((unsigned __int32)*v142 >> 2) - 4);
                    if ( v79 && v81 < 4 )
                      v81 |= 2u;
                    v80 = *v142;
                  }
                  while ( v80 != _InterlockedCompareExchange(v142, v81, v80) );
                  if ( v81 < 4 && ((v81 & 1) == 0 || (v81 & 2) != 0) )
                    (*((void (__fastcall **)(_QWORD))v142 + 2))(*((_QWORD *)v142 + 1));
                }
                while ( MEMORY[0xFFFFF78000000320] <= v37 );
                v48 = (_QWORD *)(v45 + v32[70]);
                v49 = (_QWORD *)*v48;
                KeReleaseInStackQueuedSpinLock(&v166);
                v50 = (char *)pRemoteEndpointTable;
                v51 = v159 << 7;
                if ( gWfpPerProContext )
                {
                  v52 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                  if ( **v52 == 4 )
                    **v52 = 0;
                }
                NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v50[v51 + 64], LockState);
                v36 = pRemoteEndpointTable;
                v35 = BitNumber_4 + 1;
                BitNumber_4 = v35;
              }
              while ( v35 < *(_DWORD *)pRemoteEndpointTable );
            }
            while ( v49 != v48 || v35 < *(_DWORD *)pRemoteEndpointTable );
            v53 = (_QWORD **)(v32 + 74);
            while ( *v53 != v53 )
            {
              WfpAcquireFastWriteLock(&gAleHashtableLock, &LockState[1].LockState);
              v134 = *v53;
              if ( *v53 != v53 )
              {
                v135 = *v134;
                if ( (_QWORD **)v134[1] != v53 || *(_QWORD **)(v135 + 8) != v134 )
                  __fastfail(3u);
                *v53 = (_QWORD *)v135;
                *(_QWORD *)(v135 + 8) = v53;
                v136 = (_SLIST_ENTRY *)(v134 - 1);
                v100 = *((_BYTE *)v134 - 8) == 0;
                *((_BYTE *)v134 + 96) = 0;
                if ( v100 )
                {
                  LOBYTE(v136->Next) = 1;
                  WfpAlepReleasePeerInformation(v136);
                }
              }
              WfpReleaseFastWriteLock(&gAleHashtableLock, &LockState[1].LockState);
            }
            v54 = (volatile signed __int32 *)(v32 + 13);
            v55 = *((_BYTE *)v32 + 108);
            do
            {
              v57 = *v54 & 3 | (4 * ((unsigned __int32)*v54 >> 2) - 4);
              if ( v55 && v57 < 4 )
                v57 |= 2u;
              v6 = v32 + 13;
              v56 = *v54;
            }
            while ( v56 != _InterlockedCompareExchange(v54, v57, v56) );
            if ( v57 < 4 && ((v57 & 1) == 0 || (v57 & 2) != 0) )
              ((void (__fastcall *)(_QWORD))v32[15])(v32[14]);
            v31 = v160;
          }
          while ( v160 );
          v14 = v155;
          k = P;
        }
LABEL_81:
        v58 = v16[23];
        if ( v58 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(v16[4] + 48LL) + 296LL))(v58);
        v59 = v16[26];
        if ( v59 )
        {
          if ( v16[25] )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v59 + 48) + 296LL))(v16[25]);
            v59 = v16[26];
          }
          v6 = *(_QWORD **)(v59 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*v6
                                            + (unsigned int)(*((_DWORD *)v6 + 4)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *((_DWORD *)v6 + 5)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && !_InterlockedAdd64(v6 + 3, 0xFFFFFFFFFFFFFFFEuLL) )
          {
            InetCleanupAf(v59);
          }
        }
        v60 = v16[7];
        if ( v60 )
          ObDereferenceSecurityDescriptor(v60, 1LL, v6);
        v61 = (void *)v16[6];
        if ( v61 )
          ObfDereferenceObject(v61);
        ObfDereferenceObject((PVOID)v16[5]);
        v62 = v16[9];
        if ( v62 )
        {
          v63 = v16[4];
          v162[2] = 0LL;
          v162[1] = v62;
          v162[0] = *(_QWORD *)(v63 + 40);
          (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v63 + 48) + 256LL))(v162);
        }
        v64 = v16[4];
        v65 = *(_QWORD *)(v64 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v65
                                          + (unsigned int)(*(_DWORD *)(v65 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v65 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v65 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v64);
        }
        v66 = v16[3];
        if ( !*(_DWORD *)(v66 + 16) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v66 + 16), 0xFFFFFFFF) == 1 )
        {
          v137 = *(_QWORD *)(v66 + 24);
          if ( v137 )
          {
            v138 = *(void (__fastcall **)(__int64))(v137 + 760);
            if ( v138 )
            {
              v138(v66);
              v137 = *(_QWORD *)(v66 + 24);
            }
            InetDereferenceTransport(v137);
          }
          v139 = *(void **)(v66 + 48);
          if ( v139 )
            NmrProviderDetachClientComplete(v139);
        }
        v67 = v16[17];
        if ( v67 )
        {
          memset(v168, 0, sizeof(v168));
          v168[0] = v67;
          NetioNcmTlObjectRequest(v168, 2LL);
          if ( v168[6] )
            FsbFree(v168[6]);
          NetioNcmTlObjectRequest(v168, 4LL);
        }
        v68 = v16 + 41;
        if ( v16[41] )
          UdpUninitTimestampQueue(v68);
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v171[0] = v16;
          v171[1] = 0LL;
          EtwEx_tidActivityInfo(v68, &ActivityStop, v171);
        }
        ExFreePoolWithTag(v16, 0);
        if ( !v14 )
          return 259LL;
      }
    }
    NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, a1 + 160);
  }
  return 259LL;
}
