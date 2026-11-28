/*
 * XREFs of TcpListenerReceive @ 0x1C00B1C70
 * Callers:
 *     TcpMatchReceive @ 0x1C0022810 (TcpMatchReceive.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C0013E70 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0014030 (WfpAleEndpointCreationHandler.c)
 *     TcpTcbReceive @ 0x1C0023D10 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0025C40 (InetInspectReceiveTcpDatagram.c)
 *     TcpCleanupTcb @ 0x1C006784C (TcpCleanupTcb.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008A000 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x1C008A160 (InetInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C008A194 (WfpAleEndpointTeardownHandler.c)
 *     TcpResetSend @ 0x1C009054C (TcpResetSend.c)
 *     TcpLogPacketDiscard @ 0x1C00A1174 (TcpLogPacketDiscard.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpRecentFailureTrace @ 0x1C00AE118 (TcpRecentFailureTrace.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00AE26C (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00AE2F0 (QimInitializePolicyMatchingRequest.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00AE320 (EQoSPolicyFindExactMatch.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00AE934 (EQoSDereferenceQoSFlow.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00AEA80 (QimAttachEQoSProfileToQimContext.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 *     WfpAleAuthorizeAccept @ 0x1C00B23E0 (WfpAleAuthorizeAccept.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00CEFF0 (EQoSDereferenceQoSProfile.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     InetInspectRespondDatagram @ 0x1C0133608 (InetInspectRespondDatagram.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 *     TcpDereferenceSynTcb @ 0x1C01346D8 (TcpDereferenceSynTcb.c)
 *     McTemplateK0pqz @ 0x1C01396AC (McTemplateK0pqz.c)
 *     TcpInspectConnectionOnListener @ 0x1C0142744 (TcpInspectConnectionOnListener.c)
 *     TcpCloseSynTcb @ 0x1C0145764 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C014582C (TcpCompleteAcceptSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C01459C4 (TcpCreateSynTcb.c)
 *     TcpDiscardReceive @ 0x1C014B1C8 (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C014B374 (TcpInspectListenerReceive.c)
 */

void __fastcall TcpListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4,
        unsigned int *a5,
        __int64 a6,
        _SLIST_ENTRY *a7)
{
  unsigned int *v8; // r12
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // r14
  char v14; // cl
  char v15; // di
  __int64 v16; // rcx
  __int64 v17; // rax
  __int16 v18; // r12
  __int64 v19; // r13
  int Endpoint; // edi
  int v21; // eax
  __int16 v22; // r12
  __int64 v23; // r13
  PSLIST_ENTRY v24; // rdi
  _DWORD *v25; // rdi
  int v26; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v28; // r12
  char v29; // cl
  __int64 v30; // rax
  PKSPIN_LOCK v31; // r13
  int v32; // r12d
  int *v33; // rdi
  int v34; // eax
  ULONG v35; // eax
  __int64 v36; // rcx
  PSLIST_ENTRY v37; // rdi
  _QWORD *v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // r12
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r8
  __int16 v44; // r9
  const void *v45; // rdi
  UCHAR v46; // al
  const void *v47; // r9
  _QWORD *v48; // rcx
  int v49; // r9d
  __int64 v50; // rax
  __int64 v51; // r12
  __int64 SynTcb; // r13
  int v53; // eax
  _QWORD *v54; // rdx
  int v55[2]; // [rsp+38h] [rbp-C8h]
  int v56[2]; // [rsp+38h] [rbp-C8h]
  int v57; // [rsp+48h] [rbp-B8h]
  NET_BUFFER_LIST *netBufferList; // [rsp+50h] [rbp-B0h]
  KIRQL v59[8]; // [rsp+70h] [rbp-90h] BYREF
  KSPIN_LOCK *v60; // [rsp+78h] [rbp-88h] BYREF
  __int16 v61; // [rsp+80h] [rbp-80h]
  __int16 v62; // [rsp+82h] [rbp-7Eh]
  int v63; // [rsp+84h] [rbp-7Ch]
  _WORD v64[2]; // [rsp+88h] [rbp-78h] BYREF
  int v65; // [rsp+8Ch] [rbp-74h] BYREF
  int v66; // [rsp+90h] [rbp-70h] BYREF
  __int64 v67; // [rsp+98h] [rbp-68h]
  unsigned int *v68; // [rsp+A0h] [rbp-60h]
  int v69; // [rsp+A8h] [rbp-58h] BYREF
  int v70; // [rsp+ACh] [rbp-54h]
  PKSPIN_LOCK SpinLock; // [rsp+B0h] [rbp-50h]
  __int64 v72; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v73; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v74; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v75; // [rsp+D0h] [rbp-30h]
  __int64 v76; // [rsp+D8h] [rbp-28h]
  _SLIST_ENTRY *v77; // [rsp+E0h] [rbp-20h]
  __int64 v78; // [rsp+E8h] [rbp-18h]
  _QWORD *v79; // [rsp+F0h] [rbp-10h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v81[4]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v82[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v83[10]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v84; // [rsp+190h] [rbp+90h] BYREF
  __int64 v85; // [rsp+198h] [rbp+98h]
  PKSPIN_LOCK v86; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v87; // [rsp+1A8h] [rbp+A8h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v89; // [rsp+1C8h] [rbp+C8h] BYREF
  PSLIST_ENTRY v90; // [rsp+1E0h] [rbp+E0h]
  __int64 v91; // [rsp+1E8h] [rbp+E8h]
  __int64 v92; // [rsp+1F0h] [rbp+F0h]
  __int64 v93; // [rsp+1F8h] [rbp+F8h]

  v8 = a5;
  v78 = a6;
  v10 = a1;
  v77 = a7;
  v79 = a4;
  v67 = a1;
  v68 = a5;
  while ( 1 )
  {
    v11 = *a3;
    v12 = *(_QWORD *)(*a3 + 72);
    if ( (*(_BYTE *)(v12 + 13) & 0x17) != 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      if ( (*(_BYTE *)(v12 + 13) & 4) == 0
        && (unsigned int)InetInspectRespondDatagram(
                           a2,
                           *(_QWORD *)(a2 + 80),
                           *(unsigned __int16 *)(v10 + 24),
                           (_DWORD)a4,
                           *(_WORD *)(v12 + 2),
                           *(_WORD *)v12,
                           *a3,
                           4 * (*(unsigned __int8 *)(v12 + 12) >> 4)) == 1 )
      {
        TcpResetSend(
          0,
          v12,
          v10,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1,
          1);
        TcpLogPacketDiscard(*(_WORD *)(v10 + 24), *a3, 23);
      }
      goto LABEL_69;
    }
    if ( (*(_BYTE *)(v11 + 16) & 1) == 0
      && (*(_DWORD *)(a2 + 28) & 0x10) != 0
      && (!dword_1C0209E54 || *(_DWORD *)(*(_QWORD *)(v11 + 56) + 48LL) == 1) )
    {
      if ( v8[6] )
      {
        SystemPrng(v64, 2LL);
        if ( v8[6] > v64[0] )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
          TcpLogPacketDiscard(*(_WORD *)(v10 + 24), *a3, 31);
          goto LABEL_69;
        }
      }
    }
    v14 = *(_BYTE *)(a2 + 258);
    if ( (v14 & 0x10) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      ++*(_QWORD *)(((unsigned __int64)*v8 << 7) + *(_QWORD *)(v10 + 128) + 104);
      TcpLogPacketDiscard(*(_WORD *)(v10 + 24), *a3, 30);
      if ( (unsigned int)InetInspectRespondDatagram(
                           a2,
                           *(_QWORD *)(a2 + 80),
                           *(unsigned __int16 *)(v10 + 24),
                           v49,
                           *(_WORD *)(v12 + 2),
                           *(_WORD *)v12,
                           *a3,
                           4 * (*(unsigned __int8 *)(v12 + 12) >> 4)) == 1 )
        TcpResetSend(
          0,
          v12,
          v10,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1,
          2);
      goto LABEL_69;
    }
    if ( !SynAttackInProgress )
    {
      v15 = 0;
      goto LABEL_13;
    }
    v15 = 1;
    if ( (*(_BYTE *)(a2 + 260) & 2) == 0 )
      break;
LABEL_13:
    if ( (v14 & 8) != 0 )
      break;
    v65 = 5;
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
    v60 = 0LL;
    if ( *(_QWORD *)(a2 + 40) == v10 )
    {
      v16 = *(_QWORD *)(a2 + 264);
    }
    else if ( v10 == *(_QWORD *)(a2 + 288) )
    {
      v16 = *(_QWORD *)(a2 + 280);
    }
    else
    {
      v16 = 0LL;
    }
    v82[1] = *a3;
    v17 = *(_QWORD *)(v10 + 48);
    v82[0] = v16;
    if ( !(*(unsigned int (__fastcall **)(_QWORD *))(v17 + 56))(v82) )
      goto LABEL_68;
    v18 = *(_WORD *)(v10 + 24);
    v19 = *(_QWORD *)(a2 + 80);
    Endpoint = WfpAleEndpointCreationHandler(
                 v19,
                 v18,
                 1LL,
                 6LL,
                 *(_QWORD *)(a2 + 48),
                 *(_QWORD *)(a2 + 176),
                 0LL,
                 0LL,
                 (PSLIST_ENTRY *)&v60);
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(v19, (__int64)v60, v18, 6);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(v60);
        WfpAleEndpointTeardownHandler((__int64)v60);
        v60 = 0LL;
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v84 = 0LL;
      v85 = 0LL;
      if ( (byte_1C020AC9B & 0x10) != 0 )
      {
        v85 = 0LL;
        v55[0] = Endpoint;
        v84 = a2;
        McTemplateK0ppqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v84,
          a2,
          (char)&v60,
          16,
          Endpoint >= 0,
          *(_QWORD *)v55);
      }
    }
    v10 = v67;
    if ( Endpoint )
      goto LABEL_68;
    v21 = InetInspectReceiveTcpDatagram(
            a2,
            (__int64)v60,
            *(_WORD *)(v67 + 24),
            *(_WORD *)(v12 + 2),
            *(_WORD *)v12,
            0LL,
            *a3,
            1,
            4 * (*(unsigned __int8 *)(v12 + 12) >> 4),
            0LL);
    if ( v21 != 1 )
    {
      if ( !v21 )
        TcpDiscardReceive(v10, *a3, *(_QWORD *)*a3, 0, 0);
      InetInspectCleanupEndpoint((__int64)v60);
      goto LABEL_68;
    }
    v22 = *(_WORD *)(v10 + 24);
    v23 = *a3;
    v70 = 4 * (*(unsigned __int8 *)(v12 + 12) >> 4);
    v63 = *(_DWORD *)(v23 + 48);
    v61 = *(_WORD *)v12;
    v75 = *(_QWORD *)(v23 + 24);
    v62 = *(_WORD *)(v12 + 2);
    v76 = *(_QWORD *)(v23 + 32);
    v69 = 0;
    v74 = 0LL;
    v73 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    SpinLock = v60;
    memset(v83, 0, 0x48uLL);
    memset(v81, 0, sizeof(v81));
    v24 = (PSLIST_ENTRY)(v60 + 80);
    v72 = 0LL;
    if ( *((_DWORD *)v60 + 165) != EQoSPolicyEpoch )
    {
      RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v59);
      if ( EQoSPolicyTableList == &EQoSPolicyTableList )
      {
        _InterlockedDecrement(&dword_1C02073C8);
        KeLowerIrql(v59[0]);
        HIDWORD(v24[1].Next) = EQoSPolicyEpoch;
      }
      else
      {
        _InterlockedDecrement(&dword_1C02073C8);
        QimCaptureSecurityInfoFromAleEndpoint((__int64)SpinLock, &v74, &v73, &v72);
        QimInitializePolicyMatchingRequest((__int64)v83, v76, v72);
        v83[4] = v39;
        LOWORD(v83[0]) = 127;
        HIWORD(v83[2]) = v62;
        v83[5] = v75;
        LOWORD(v83[3]) = v61;
        v83[6] = v73;
        v83[7] = v74;
        WORD2(v83[2]) = v22;
        HIDWORD(v83[3]) = 6;
        EQoSPolicyFindExactMatch((__int64)v83, (__int64)v81);
        if ( !v81[1] )
        {
          HIDWORD(v24[1].Next) = v81[3];
          goto LABEL_61;
        }
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v24, &LockHandle);
        while ( *((_DWORD *)&v24->Next + 2) )
          ;
        v40 = v81[2];
        v41 = v81[1];
        v42 = v81[2];
        HIDWORD(v24[1].Next) = v81[3];
        if ( QimAttachEQoSProfileToQimContext((__int64)v24, v41, v42) )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_61:
          KeLowerIrql(v59[0]);
          goto LABEL_27;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(v59[0]);
        EQoSDereferenceQoSProfile(v81[1]);
        EQoSDereferenceQoSFlow(v40);
      }
    }
LABEL_27:
    _InterlockedOr((volatile signed __int32 *)SpinLock + 164, 0x80u);
    v25 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v26 = *v25;
    if ( *v25 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v28 = v25 + 8;
LABEL_29:
      *v28 = DpcTimeCount;
      goto LABEL_30;
    }
    switch ( v26 )
    {
      case 0:
        v28 = v25 + 14;
        *v25 = 3;
        memset(v25 + 14, 0, 0x30uLL);
        memset(v25 + 2, 0, 0x30uLL);
        v25[26] = 1;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        goto LABEL_29;
      case 2:
        v28 = v25 + 4;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        goto LABEL_29;
      case 3:
        ++v25[26];
        v28 = v25 + 14;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        goto LABEL_29;
    }
LABEL_30:
    v29 = *(_BYTE *)(v23 + 16) & 1;
    netBufferList = *(NET_BUFFER_LIST **)(v23 + 8);
    v57 = *(_DWORD *)(v23 + 64);
    v30 = *(_QWORD *)(v23 + 56);
    v31 = SpinLock;
    v63 = WfpAleAuthorizeAccept(SpinLock, v29, v61, v63, v70, v30, v57, netBufferList, (__int64)&v65, (__int64)&v69);
    if ( v63 < 0 )
    {
      v32 = 0;
      if ( (v69 & 0x20000000) != 0 )
        v32 = 3;
    }
    else
    {
      v32 = 1;
    }
    v33 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v34 = *v33;
    if ( *v33 == 1 )
    {
      memset(&v89, 0, sizeof(v89));
      KeQueryDpcWatchdogInformation(&v89);
      v35 = v89.DpcTimeCount;
      v36 = 8LL;
    }
    else if ( v34 == 2 )
    {
      v36 = 4LL;
      v35 = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      if ( v34 != 3 )
        goto LABEL_35;
      --v33[26];
      v35 = MEMORY[0xFFFFF78000000008];
      if ( !v33[26] )
        *v33 = 0;
      v36 = 14LL;
    }
    v33[v36 + 2] += v35 - v33[v36];
LABEL_35:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v86 = 0LL;
      v87 = 0LL;
      if ( (byte_1C020AC9B & 0x10) != 0 )
      {
        v56[0] = v63;
        v87 = 0LL;
        v86 = v31;
        McTemplateK0ppqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v86,
          a2,
          (char)v31,
          2,
          v32,
          *(_QWORD *)v56);
      }
    }
    if ( v32 != 1 )
    {
      if ( v32 == 3 )
        *(_DWORD *)(*(_QWORD *)(*a3 + 8) + 140LL) = -1073741790;
      InetInspectCleanupEndpoint((__int64)v60);
      v10 = v67;
LABEL_68:
      v43 = *a3;
      v44 = *(_WORD *)(v12 + 2);
      v60 = 0LL;
      v45 = (const void *)InetFormatLocalSockAddrAtDispatchLevel(v10, 0, *(_QWORD *)(v43 + 32), v44);
      InetFormatSockAddrAtDispatchLevel(
        *(_WORD *)(v10 + 24),
        0,
        1,
        *(__int128 **)(*a3 + 24),
        *(_DWORD *)(*a3 + 20),
        *(_WORD *)v12);
      v46 = SOCKADDR_SIZE(*(_WORD *)(v10 + 24));
      TcpRecentFailureTrace(v46, v45, v46, v47, *(struct _KPROCESS **)(a2 + 48), -1073741790, 1u, 4u);
      goto LABEL_40;
    }
    v10 = v67;
LABEL_40:
    v8 = v68;
    if ( v60 )
    {
      v37 = TcpCreateAndAcceptTcb(
              a2,
              v10,
              0LL,
              v12,
              *a3,
              v68,
              v60,
              *(_QWORD *)(*a3 + 32),
              *(__int128 **)(*a3 + 24),
              *(_DWORD *)(*a3 + 20),
              v78,
              v77);
      if ( v37 )
      {
        if ( (v65 & 0xFFFFFF) != 5 )
        {
          HIDWORD(v37[37].Next) = v65;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (WORD1(v37[40].Next) & 0x200) != 0)
            && (byte_1C020AC96 & 8) != 0 )
          {
            v91 = 0LL;
            v90 = v37;
            McTemplateK0pqz(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              v65,
              (__int64)L"Updating Template Accept TCB.");
          }
        }
        v38 = *(_QWORD **)*a3;
        *a3 = (__int64)v38;
        if ( (HIDWORD(v37[7].Next) & 4) != 0 && v38 != v79 )
        {
          TcpTcbReceive(v10, (__int64)v37, (_QWORD **)a3, v79, v8, 0LL);
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v37);
          if ( !*((_DWORD *)&v37[6].Next + 2) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v37[6].Next + 2, 0xFFFFFFFF) == 1 )
            TcpCleanupTcb((__int64)v37);
        }
        goto LABEL_48;
      }
    }
LABEL_69:
    v48 = *(_QWORD **)*a3;
    *a3 = (__int64)v48;
    if ( v48 == v79 )
      goto LABEL_48;
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a2 + 8));
    if ( (*(_DWORD *)(a2 + 28) & 2) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      goto LABEL_48;
    }
  }
  v66 = 5;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
  if ( v15 )
  {
    v51 = 0LL;
  }
  else
  {
    v50 = TcpInspectListenerReceive(a2, v12, v10, (_DWORD)a3, (__int64)&v66);
    v51 = v50;
    if ( !v50 || v50 == -1 )
    {
LABEL_79:
      v8 = v68;
      goto LABEL_69;
    }
  }
  SynTcb = TcpCreateSynTcb(
             a2,
             v10,
             v78,
             (_DWORD)v77,
             *(_WORD *)(v12 + 2),
             *(_WORD *)v12,
             *(_QWORD *)(*a3 + 32),
             *(_QWORD *)(*a3 + 24),
             *(_DWORD *)(*a3 + 20),
             v12);
  if ( !SynTcb )
  {
    if ( v51 )
      InetInspectCleanupEndpoint(v51);
    v10 = v67;
    goto LABEL_79;
  }
  if ( (v66 & 0xFFFFFF) != 5 )
  {
    *(_DWORD *)(SynTcb + 168) = v66;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_BYTE *)(SynTcb + 131) & 4) != 0)
      && (byte_1C020AC96 & 8) != 0 )
    {
      v93 = 0LL;
      v92 = SynTcb;
      McTemplateK0pqz(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        v66,
        (__int64)L"Updating Template Accept SYNTCB.");
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SynTcb);
  _InterlockedIncrement((volatile signed __int32 *)(SynTcb + 8));
  if ( !v15 )
    *(_QWORD *)(SynTcb + 96) = v51;
  if ( (*(_BYTE *)(a2 + 258) & 8) == 0
    || (v53 = TcpInspectConnectionOnListener((PEX_RUNDOWN_REF)a2, (PKSPIN_LOCK)SynTcb), v53 == 1) )
  {
    TcpCompleteAcceptSynTcb((PKSPIN_LOCK)SynTcb);
  }
  else if ( v53 == 3 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SynTcb, 2u);
  }
  else if ( v53 == 2 )
  {
    TcpCloseSynTcb((PKSPIN_LOCK)SynTcb);
    TcpResetSend(
      0,
      v12,
      v67,
      *(_QWORD *)(*a3 + 32),
      *(_QWORD *)(*a3 + 24),
      *(_DWORD *)(*a3 + 20),
      *(_BYTE *)(*a3 + 16) & 1,
      3);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SynTcb);
  }
  TcpDereferenceSynTcb(SynTcb);
  *a3 = *(_QWORD *)*a3;
LABEL_48:
  if ( !*(_DWORD *)(a2 + 24) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), 0xFFFFFFFF) == 1 )
  {
    v54 = (_QWORD *)(a2 + 136);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v54);
    }
    else
    {
      *v54 = 0LL;
      TcpCleanupListenerWorkQueueRoutine((_QWORD *)(a2 + 136));
    }
  }
}
