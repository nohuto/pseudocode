/*
 * XREFs of UdpCloseEndpoint @ 0x1C004B5C0
 * Callers:
 *     UdpCreateEndpoint @ 0x1C0022544 (UdpCreateEndpoint.c)
 *     UdpTlProviderCloseEndpoint @ 0x1C004B5A0 (UdpTlProviderCloseEndpoint.c)
 *     UdpTlProviderMessage @ 0x1C0068930 (UdpTlProviderMessage.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0084A60 (UdpCreateEndpointWorkQueueRoutine.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C008A8B0 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C014ED00 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0001938 (InetDereferenceTransport.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     AleNotifyEndpointDeactivate @ 0x1C004B2DC (AleNotifyEndpointDeactivate.c)
 *     AleNotifyEndpointTeardown @ 0x1C004C384 (AleNotifyEndpointTeardown.c)
 *     WfpAleDecrementWaitRef @ 0x1C0063B54 (WfpAleDecrementWaitRef.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B2D48 (EQoSDereferenceQoSFlow.c)
 *     InetGetCompartmentUnderLock @ 0x1C00D0840 (InetGetCompartmentUnderLock.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00D1940 (EQoSDereferenceQoSProfile.c)
 *     UdpUninitTimestampQueue @ 0x1C00D33A4 (UdpUninitTimestampQueue.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C01386B4 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qbr0qp @ 0x1C014E784 (McTemplateK0qbr0qp.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C014EFEC (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpScheduleNotificationChannelTeardownRequest @ 0x1C014F858 (UdpScheduleNotificationChannelTeardownRequest.c)
 *     McTemplateK0qbr0br0xx @ 0x1C0162B20 (McTemplateK0qbr0br0xx.c)
 *     WfpAlepReleasePeerInformation @ 0x1C016AEC0 (WfpAlepReleasePeerInformation.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01BE02C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     InetCleanupAf @ 0x1C01BE91C (InetCleanupAf.c)
 *     ComputeHashKey @ 0x1C01BEFD0 (ComputeHashKey.c)
 *     InetWakeReleasePort @ 0x1C01C0268 (InetWakeReleasePort.c)
 *     DeleteExclusion @ 0x1C01C0848 (DeleteExclusion.c)
 */

__int64 __fastcall UdpCloseEndpoint(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // eax
  volatile signed __int32 *v6; // r14
  volatile signed __int32 *i; // rax
  volatile signed __int32 *v8; // rbx
  unsigned int *v9; // rax
  unsigned int v10; // esi
  PKSPIN_LOCK v11; // rdi
  __int64 v12; // rsi
  struct _ERESOURCE *v13; // rdi
  PVOID *p_SharedWaiters; // rsi
  PVOID *SharedWaiters; // rcx
  _QWORD *v16; // rsi
  _QWORD *v17; // r14
  bool v18; // zf
  void (__fastcall *v19)(_QWORD, _QWORD); // rax
  __int64 v20; // rdi
  _QWORD *v21; // rbx
  int v22; // eax
  signed __int32 v23; // ecx
  int v24; // ecx
  _QWORD *v25; // rcx
  _QWORD *v26; // r13
  int v27; // eax
  unsigned int v28; // r12d
  _DWORD *v29; // rax
  __int64 v30; // rbx
  int v31; // r15d
  __int64 v32; // rsi
  __int64 v33; // r14
  bool v34; // di
  __int64 v35; // rcx
  char *v36; // rax
  __int64 v37; // rdi
  volatile signed __int32 **v38; // rcx
  volatile signed __int32 *v39; // r14
  bool v40; // r14
  PNDIS_RW_LOCK_EX *v41; // rdi
  _DWORD **v42; // rax
  _QWORD **v43; // rbx
  char v44; // r9
  signed __int32 v45; // edx
  unsigned __int32 v46; // ecx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  void *v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rbx
  __int64 v56; // rax
  _QWORD *v57; // rcx
  __int64 v59; // rdi
  signed __int32 v60; // ecx
  PKSPIN_LOCK v61; // rdi
  unsigned int v62; // esi
  __int64 CompartmentUnderLock; // rsi
  __int64 v64; // r15
  __int64 v65; // rsi
  __int64 v66; // rdi
  __int64 v67; // r12
  __int64 v68; // rcx
  _QWORD *v69; // rsi
  __int64 v70; // r14
  __int64 *v71; // rax
  __int64 v72; // rcx
  __int64 *v74; // rax
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rcx
  char v78; // r9
  signed __int32 v79; // edx
  unsigned __int32 v80; // ecx
  __int64 v81; // rax
  __int64 v82; // rdx
  volatile signed __int32 **v83; // rax
  char v84; // r9
  signed __int32 v85; // edx
  unsigned __int32 v86; // ecx
  __int64 v87; // r15
  signed __int32 v88; // ecx
  volatile signed __int32 *v89; // rax
  char v90; // r9
  signed __int32 v91; // edx
  unsigned __int32 v92; // ecx
  __int64 v93; // r8
  __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rax
  __int64 v97; // rcx
  int v98; // ecx
  __int64 v99; // rcx
  __int64 v100; // rcx
  KIRQL v101; // r14
  ADDRESS_FAMILY v102; // si
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // r9
  __int64 v106; // r8
  UCHAR v107; // al
  __int64 v108; // rdx
  unsigned __int64 v109; // r14
  unsigned int v110; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v111; // rax
  unsigned __int16 v112; // cx
  _RTL_DYNAMIC_HASH_TABLE *v113; // rcx
  __int64 v114; // rax
  __int64 v115; // r9
  __int64 v116; // rcx
  int v117; // edi
  UCHAR v118; // al
  char v119; // dl
  int v120; // ecx
  int v121; // r8d
  _QWORD *v122; // rax
  __int64 v123; // rcx
  _SLIST_ENTRY *v124; // rcx
  __int64 v125; // rcx
  void (__fastcall *v126)(__int64); // rax
  void *v127; // rcx
  volatile signed __int32 *BitNumber; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *BitNumbera; // [rsp+40h] [rbp-C0h]
  ULONG BitNumberb; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *BitNumberc; // [rsp+40h] [rbp-C0h]
  ULONG BitNumberd[2]; // [rsp+40h] [rbp-C0h]
  ULONG BitNumbere[2]; // [rsp+40h] [rbp-C0h]
  ULONG BitNumberf[2]; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v135; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v136; // [rsp+49h] [rbp-B7h]
  struct _LOCK_STATE_EX LockState; // [rsp+4Ch] [rbp-B4h] BYREF
  volatile signed __int32 *v138; // [rsp+50h] [rbp-B0h]
  __int16 v139; // [rsp+58h] [rbp-A8h] BYREF
  char v140; // [rsp+5Ah] [rbp-A6h]
  unsigned __int16 v141; // [rsp+5Ch] [rbp-A4h]
  PVOID P; // [rsp+60h] [rbp-A0h]
  unsigned int v143; // [rsp+68h] [rbp-98h]
  unsigned int v144; // [rsp+6Ch] [rbp-94h]
  __int64 v145; // [rsp+70h] [rbp-90h]
  volatile signed __int32 **v146; // [rsp+78h] [rbp-88h]
  __int64 v147; // [rsp+80h] [rbp-80h]
  _QWORD *v148; // [rsp+88h] [rbp-78h]
  _QWORD *v149; // [rsp+90h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE v150; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v152; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v153; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v154[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v155[3]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v156[2]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v157; // [rsp+130h] [rbp+30h]
  __int128 v158; // [rsp+140h] [rbp+40h]
  __int128 v159; // [rsp+150h] [rbp+50h]
  __int64 v160; // [rsp+160h] [rbp+60h] BYREF
  __int128 v161; // [rsp+168h] [rbp+68h]
  __int64 v162; // [rsp+178h] [rbp+78h]
  __int128 v163; // [rsp+180h] [rbp+80h]
  __int64 v164; // [rsp+190h] [rbp+90h] BYREF
  __int64 v165; // [rsp+198h] [rbp+98h]
  _QWORD v166[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v167[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v168[128]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v169[128]; // [rsp+240h] [rbp+140h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  *(_DWORD *)(a1 + 20) |= 0x100000u;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v101 = KfRaiseIrql(2u);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v164 = 0LL;
      v165 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v102 = 23;
        v103 = *(_DWORD *)(a1 + 20) & 0x20;
        v104 = *(_QWORD *)(a1 + 32);
        if ( (*(_DWORD *)(a1 + 20) & 0x20) == 0 )
          v102 = *(_WORD *)(v104 + 24);
        v105 = *(unsigned __int16 *)(a1 + 128);
        v106 = *(_QWORD *)(a1 + 96);
        LOBYTE(v103) = (_DWORD)v103 != 0;
        v165 = 0LL;
        v164 = a1;
        InetFormatLocalSockAddrAtDispatchLevel(v104, v103, v106, v105);
        v107 = SOCKADDR_SIZE(v102);
        McTemplateK0qbr0qp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_CLOSE_ENDPOINT_BOUND,
          (unsigned int)&v164,
          v107,
          v108,
          0,
          a1);
      }
    }
    KeLowerIrql(v101);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v166[1] = 0LL;
    v166[0] = a1;
    McTemplateK0qbr0qp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_CLOSE_ENDPOINT_UNBOUND,
      (unsigned int)v166,
      0,
      0LL,
      0,
      a1);
  }
  if ( a2 )
  {
    *(_QWORD *)(a1 + 176) = *a2;
    *(_QWORD *)(a1 + 184) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 176) = 0LL;
  }
  v5 = *(_DWORD *)(a1 + 20);
  if ( (v5 & 4) != 0 )
  {
    v59 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 20) = v5 & 0xFFFFFFFB;
    if ( v59 )
    {
      memset(&v150, 0, sizeof(v150));
      if ( (*(_DWORD *)(v59 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v59 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v59, a1, 4) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v59, &v150);
        while ( *(_DWORD *)(v59 + 8) )
          ;
        v138 = (volatile signed __int32 *)(v59 + 104);
        while ( 1 )
        {
          v60 = *v138;
          if ( (*v138 & 1) == 0 )
            break;
          if ( v60 == _InterlockedCompareExchange(v138, v60 & 0xFFFFFFFE, v60) )
          {
            if ( (v60 & 0xFFFFFFFE) < 4 )
              (*((void (__fastcall **)(_QWORD))v138 + 2))(*((_QWORD *)v138 + 1));
            break;
          }
        }
        KeReleaseInStackQueuedSpinLock(&v150);
      }
    }
    if ( *(_QWORD *)(a1 + 144) )
    {
      LOBYTE(v4) = 1;
      UdpEndpointSignalNotificationChannelEvent(a1, v4);
      UdpScheduleNotificationChannelTeardownRequest(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(_QWORD *)(a1 + 264) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 272) + 48LL) + 136LL))();
    *(_QWORD *)(a1 + 264) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 256) )
  {
    v96 = *(_QWORD *)(a1 + 272);
    v154[0] = *(_QWORD *)(a1 + 256);
    v154[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v96 + 48) + 80LL))(v154);
    v97 = *(_QWORD *)(a1 + 272);
    if ( v97 != *(_QWORD *)(a1 + 104) )
      InetDereferenceAf(v97);
    *(_QWORD *)(a1 + 256) = 0LL;
    *(_QWORD *)(a1 + 272) = 0LL;
  }
  v6 = (volatile signed __int32 *)(a1 + 168);
  if ( !KeGetCurrentIrql() )
  {
    *(_QWORD *)v6 = 0LL;
    for ( i = 0LL; ; i = *v146 )
    {
      v8 = v6 - 42;
      v146 = (volatile signed __int32 **)i;
      v6 = i;
      v138 = i;
      if ( (v8[5] & 1) != 0 )
      {
        v61 = UdpCompartmentSet;
        v62 = **((_DWORD **)v8 + 9);
        if ( v62 == 1 )
        {
          CompartmentUnderLock = UdpCompartmentSet[41];
        }
        else
        {
          RtlAcquireScalableReadLock(UdpCompartmentSet);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v61, v62, 0LL);
          RtlReleaseScalableReadLock(v61, v143, v135);
        }
        v64 = **(_QWORD **)(CompartmentUnderLock + 32);
        memset(&v152, 0, sizeof(v152));
        v141 = __ROR2__(*((_WORD *)v8 + 64), 8);
        BitNumberb = v141;
        v65 = (unsigned __int8)v141;
        v66 = *(_QWORD *)(v64 + 8LL * HIBYTE(v141) + 224);
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite((PERESOURCE)v64, 1u);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v66, &v152);
        while ( *(_DWORD *)(v66 + 8) )
          ;
        v67 = *(_QWORD *)(v66 + 24) + 24 * v65;
        v68 = *(_QWORD *)(v67 + 8);
        v69 = (_QWORD *)(v67 + 8);
        if ( v68 )
        {
          do
          {
            v70 = v68;
            if ( (volatile signed __int32 *)(v68 & 0xFFFFFFFFFFFFFFFCuLL) == v8 + 28 )
              break;
            v69 = (_QWORD *)(v68 & 0xFFFFFFFFFFFFFFFCuLL);
            v68 = *(_QWORD *)(v68 & 0xFFFFFFFFFFFFFFFCuLL);
            v70 = v68;
          }
          while ( v68 );
          if ( v70 )
          {
            if ( (*(_DWORD *)v67 & 2) != 0 )
            {
              v109 = v70 & 0xFFFFFFFFFFFFFFFCuLL;
              v110 = ComputeHashKey(
                       *(unsigned __int16 *)(v109 + 18),
                       *(unsigned __int16 *)(v109 + 20),
                       *(_QWORD *)(v109 + 24));
              v111 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v67 + 16), v110, 0LL);
              if ( v111 )
              {
                P = &v111[-1].Signature;
                if ( v111[-1].Signature == v109 )
                {
                  RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v67 + 16), v111, 0LL);
                  ExFreePoolWithTag(P, 0);
                }
              }
            }
            v71 = (__int64 *)(*v69 & 0xFFFFFFFFFFFFFFFCuLL);
            v72 = *v71;
            *v69 = *v71;
            if ( v72 && (v72 & 3) == 0 )
              *(_QWORD *)((v72 & 0xFFFFFFFFFFFFFFFCuLL) + 16) = v69;
            v74 = *(__int64 **)(v64 + 136);
            if ( !v74 )
              goto LABEL_126;
            while ( 1 )
            {
              v112 = *((_WORD *)v74 + 4);
              if ( v141 <= v112 )
                break;
              if ( v141 <= *((_WORD *)v74 + 5) )
                goto LABEL_127;
              v74 = (__int64 *)*v74;
              if ( !v74 )
                goto LABEL_126;
            }
            if ( v141 < v112 )
LABEL_126:
              v74 = 0LL;
LABEL_127:
            v75 = *(_QWORD *)(v67 + 8);
            if ( v75 )
            {
              while ( (v75 & 3) == 0 )
              {
                v75 = *(_QWORD *)(v75 & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !v75 )
                  goto LABEL_128;
              }
            }
            else
            {
LABEL_128:
              if ( !v74 )
                RtlClearBit((PRTL_BITMAP)(v64 + 208), BitNumberb);
              if ( (*(_DWORD *)v67 & 2) != 0 )
              {
                v113 = *(_RTL_DYNAMIC_HASH_TABLE **)(v67 + 16);
                *(_DWORD *)v67 &= ~2u;
                if ( v113 )
                {
                  RtlDeleteHashTable(v113);
                  *(_QWORD *)(v67 + 16) = 0LL;
                }
              }
              v18 = (*(_WORD *)(v66 + 16))-- == 1;
              if ( v18 && _InterlockedExchangeAdd((volatile signed __int32 *)(v66 + 20), 0xFFFFFFFF) == 1 )
              {
                ExFreePoolWithTag(*(PVOID *)(v66 + 24), 0);
                *(_QWORD *)(v66 + 24) = 0LL;
              }
            }
          }
          v6 = v138;
        }
        KeReleaseInStackQueuedSpinLock(&v152);
        ExReleaseResourceLite((PERESOURCE)v64);
        KeLeaveCriticalRegion();
        if ( (v8[5] & 0x10000) != 0 )
        {
          v114 = *((_QWORD *)v8 + 12);
          if ( v114 )
            v115 = *(_QWORD *)(v114 + 8);
          else
            LODWORD(v115) = 0;
          v76 = InetWakeReleasePort(
                  *((unsigned __int16 *)v8 + 64),
                  *((_QWORD *)v8 + 4),
                  *((_QWORD *)v8 + 13),
                  v115,
                  (__int64)UdpWakePortPool);
          *((_DWORD *)v8 + 5) &= 0xFFFCFFFF;
        }
        LODWORD(v76) = HIDWORD(KeGetPcr()[1].LockArray);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v8 + 13) + 128LL) + 48 * v76 + 24));
        if ( *((_QWORD *)v8 + 12) )
        {
          v94 = *((_QWORD *)v8 + 13);
          v162 = *((_QWORD *)v8 + 12);
          v161 = 0LL;
          v160 = *(_QWORD *)(v94 + 40);
          v95 = *(_QWORD *)(v94 + 48);
          v163 = 0LL;
          (*(void (__fastcall **)(__int64 *))(v95 + 160))(&v160);
        }
        v77 = *((_QWORD *)v8 + 13);
        if ( v77 != *((_QWORD *)v8 + 4) )
          InetDereferenceAf(v77);
      }
      v9 = (unsigned int *)*((_QWORD *)v8 + 9);
      if ( v9 )
      {
        v10 = *v9;
        v11 = UdpCompartmentSet;
        if ( *v9 == 1 )
        {
          v12 = UdpCompartmentSet[41];
        }
        else
        {
          RtlAcquireScalableReadLock(UdpCompartmentSet);
          v12 = InetGetCompartmentUnderLock(v11, v10, 0LL);
          RtlReleaseScalableReadLock(v11, v144, v136);
        }
        v13 = **(struct _ERESOURCE ***)(v12 + 32);
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v13, 1u);
        p_SharedWaiters = &v13[1].SharedWaiters;
        SharedWaiters = (PVOID *)v13[1].SharedWaiters;
        if ( SharedWaiters )
        {
          do
          {
            if ( v8 == SharedWaiters[3] )
            {
              *p_SharedWaiters = *SharedWaiters;
              DeleteExclusion(v13, SharedWaiters);
            }
            else
            {
              p_SharedWaiters = SharedWaiters;
            }
            SharedWaiters = (PVOID *)*p_SharedWaiters;
          }
          while ( *p_SharedWaiters );
        }
        ExReleaseResourceLite(v13);
        KeLeaveCriticalRegion();
      }
      if ( _InterlockedExchangeAdd(v8 + 4, 0xFFFFFFFF) == 1 )
      {
        v16 = v8 + 42;
        if ( !KeGetCurrentIrql() )
        {
          *v16 = 0LL;
          while ( 1 )
          {
            v17 = v16 - 21;
            v16 = (_QWORD *)*v16;
            v18 = (*((_DWORD *)v17 + 5) & 0x100000) == 0;
            P = v16;
            v149 = v17;
            if ( v18 )
              MicrosoftTelemetryAssertTriggeredMsgKM("UDP_ENDPOINT was cleaned up without being closed");
            v19 = (void (__fastcall *)(_QWORD, _QWORD))v17[22];
            if ( v19 )
              v19(v17[23], 0LL);
            v20 = v17[8];
            if ( v20 )
              break;
LABEL_76:
            v47 = v17[24];
            if ( v47 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)(v17[4] + 48LL) + 272LL))(v47);
            v48 = v17[27];
            if ( v48 )
            {
              if ( v17[26] )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v48 + 48) + 272LL))(v17[26]);
                v48 = v17[27];
              }
              v93 = *(_QWORD *)(v48 + 16);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v93
                                                + (unsigned int)(*(_DWORD *)(v93 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v93 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v93 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                InetCleanupAf(v48);
              }
            }
            v49 = v17[7];
            if ( v49 )
              ObDereferenceSecurityDescriptor(v49, 1LL);
            v50 = (void *)v17[6];
            if ( v50 )
              ObfDereferenceObject(v50);
            ObfDereferenceObject((PVOID)v17[5]);
            v51 = v17[9];
            if ( v51 )
            {
              v52 = v17[4];
              v155[2] = 0LL;
              v155[1] = v51;
              v155[0] = *(_QWORD *)(v52 + 40);
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v52 + 48) + 232LL))(v155);
            }
            v53 = v17[4];
            v54 = *(_QWORD *)(v53 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v54
                                              + (unsigned int)(*(_DWORD *)(v54 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v54 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)(v54 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
            {
              InetCleanupAf(v53);
            }
            v55 = v17[3];
            if ( !*(_DWORD *)(v55 + 16) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v55 + 16), 0xFFFFFFFF) == 1 )
            {
              v125 = *(_QWORD *)(v55 + 24);
              if ( v125 )
              {
                v126 = *(void (__fastcall **)(__int64))(v125 + 760);
                if ( v126 )
                {
                  v126(v55);
                  v125 = *(_QWORD *)(v55 + 24);
                }
                InetDereferenceTransport((volatile signed __int32 *)v125);
              }
              v127 = *(void **)(v55 + 48);
              if ( v127 )
                NmrProviderDetachClientComplete(v127);
            }
            v56 = v17[18];
            if ( v56 )
            {
              v156[1] = 0LL;
              v157 = 0LL;
              v158 = 0LL;
              v159 = 0LL;
              v156[0] = v56;
              NetioNcmTlObjectRequest(v156, 2LL);
              if ( (_QWORD)v159 )
                FsbFree(v159);
              NetioNcmTlObjectRequest(v156, 4LL);
            }
            v57 = v17 + 40;
            if ( v17[40] )
              UdpUninitTimestampQueue(v57);
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              v167[1] = 0LL;
              v167[0] = v17;
              EtwEx_tidActivityInfo(v57, &ActivityStop, v167);
            }
            ExFreePoolWithTag(v17, 0);
            if ( !v16 )
            {
              v6 = v138;
              goto LABEL_95;
            }
          }
          v21 = *(_QWORD **)(v20 + 664);
          if ( !v21 )
          {
LABEL_30:
            WfpStreamEndpointCleanupBegin(v20);
            v22 = *(_DWORD *)(v20 + 36);
            if ( (v22 & 4) != 0 )
            {
              AleNotifyEndpointTeardown(v20, 2LL);
              v22 = *(_DWORD *)(v20 + 36);
            }
            if ( (v22 & 8) != 0 )
              AleNotifyEndpointTeardown(v20, 23LL);
            BitNumber = (volatile signed __int32 *)(v20 + 104);
            while ( 1 )
            {
              v23 = *BitNumber;
              if ( (*BitNumber & 1) == 0 )
                break;
              if ( v23 == _InterlockedCompareExchange(BitNumber, v23 & 0xFFFFFFFE, v23) )
              {
                if ( (v23 & 0xFFFFFFFE) < 4 )
                  (*(void (__fastcall **)(_QWORD))(v20 + 120))(*(_QWORD *)(v20 + 112));
                break;
              }
            }
            if ( *(_QWORD *)(v20 + 544) )
            {
              BitNumberc = (volatile signed __int32 *)(v20 + 104);
              v78 = *(_BYTE *)(v20 + 108);
              do
              {
                v80 = *BitNumberc & 3 | (4 * ((unsigned __int32)*BitNumberc >> 2) - 4);
                if ( v78 && v80 < 4 )
                  v80 |= 2u;
                v79 = *BitNumberc;
              }
              while ( v79 != _InterlockedCompareExchange(BitNumberc, v80, v79) );
              if ( v80 < 4 && (v80 & 3) != 1 )
                (*(void (__fastcall **)(_QWORD))(v20 + 120))(*(_QWORD *)(v20 + 112));
            }
            v24 = *(_DWORD *)(v20 + 24);
            if ( v24 == 6 )
            {
              if ( (*(_DWORD *)(v20 + 32) & 0x410) == 0x400 )
              {
                KfdAleNotifyFlowDeletion(v20 + 48);
                FwppStreamDeleteDpcQueue(v20 + 48);
                v24 = *(_DWORD *)(v20 + 24);
              }
              if ( v24 == 6 && (*(_DWORD *)(v20 + 32) & 0x10) == 0 )
                goto LABEL_236;
            }
            if ( (*(_DWORD *)(v20 + 32) & 0x200) == 0 )
            {
LABEL_236:
              WfpAleDecrementWaitRef(v20 + 104);
            }
            else
            {
              v25 = (_QWORD *)(v20 + 624);
              if ( KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&endpointCleanupWorkQueue, v20 + 624);
              }
              else
              {
                v139 = 0;
                v140 = 0;
                do
                {
                  v26 = v25 - 78;
                  v148 = (_QWORD *)*v25;
                  v27 = *((_DWORD *)v25 - 148);
                  if ( (v27 & 0x40) != 0 )
                  {
                    _InterlockedAnd((volatile signed __int32 *)v26 + 8, 0xFFFFFFBF);
                    v27 = *((_DWORD *)v26 + 8);
                  }
                  if ( (v27 & 0x80u) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)v26 + 8, 0xFFFFFF7F);
                  if ( (*((_DWORD *)v26 + 9) & 0x40000) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)v26 + 9, 0xFFFBFFFF);
                  do
                  {
                    do
                    {
                      *(_WORD *)&LockState.OldIrql = 0;
                      LockState.Flags = 0;
                      memset(&v153, 0, sizeof(v153));
                      HIDWORD(v145) = 0;
                      v28 = 0;
                      LODWORD(v145) = 0xF4240 / KeQueryTimeIncrement();
                      v29 = pRemoteEndpointTable;
                      v30 = v145 + MEMORY[0xFFFFF78000000320];
                    }
                    while ( !*(_DWORD *)pRemoteEndpointTable );
                    do
                    {
                      v31 = v29[2];
                      v32 = v31 & v28;
                      v33 = v32 << 7;
                      v34 = KeGetCurrentIrql() == 2;
                      NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)&v29[32 * v32 + 16], &LockState, 0);
                      if ( !v34 && gWfpPerProContext )
                      {
                        v35 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                        *(_QWORD *)(v35 + 8) = MEMORY[0xFFFFF78000000008];
                        *(_DWORD *)v35 = 4;
                      }
                      v36 = (char *)pRemoteEndpointTable;
                      if ( v31 != *((_DWORD *)pRemoteEndpointTable + 2) )
                      {
                        do
                        {
                          WfpReleaseFastWriteLock(&v36[v33 + 64], &LockState);
                          v117 = *((_DWORD *)pRemoteEndpointTable + 2);
                          v32 = v117 & v28;
                          v33 = v32 << 7;
                          WfpAcquireFastWriteLock((char *)pRemoteEndpointTable + 128 * v32 + 64, &LockState);
                          v36 = (char *)pRemoteEndpointTable;
                        }
                        while ( v117 != *((_DWORD *)pRemoteEndpointTable + 2) );
                      }
                      KeAcquireInStackQueuedSpinLock(v26, &v153);
                      while ( *((_DWORD *)v26 + 2) )
                        ;
                      v37 = 16 * v32;
                      do
                      {
                        v38 = (volatile signed __int32 **)(v37 + v26[70]);
                        v39 = *v38;
                        if ( *v38 == (volatile signed __int32 *)v38 )
                          break;
                        v81 = *(_QWORD *)v39;
                        if ( *((volatile signed __int32 ***)v39 + 1) != v38
                          || *(volatile signed __int32 **)(v81 + 8) != v39
                          || (*v38 = (volatile signed __int32 *)v81,
                              *(_QWORD *)(v81 + 8) = v38,
                              _InterlockedOr(v39 - 142, 0x800u),
                              _InterlockedAnd(v39 - 142, 0xFFFDFFFF),
                              v82 = *((_QWORD *)v39 - 10),
                              v83 = (volatile signed __int32 **)*((_QWORD *)v39 - 9),
                              *(volatile signed __int32 **)(v82 + 8) != v39 - 20)
                          || *v83 != v39 - 20 )
                        {
LABEL_275:
                          __fastfail(3u);
                        }
                        *v83 = (volatile signed __int32 *)v82;
                        *(_QWORD *)(v82 + 8) = v83;
                        *(_QWORD *)BitNumberd = v39 - 124;
                        v84 = *((_BYTE *)v39 - 492);
                        do
                        {
                          v86 = **(_DWORD **)BitNumberd & 3 | (4 * (**(_DWORD **)BitNumberd >> 2) - 4);
                          if ( v84 && v86 < 4 )
                            v86 |= 2u;
                          v85 = **(_DWORD **)BitNumberd;
                        }
                        while ( v85 != _InterlockedCompareExchange(*(volatile signed __int32 **)BitNumberd, v86, v85) );
                        if ( v86 < 4 && (v86 & 3) != 1 )
                          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)BitNumberd + 16LL))(*(_QWORD *)(*(_QWORD *)BitNumberd + 8LL));
                        v87 = (unsigned int)(*((_DWORD *)pRemoteEndpointTable + 2) & *(v39 - 2));
                        v147 = v87;
                        RtlRemoveEntryHashTable(
                          (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 128 * v87 + 72),
                          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v39 - 1,
                          0LL);
                        *(_QWORD *)BitNumbere = v39 - 124;
                        while ( 1 )
                        {
                          v88 = **(_DWORD **)BitNumbere;
                          if ( (**(_DWORD **)BitNumbere & 1) == 0 )
                            break;
                          if ( v88 == _InterlockedCompareExchange(
                                        *(volatile signed __int32 **)BitNumbere,
                                        v88 & 0xFFFFFFFE,
                                        v88) )
                          {
                            if ( (v88 & 0xFFFFFFFE) < 4 )
                              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)BitNumbere + 16LL))(*(_QWORD *)(*(_QWORD *)BitNumbere + 8LL));
                            break;
                          }
                        }
                        v89 = (volatile signed __int32 *)*((_QWORD *)v39 - 43);
                        if ( v89 )
                          _InterlockedDecrement(v89);
                        if ( (byte_1C020ACB9 & 4) != 0 )
                        {
                          memset(v169, 0, sizeof(v169));
                          memset(v168, 0, sizeof(v168));
                          INETADDR_SETSOCKADDR(
                            *((_WORD *)v39 - 280),
                            (__int64)v169,
                            *((__int128 **)v39 - 14),
                            scopeid_unspecified.Value,
                            *((_WORD *)v39 - 279));
                          INETADDR_SETSOCKADDR(
                            *((_WORD *)v39 - 280),
                            (__int64)v168,
                            *((__int128 **)v39 - 73),
                            scopeid_unspecified.Value,
                            *((_WORD *)v39 - 278));
                          if ( (byte_1C020ACB9 & 4) != 0 )
                          {
                            v118 = SOCKADDR_SIZE(*((_WORD *)v39 - 280));
                            McTemplateK0qbr0br0xx(
                              v120,
                              (unsigned int)&REMOTEENDPOINT_DELETE,
                              v121,
                              v118,
                              (__int64)v169,
                              (__int64)v168,
                              v147,
                              v119);
                          }
                        }
                        *(_QWORD *)BitNumberf = v39 - 124;
                        v90 = *((_BYTE *)v39 - 492);
                        do
                        {
                          v92 = **(_DWORD **)BitNumberf & 3 | (4 * (**(_DWORD **)BitNumberf >> 2) - 4);
                          if ( v90 && v92 < 4 )
                            v92 |= 2u;
                          v91 = **(_DWORD **)BitNumberf;
                        }
                        while ( v91 != _InterlockedCompareExchange(*(volatile signed __int32 **)BitNumberf, v92, v91) );
                        if ( v92 < 4 && ((v92 & 1) == 0 || (v92 & 2) != 0) )
                          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)BitNumberf + 16LL))(*(_QWORD *)(*(_QWORD *)BitNumberf + 8LL));
                      }
                      while ( MEMORY[0xFFFFF78000000320] <= v30 );
                      v40 = *(_QWORD *)(v37 + v26[70]) == v37 + v26[70];
                      KeReleaseInStackQueuedSpinLock(&v153);
                      v41 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + 128 * v32 + 64);
                      if ( gWfpPerProContext )
                      {
                        v42 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                        if ( **v42 == 4 )
                          **v42 = 0;
                      }
                      NdisReleaseRWLock(*v41, &LockState);
                      v29 = pRemoteEndpointTable;
                      ++v28;
                    }
                    while ( v28 < *(_DWORD *)pRemoteEndpointTable );
                  }
                  while ( !v40 || v28 < *(_DWORD *)pRemoteEndpointTable );
                  v43 = (_QWORD **)(v26 + 74);
                  while ( *v43 != v43 )
                  {
                    WfpAcquireFastWriteLock(&gAleHashtableLock, &v139);
                    v122 = *v43;
                    if ( *v43 != v43 )
                    {
                      v123 = *v122;
                      if ( (_QWORD **)v122[1] != v43 || *(_QWORD **)(v123 + 8) != v122 )
                        goto LABEL_275;
                      *v43 = (_QWORD *)v123;
                      *(_QWORD *)(v123 + 8) = v43;
                      v124 = (_SLIST_ENTRY *)(v122 - 1);
                      v18 = *((_BYTE *)v122 - 8) == 0;
                      *((_BYTE *)v122 + 96) = 0;
                      if ( v18 )
                      {
                        LOBYTE(v124->Next) = 1;
                        WfpAlepReleasePeerInformation(v124);
                      }
                    }
                    WfpReleaseFastWriteLock(&gAleHashtableLock, &v139);
                  }
                  BitNumbera = (volatile signed __int32 *)(v26 + 13);
                  v44 = *((_BYTE *)v26 + 108);
                  do
                  {
                    v46 = *BitNumbera & 3 | (4 * ((unsigned __int32)*BitNumbera >> 2) - 4);
                    if ( v44 && v46 < 4 )
                      v46 |= 2u;
                    v45 = *BitNumbera;
                  }
                  while ( v45 != _InterlockedCompareExchange(BitNumbera, v46, v45) );
                  if ( v46 < 4 && ((v46 & 1) == 0 || (v46 & 2) != 0) )
                    ((void (__fastcall *)(_QWORD))v26[15])(v26[14]);
                  v25 = v148;
                }
                while ( v148 );
                v17 = v149;
              }
            }
            v16 = P;
            goto LABEL_76;
          }
          if ( *v21 )
            EQoSDereferenceQoSFlow(*v21);
          v98 = *(_DWORD *)(v20 + 656);
          if ( (*(_BYTE *)(v20 + 656) & 1) != 0 )
          {
            v116 = v21[1];
            if ( v116 )
              EQoSDereferenceQoSProfile(v116);
            v100 = v21[2];
            if ( v100 )
LABEL_189:
              EQoSDereferenceQoSFlow(v100);
          }
          else if ( (v98 & 2) != 0 && (v98 & 0x20) == 0 )
          {
            v99 = v21[1];
            if ( v99 )
              EQoSDereferenceQoSProfile(v99);
            v100 = v21[2];
            if ( v100 )
              goto LABEL_189;
          }
          ExFreePoolWithTag(v21, 0x65535145u);
          *(_QWORD *)(v20 + 664) = 0LL;
          goto LABEL_30;
        }
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v8 + 42);
      }
LABEL_95:
      if ( !v6 )
        return 259LL;
    }
  }
  NetioInsertWorkQueue(&UdpCloseEndpointWorkQueue, a1 + 168);
  return 259LL;
}
