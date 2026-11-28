/*
 * XREFs of UdpCloseEndpoint @ 0x1C0066298
 * Callers:
 *     UdpCreateEndpoint @ 0x1C001994C (UdpCreateEndpoint.c)
 *     UdpTlProviderCloseEndpoint @ 0x1C0066280 (UdpTlProviderCloseEndpoint.c)
 *     UdpTlProviderMessage @ 0x1C0089BF0 (UdpTlProviderMessage.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C008A140 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C011C5D0 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C011C650 (UdpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0003018 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003060 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000614C (INETADDR_SETSOCKADDR.c)
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 *     WfpAleDecrementWaitRef @ 0x1C00674F4 (WfpAleDecrementWaitRef.c)
 *     AleNotifyEndpointTeardown @ 0x1C0067574 (AleNotifyEndpointTeardown.c)
 *     AleNotifyEndpointDeactivate @ 0x1C006A058 (AleNotifyEndpointDeactivate.c)
 *     RtlAcquireScalableReadLock @ 0x1C0074A64 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0075644 (RtlReleaseScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled @ 0x1C00A6128 (Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C00F1F0C (CleanupAssignmentPerProcEndpointTable.c)
 *     DeleteExclusion @ 0x1C00F4B48 (DeleteExclusion.c)
 *     DeleteExclusionsByKey @ 0x1C00F4D04 (DeleteExclusionsByKey.c)
 *     InetDereferenceTransport @ 0x1C00F5058 (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C00F5750 (InetCleanupAf.c)
 *     EtwEx_tidActivityInfo @ 0x1C0100C2C (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x1C011C028 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C011CAD0 (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpScheduleNotificationChannelTeardownRequest @ 0x1C011D4E0 (UdpScheduleNotificationChannelTeardownRequest.c)
 *     UdpUninitTimestampQueue @ 0x1C011DBEC (UdpUninitTimestampQueue.c)
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer @ 0x1C01361F8 (McTemplateK0qbr0br0xx_EtwWriteTransfer.c)
 *     WfpAlepReleasePeerInformation @ 0x1C013F1CC (WfpAlepReleasePeerInformation.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0142430 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149E74 (EQoSDereferenceQoSFlow.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B3C40 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     PtClientReleasePortRange @ 0x1C01B4C5C (PtClientReleasePortRange.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA804 (InetGetCompartmentUnderLock.c)
 *     InetWakeReleasePort @ 0x1C01BAFB8 (InetWakeReleasePort.c)
 */

__int64 __fastcall UdpCloseEndpoint(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r15
  KIRQL v6; // r14
  ADDRESS_FAMILY v7; // si
  int v8; // edx
  __int64 v9; // rcx
  __int16 v10; // r9
  __int64 v11; // r8
  UCHAR v12; // al
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdi
  int v16; // eax
  signed __int32 v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  _QWORD *i; // rax
  _QWORD *v23; // rbx
  unsigned int *v24; // rax
  PVOID v25; // rdi
  unsigned int v26; // esi
  __int64 v27; // rsi
  __int64 CompartmentUnderLock; // rax
  __int64 v29; // r8
  char v30; // r13
  unsigned __int16 v31; // r15
  struct _ERESOURCE *v32; // rsi
  __int64 v33; // r14
  __int64 v34; // rdi
  __int64 *v35; // r12
  __int64 v36; // rdx
  __int64 *v37; // rsi
  __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  __int64 *v40; // rcx
  __int64 v41; // rax
  PERESOURCE v43; // r8
  _WORD *j; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  _QWORD *v47; // rsi
  bool v48; // zf
  int v49; // eax
  int v50; // r8d
  char v51; // cl
  __int64 v52; // rax
  __int64 v53; // r9
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  unsigned int *v58; // rax
  unsigned int v59; // esi
  PVOID v60; // rdi
  __int64 v61; // rsi
  __int64 v62; // rax
  __int64 v63; // r8
  struct _ERESOURCE **v64; // rax
  struct _ERESOURCE *v65; // rsi
  unsigned int v66; // r14d
  int v67; // eax
  int v68; // r12d
  PVOID *p_SharedWaiters; // rdi
  _QWORD *v70; // rdx
  PVOID *v71; // rcx
  _QWORD *v72; // rdi
  _QWORD *v73; // rsi
  _QWORD *v74; // r14
  void (__fastcall *v75)(_QWORD, _QWORD); // rax
  __int64 v76; // rdi
  _QWORD *v77; // rbx
  int v78; // ecx
  __int64 v79; // rcx
  __int64 v80; // rcx
  int v81; // eax
  signed __int32 v82; // ecx
  int v83; // eax
  int v84; // edx
  _QWORD *v85; // rcx
  _QWORD *v86; // rsi
  int v87; // eax
  ULONG TimeIncrement; // eax
  __int64 v89; // rcx
  _DWORD *v90; // rax
  __int64 v91; // rbx
  int v92; // r13d
  unsigned int v93; // r15d
  unsigned __int64 v94; // r12
  unsigned __int8 CurrentIrql; // di
  __int64 v96; // rcx
  char *v97; // rax
  int v98; // edi
  __int64 v99; // r12
  __int64 v100; // r13
  volatile signed __int32 **v101; // rcx
  volatile signed __int32 *v102; // r15
  __int64 v103; // rax
  __int64 v104; // rdx
  volatile signed __int32 **v105; // rcx
  volatile signed __int32 *v106; // rdi
  signed __int32 Flink; // ecx
  volatile signed __int32 *v108; // rax
  __int16 v109; // di
  UCHAR v110; // al
  char v111; // dl
  int v112; // ecx
  int v113; // r8d
  _QWORD *v114; // rdi
  _QWORD *v115; // r15
  char *v116; // r12
  __int64 v117; // r13
  _DWORD **v118; // rax
  __int64 v119; // rdx
  __int64 v120; // r8
  __int64 v121; // rcx
  _QWORD **v122; // rbx
  _QWORD *v123; // rax
  __int64 v124; // rcx
  _SLIST_ENTRY *v125; // rcx
  __int64 v126; // rcx
  __int64 v127; // rcx
  __int64 v128; // r8
  __int64 v129; // rcx
  void *v130; // rcx
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rcx
  __int64 v134; // r8
  __int64 v135; // rbx
  __int64 v136; // rcx
  void (__fastcall *v137)(__int64); // rax
  void *v138; // rcx
  __int64 v139; // rbx
  _QWORD *v140; // rcx
  volatile signed __int32 *BitNumber; // [rsp+50h] [rbp-B8h]
  ULONG BitNumbera; // [rsp+50h] [rbp-B8h]
  volatile signed __int32 *BitNumberb; // [rsp+50h] [rbp-B8h]
  ULONG BitNumberc; // [rsp+50h] [rbp-B8h]
  struct _LOCK_STATE_EX LockState[2]; // [rsp+58h] [rbp-B0h] BYREF
  char v147; // [rsp+5Eh] [rbp-AAh]
  PERESOURCE Resource; // [rsp+60h] [rbp-A8h]
  unsigned int v149; // [rsp+68h] [rbp-A0h]
  unsigned int v150; // [rsp+6Ch] [rbp-9Ch]
  __int64 v151; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v152; // [rsp+78h] [rbp-90h]
  __int64 v153; // [rsp+80h] [rbp-88h]
  _QWORD *v154; // [rsp+88h] [rbp-80h]
  __int64 v155; // [rsp+90h] [rbp-78h]
  __int64 v156; // [rsp+98h] [rbp-70h]
  volatile signed __int32 *v157; // [rsp+A0h] [rbp-68h]
  _QWORD *v158; // [rsp+A8h] [rbp-60h]
  _QWORD *v159; // [rsp+B0h] [rbp-58h]
  _QWORD v160[2]; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v161; // [rsp+C8h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v163; // [rsp+F8h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v164; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v165[3]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v166; // [rsp+140h] [rbp+38h] BYREF
  __int128 v167; // [rsp+148h] [rbp+40h]
  __int64 v168; // [rsp+158h] [rbp+50h]
  __int128 v169; // [rsp+160h] [rbp+58h]
  _QWORD v170[8]; // [rsp+178h] [rbp+70h] BYREF
  __int64 v171; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v172; // [rsp+1C0h] [rbp+B8h]
  _QWORD v173[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v174[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v175[128]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v176[128]; // [rsp+268h] [rbp+160h] BYREF
  _OWORD v177[2]; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int64 v178; // [rsp+308h] [rbp+200h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  v5 = 0LL;
  while ( *(_DWORD *)(a1 + 8) )
    ;
  *(_DWORD *)(a1 + 20) |= 0x100000u;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v6 = KfRaiseIrql(2u);
    if ( dword_1C0200D24 == 1 )
    {
      v172 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v7 = 23;
        v8 = *(_DWORD *)(a1 + 20) & 0x20;
        v9 = *(_QWORD *)(a1 + 32);
        if ( (*(_DWORD *)(a1 + 20) & 0x20) == 0 )
          v7 = *(_WORD *)(v9 + 24);
        v10 = *(_WORD *)(a1 + 160);
        v11 = *(_QWORD *)(a1 + 96);
        LOBYTE(v8) = v8 != 0;
        v172 = 0LL;
        v171 = a1;
        InetFormatLocalSockAddrAtDispatchLevel(v9, v8, v11, v10);
        v12 = SOCKADDR_SIZE(v7);
        McTemplateK0qbr0qp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_CLOSE_ENDPOINT_BOUND,
          (unsigned int)&v171,
          v12,
          v13,
          0,
          a1);
      }
    }
    KeLowerIrql(v6);
  }
  else if ( dword_1C0200D24 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v173[1] = 0LL;
    v173[0] = a1;
    McTemplateK0qbr0qp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_CLOSE_ENDPOINT_UNBOUND,
      (unsigned int)v173,
      0,
      0LL,
      0,
      a1);
  }
  if ( a2 )
  {
    *(_QWORD *)(a1 + 208) = *a2;
    *(_QWORD *)(a1 + 216) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 208) = 0LL;
  }
  v14 = *(_DWORD *)(a1 + 20);
  if ( (v14 & 4) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 20) = v14 & 0xFFFFFFFB;
    if ( v15 )
    {
      v16 = *(_DWORD *)(v15 + 32);
      memset(&v161, 0, sizeof(v161));
      if ( (v16 & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v15 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v15, a1, 4LL) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15, &v161);
        while ( *(_DWORD *)(v15 + 8) )
          ;
        BitNumber = (volatile signed __int32 *)(v15 + 104);
        while ( 1 )
        {
          v17 = *BitNumber;
          if ( (*BitNumber & 1) == 0 )
            break;
          if ( v17 == _InterlockedCompareExchange(BitNumber, v17 & 0xFFFFFFFE, v17) )
          {
            if ( (v17 & 0xFFFFFFFE) < 4 )
              (*(void (__fastcall **)(_QWORD))(v15 + 120))(*(_QWORD *)(v15 + 112));
            break;
          }
        }
        KeReleaseInStackQueuedSpinLock(&v161);
      }
    }
    if ( *(_QWORD *)(a1 + 176) )
    {
      LOBYTE(v4) = 1;
      UdpEndpointSignalNotificationChannelEvent(a1, v4);
      UdpScheduleNotificationChannelTeardownRequest(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(_QWORD *)(a1 + 296) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 304) + 48LL) + 128LL))();
    *(_QWORD *)(a1 + 296) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 288) )
  {
    v18 = *(_QWORD *)(a1 + 304);
    v160[0] = *(_QWORD *)(a1 + 288);
    v160[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v18 + 48) + 72LL))(v160);
    v20 = *(_QWORD *)(a1 + 304);
    if ( v20 != *(_QWORD *)(a1 + 104) )
      InetDereferenceAf(v20, v19);
    *(_QWORD *)(a1 + 288) = 0LL;
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  v21 = (_QWORD *)(a1 + 200);
  if ( !KeGetCurrentIrql() )
  {
    *v21 = 0LL;
    for ( i = 0LL; ; i = (_QWORD *)*v154 )
    {
      v23 = v21 - 25;
      v154 = i;
      v159 = i;
      if ( (*((_DWORD *)v21 - 45) & 1) == 0 )
        goto LABEL_112;
      v24 = (unsigned int *)v23[9];
      v25 = UdpCompartmentSet;
      v149 = v5;
      v26 = *v24;
      if ( *v24 == 1 )
      {
        v27 = *((_QWORD *)UdpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v25, v26, 0LL);
        LOBYTE(v29) = v5;
        v27 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v25, v149, v29);
      }
      v30 = v5;
      v31 = __ROR2__(*((_WORD *)v23 + 80), 8);
      v32 = **(struct _ERESOURCE ***)(v27 + 32);
      Resource = v32;
      memset(&v163, 0, sizeof(v163));
      BitNumbera = v31;
      v33 = *((_QWORD *)&v32[2].OwnerTable + HIBYTE(v31));
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v32, 1u);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v33, &v163);
      while ( *(_DWORD *)(v33 + 8) )
        ;
      v34 = *(_QWORD *)(v33 + 24) + 32LL * (unsigned __int8)v31;
      v35 = (__int64 *)(v34 + 16);
      v36 = *(_QWORD *)(v34 + 16);
      v37 = (__int64 *)(v34 + 16);
      if ( !v36 )
        goto LABEL_99;
      do
      {
        v38 = v36;
        if ( (_QWORD *)(v36 & 0xFFFFFFFFFFFFFFFCuLL) == v23 + 14 )
          break;
        v37 = (__int64 *)(v36 & 0xFFFFFFFFFFFFFFFCuLL);
        v36 = *(_QWORD *)(v36 & 0xFFFFFFFFFFFFFFFCuLL);
        v38 = v36;
      }
      while ( v36 );
      if ( v38 )
      {
        if ( (*(_DWORD *)v34 & 2) != 0 )
        {
          v39 = v38 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( *(_BYTE *)((v38 & 0xFFFFFFFFFFFFFFFCuLL) + 52) )
          {
            *(_BYTE *)(v39 + 52) = 0;
            RtlRemoveEntryHashTable(
              *(PRTL_DYNAMIC_HASH_TABLE *)(v34 + 24),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v39 + 24),
              0LL);
            v38 = *v37;
          }
        }
        v40 = (__int64 *)(v38 & 0xFFFFFFFFFFFFFFFCuLL);
        v41 = *v40;
        *v37 = *v40;
        if ( v41 && (v41 & 3) == 0 )
          *(_QWORD *)((v41 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v37;
        v43 = Resource;
        for ( j = Resource[1].SharedWaiters; j; j = *(_WORD **)j )
        {
          if ( v31 <= j[4] )
          {
            if ( v31 >= j[4] )
            {
LABEL_65:
              v5 = 0LL;
              goto LABEL_68;
            }
            break;
          }
          if ( v31 <= j[5] )
            goto LABEL_65;
        }
        v5 = 0LL;
        j = 0LL;
LABEL_68:
        v45 = *v35;
        v46 = *v35;
        if ( !*v35 )
        {
LABEL_72:
          if ( !j )
            RtlClearBit((PRTL_BITMAP)&v43[2], BitNumbera);
          if ( (*(_DWORD *)v34 & 2) != 0 )
            CleanupAssignmentPerProcEndpointTable(v34);
          if ( PortTrackerEnabled )
          {
            if ( *(_DWORD *)v34 < 0x20u )
            {
              v30 = 1;
              goto LABEL_79;
            }
            v47 = v23 + 14;
            if ( *(_QWORD *)(v34 + 8) )
              v30 = 1;
            else
              *(_QWORD *)(v34 + 8) = v23[15];
          }
          else
          {
LABEL_79:
            v47 = v23 + 14;
          }
          v48 = (*(_WORD *)(v33 + 16))-- == 1;
          if ( v48 && _InterlockedExchangeAdd((volatile signed __int32 *)(v33 + 20), 0xFFFFFFFF) == 1 )
          {
            ExFreePoolWithTag(*(PVOID *)(v33 + 24), 0);
            *(_QWORD *)(v33 + 24) = 0LL;
          }
          goto LABEL_101;
        }
        while ( (v46 & 3) == 0 )
        {
          v46 = *(_QWORD *)(v46 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v46 )
          {
            v43 = Resource;
            goto LABEL_72;
          }
        }
        if ( PortTrackerEnabled )
        {
          if ( *(_DWORD *)v34 >= 0x20u )
          {
            v49 = 0;
            do
            {
              v50 = v49;
              if ( !v45 || (v51 = 1, (v45 & 3) != 0) )
                v51 = 0;
              ++v49;
              if ( v51 )
                v49 = v50;
              v45 = *(_QWORD *)(v45 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            while ( v45 );
            v47 = v23 + 14;
            if ( v49 )
              v30 = 1;
            else
              *(_QWORD *)(v34 + 8) = v23[15];
            goto LABEL_101;
          }
          v30 = 1;
        }
      }
      else
      {
LABEL_99:
        v5 = 0LL;
      }
      v47 = v23 + 14;
LABEL_101:
      KeReleaseInStackQueuedSpinLock(&v163);
      ExReleaseResourceLite(Resource);
      KeLeaveCriticalRegion();
      if ( v30 )
        PtClientReleasePortRange(v47[1]);
      v47[1] = 0LL;
      if ( (*((_DWORD *)v23 + 5) & 0x10000) != 0 )
      {
        v52 = v23[12];
        if ( v52 )
          v53 = *(_QWORD *)(v52 + 8);
        else
          LODWORD(v53) = 0;
        InetWakeReleasePort(*((unsigned __int16 *)v23 + 80), v23[4], v23[13], v53, (__int64)UdpWakePortPool);
        *((_DWORD *)v23 + 5) &= 0xFFFCFFFF;
      }
      _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                      + *(_QWORD *)(v23[13] + 128LL)
                                                      + 24));
      v54 = v23[12];
      if ( v54 )
      {
        v55 = v23[13];
        v168 = v23[12];
        v167 = 0LL;
        v166 = *(_QWORD *)(v55 + 40);
        v56 = *(_QWORD *)(v55 + 48);
        v169 = 0LL;
        (*(void (__fastcall **)(__int64 *))(v56 + 152))(&v166);
      }
      v57 = v23[13];
      if ( v57 != v23[4] )
        InetDereferenceAf(v57, v54);
LABEL_112:
      v58 = (unsigned int *)v23[9];
      if ( v58 )
      {
        v59 = *v58;
        v60 = UdpCompartmentSet;
        v150 = v5;
        if ( v59 == 1 )
        {
          v61 = *((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet);
          v62 = InetGetCompartmentUnderLock(v60, v59, 0LL);
          LOBYTE(v63) = v5;
          v61 = v62;
          RtlReleaseScalableReadLock(v60, v150, v63);
        }
        v64 = *(struct _ERESOURCE ***)(v61 + 32);
        memset(v177, 0, sizeof(v177));
        v65 = *v64;
        v178 = 0LL;
        v66 = 5;
        LODWORD(v151) = 5;
        do
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(v65, 1u);
          if ( PortTrackerEnabled == (_BYTE)v5 )
          {
            p_SharedWaiters = &v65[1].SharedWaiters;
            while ( 1 )
            {
              v71 = (PVOID *)*p_SharedWaiters;
              if ( !*p_SharedWaiters )
                break;
              if ( v71[3] == v23 )
              {
                v70 = *p_SharedWaiters;
                *p_SharedWaiters = *v71;
                DeleteExclusion(v65, v70);
              }
              else
              {
                p_SharedWaiters = (PVOID *)*p_SharedWaiters;
              }
            }
            v68 = v5;
          }
          else
          {
            v67 = DeleteExclusionsByKey((_DWORD)v65, (_DWORD)v23, (unsigned int)v177, 5, (__int64)&v151);
            v66 = v151;
            v68 = v67;
          }
          ExReleaseResourceLite(v65);
          KeLeaveCriticalRegion();
          if ( PortTrackerEnabled != (_BYTE)v5 && v66 )
          {
            v72 = v177;
            v5 = v66;
            do
            {
              PtClientReleasePortRange(*v72);
              *v72++ = 0LL;
              --v5;
            }
            while ( v5 );
          }
        }
        while ( v68 == 261 );
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 4, 0xFFFFFFFF) == 1 )
      {
        v73 = v23 + 25;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v23 + 25);
        }
        else
        {
          *v73 = v5;
          do
          {
            v74 = v73 - 25;
            v73 = (_QWORD *)*v73;
            v48 = (*((_DWORD *)v74 + 5) & 0x100000) == 0;
            v152 = v73;
            if ( v48 )
              MicrosoftTelemetryAssertTriggeredMsgKM("UDP_ENDPOINT was cleaned up without being closed");
            v75 = (void (__fastcall *)(_QWORD, _QWORD))v74[26];
            if ( v75 )
              v75(v74[27], 0LL);
            v76 = v74[8];
            if ( v76 )
            {
              v77 = *(_QWORD **)(v76 + 664);
              if ( v77 )
              {
                if ( *v77 )
                  EQoSDereferenceQoSFlow(*v77);
                v78 = *(_DWORD *)(v76 + 656);
                if ( (*(_BYTE *)(v76 + 656) & 1) != 0 || (v78 & 2) != 0 && (v78 & 0x20) == 0 )
                {
                  v79 = v77[1];
                  if ( v79 )
                    EQoSDereferenceQoSProfile(v79);
                  v80 = v77[2];
                  if ( v80 )
                    EQoSDereferenceQoSFlow(v80);
                }
                ExFreePoolWithTag(v77, 0x65535145u);
                *(_QWORD *)(v76 + 664) = v5;
              }
              WfpStreamEndpointCleanupBegin(v76);
              v81 = *(_DWORD *)(v76 + 36);
              if ( (v81 & 4) != 0 )
              {
                AleNotifyEndpointTeardown(v76, 2LL);
                v81 = *(_DWORD *)(v76 + 36);
              }
              if ( (v81 & 8) != 0 )
                AleNotifyEndpointTeardown(v76, 23LL);
              BitNumberb = (volatile signed __int32 *)(v76 + 104);
              while ( 1 )
              {
                v82 = *BitNumberb;
                if ( (*BitNumberb & 1) == 0 )
                  break;
                if ( v82 == _InterlockedCompareExchange(BitNumberb, v82 & 0xFFFFFFFE, v82) )
                {
                  if ( (v82 & 0xFFFFFFFE) < 4 )
                    (*(void (__fastcall **)(_QWORD))(v76 + 120))(*(_QWORD *)(v76 + 112));
                  break;
                }
              }
              if ( *(_QWORD *)(v76 + 544) != v5 )
                WfpAleDecrementWaitRef(v76 + 104);
              v83 = *(_DWORD *)(v76 + 24);
              if ( v83 == 6 )
              {
                v84 = *(_DWORD *)(v76 + 32);
                if ( (v84 & 0x10) == 0 && (v84 & 0x400) != 0 )
                {
                  KfdAleNotifyFlowDeletion(v76 + 48);
                  FwppStreamDeleteDpcQueue(v76 + 48);
                  v83 = *(_DWORD *)(v76 + 24);
                }
              }
              if ( (v83 != 6 || (*(_DWORD *)(v76 + 32) & 0x10) != 0) && (*(_DWORD *)(v76 + 32) & 0x200) != 0 )
              {
                v85 = (_QWORD *)(v76 + 624);
                if ( KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&endpointCleanupWorkQueue, v76 + 624);
                }
                else
                {
                  *(_WORD *)&LockState[1].LockState = 0;
                  v147 = 0;
                  do
                  {
                    v86 = v85 - 78;
                    v158 = (_QWORD *)*v85;
                    v87 = *((_DWORD *)v85 - 148);
                    if ( (v87 & 0x40) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)v86 + 8, 0xFFFFFFBF);
                      v87 = *((_DWORD *)v86 + 8);
                    }
                    if ( (v87 & 0x80u) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)v86 + 8, 0xFFFFFF7F);
                    if ( (*((_DWORD *)v86 + 9) & 0x40000) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)v86 + 9, 0xFFFBFFFF);
                    do
                    {
                      do
                      {
                        HIDWORD(v153) = v5;
                        *(_WORD *)&LockState[0].OldIrql = 0;
                        LockState[0].Flags = 0;
                        memset(&v164, 0, sizeof(v164));
                        TimeIncrement = KeQueryTimeIncrement();
                        LODWORD(v89) = v5;
                        LODWORD(v153) = 0xF4240 / TimeIncrement;
                        v90 = pRemoteEndpointTable;
                        v91 = v153 + MEMORY[0xFFFFF78000000320];
                        BitNumberc = v5;
                      }
                      while ( *(_DWORD *)pRemoteEndpointTable <= (unsigned int)v5 );
                      do
                      {
                        v92 = v90[2];
                        v93 = v89 & v92;
                        v94 = (unsigned __int64)((unsigned int)v89 & v92) << 7;
                        CurrentIrql = KeGetCurrentIrql();
                        NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)((char *)v90 + v94 + 64), LockState, 0);
                        if ( CurrentIrql != 2 && gWfpPerProContext )
                        {
                          v96 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          *(_QWORD *)(v96 + 8) = MEMORY[0xFFFFF78000000008];
                          *(_DWORD *)v96 = 4;
                        }
                        v97 = (char *)pRemoteEndpointTable;
                        if ( v92 != *((_DWORD *)pRemoteEndpointTable + 2) )
                        {
                          do
                          {
                            WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v97[v94 + 64], LockState);
                            v98 = *((_DWORD *)pRemoteEndpointTable + 2);
                            v93 = BitNumberc & v98;
                            v94 = (unsigned __int64)(BitNumberc & v98) << 7;
                            WfpAcquireFastWriteLock(
                              (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v94 + 64),
                              LockState);
                            v97 = (char *)pRemoteEndpointTable;
                          }
                          while ( v98 != *((_DWORD *)pRemoteEndpointTable + 2) );
                        }
                        KeAcquireInStackQueuedSpinLock(v86, &v164);
                        while ( *((_DWORD *)v86 + 2) )
                          ;
                        v99 = 16LL * v93;
                        v100 = v93;
                        do
                        {
                          v101 = (volatile signed __int32 **)(v99 + v86[70]);
                          v102 = *v101;
                          if ( *v101 == (volatile signed __int32 *)v101 )
                            break;
                          v103 = *(_QWORD *)v102;
                          if ( *((volatile signed __int32 ***)v102 + 1) != v101
                            || *(volatile signed __int32 **)(v103 + 8) != v102
                            || (*v101 = (volatile signed __int32 *)v103,
                                *(_QWORD *)(v103 + 8) = v101,
                                _InterlockedOr(v102 - 142, 0x800u),
                                _InterlockedAnd(v102 - 142, 0xFFFDFFFF),
                                v104 = *((_QWORD *)v102 - 10),
                                v105 = (volatile signed __int32 **)*((_QWORD *)v102 - 9),
                                *(volatile signed __int32 **)(v104 + 8) != v102 - 20)
                            || *v105 != v102 - 20 )
                          {
LABEL_258:
                            __fastfail(3u);
                          }
                          *v105 = (volatile signed __int32 *)v104;
                          v106 = v102 - 124;
                          *(_QWORD *)(v104 + 8) = v105;
                          v157 = v102 - 124;
                          WfpAleDecrementWaitRef(v102 - 124);
                          v156 = (unsigned int)(*((_DWORD *)pRemoteEndpointTable + 2) & *(v102 - 2));
                          v155 = v156 << 7;
                          RtlRemoveEntryHashTable(
                            (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 128 * v156 + 72),
                            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v102 - 1,
                            0LL);
                          Resource = (PERESOURCE)(v102 - 124);
                          while ( 1 )
                          {
                            Flink = (signed __int32)Resource->SystemResourcesList.Flink;
                            if ( ((__int64)Resource->SystemResourcesList.Flink & 1) == 0 )
                              break;
                            if ( Flink == _InterlockedCompareExchange(
                                            (volatile signed __int32 *)Resource,
                                            Flink & 0xFFFFFFFE,
                                            Flink) )
                            {
                              if ( (Flink & 0xFFFFFFFE) < 4 )
                                ((void (__fastcall *)(_LIST_ENTRY *))Resource->OwnerTable)(Resource->SystemResourcesList.Blink);
                              break;
                            }
                          }
                          v108 = (volatile signed __int32 *)*((_QWORD *)v102 - 43);
                          if ( v108 )
                            _InterlockedDecrement(v108);
                          if ( (byte_1C0208D89 & 4) != 0 )
                          {
                            memset(v176, 0, sizeof(v176));
                            memset(v175, 0, sizeof(v175));
                            v109 = *((_WORD *)v102 - 280);
                            INETADDR_SETSOCKADDR(
                              v109,
                              (__int64)v176,
                              *((__int128 **)v102 - 14),
                              scopeid_unspecified.Value,
                              *((_WORD *)v102 - 279));
                            INETADDR_SETSOCKADDR(
                              v109,
                              (__int64)v175,
                              *((__int128 **)v102 - 73),
                              scopeid_unspecified.Value,
                              *((_WORD *)v102 - 278));
                            v110 = SOCKADDR_SIZE(v109);
                            McTemplateK0qbr0br0xx_EtwWriteTransfer(
                              v112,
                              (unsigned int)&REMOTEENDPOINT_DELETE,
                              v113,
                              v110,
                              (__int64)v176,
                              (__int64)v175,
                              v156,
                              v111);
                            v106 = v157;
                          }
                          WfpAleDecrementWaitRef(v106);
                        }
                        while ( MEMORY[0xFFFFF78000000320] <= v91 );
                        v114 = (_QWORD *)(v99 + v86[70]);
                        v115 = (_QWORD *)*v114;
                        KeReleaseInStackQueuedSpinLock(&v164);
                        v116 = (char *)pRemoteEndpointTable;
                        v117 = v100 << 7;
                        if ( gWfpPerProContext )
                        {
                          v118 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          if ( **v118 == 4 )
                            **v118 = 0;
                        }
                        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v116[v117 + 64], LockState);
                        v90 = pRemoteEndpointTable;
                        v89 = BitNumberc + 1;
                        BitNumberc = v89;
                      }
                      while ( (unsigned int)v89 < *(_DWORD *)pRemoteEndpointTable );
                      v48 = v115 == v114;
                      v5 = 0LL;
                    }
                    while ( !v48 );
                    if ( (unsigned int)Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled(v89, v119, v120) )
                    {
                      v121 = v86[92];
                      if ( v121 )
                      {
                        WfpAleDecrementWaitRef(v121 + 104);
                        v86[92] = 0LL;
                      }
                    }
                    v122 = (_QWORD **)(v86 + 74);
                    while ( *v122 != v122 )
                    {
                      WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&LockState[1].LockState);
                      v123 = *v122;
                      if ( *v122 != v122 )
                      {
                        v124 = *v123;
                        if ( (_QWORD **)v123[1] != v122 || *(_QWORD **)(v124 + 8) != v123 )
                          goto LABEL_258;
                        *v122 = (_QWORD *)v124;
                        *(_QWORD *)(v124 + 8) = v122;
                        v125 = (_SLIST_ENTRY *)(v123 - 1);
                        *((_BYTE *)v123 + 96) = 0;
                        if ( !*((_BYTE *)v123 - 8) )
                        {
                          LOBYTE(v125->Next) = 1;
                          WfpAlepReleasePeerInformation(v125);
                        }
                      }
                      WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&LockState[1].LockState);
                    }
                    WfpAleDecrementWaitRef(v86 + 13);
                    v85 = v158;
                  }
                  while ( v158 );
                }
              }
              else
              {
                WfpAleDecrementWaitRef(v76 + 104);
              }
              v73 = v152;
            }
            v126 = v74[28];
            if ( v126 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)(v74[4] + 48LL) + 264LL))(v126);
            v127 = v74[31];
            if ( v127 )
            {
              if ( v74[30] )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v127 + 48) + 264LL))(v74[30]);
                v127 = v74[31];
              }
              v128 = *(_QWORD *)(v127 + 16);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v128
                                                + (unsigned int)(*(_DWORD *)(v128 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v128 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v128 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                InetCleanupAf(v127);
              }
            }
            v129 = v74[7];
            if ( v129 )
              ObDereferenceSecurityDescriptor(v129, 1LL);
            v130 = (void *)v74[6];
            if ( v130 )
              ObfDereferenceObject(v130);
            ObfDereferenceObject((PVOID)v74[5]);
            v131 = v74[9];
            if ( v131 )
            {
              v132 = v74[4];
              v165[2] = v5;
              v165[1] = v131;
              v165[0] = *(_QWORD *)(v132 + 40);
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v132 + 48) + 224LL))(v165);
            }
            v133 = v74[4];
            v134 = *(_QWORD *)(v133 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v134
                                              + (unsigned int)(*(_DWORD *)(v134 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v134 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v134 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              InetCleanupAf(v133);
            }
            v135 = v74[3];
            if ( *(_DWORD *)(v135 + 16) <= (unsigned int)v5 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v135 + 16), 0xFFFFFFFF) == 1 )
            {
              v136 = *(_QWORD *)(v135 + 24);
              if ( v136 )
              {
                v137 = *(void (__fastcall **)(__int64))(v136 + 760);
                if ( v137 )
                {
                  v137(v135);
                  v136 = *(_QWORD *)(v135 + 24);
                }
                InetDereferenceTransport(v136);
              }
              v138 = *(void **)(v135 + 48);
              if ( v138 )
                NmrProviderDetachClientComplete(v138);
            }
            v139 = v74[22];
            if ( v139 )
            {
              memset(v170, 0, sizeof(v170));
              v170[0] = v139;
              NetioNcmTlObjectRequest(v170, 2LL);
              if ( v170[6] )
                FsbFree(v170[6]);
              NetioNcmTlObjectRequest(v170, 4LL);
            }
            v140 = v74 + 44;
            if ( v74[44] != v5 )
              UdpUninitTimestampQueue(v140);
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              v174[1] = v5;
              v174[0] = v74;
              EtwEx_tidActivityInfo(v140, &ActivityStop, v174);
            }
            ExFreePoolWithTag(v74, 0);
          }
          while ( v73 );
        }
      }
      v21 = v159;
      if ( !v159 )
        return 259LL;
    }
  }
  NetioInsertWorkQueue(&UdpCloseEndpointWorkQueue, a1 + 200);
  return 259LL;
}
