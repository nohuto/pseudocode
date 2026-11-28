/*
 * XREFs of TcpListenerReceive @ 0x1C0011B40
 * Callers:
 *     TcpMatchReceive @ 0x1C0066AE0 (TcpMatchReceive.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0011500 (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C0011980 (QimInspectCreateEndpoint.c)
 *     WfpAleAuthorizeAccept @ 0x1C0012860 (WfpAleAuthorizeAccept.c)
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0029B88 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     InetInspectCleanupEndpoint @ 0x1C0046780 (InetInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00467E8 (WfpAleEndpointTeardownHandler.c)
 *     TcpCleanupTcb @ 0x1C004768C (TcpCleanupTcb.c)
 *     TcpTcbReceive @ 0x1C0067AD0 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C006A180 (InetInspectReceiveTcpDatagram.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C0081560 (TcpRecentFailureTrace.c)
 *     TcpLogPacketDiscard @ 0x1C009B754 (TcpLogPacketDiscard.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     InetInspectRespondDatagram @ 0x1C00F078C (InetInspectRespondDatagram.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F0EBC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpDereferenceSynTcb @ 0x1C00F6E30 (TcpDereferenceSynTcb.c)
 *     TcpResetSend @ 0x1C00FF420 (TcpResetSend.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C0100CCC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     TcpInspectConnectionOnListener @ 0x1C010AB34 (TcpInspectConnectionOnListener.c)
 *     TcpCloseSynTcb @ 0x1C010FA0C (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010FAD4 (TcpCompleteAcceptSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C010FC74 (TcpCreateSynTcb.c)
 *     TcpDiscardReceive @ 0x1C0114648 (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C0114974 (TcpInspectListenerReceive.c)
 *     EQoSDereferenceQoSProfile @ 0x1C01417F4 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0141818 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0141894 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C0141968 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149234 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C014AB40 (EQoSPolicyFindExactMatch.c)
 */

__int64 __fastcall TcpListenerReceive(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int *v7; // rsi
  int v9; // ebx
  __int64 v12; // r12
  char v13; // cl
  int v14; // r9d
  char v15; // r15
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rax
  __int16 v20; // si
  __int64 v21; // r15
  int Endpoint; // ebx
  int v23; // eax
  __int64 v24; // r15
  __int16 v25; // si
  PSLIST_ENTRY v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // r15
  __int64 v30; // r8
  __int64 v31; // rdx
  KSPIN_LOCK *v32; // rsi
  int *v33; // rbx
  int v34; // eax
  __int64 DpcTimeCount; // rcx
  _QWORD *v36; // rax
  int v37; // eax
  char v38; // r15
  int v39; // ebx
  int *v40; // rsi
  int v41; // eax
  ULONG v42; // eax
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rbx
  UCHAR v47; // al
  __int64 v48; // r9
  int v49; // edx
  __int64 v50; // rbx
  __int64 v51; // rdx
  __int64 result; // rax
  int v53; // edx
  __int64 SynTcb; // rbx
  __int64 v55; // rcx
  int v56; // eax
  int v57; // [rsp+20h] [rbp-E0h]
  int v58; // [rsp+38h] [rbp-C8h]
  __int64 v59; // [rsp+78h] [rbp-88h] BYREF
  _WORD v60[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v61; // [rsp+84h] [rbp-7Ch]
  __int16 v62; // [rsp+86h] [rbp-7Ah]
  int v63; // [rsp+88h] [rbp-78h] BYREF
  int v64; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned int *v65; // [rsp+90h] [rbp-70h]
  int v66; // [rsp+98h] [rbp-68h] BYREF
  int v67; // [rsp+9Ch] [rbp-64h]
  __int64 v68; // [rsp+A0h] [rbp-60h]
  int v69; // [rsp+A8h] [rbp-58h]
  PSLIST_ENTRY v70; // [rsp+B0h] [rbp-50h]
  __int64 v71; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v72; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v73; // [rsp+D0h] [rbp-30h]
  __int64 v74; // [rsp+D8h] [rbp-28h]
  __int64 v75; // [rsp+E0h] [rbp-20h]
  __int64 v76; // [rsp+E8h] [rbp-18h]
  __int64 v77; // [rsp+F0h] [rbp-10h]
  __int128 v78; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v79; // [rsp+108h] [rbp+8h]
  __int128 v80; // [rsp+120h] [rbp+20h] BYREF
  __int128 v81; // [rsp+130h] [rbp+30h]
  __int128 v82; // [rsp+140h] [rbp+40h]
  __int128 v83; // [rsp+150h] [rbp+50h]
  __int64 v84; // [rsp+160h] [rbp+60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v86[2]; // [rsp+188h] [rbp+88h] BYREF
  __int128 v87; // [rsp+198h] [rbp+98h] BYREF
  __int128 v88; // [rsp+1A8h] [rbp+A8h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v90; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v91[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v92[2]; // [rsp+1F8h] [rbp+F8h] BYREF

  v7 = a5;
  v9 = a6;
  v65 = a5;
  v68 = a6;
  v76 = a7;
  v77 = a4;
  while ( 1 )
  {
    v12 = *(_QWORD *)(*a3 + 72);
    if ( (*(_BYTE *)(v12 + 13) & 0x17) != 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      if ( (*(_BYTE *)(v12 + 13) & 4) == 0
        && (unsigned int)InetInspectRespondDatagram(
                           a2,
                           *(_QWORD *)(a2 + 80),
                           *(unsigned __int16 *)(a1 + 24),
                           a4,
                           *(_WORD *)(v12 + 2),
                           *(_WORD *)v12,
                           *a3,
                           4 * (*(unsigned __int8 *)(v12 + 12) >> 4)) == 1 )
      {
        TcpResetSend(
          0,
          v12,
          a1,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1,
          1);
        TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, 23LL);
      }
      goto LABEL_92;
    }
    if ( (*(_BYTE *)(*a3 + 16) & 1) == 0 )
    {
      if ( v7[2] )
      {
        v60[0] = 0;
        SystemPrng(v60, 2LL);
        if ( v7[2] > v60[0] )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
          TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, 31LL);
          goto LABEL_92;
        }
      }
    }
    v13 = *(_BYTE *)(a2 + 266);
    if ( (v13 & 0x10) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      ++*(_QWORD *)(192LL * *v7 + *(_QWORD *)(a1 + 128) + 120);
      TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, 30LL);
      if ( (unsigned int)InetInspectRespondDatagram(
                           a2,
                           *(_QWORD *)(a2 + 80),
                           *(unsigned __int16 *)(a1 + 24),
                           v14,
                           *(_WORD *)(v12 + 2),
                           *(_WORD *)v12,
                           *a3,
                           4 * (*(unsigned __int8 *)(v12 + 12) >> 4)) == 1 )
        TcpResetSend(
          0,
          v12,
          a1,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1,
          2);
      goto LABEL_92;
    }
    if ( SynAttackInProgress )
    {
      v15 = 1;
      if ( (*(_BYTE *)(a2 + 268) & 2) == 0 )
        goto LABEL_12;
    }
    else
    {
      v15 = 0;
    }
    if ( (v13 & 8) == 0 )
      break;
LABEL_12:
    v64 = 5;
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
    if ( v15 )
    {
      v17 = 0LL;
LABEL_87:
      SynTcb = TcpCreateSynTcb(
                 a2,
                 a1,
                 v9,
                 v76,
                 *(_WORD *)(v12 + 2),
                 *(_WORD *)v12,
                 *(_QWORD *)(*a3 + 32),
                 *(_QWORD *)(*a3 + 24),
                 *(_DWORD *)(*a3 + 20),
                 v12);
      if ( SynTcb )
      {
        if ( (v64 & 0xFFFFFF) != 5 )
        {
          *(_DWORD *)(SynTcb + 168) = v64;
          if ( dword_1C01FECA4 == 1
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(SynTcb + 131) & 4) != 0)
            && (byte_1C0206D46 & 8) != 0 )
          {
            v92[1] = 0LL;
            v92[0] = SynTcb;
            McTemplateK0pqz_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v53,
              (unsigned int)v92,
              SynTcb,
              v64,
              (__int64)L"Updating Template Accept SYNTCB.");
          }
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SynTcb);
        _InterlockedIncrement((volatile signed __int32 *)(SynTcb + 8));
        if ( !v15 )
          *(_QWORD *)(SynTcb + 96) = v17;
        if ( (*(_BYTE *)(a2 + 266) & 8) == 0 || (v56 = TcpInspectConnectionOnListener(a2, SynTcb), v56 == 1) )
        {
          TcpCompleteAcceptSynTcb((PKSPIN_LOCK)SynTcb);
        }
        else if ( v56 == 3 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)SynTcb, 2u);
        }
        else if ( v56 == 2 )
        {
          TcpCloseSynTcb((PKSPIN_LOCK)SynTcb);
          TcpResetSend(
            0,
            v12,
            a1,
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
        result = *a3;
        *a3 = *(_QWORD *)*a3;
        return result;
      }
      if ( v17 )
        InetInspectCleanupEndpoint(v17);
      v7 = v65;
      goto LABEL_91;
    }
    v16 = TcpInspectListenerReceive(a2, v12, a1, (_DWORD)a3, (__int64)&v64);
    v17 = v16;
    if ( v16 && v16 != -1 )
      goto LABEL_87;
    v7 = v65;
LABEL_92:
    result = *a3;
    v55 = *(_QWORD *)*a3;
    *a3 = v55;
    if ( v55 == v77 )
      return result;
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a2 + 8));
    result = *(unsigned int *)(a2 + 28);
    if ( (result & 2) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      return result;
    }
  }
  v63 = 5;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
  v59 = 0LL;
  if ( *(_QWORD *)(a2 + 40) == a1 )
  {
    v18 = *(_QWORD *)(a2 + 272);
  }
  else if ( a1 == *(_QWORD *)(a2 + 296) )
  {
    v18 = *(_QWORD *)(a2 + 288);
  }
  else
  {
    v18 = 0LL;
  }
  v86[1] = *a3;
  v19 = *(_QWORD *)(a1 + 48);
  v86[0] = v18;
  if ( !(*(unsigned int (__fastcall **)(_QWORD *, _QWORD))(v19 + 48))(v86, 0LL) )
    goto LABEL_74;
  v20 = *(_WORD *)(a1 + 24);
  v21 = *(_QWORD *)(a2 + 80);
  Endpoint = WfpAleEndpointCreationHandler(
               v21,
               v20,
               1,
               6,
               *(struct _KPROCESS **)(a2 + 48),
               *(struct _KTHREAD **)(a2 + 184),
               0LL,
               0LL,
               (PSLIST_ENTRY *)&v59);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint(v21, v59, v20, 6);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(v59);
      WfpAleEndpointTeardownHandler(v59);
      v59 = 0LL;
    }
  }
  if ( dword_1C01FECA4 == 1 )
  {
    v87 = 0LL;
    if ( (byte_1C0206D4B & 0x10) != 0 )
    {
      v87 = a2;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)&v87,
        a2,
        (char)&v59,
        16,
        Endpoint >= 0,
        Endpoint);
    }
  }
  if ( Endpoint )
    goto LABEL_74;
  LOBYTE(v58) = 1;
  LOWORD(v57) = *(_WORD *)v12;
  v23 = InetInspectReceiveTcpDatagram(
          a2,
          v59,
          *(unsigned __int16 *)(a1 + 24),
          *(unsigned __int16 *)(v12 + 2),
          v57,
          0LL,
          *a3,
          v58,
          4 * (*(unsigned __int8 *)(v12 + 12) >> 4),
          0LL);
  if ( v23 != 1 )
  {
    if ( !v23 )
      TcpDiscardReceive(a1, *a3, *(_QWORD *)*a3, 0, 0);
    goto LABEL_73;
  }
  v24 = *a3;
  v25 = *(_WORD *)(a1 + 24);
  v69 = 4 * (*(unsigned __int8 *)(v12 + 12) >> 4);
  v67 = *(_DWORD *)(v24 + 48);
  v61 = *(_WORD *)v12;
  v74 = *(_QWORD *)(v24 + 24);
  v62 = *(_WORD *)(v12 + 2);
  v75 = *(_QWORD *)(v24 + 32);
  v66 = 0;
  v72 = 0uLL;
  v26 = (PSLIST_ENTRY)(v59 + 640);
  v70 = (PSLIST_ENTRY)v59;
  v73 = v24;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v80 = 0LL;
  v84 = 0LL;
  v81 = 0LL;
  v71 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  if ( *(_DWORD *)(v59 + 660) != EQoSPolicyEpoch )
  {
    RtlAcquireReadLock(&EQoSPolicyTableListLock);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C02034D8);
      KeLowerIrql(0);
      HIDWORD(v26[1].Next) = EQoSPolicyEpoch;
    }
    else
    {
      _InterlockedDecrement(&dword_1C02034D8);
      QimCaptureSecurityInfoFromAleEndpoint(v70, (char *)&v72 + 8, &v72, &v71);
      QimInitializePolicyMatchingRequest(&v80, v75, v71);
      *(_QWORD *)&v82 = v27;
      LOWORD(v80) = 127;
      WORD3(v81) = v62;
      *((_QWORD *)&v82 + 1) = v74;
      WORD4(v81) = v61;
      v83 = v72;
      WORD2(v81) = v25;
      HIDWORD(v81) = 6;
      EQoSPolicyFindExactMatch(&v80, &v78);
      if ( *((_QWORD *)&v78 + 1) )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26, &LockHandle);
        while ( *((_DWORD *)&v26->Next + 2) )
          ;
        v28 = v79;
        v29 = *((_QWORD *)&v78 + 1);
        v30 = v79;
        v31 = *((_QWORD *)&v78 + 1);
        HIDWORD(v26[1].Next) = DWORD2(v79);
        if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(v26, v31, v30) )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeLowerIrql(0);
        }
        else
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeLowerIrql(0);
          EQoSDereferenceQoSProfile(v29);
          EQoSDereferenceQoSFlow(v28);
        }
        v24 = v73;
      }
      else
      {
        HIDWORD(v26[1].Next) = DWORD2(v79);
        KeLowerIrql(0);
      }
    }
  }
  v32 = (KSPIN_LOCK *)v70;
  _InterlockedOr((volatile signed __int32 *)&v70[41], 0x80u);
  v33 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v34 = *v33;
  if ( !*v33 )
  {
    *v33 = 3;
    v36 = v33 + 14;
    *(_OWORD *)(v33 + 14) = 0LL;
    *(_OWORD *)(v33 + 18) = 0LL;
    *(_OWORD *)(v33 + 22) = 0LL;
    *(_OWORD *)(v33 + 2) = 0LL;
    *(_OWORD *)(v33 + 6) = 0LL;
    *(_OWORD *)(v33 + 10) = 0LL;
    v33[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_54;
  }
  switch ( v34 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v36 = v33 + 8;
      goto LABEL_54;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v36 = v33 + 4;
LABEL_54:
      *v36 = DpcTimeCount;
      break;
    case 3:
      ++v33[26];
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v36 = v33 + 14;
      goto LABEL_54;
  }
  v37 = WfpAleAuthorizeAccept(
          v32,
          *(_BYTE *)(v24 + 16) & 1,
          v61,
          v67,
          v69,
          *(_QWORD *)(v24 + 56),
          *(_DWORD *)(v24 + 64),
          *(_QWORD *)(v24 + 8),
          (__int64)&v63,
          (__int64)&v66);
  v38 = v37;
  if ( v37 < 0 )
    v39 = (v66 & 0x20000000) != 0 ? 3 : 0;
  else
    v39 = 1;
  v40 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v41 = *v40;
  if ( *v40 == 1 )
  {
    memset(&v90, 0, sizeof(v90));
    KeQueryDpcWatchdogInformation(&v90);
    v42 = v90.DpcTimeCount;
    v43 = 8LL;
    goto LABEL_66;
  }
  if ( v41 == 2 )
  {
    v43 = 4LL;
    v42 = MEMORY[0xFFFFF78000000008];
    goto LABEL_66;
  }
  if ( v41 == 3 )
  {
    --v40[26];
    v42 = MEMORY[0xFFFFF78000000008];
    if ( !v40[26] )
      *v40 = 0;
    v43 = 14LL;
LABEL_66:
    v40[v43 + 2] += v42 - v40[v43];
  }
  if ( dword_1C01FECA4 == 1 )
  {
    v88 = 0LL;
    if ( (byte_1C0206D4B & 0x10) != 0 )
    {
      v88 = (unsigned __int64)v70;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)&v88,
        a2,
        (char)v70,
        2,
        v39,
        v38);
    }
  }
  if ( v39 != 1 )
  {
    if ( v39 == 3 )
      *(_DWORD *)(*(_QWORD *)(*a3 + 8) + 140LL) = -1073741790;
LABEL_73:
    InetInspectCleanupEndpoint(v59);
LABEL_74:
    v44 = *a3;
    v45 = *(unsigned __int16 *)(v12 + 2);
    v59 = 0LL;
    v46 = InetFormatLocalSockAddrAtDispatchLevel(a1, 0LL, *(_QWORD *)(v44 + 32), v45);
    InetFormatSockAddrAtDispatchLevel(
      *(unsigned __int16 *)(a1 + 24),
      0,
      1,
      *(_QWORD *)(*a3 + 24),
      *(_DWORD *)(*a3 + 20),
      *(_WORD *)v12);
    v47 = SOCKADDR_SIZE(*(_WORD *)(a1 + 24));
    TcpRecentFailureTrace(v47, v46, v47, v48, *(_QWORD *)(a2 + 48), -1073741790, 1, 4);
  }
  v7 = v65;
  if ( !v59
    || (v50 = TcpCreateAndAcceptTcb(
                a2,
                a1,
                0,
                v12,
                *a3,
                (__int64)v65,
                v59,
                *(_QWORD *)(*a3 + 32),
                *(_QWORD *)(*a3 + 24),
                *(_DWORD *)(*a3 + 20),
                v68,
                v76)) == 0 )
  {
LABEL_91:
    v9 = v68;
    goto LABEL_92;
  }
  if ( (v63 & 0xFFFFFF) != 5 )
  {
    *(_DWORD *)(v50 + 644) = v63;
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v50 + 690) & 0x200) != 0)
      && (byte_1C0206D46 & 8) != 0 )
    {
      v91[1] = 0LL;
      v91[0] = v50;
      McTemplateK0pqz_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v49,
        (unsigned int)v91,
        v50,
        v63,
        (__int64)L"Updating Template Accept TCB.");
    }
  }
  v51 = *(_QWORD *)*a3;
  *a3 = v51;
  if ( (*(_DWORD *)(v50 + 116) & 4) != 0 && v51 != v77 )
    return TcpTcbReceive(a1, v50, a3, v77, v7, 0LL);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v50);
  if ( !*(_DWORD *)(v50 + 104) )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v50 + 104), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TcpCleanupTcb(v50);
  return result;
}
