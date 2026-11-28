/*
 * XREFs of TcpCleanupTcbWorkQueueRoutine @ 0x1C0066190
 * Callers:
 *     TcpReceive @ 0x1C0020260 (TcpReceive.c)
 *     TcpTcbReceive @ 0x1C0023D10 (TcpTcbReceive.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C002BAA0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0058950 (TcpPeriodicTimeoutHandler.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C0065E28 (TcpCloseTcb.c)
 *     TcpCleanupTcb @ 0x1C006784C (TcpCleanupTcb.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C0067990 (TcpTcbSendDatagramsComplete.c)
 *     TcpEnumerateConnections @ 0x1C009F10C (TcpEnumerateConnections.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0001938 (InetDereferenceTransport.c)
 *     AleNotifyEndpointTeardown @ 0x1C0065494 (AleNotifyEndpointTeardown.c)
 *     TcpDereferenceListener @ 0x1C007FEAC (TcpDereferenceListener.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0089C40 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00AE934 (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00CEFF0 (EQoSDereferenceQoSProfile.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C0138D24 (EtwEx_tidActivityInfo.c)
 *     CTcpUninitializeConnection @ 0x1C014D6F8 (CTcpUninitializeConnection.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01BE56C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     InetCleanupAf @ 0x1C01BEE5C (InetCleanupAf.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  bool v3; // zf
  __int64 v4; // rcx
  __int64 v5; // rsi
  _QWORD *v6; // rdi
  int v7; // eax
  signed __int32 v8; // ecx
  char v9; // r9
  signed __int32 v10; // edx
  unsigned __int32 v11; // ecx
  int v12; // ecx
  char v13; // r9
  signed __int32 v14; // edx
  unsigned __int32 v15; // ecx
  unsigned __int16 v16; // cx
  __int16 v17; // r8
  int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rcx
  void (__fastcall *v21)(_QWORD, _QWORD); // rax
  void *v22; // rcx
  void *v23; // rcx
  PVOID *v24; // rcx
  void *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  _QWORD *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdi
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // rdi
  PSLIST_ENTRY result; // rax
  __int16 v38; // ax
  __int64 v39; // rcx
  __int64 v40; // rdi
  __int64 v41; // rcx
  __int64 v42; // rdi
  _QWORD *v43; // rcx
  __int64 v44; // rdi
  __int64 v45; // rax
  int v46; // ecx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  int v50; // edx
  __int64 v51; // rdx
  __int64 v52; // rcx
  void (__fastcall *v53)(__int64); // rax
  volatile signed __int32 *v54; // [rsp+38h] [rbp-D0h]
  volatile signed __int32 *v55; // [rsp+38h] [rbp-D0h]
  volatile signed __int32 *v56; // [rsp+38h] [rbp-D0h]
  _QWORD v57[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v58[3]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v59[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v60; // [rsp+78h] [rbp-90h]
  __int128 v61; // [rsp+88h] [rbp-80h]
  PVOID P[2]; // [rsp+98h] [rbp-70h]
  _QWORD v63[14]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v64[2]; // [rsp+118h] [rbp+10h] BYREF

  do
  {
    v2 = a1 - 67;
    v3 = (*((_DWORD *)a1 - 105) & 0x40000000) == 0;
    a1 = (_QWORD *)*a1;
    if ( v3 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCB was cleaned up without being closed");
    if ( (*((_DWORD *)v2 + 29) & 1) == 0 )
    {
      v4 = v2[82];
      if ( v4 )
        TcpDereferenceListener(v4);
    }
    v5 = v2[88];
    if ( !v5 )
      goto LABEL_30;
    v6 = *(_QWORD **)(v5 + 664);
    if ( v6 )
    {
      if ( *v6 )
        EQoSDereferenceQoSFlow(*v6);
      v46 = *(_DWORD *)(v5 + 656);
      if ( (*(_BYTE *)(v5 + 656) & 1) != 0 )
      {
        v47 = v6[1];
        if ( v47 )
          EQoSDereferenceQoSProfile(v47);
        v48 = v6[2];
        if ( !v48 )
          goto LABEL_106;
      }
      else
      {
        if ( (v46 & 2) == 0 || (v46 & 0x20) != 0 )
          goto LABEL_106;
        v49 = v6[1];
        if ( v49 )
          EQoSDereferenceQoSProfile(v49);
        v48 = v6[2];
        if ( !v48 )
          goto LABEL_106;
      }
      EQoSDereferenceQoSFlow(v48);
LABEL_106:
      ExFreePoolWithTag(v6, 0x65535145u);
      *(_QWORD *)(v5 + 664) = 0LL;
    }
    WfpStreamEndpointCleanupBegin(v5);
    v7 = *(_DWORD *)(v5 + 36);
    if ( (v7 & 4) != 0 )
    {
      AleNotifyEndpointTeardown(v5, 2u);
      v7 = *(_DWORD *)(v5 + 36);
    }
    if ( (v7 & 8) != 0 )
      AleNotifyEndpointTeardown(v5, 0x17u);
    v54 = (volatile signed __int32 *)(v5 + 104);
    while ( 1 )
    {
      v8 = *v54;
      if ( (*v54 & 1) == 0 )
        break;
      if ( v8 == _InterlockedCompareExchange(v54, v8 & 0xFFFFFFFE, v8) )
      {
        if ( (v8 & 0xFFFFFFFE) < 4 )
          (*(void (__fastcall **)(_QWORD))(v5 + 120))(*(_QWORD *)(v5 + 112));
        break;
      }
    }
    if ( *(_QWORD *)(v5 + 544) )
    {
      v55 = (volatile signed __int32 *)(v5 + 104);
      v9 = *(_BYTE *)(v5 + 108);
      do
      {
        v11 = *v55 & 3 | (4 * ((unsigned __int32)*v55 >> 2) - 4);
        if ( v9 && v11 < 4 )
          v11 |= 2u;
        v10 = *v55;
      }
      while ( v10 != _InterlockedCompareExchange(v55, v11, v10) );
      if ( v11 < 4 && (v11 & 3) != 1 )
        (*(void (__fastcall **)(_QWORD))(v5 + 120))(*(_QWORD *)(v5 + 112));
    }
    v12 = *(_DWORD *)(v5 + 24);
    if ( v12 == 6 )
    {
      if ( (*(_DWORD *)(v5 + 32) & 0x410) == 0x400 )
      {
        KfdAleNotifyFlowDeletion(v5 + 48);
        FwppStreamDeleteDpcQueue(v5 + 48);
        v12 = *(_DWORD *)(v5 + 24);
      }
      if ( v12 == 6 && (*(_DWORD *)(v5 + 32) & 0x10) == 0 )
        goto LABEL_24;
    }
    if ( (*(_DWORD *)(v5 + 32) & 0x200) == 0 )
    {
LABEL_24:
      v56 = (volatile signed __int32 *)(v5 + 104);
      v13 = *(_BYTE *)(v5 + 108);
      do
      {
        v15 = *v56 & 3 | (4 * ((unsigned __int32)*v56 >> 2) - 4);
        if ( v13 && v15 < 4 )
          v15 |= 2u;
        v14 = *v56;
      }
      while ( v14 != _InterlockedCompareExchange(v56, v15, v14) );
      if ( v15 < 4 && ((v15 & 1) == 0 || (v15 & 2) != 0) )
        (*(void (__fastcall **)(_QWORD))(v5 + 120))(*(_QWORD *)(v5 + 112));
    }
    else if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&endpointCleanupWorkQueue, v5 + 624);
    }
    else
    {
      WfpAlepEndpointCleanupWorkQueueRoutine(v5 + 624);
    }
LABEL_30:
    v16 = *((_WORD *)v2 + 321);
    if ( (v16 & 0x800) != 0 )
    {
      v17 = *((_WORD *)v2 + 321);
      v18 = v2[79] & 7;
      if ( v18 != 5 )
      {
        v17 = *((_WORD *)v2 + 321);
        v50 = v18 - 1;
        if ( v50 )
        {
          v51 = (unsigned int)(v50 - 1);
          if ( (_DWORD)v51 )
          {
            if ( (unsigned int)(v51 - 1) <= 1 )
              v17 = *((_WORD *)v2 + 321);
          }
          else
          {
            CTcpUninitializeConnection(v2 + 26, v51, v16);
            v17 = *((_WORD *)v2 + 321);
          }
        }
      }
      LOBYTE(v16) = v17;
      *((_WORD *)v2 + 321) = v17 & 0xF7FF;
    }
    if ( v2[89] )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v2[2] + 48LL) + 272LL))(v2[89]);
      v16 = *((_WORD *)v2 + 321);
    }
    if ( (v16 & 8) != 0 )
    {
      v44 = v2[3];
      if ( v44 )
      {
        memset(v63, 0, 0x68uLL);
        v45 = v2[2];
        v63[0] = v44;
        v63[9] = 0LL;
        LODWORD(v63[2]) = 32;
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v45 + 48) + 96LL))(v63);
      }
    }
    if ( v2[3] )
    {
      v57[0] = v2[3];
      v19 = v2[2];
      v57[1] = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v19 + 48) + 80LL))(v57);
    }
    v20 = v2[90];
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2[2] + 48LL) + 136LL))(v20);
    v21 = (void (__fastcall *)(_QWORD, _QWORD))v2[63];
    if ( v21 )
      v21(v2[64], 0LL);
    v22 = (void *)v2[93];
    if ( v22 )
      ExFreePoolWithTag(v22, 0);
    v23 = (void *)v2[62];
    if ( v23 )
      ExFreePoolWithTag(v23, 0);
    v24 = (PVOID *)v2[91];
    if ( v24 )
    {
      v38 = *((_WORD *)v2 + 308);
      if ( (v38 & 1) != 0 )
      {
        _InterlockedDecrement(&TcpEstatsDataCount);
        ExFreePoolWithTag(*(PVOID *)v2[91], 0);
        v38 = *((_WORD *)v2 + 308);
        v24 = (PVOID *)v2[91];
      }
      if ( (v38 & 4) != 0 )
      {
        ExFreePoolWithTag(v24[1], 0);
        v38 = *((_WORD *)v2 + 308);
        v24 = (PVOID *)v2[91];
      }
      if ( (v38 & 2) != 0 )
      {
        ExFreePoolWithTag(v24[2], 0);
        v38 = *((_WORD *)v2 + 308);
        v24 = (PVOID *)v2[91];
      }
      if ( (v38 & 8) != 0 )
      {
        ExFreePoolWithTag(v24[3], 0);
        v38 = *((_WORD *)v2 + 308);
        v24 = (PVOID *)v2[91];
      }
      if ( (v38 & 0x10) != 0 )
      {
        ExFreePoolWithTag(v24[4], 0);
        v38 = *((_WORD *)v2 + 308);
        v24 = (PVOID *)v2[91];
      }
      if ( (v38 & 0x20) != 0 )
      {
        ExFreePoolWithTag(v24[5], 0);
        v38 = *((_WORD *)v2 + 308);
      }
      if ( (v38 & 0x40) != 0 )
      {
        v39 = v2[91];
        v40 = *(_QWORD *)(v39 + 48);
        if ( *(_QWORD *)(v40 + 32) )
        {
          FsbFree(*(_QWORD *)(v40 + 32));
          *(_QWORD *)(v40 + 32) = 0LL;
          v39 = v2[91];
        }
        ExFreePoolWithTag(*(PVOID *)(v39 + 48), 0);
      }
      v41 = v2[91];
      v42 = *(_QWORD *)(v41 + 56);
      if ( v42 )
      {
        if ( *(_QWORD *)(v42 + 32) )
        {
          FsbFree(*(_QWORD *)(v42 + 32));
          *(_QWORD *)(v42 + 32) = 0LL;
          v41 = v2[91];
        }
        FsbFree(*(_QWORD *)(v41 + 56));
      }
      v43 = (_QWORD *)v2[91];
      if ( v43[8] )
      {
        FsbFree(v43[8]);
        v43 = (_QWORD *)v2[91];
      }
      ExFreePoolWithTag(v43, 0);
      v2[91] = 0LL;
    }
    v25 = (void *)v2[92];
    if ( v25 )
      ExFreePoolWithTag(v25, 0);
    v26 = v2[85];
    if ( v26 )
      ObDereferenceSecurityDescriptor(v26, 1LL);
    ObfDereferenceObject((PVOID)v2[84]);
    if ( (*((_BYTE *)v2 + 642) & 2) == 0 )
    {
      v27 = v2[4];
      if ( v27 )
      {
        v59[1] = 0LL;
        v60 = 0LL;
        v61 = 0LL;
        *(_OWORD *)P = 0LL;
        v59[0] = v27;
        NetioNcmTlObjectRequest(v59, 2LL);
        if ( P[0] )
          ExFreePoolWithTag(P[0], 0);
        NetioNcmTlObjectRequest(v59, 4LL);
      }
    }
    if ( v2[116] )
      NetioNrtDisassociateContext(v2);
    v28 = v2[115];
    if ( v28 )
    {
      v29 = v2[2];
      v58[2] = 0LL;
      v58[1] = v28;
      v58[0] = *(_QWORD *)(v29 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v29 + 48) + 232LL))(v58);
    }
    v30 = (_QWORD *)v2[2];
    v31 = v30[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v31
                                      + (unsigned int)(*(_DWORD *)(v31 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v31 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v31 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v30);
    }
    v32 = v2[1];
    if ( !*(_DWORD *)(v32 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 16), 0xFFFFFFFF) == 1 )
    {
      v52 = *(_QWORD *)(v32 + 24);
      if ( v52 )
      {
        v53 = *(void (__fastcall **)(__int64))(v52 + 760);
        if ( v53 )
        {
          v53(v32);
          v52 = *(_QWORD *)(v32 + 24);
        }
        InetDereferenceTransport((volatile signed __int32 *)v52);
      }
      v30 = *(_QWORD **)(v32 + 48);
      if ( v30 )
        NmrProviderDetachClientComplete(v30);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v64[1] = 0LL;
      v64[0] = v2;
      EtwEx_tidActivityInfo(v30, &ActivityStop, v64);
    }
    v33 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v34 = *((_QWORD *)TcpEndpointPool + 4);
    v35 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    if ( (unsigned int)v33 < *(_DWORD *)TcpEndpointPool )
      v35 = (unsigned int)v33;
    v36 = *(_QWORD *)(v34 + 8 * v35);
    if ( !*(_BYTE *)(v36 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v34 + 8 * v35), v33, v34);
    ++*(_DWORD *)(v36 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v36) < *(_WORD *)(v36 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v36, (PSLIST_ENTRY)v2);
    }
    else
    {
      ++*(_DWORD *)(v36 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v36 + 56))(v2, v36);
    }
  }
  while ( a1 );
  return result;
}
