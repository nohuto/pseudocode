/*
 * XREFs of TcpListenerReceive @ 0x1C0052490
 * Callers:
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00208B0 (InetInspectReceiveTcpDatagram.c)
 *     WfpAleAuthorizeAccept @ 0x1C0052A20 (WfpAleAuthorizeAccept.c)
 *     QimInspectCreateEndpoint @ 0x1C0053F4C (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00540E8 (WfpAleEndpointCreationHandler.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x1C00789B0 (InetInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00789F0 (WfpAleEndpointTeardownHandler.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008AC10 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpResetSend @ 0x1C008ED0C (TcpResetSend.c)
 *     TcpLogPacketDiscard @ 0x1C0094744 (TcpLogPacketDiscard.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetInspectRespondDatagram @ 0x1C00E9DFC (InetInspectRespondDatagram.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     InetGetRandomRngNumber @ 0x1C00EA924 (InetGetRandomRngNumber.c)
 *     TcpDereferenceSynTcb @ 0x1C00EB84C (TcpDereferenceSynTcb.c)
 *     McTemplateK0pqz @ 0x1C00F19B0 (McTemplateK0pqz.c)
 *     TcpInspectConnectionOnListener @ 0x1C00FC760 (TcpInspectConnectionOnListener.c)
 *     TcpCloseSynTcb @ 0x1C01056F4 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010579C (TcpCompleteAcceptSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C0105930 (TcpCreateSynTcb.c)
 *     TcpDiscardReceive @ 0x1C010EADC (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C010F084 (TcpInspectListenerReceive.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0139314 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0139338 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C01393AC (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C0139474 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0140998 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C01420C0 (EQoSPolicyFindExactMatch.c)
 */

void __fastcall TcpListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int *v8; // r15
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // rdi
  bool v13; // al
  char v14; // cl
  char v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned __int16 v18; // r12
  __int64 v19; // r13
  int Endpoint; // r15d
  int v21; // eax
  __int16 v22; // r12
  __int64 v23; // r13
  KSPIN_LOCK *v24; // r15
  _DWORD *v25; // r15
  int v26; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v28; // r12
  char v29; // cl
  __int64 v30; // rax
  __int64 v31; // r13
  int v32; // r12d
  int *v33; // r15
  int v34; // eax
  ULONG v35; // eax
  __int64 v36; // rcx
  int v37; // edx
  __int64 v38; // rdi
  __int64 v39; // rdx
  KSPIN_LOCK *v40; // rcx
  __int64 v41; // rcx
  int v42; // r9d
  __int64 v43; // rax
  KSPIN_LOCK *v44; // r12
  __int64 v45; // r10
  __int64 v46; // r12
  __int64 v47; // rdx
  __int64 v48; // r8
  int v49; // edx
  __int64 SynTcb; // r13
  int v51; // eax
  _QWORD *v52; // rdx
  int v53[2]; // [rsp+38h] [rbp-C8h]
  int v54[2]; // [rsp+38h] [rbp-C8h]
  int v55; // [rsp+48h] [rbp-B8h]
  NET_BUFFER_LIST *netBufferList; // [rsp+50h] [rbp-B0h]
  KIRQL v57[2]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v58; // [rsp+72h] [rbp-8Eh]
  __int16 v59; // [rsp+74h] [rbp-8Ch]
  int v60; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK *v61; // [rsp+80h] [rbp-80h] BYREF
  unsigned int *v62; // [rsp+88h] [rbp-78h]
  __int64 v63; // [rsp+90h] [rbp-70h]
  int v64; // [rsp+98h] [rbp-68h] BYREF
  int v65; // [rsp+9Ch] [rbp-64h] BYREF
  int v66; // [rsp+A0h] [rbp-60h] BYREF
  int v67; // [rsp+A4h] [rbp-5Ch]
  int v68[2]; // [rsp+A8h] [rbp-58h]
  __int64 v69; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v70; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v71; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v72; // [rsp+C8h] [rbp-38h]
  __int64 v73; // [rsp+D0h] [rbp-30h]
  __int64 v74; // [rsp+D8h] [rbp-28h]
  __int64 v75; // [rsp+E0h] [rbp-20h]
  __int64 v76; // [rsp+E8h] [rbp-18h]
  _QWORD v77[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v78[4]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v79[10]; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v81[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v82[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v83[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v84[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v86; // [rsp+1E0h] [rbp+E0h] BYREF

  v8 = a5;
  v75 = a6;
  v10 = a1;
  v74 = a7;
  v76 = a4;
  v63 = a1;
  v62 = a5;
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
                           a4,
                           *(_WORD *)(v12 + 2),
                           *(_WORD *)v12,
                           *a3,
                           4 * (*(unsigned __int8 *)(v12 + 12) >> 4)) == 1 )
      {
        TcpResetSend(
          v12,
          v10,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1);
        TcpLogPacketDiscard(*(unsigned __int16 *)(v10 + 24), *a3);
      }
      goto LABEL_61;
    }
    if ( (*(_BYTE *)(v11 + 16) & 1) == 0 && (*(_DWORD *)(a2 + 28) & 0x10) != 0 )
    {
      v13 = !dword_1C01E9054 || *(_DWORD *)(*(_QWORD *)(v11 + 56) + 48LL) == 1;
      if ( v13
        && v8[6]
        && v8[6] > (unsigned __int16)InetGetRandomRngNumber(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 80) + 24LL)
                                                                      + 8LL * *v8) + 80LL) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
        TcpLogPacketDiscard(*(unsigned __int16 *)(v10 + 24), *a3);
        goto LABEL_61;
      }
    }
    v14 = *(_BYTE *)(a2 + 250);
    if ( (v14 & 0x40) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      ++*(_QWORD *)(((unsigned __int64)*v8 << 7) + *(_QWORD *)(v10 + 128) + 104);
      TcpLogPacketDiscard(*(unsigned __int16 *)(v10 + 24), *a3);
      if ( (unsigned int)InetInspectRespondDatagram(
                           a2,
                           *(_QWORD *)(a2 + 80),
                           *(unsigned __int16 *)(v10 + 24),
                           v42,
                           *(_WORD *)(v12 + 2),
                           *(_WORD *)v12,
                           *a3,
                           4 * (*(unsigned __int8 *)(v12 + 12) >> 4)) == 1 )
        TcpResetSend(
          v12,
          v10,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1);
      goto LABEL_61;
    }
    if ( !SynAttackInProgress )
    {
      v15 = 0;
      goto LABEL_13;
    }
    v15 = 1;
    if ( (*(_BYTE *)(a2 + 252) & 8) == 0 )
      break;
LABEL_13:
    if ( (v14 & 0x20) != 0 )
      break;
    v64 = 5;
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
    if ( *(_QWORD *)(a2 + 40) == v10 )
    {
      v16 = *(_QWORD *)(a2 + 256);
    }
    else if ( v10 == *(_QWORD *)(a2 + 280) )
    {
      v16 = *(_QWORD *)(a2 + 272);
    }
    else
    {
      v16 = 0LL;
    }
    v77[1] = *a3;
    v17 = *(_QWORD *)(v10 + 48);
    v77[0] = v16;
    if ( !(*(unsigned int (__fastcall **)(_QWORD *))(v17 + 56))(v77) )
      goto LABEL_60;
    v18 = *(_WORD *)(v10 + 24);
    v19 = *(_QWORD *)(a2 + 80);
    Endpoint = WfpAleEndpointCreationHandler(
                 v19,
                 v18,
                 1,
                 6,
                 *(_QWORD *)(a2 + 48),
                 *(_QWORD *)(a2 + 168),
                 0LL,
                 0LL,
                 (__int64)&v61);
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(v19, v61, v18, 6LL);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(v61);
        WfpAleEndpointTeardownHandler(v61);
        v61 = 0LL;
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
    {
      v53[0] = Endpoint;
      v81[1] = 0LL;
      v81[0] = a2;
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v81,
        a2,
        (char)&v61,
        16,
        Endpoint >= 0,
        *(_QWORD *)v53);
    }
    v10 = v63;
    if ( Endpoint )
      goto LABEL_60;
    v21 = InetInspectReceiveTcpDatagram(
            a2,
            v61,
            *(_WORD *)(v63 + 24),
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
      InetInspectCleanupEndpoint(v61);
      goto LABEL_60;
    }
    v22 = *(_WORD *)(v10 + 24);
    v23 = *a3;
    v67 = 4 * (*(unsigned __int8 *)(v12 + 12) >> 4);
    v60 = *(_DWORD *)(v23 + 48);
    v58 = *(_WORD *)v12;
    v72 = *(_QWORD *)(v23 + 24);
    v59 = *(_WORD *)(v12 + 2);
    v73 = *(_QWORD *)(v23 + 32);
    *(_QWORD *)v68 = v61;
    v66 = 0;
    v71 = 0LL;
    v70 = 0LL;
    memset(v79, 0, 0x48uLL);
    memset(v78, 0, sizeof(v78));
    v24 = v61 + 80;
    v69 = 0LL;
    if ( *((_DWORD *)v61 + 165) != EQoSPolicyEpoch )
    {
      RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v57);
      if ( EQoSPolicyTableList == &EQoSPolicyTableList )
      {
        _InterlockedDecrement(&dword_1C01E6468);
        KeLowerIrql(v57[0]);
        *((_DWORD *)v24 + 5) = EQoSPolicyEpoch;
        goto LABEL_27;
      }
      _InterlockedDecrement(&dword_1C01E6468);
      QimCaptureSecurityInfoFromAleEndpoint(*(_QWORD *)v68, &v71, &v70, &v69);
      QimInitializePolicyMatchingRequest(v79, v73, v69);
      WORD2(v79[2]) = v22;
      LOWORD(v79[0]) = 127;
      HIWORD(v79[2]) = v59;
      v79[5] = v72;
      LOWORD(v79[3]) = v58;
      v79[6] = v70;
      v79[7] = v71;
      v79[4] = v45;
      HIDWORD(v79[3]) = 6;
      EQoSPolicyFindExactMatch(v79, v78);
      if ( v78[1] )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v24, &LockHandle);
        while ( *((_DWORD *)v24 + 2) )
          ;
        v46 = v78[2];
        v47 = v78[1];
        v48 = v78[2];
        *((_DWORD *)v24 + 5) = v78[3];
        if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v24, v47, v48) )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeLowerIrql(v57[0]);
          EQoSDereferenceQoSProfile(v78[1]);
          EQoSDereferenceQoSFlow(v46);
          goto LABEL_27;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      else
      {
        *((_DWORD *)v24 + 5) = v78[3];
      }
      KeLowerIrql(v57[0]);
    }
LABEL_27:
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v68 + 656LL), 0x80u);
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
    v55 = *(_DWORD *)(v23 + 64);
    v30 = *(_QWORD *)(v23 + 56);
    v31 = *(_QWORD *)v68;
    v60 = WfpAleAuthorizeAccept(v68[0], v29, v58, v60, v67, v30, v55, netBufferList, (__int64)&v64, (__int64)&v66);
    if ( v60 < 0 )
    {
      v32 = 0;
      if ( (v66 & 0x20000000) != 0 )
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
      memset(&v86, 0, sizeof(v86));
      KeQueryDpcWatchdogInformation(&v86);
      v35 = v86.DpcTimeCount;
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
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
    {
      v82[0] = v31;
      v82[1] = 0LL;
      v54[0] = v60;
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v82,
        a2,
        v31,
        2,
        v32,
        *(_QWORD *)v54);
    }
    if ( v32 != 1 )
    {
      if ( v32 == 3 )
        *(_DWORD *)(*(_QWORD *)(*a3 + 8) + 140LL) = -1073741790;
      v40 = v61;
LABEL_58:
      InetInspectCleanupEndpoint(v40);
      goto LABEL_59;
    }
    v8 = v62;
    v10 = v63;
    if ( v61 )
    {
      v38 = TcpCreateAndAcceptTcb(
              a2,
              v63,
              0LL,
              v12,
              *a3,
              v62,
              v61,
              *(_QWORD *)(*a3 + 32),
              *(_QWORD *)(*a3 + 24),
              *(_DWORD *)(*a3 + 20),
              v75,
              v74);
      if ( v38 )
      {
        if ( (v64 & 0xFFFFFF) != 5 )
        {
          *(_DWORD *)(v38 + 572) = v64;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v38 + 618) & 0x200) != 0)
            && (dword_1C01E9F14 & 0x80000) != 0 )
          {
            v83[0] = v38;
            v83[1] = 0LL;
            McTemplateK0pqz(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v37,
              (unsigned int)v83,
              v38,
              v64,
              (__int64)L"Updating Template Accept TCB.");
          }
        }
        v39 = *(_QWORD *)*a3;
        *a3 = v39;
        if ( (*(_DWORD *)(v38 + 116) & 4) != 0 && v39 != v76 )
        {
          TcpTcbReceive(v10, v38, a3, v76, v8, 0LL);
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v38);
          if ( !*(_DWORD *)(v38 + 104) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 104), 0xFFFFFFFF) == 1 )
          {
            if ( (*(_DWORD *)(v38 + 116) & 1) != 0 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v38 + 512);
            }
            else
            {
              *(_QWORD *)(v38 + 512) = 0LL;
              TcpCleanupTcbWorkQueueRoutine();
            }
          }
        }
        goto LABEL_46;
      }
    }
LABEL_61:
    v41 = *(_QWORD *)*a3;
    *a3 = v41;
    if ( v41 == v76 )
      goto LABEL_46;
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a2 + 8));
    if ( (*(_DWORD *)(a2 + 28) & 2) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      goto LABEL_46;
    }
  }
  v65 = 5;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
  if ( v15 )
  {
    v44 = 0LL;
    goto LABEL_99;
  }
  v43 = TcpInspectListenerReceive(a2, v12, v10, (_DWORD)a3, (__int64)&v65);
  v44 = (KSPIN_LOCK *)v43;
  if ( !v43 || v43 == -1 )
  {
LABEL_60:
    v8 = v62;
    goto LABEL_61;
  }
LABEL_99:
  SynTcb = TcpCreateSynTcb(
             a2,
             v10,
             v75,
             v74,
             *(_WORD *)(v12 + 2),
             *(_WORD *)v12,
             *(_QWORD *)(*a3 + 32),
             *(_QWORD *)(*a3 + 24),
             *(_DWORD *)(*a3 + 20),
             v12);
  if ( !SynTcb )
  {
    if ( v44 )
    {
      v40 = v44;
      goto LABEL_58;
    }
LABEL_59:
    v10 = v63;
    goto LABEL_60;
  }
  if ( (v65 & 0xFFFFFF) != 5 )
  {
    *(_DWORD *)(SynTcb + 168) = v65;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_BYTE *)(SynTcb + 131) & 4) != 0)
      && (dword_1C01E9F14 & 0x80000) != 0 )
    {
      v84[0] = SynTcb;
      v84[1] = 0LL;
      McTemplateK0pqz(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v49,
        (unsigned int)v84,
        SynTcb,
        v65,
        (__int64)L"Updating Template Accept SYNTCB.");
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SynTcb);
  _InterlockedIncrement((volatile signed __int32 *)(SynTcb + 8));
  if ( !v15 )
    *(_QWORD *)(SynTcb + 96) = v44;
  if ( (*(_BYTE *)(a2 + 250) & 0x20) == 0
    || (v51 = TcpInspectConnectionOnListener((PEX_RUNDOWN_REF)a2, (PKSPIN_LOCK)SynTcb), v51 == 1) )
  {
    TcpCompleteAcceptSynTcb((PKSPIN_LOCK)SynTcb);
  }
  else if ( v51 == 3 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SynTcb, 2u);
  }
  else if ( v51 == 2 )
  {
    TcpCloseSynTcb((PKSPIN_LOCK)SynTcb);
    TcpResetSend(
      v12,
      v63,
      *(_QWORD *)(*a3 + 32),
      *(_QWORD *)(*a3 + 24),
      *(_DWORD *)(*a3 + 20),
      *(_BYTE *)(*a3 + 16) & 1);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SynTcb);
  }
  TcpDereferenceSynTcb(SynTcb);
  *a3 = *(_QWORD *)*a3;
LABEL_46:
  if ( !*(_DWORD *)(a2 + 24) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), 0xFFFFFFFF) == 1 )
  {
    v52 = (_QWORD *)(a2 + 128);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v52);
    }
    else
    {
      *v52 = 0LL;
      TcpCleanupListenerWorkQueueRoutine(a2 + 128);
    }
  }
}
