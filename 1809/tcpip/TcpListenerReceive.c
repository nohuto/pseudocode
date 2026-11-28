/*
 * XREFs of TcpListenerReceive @ 0x1C0018E10
 * Callers:
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 * Callees:
 *     WfpAleAuthorizeAccept @ 0x1C0019AD0 (WfpAleAuthorizeAccept.c)
 *     QimInspectCreateEndpoint @ 0x1C001BB04 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C001BCB0 (WfpAleEndpointCreationHandler.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbReceive @ 0x1C0029630 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C002BC50 (InetInspectReceiveTcpDatagram.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetInspectCleanupEndpoint @ 0x1C00A9D30 (InetInspectCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AA3C0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00AA584 (WfpAleEndpointTeardownHandler.c)
 *     TcpResetSend @ 0x1C00C77F4 (TcpResetSend.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00CC1A0 (EQoSPolicyFindExactMatch.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00D6F00 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00D99E8 (QimInitializePolicyMatchingRequest.c)
 *     TcpLogPacketDiscard @ 0x1C00DF588 (TcpLogPacketDiscard.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     InetInspectRespondDatagram @ 0x1C0130CD8 (InetInspectRespondDatagram.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     InetGetRandomRngNumber @ 0x1C0131508 (InetGetRandomRngNumber.c)
 *     TcpDereferenceSynTcb @ 0x1C0131C40 (TcpDereferenceSynTcb.c)
 *     McTemplateK0pqz @ 0x1C0136B04 (McTemplateK0pqz.c)
 *     TcpInspectConnectionOnListener @ 0x1C0140824 (TcpInspectConnectionOnListener.c)
 *     TcpCloseSynTcb @ 0x1C0143754 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C014380C (TcpCompleteAcceptSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C01439A4 (TcpCreateSynTcb.c)
 *     TcpDiscardReceive @ 0x1C0149710 (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C01498D8 (TcpInspectListenerReceive.c)
 *     EQoSDereferenceQoSProfile @ 0x1C016B65C (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C016B680 (QimAttachEQoSProfileToQimContext.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0172830 (EQoSDereferenceQoSFlow.c)
 */

__int64 __fastcall TcpListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int *v7; // rsi
  int v9; // edi
  __int64 v12; // r12
  char v13; // cl
  int v14; // r9d
  char v15; // r14
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned __int16 v20; // si
  __int64 v21; // r14
  int Endpoint; // edi
  int v23; // eax
  __int64 v24; // rcx
  __int64 result; // rax
  __int64 v26; // rcx
  __int64 v27; // r14
  __int16 v28; // si
  __int64 v29; // rdi
  __int64 v30; // r10
  __int64 v31; // rsi
  __int64 v32; // r14
  __int64 v33; // r8
  __int64 v34; // rdx
  KSPIN_LOCK *v35; // rsi
  int *v36; // rdi
  int v37; // eax
  __int64 DpcTimeCount; // rcx
  _QWORD *v39; // rax
  int v40; // eax
  char v41; // r14
  int v42; // edi
  int *v43; // rsi
  int v44; // eax
  ULONG v45; // eax
  __int64 v46; // rcx
  __int64 v47; // rdi
  __int64 v48; // rdx
  __int64 SynTcb; // rdi
  int v50; // eax
  _QWORD *v51; // rdx
  int v52; // [rsp+20h] [rbp-E0h]
  int v53; // [rsp+38h] [rbp-C8h]
  KIRQL v54; // [rsp+70h] [rbp-90h]
  __int16 v55; // [rsp+72h] [rbp-8Eh]
  __int16 v56; // [rsp+74h] [rbp-8Ch]
  __int64 v57; // [rsp+78h] [rbp-88h] BYREF
  unsigned int *v58; // [rsp+80h] [rbp-80h]
  __int64 v59; // [rsp+88h] [rbp-78h]
  int v60; // [rsp+90h] [rbp-70h] BYREF
  int v61; // [rsp+94h] [rbp-6Ch] BYREF
  int v62; // [rsp+98h] [rbp-68h]
  int v63; // [rsp+9Ch] [rbp-64h] BYREF
  int v64; // [rsp+A0h] [rbp-60h]
  PKSPIN_LOCK SpinLock; // [rsp+A8h] [rbp-58h]
  __int64 v66; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v67; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v68; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v69; // [rsp+C8h] [rbp-38h]
  __int64 v70; // [rsp+D0h] [rbp-30h]
  __int64 v71; // [rsp+D8h] [rbp-28h]
  __int64 v72; // [rsp+E0h] [rbp-20h]
  __int64 v73; // [rsp+E8h] [rbp-18h]
  _QWORD v74[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v75; // [rsp+100h] [rbp+0h] BYREF
  __int64 v76; // [rsp+108h] [rbp+8h]
  __int64 v77; // [rsp+110h] [rbp+10h]
  __int64 v78; // [rsp+118h] [rbp+18h]
  _QWORD v79[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v80; // [rsp+130h] [rbp+30h]
  __int64 v81; // [rsp+138h] [rbp+38h]
  __int64 v82; // [rsp+140h] [rbp+40h]
  __int64 v83; // [rsp+148h] [rbp+48h]
  __int64 v84; // [rsp+150h] [rbp+50h]
  __int64 v85; // [rsp+158h] [rbp+58h]
  __int64 v86; // [rsp+160h] [rbp+60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v88[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v89[6]; // [rsp+198h] [rbp+98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v91; // [rsp+1E0h] [rbp+E0h] BYREF

  v7 = a5;
  v9 = a6;
  v58 = a5;
  v59 = a6;
  v72 = a7;
  v73 = a4;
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
          v12,
          a1,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1);
        TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, 23LL);
      }
      goto LABEL_38;
    }
    if ( (*(_BYTE *)(*a3 + 16) & 1) == 0
      && v7[6]
      && v7[6] > (unsigned __int16)InetGetRandomRngNumber(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL)
                                                                    + 8LL * *v7) + 80LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, 31LL);
      goto LABEL_38;
    }
    v13 = *(_BYTE *)(a2 + 250);
    if ( (v13 & 0x10) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      ++*(_QWORD *)(((unsigned __int64)*v7 << 7) + *(_QWORD *)(a1 + 128) + 104);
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
          v12,
          a1,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1);
      goto LABEL_38;
    }
    if ( !SynAttackInProgress )
      break;
    v15 = 1;
    if ( (*(_BYTE *)(a2 + 252) & 2) != 0 )
      goto LABEL_17;
LABEL_12:
    v61 = 5;
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
    if ( v15 )
    {
      v17 = 0LL;
LABEL_93:
      SynTcb = TcpCreateSynTcb(
                 a2,
                 a1,
                 v9,
                 v72,
                 *(_WORD *)(v12 + 2),
                 *(_WORD *)v12,
                 *(_QWORD *)(*a3 + 32),
                 *(_QWORD *)(*a3 + 24),
                 *(_DWORD *)(*a3 + 20),
                 v12);
      if ( SynTcb )
      {
        if ( (v61 & 0xFFFFFF) != 5 )
        {
          *(_DWORD *)(SynTcb + 168) = v61;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(SynTcb + 131) & 4) != 0)
            && (byte_1C0206F36 & 8) != 0 )
          {
            v89[4] = SynTcb;
            v89[5] = 0LL;
            McTemplateK0pqz(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              v61,
              (__int64)L"Updating Template Accept SYNTCB.");
          }
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SynTcb);
        _InterlockedIncrement((volatile signed __int32 *)(SynTcb + 8));
        if ( !v15 )
          *(_QWORD *)(SynTcb + 96) = v17;
        if ( (*(_BYTE *)(a2 + 250) & 8) == 0
          || (v50 = TcpInspectConnectionOnListener((PEX_RUNDOWN_REF)a2, (PKSPIN_LOCK)SynTcb), v50 == 1) )
        {
          TcpCompleteAcceptSynTcb((PKSPIN_LOCK)SynTcb);
        }
        else if ( v50 == 3 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)SynTcb, 2u);
        }
        else if ( v50 == 2 )
        {
          TcpCloseSynTcb((PKSPIN_LOCK)SynTcb);
          TcpResetSend(
            v12,
            a1,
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
        result = *a3;
        *a3 = *(_QWORD *)*a3;
        goto LABEL_41;
      }
      if ( v17 )
      {
        v24 = v17;
        goto LABEL_35;
      }
      goto LABEL_36;
    }
    v16 = TcpInspectListenerReceive(a2, v12, a1, (_DWORD)a3, (__int64)&v61);
    v17 = v16;
    if ( v16 && v16 != -1 )
      goto LABEL_93;
    v7 = v58;
LABEL_38:
    result = *a3;
    v26 = *(_QWORD *)*a3;
    *a3 = v26;
    if ( v26 == v73 )
      goto LABEL_41;
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a2 + 8));
    result = *(unsigned int *)(a2 + 28);
    if ( (result & 2) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      goto LABEL_41;
    }
  }
  v15 = 0;
LABEL_17:
  if ( (v13 & 8) != 0 )
    goto LABEL_12;
  v60 = 5;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
  if ( *(_QWORD *)(a2 + 40) == a1 )
  {
    v18 = *(_QWORD *)(a2 + 256);
  }
  else if ( a1 == *(_QWORD *)(a2 + 280) )
  {
    v18 = *(_QWORD *)(a2 + 272);
  }
  else
  {
    v18 = 0LL;
  }
  v74[1] = *a3;
  v19 = *(_QWORD *)(a1 + 48);
  v74[0] = v18;
  if ( !(*(unsigned int (__fastcall **)(_QWORD *))(v19 + 56))(v74) )
    goto LABEL_38;
  v20 = *(_WORD *)(a1 + 24);
  v21 = *(_QWORD *)(a2 + 80);
  Endpoint = WfpAleEndpointCreationHandler(
               v21,
               v20,
               1,
               6,
               *(_QWORD *)(a2 + 48),
               *(_QWORD *)(a2 + 168),
               0LL,
               0LL,
               (__int64)&v57);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint(v21, v57, v20, 6LL);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(v57);
      WfpAleEndpointTeardownHandler(v57);
      v57 = 0LL;
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
  {
    v88[1] = 0LL;
    v88[0] = a2;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v88,
      a2,
      (char)&v57,
      16,
      Endpoint >= 0,
      Endpoint);
  }
  if ( Endpoint )
    goto LABEL_36;
  LOBYTE(v53) = 1;
  LOWORD(v52) = *(_WORD *)v12;
  v23 = InetInspectReceiveTcpDatagram(
          a2,
          v57,
          *(unsigned __int16 *)(a1 + 24),
          *(unsigned __int16 *)(v12 + 2),
          v52,
          0LL,
          *a3,
          v53,
          4 * (*(unsigned __int8 *)(v12 + 12) >> 4),
          0LL);
  if ( v23 != 1 )
  {
    if ( !v23 )
      TcpDiscardReceive(a1, *a3, *(_QWORD *)*a3, 0, 0);
    goto LABEL_34;
  }
  v27 = *a3;
  v28 = *(_WORD *)(a1 + 24);
  v64 = 4 * (*(unsigned __int8 *)(v12 + 12) >> 4);
  v62 = *(_DWORD *)(v27 + 48);
  v55 = *(_WORD *)v12;
  v70 = *(_QWORD *)(v27 + 24);
  v56 = *(_WORD *)(v12 + 2);
  v71 = *(_QWORD *)(v27 + 32);
  v63 = 0;
  v68 = 0LL;
  v67 = 0LL;
  v29 = v57 + 640;
  SpinLock = (PKSPIN_LOCK)v57;
  v69 = v27;
  v79[0] = 0LL;
  v79[1] = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v66 = 0LL;
  if ( *(_DWORD *)(v57 + 660) != EQoSPolicyEpoch )
  {
    RtlAcquireReadLock(&EQoSPolicyTableListLock);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C0203508);
      KeLowerIrql(v54);
      *(_DWORD *)(v29 + 20) = EQoSPolicyEpoch;
    }
    else
    {
      _InterlockedDecrement(&dword_1C0203508);
      QimCaptureSecurityInfoFromAleEndpoint(SpinLock, &v68, &v67, &v66);
      QimInitializePolicyMatchingRequest(v79, v71, v66);
      WORD2(v80) = v28;
      LOWORD(v79[0]) = 127;
      HIWORD(v80) = v56;
      v83 = v70;
      LOWORD(v81) = v55;
      v84 = v67;
      v85 = v68;
      v82 = v30;
      HIDWORD(v81) = 6;
      EQoSPolicyFindExactMatch(v79, &v75);
      if ( v76 )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v29, &LockHandle);
        while ( *(_DWORD *)(v29 + 8) )
          ;
        v31 = v77;
        v32 = v76;
        v33 = v77;
        v34 = v76;
        *(_DWORD *)(v29 + 20) = v78;
        if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(v29, v34, v33) )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeLowerIrql(v54);
        }
        else
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeLowerIrql(v54);
          EQoSDereferenceQoSProfile(v32);
          EQoSDereferenceQoSFlow(v31);
        }
        v27 = v69;
      }
      else
      {
        *(_DWORD *)(v29 + 20) = v78;
        KeLowerIrql(v54);
      }
    }
  }
  v35 = SpinLock;
  _InterlockedOr((volatile signed __int32 *)SpinLock + 164, 0x80u);
  v36 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v37 = *v36;
  if ( !*v36 )
  {
    *v36 = 3;
    *((_QWORD *)v36 + 7) = 0LL;
    v39 = v36 + 14;
    *((_QWORD *)v36 + 8) = 0LL;
    *((_QWORD *)v36 + 9) = 0LL;
    *((_QWORD *)v36 + 10) = 0LL;
    *((_QWORD *)v36 + 11) = 0LL;
    *((_QWORD *)v36 + 12) = 0LL;
    *((_QWORD *)v36 + 1) = 0LL;
    *((_QWORD *)v36 + 2) = 0LL;
    *((_QWORD *)v36 + 3) = 0LL;
    *((_QWORD *)v36 + 4) = 0LL;
    *((_QWORD *)v36 + 5) = 0LL;
    *((_QWORD *)v36 + 6) = 0LL;
    v36[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_62;
  }
  switch ( v37 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v39 = v36 + 8;
      goto LABEL_62;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v39 = v36 + 4;
LABEL_62:
      *v39 = DpcTimeCount;
      break;
    case 3:
      ++v36[26];
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v39 = v36 + 14;
      goto LABEL_62;
  }
  v40 = WfpAleAuthorizeAccept(
          v35,
          *(_BYTE *)(v27 + 16) & 1,
          v55,
          v62,
          v64,
          *(_QWORD *)(v27 + 56),
          *(_DWORD *)(v27 + 64),
          *(_QWORD *)(v27 + 8),
          (__int64)&v60,
          (__int64)&v63);
  v41 = v40;
  if ( v40 < 0 )
    v42 = (v63 & 0x20000000) != 0 ? 3 : 0;
  else
    v42 = 1;
  v43 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v44 = *v43;
  if ( *v43 == 1 )
  {
    memset(&v91, 0, sizeof(v91));
    KeQueryDpcWatchdogInformation(&v91);
    v45 = v91.DpcTimeCount;
    v46 = 8LL;
    goto LABEL_74;
  }
  if ( v44 == 2 )
  {
    v46 = 4LL;
    v45 = MEMORY[0xFFFFF78000000008];
    goto LABEL_74;
  }
  if ( v44 == 3 )
  {
    --v43[26];
    v45 = MEMORY[0xFFFFF78000000008];
    if ( !v43[26] )
      *v43 = 0;
    v46 = 14LL;
LABEL_74:
    v43[v46 + 2] += v45 - v43[v46];
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
  {
    v89[1] = 0LL;
    v89[0] = SpinLock;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v89,
      a2,
      (char)SpinLock,
      2,
      v42,
      v41);
  }
  if ( v42 != 1 )
  {
    if ( v42 == 3 )
      *(_DWORD *)(*(_QWORD *)(*a3 + 8) + 140LL) = -1073741790;
LABEL_34:
    v24 = v57;
LABEL_35:
    InetInspectCleanupEndpoint(v24);
LABEL_36:
    v7 = v58;
LABEL_37:
    v9 = v59;
    goto LABEL_38;
  }
  v7 = v58;
  if ( !v57 )
    goto LABEL_37;
  v47 = TcpCreateAndAcceptTcb(
          a2,
          a1,
          0LL,
          v12,
          *a3,
          v58,
          v57,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          v59,
          v72);
  if ( !v47 )
    goto LABEL_37;
  if ( (v60 & 0xFFFFFF) != 5 )
  {
    *(_DWORD *)(v47 + 644) = v60;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v47 + 690) & 0x200) != 0)
      && (byte_1C0206F36 & 8) != 0 )
    {
      v89[2] = v47;
      v89[3] = 0LL;
      McTemplateK0pqz(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        v60,
        (__int64)L"Updating Template Accept TCB.");
    }
  }
  v48 = *(_QWORD *)*a3;
  *a3 = v48;
  if ( (*(_DWORD *)(v47 + 116) & 4) == 0 || v48 == v73 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v47);
    if ( !*(_DWORD *)(v47 + 104) )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v47 + 104), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      result = TcpCleanupTcb(v47);
  }
  else
  {
    result = TcpTcbReceive(a1, v47, a3, v73, v7, 0LL);
  }
LABEL_41:
  if ( !*(_DWORD *)(a2 + 24) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), 0xFFFFFFFF) == 1 )
  {
    v51 = (_QWORD *)(a2 + 128);
    if ( KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v51);
    }
    else
    {
      *v51 = 0LL;
      return TcpCleanupListenerWorkQueueRoutine(a2 + 128);
    }
  }
  return result;
}
