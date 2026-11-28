/*
 * XREFs of TcpCleanupTcbWorkQueueRoutine @ 0x1C003DA90
 * Callers:
 *     TcpReceive @ 0x1C00271F0 (TcpReceive.c)
 *     TcpTcbReceive @ 0x1C0029630 (TcpTcbReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C0041050 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C0086D60 (TcpTcbSendDatagramsComplete.c)
 *     TcpEnumerateConnections @ 0x1C00C5CEC (TcpEnumerateConnections.c)
 * Callees:
 *     AleNotifyEndpointTeardown @ 0x1C003FD64 (AleNotifyEndpointTeardown.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C00A9D80 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     TcpDereferenceListener @ 0x1C00CD8BC (TcpDereferenceListener.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C013617C (EtwEx_tidActivityInfo.c)
 *     InetDereferenceTransport @ 0x1C0148B1C (InetDereferenceTransport.c)
 *     EQoSDereferenceQoSProfile @ 0x1C016B65C (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0172830 (EQoSDereferenceQoSFlow.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01BA7D4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     InetCleanupAf @ 0x1C01BAE70 (InetCleanupAf.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rsi
  _QWORD *v5; // rdi
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  signed __int32 v10; // ecx
  char v11; // r9
  signed __int32 v12; // edx
  unsigned __int32 v13; // ecx
  int v14; // eax
  int v15; // edx
  char v16; // r9
  signed __int32 v17; // edx
  unsigned __int32 v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  void (__fastcall *v28)(_QWORD, _QWORD, __int64); // rax
  void *v29; // rcx
  void *v30; // rcx
  PVOID *v31; // rcx
  __int16 v32; // ax
  __int64 v33; // rcx
  __int64 v34; // rdi
  __int64 v35; // rcx
  __int64 v36; // rdi
  _QWORD *v37; // rcx
  void *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  _QWORD *v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rdi
  __int64 v45; // rcx
  void (__fastcall *v46)(__int64); // rax
  unsigned int v47; // r8d
  __int64 v48; // r9
  __int64 v49; // rax
  __int64 v50; // rdi
  PSLIST_ENTRY result; // rax
  volatile signed __int32 *v52; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v53; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v54; // [rsp+30h] [rbp-D0h]
  _QWORD v55[2]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v56[3]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v57[6]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h]
  __int64 v59; // [rsp+98h] [rbp-68h]
  _QWORD v60[14]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v61[2]; // [rsp+110h] [rbp+10h] BYREF

  do
  {
    v2 = a1 - 73;
    a1 = (_QWORD *)*a1;
    if ( (*((_DWORD *)v2 + 29) & 0x40000000) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCB was cleaned up without being closed");
    if ( (*((_DWORD *)v2 + 29) & 1) == 0 )
    {
      v3 = v2[88];
      if ( v3 )
        TcpDereferenceListener(v3);
    }
    v4 = v2[93];
    if ( v4 )
    {
      v5 = *(_QWORD **)(v4 + 664);
      if ( v5 )
      {
        if ( *v5 )
          EQoSDereferenceQoSFlow(*v5);
        v6 = *(_DWORD *)(v4 + 656);
        if ( (*(_BYTE *)(v4 + 656) & 1) != 0 || (v6 & 2) != 0 && (v6 & 0x20) == 0 )
        {
          v7 = v5[1];
          if ( v7 )
            EQoSDereferenceQoSProfile(v7);
          v8 = v5[2];
          if ( v8 )
            EQoSDereferenceQoSFlow(v8);
        }
        ExFreePoolWithTag(v5, 0x65535145u);
        *(_QWORD *)(v4 + 664) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v4);
      v9 = *(_DWORD *)(v4 + 36);
      if ( (v9 & 4) != 0 )
      {
        AleNotifyEndpointTeardown(v4, 2LL);
        v9 = *(_DWORD *)(v4 + 36);
      }
      if ( (v9 & 8) != 0 )
        AleNotifyEndpointTeardown(v4, 23LL);
      v52 = (volatile signed __int32 *)(v4 + 104);
      while ( 1 )
      {
        v10 = *v52;
        if ( (*v52 & 1) == 0 )
          break;
        if ( v10 == _InterlockedCompareExchange(v52, v10 & 0xFFFFFFFE, v10) )
        {
          if ( (v10 & 0xFFFFFFFE) < 4 )
            (*(void (__fastcall **)(_QWORD))(v4 + 120))(*(_QWORD *)(v4 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v4 + 544) )
      {
        v53 = (volatile signed __int32 *)(v4 + 104);
        v11 = *(_BYTE *)(v4 + 108);
        do
        {
          v13 = *v53 & 3 | (4 * ((unsigned __int32)*v53 >> 2) - 4);
          if ( v11 && v13 < 4 )
            v13 |= 2u;
          v12 = *v53;
        }
        while ( v12 != _InterlockedCompareExchange(v53, v13, v12) );
        if ( v13 < 4 && ((v13 & 1) == 0 || (v13 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v4 + 120))(*(_QWORD *)(v4 + 112));
      }
      v14 = *(_DWORD *)(v4 + 24);
      if ( v14 == 6 )
      {
        v15 = *(_DWORD *)(v4 + 32);
        if ( (v15 & 0x10) == 0 && (v15 & 0x400) != 0 )
        {
          KfdAleNotifyFlowDeletion(v4 + 48);
          FwppStreamDeleteDpcQueue(v4 + 48);
          v14 = *(_DWORD *)(v4 + 24);
        }
      }
      if ( (v14 != 6 || (*(_DWORD *)(v4 + 32) & 0x10) != 0) && (*(_DWORD *)(v4 + 32) & 0x200) != 0 )
      {
        if ( KeGetCurrentIrql() )
          NetioInsertWorkQueue(&endpointCleanupWorkQueue, v4 + 624);
        else
          WfpAlepEndpointCleanupWorkQueueRoutine(v4 + 624);
      }
      else
      {
        v54 = (volatile signed __int32 *)(v4 + 104);
        v16 = *(_BYTE *)(v4 + 108);
        do
        {
          v18 = *v54 & 3 | (4 * ((unsigned __int32)*v54 >> 2) - 4);
          if ( v16 && v18 < 4 )
            v18 |= 2u;
          v17 = *v54;
        }
        while ( v17 != _InterlockedCompareExchange(v54, v18, v17) );
        if ( v18 < 4 && ((v18 & 1) == 0 || (v18 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v4 + 120))(*(_QWORD *)(v4 + 112));
      }
    }
    v19 = *((unsigned __int16 *)v2 + 345);
    v20 = *((unsigned __int8 *)v2 + 680);
    if ( (v19 & 0x800) != 0 && *((_QWORD *)&CcmDispatchTable + 5 * (v20 & 7) + 3) )
    {
      _mm_lfence();
      v21 = *((_QWORD *)&CcmDispatchTable + 5 * (v20 & 7) + 1);
      (*((void (__fastcall **)(_QWORD *))&CcmDispatchTable + 5 * (v20 & 7) + 3))(v2 + 26);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 16), 0xFFFFFFFE) == 3 )
      {
        v22 = 5LL * *(int *)(v21 + 40);
        *((_QWORD *)&CcmDispatchTable + v22) = 0LL;
        *((_QWORD *)&CcmDispatchTable + v22 + 1) = 0LL;
        *((_QWORD *)&CcmDispatchTable + v22 + 2) = 0LL;
        *((_QWORD *)&CcmDispatchTable + v22 + 3) = 0LL;
        *((_QWORD *)&CcmDispatchTable + v22 + 4) = 0LL;
        NmrClientDetachProviderComplete(*(HANDLE *)(v21 + 56));
      }
      *((_WORD *)v2 + 345) &= ~0x800u;
      v19 = *((unsigned __int16 *)v2 + 345);
    }
    v23 = v2[94];
    if ( v23 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(v2[2] + 48LL) + 272LL))(
        v23,
        *(_QWORD *)(v2[2] + 48LL),
        v20);
      v19 = *((unsigned __int16 *)v2 + 345);
    }
    if ( (v19 & 8) != 0 )
    {
      v24 = v2[3];
      if ( v24 )
      {
        memset(v60, 0, 0x68uLL);
        v25 = v2[2];
        v60[0] = v24;
        v60[9] = 0LL;
        LODWORD(v60[2]) = 32;
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v25 + 48) + 96LL))(v60);
      }
    }
    if ( v2[3] )
    {
      v55[0] = v2[3];
      v26 = v2[2];
      v55[1] = 0LL;
      (*(void (__fastcall **)(_QWORD *, __int64, __int64))(*(_QWORD *)(v26 + 48) + 80LL))(v55, v19, v20);
    }
    v27 = v2[95];
    if ( v27 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(v2[2] + 48LL) + 136LL))(
        v27,
        *(_QWORD *)(v2[2] + 48LL),
        v20);
    v28 = (void (__fastcall *)(_QWORD, _QWORD, __int64))v2[69];
    if ( v28 )
      v28(v2[70], 0LL, v20);
    v29 = (void *)v2[98];
    if ( v29 )
      ExFreePoolWithTag(v29, 0);
    v30 = (void *)v2[68];
    if ( v30 )
      ExFreePoolWithTag(v30, 0);
    v31 = (PVOID *)v2[96];
    if ( v31 )
    {
      v32 = *((_WORD *)v2 + 332);
      if ( (v32 & 1) != 0 )
      {
        _InterlockedDecrement(&TcpEstatsDataCount);
        ExFreePoolWithTag(*(PVOID *)v2[96], 0);
        v32 = *((_WORD *)v2 + 332);
        v31 = (PVOID *)v2[96];
      }
      if ( (v32 & 4) != 0 )
      {
        ExFreePoolWithTag(v31[1], 0);
        v32 = *((_WORD *)v2 + 332);
        v31 = (PVOID *)v2[96];
      }
      if ( (v32 & 2) != 0 )
      {
        ExFreePoolWithTag(v31[2], 0);
        v32 = *((_WORD *)v2 + 332);
        v31 = (PVOID *)v2[96];
      }
      if ( (v32 & 8) != 0 )
      {
        ExFreePoolWithTag(v31[3], 0);
        v32 = *((_WORD *)v2 + 332);
        v31 = (PVOID *)v2[96];
      }
      if ( (v32 & 0x10) != 0 )
      {
        ExFreePoolWithTag(v31[4], 0);
        v32 = *((_WORD *)v2 + 332);
        v31 = (PVOID *)v2[96];
      }
      if ( (v32 & 0x20) != 0 )
      {
        ExFreePoolWithTag(v31[5], 0);
        v32 = *((_WORD *)v2 + 332);
      }
      if ( (v32 & 0x40) != 0 )
      {
        v33 = v2[96];
        v34 = *(_QWORD *)(v33 + 48);
        if ( *(_QWORD *)(v34 + 32) )
        {
          FsbFree(*(_QWORD *)(v34 + 32));
          *(_QWORD *)(v34 + 32) = 0LL;
          v33 = v2[96];
        }
        ExFreePoolWithTag(*(PVOID *)(v33 + 48), 0);
      }
      v35 = v2[96];
      v36 = *(_QWORD *)(v35 + 56);
      if ( v36 )
      {
        if ( *(_QWORD *)(v36 + 32) )
        {
          FsbFree(*(_QWORD *)(v36 + 32));
          *(_QWORD *)(v36 + 32) = 0LL;
          v35 = v2[96];
        }
        FsbFree(*(_QWORD *)(v35 + 56));
      }
      v37 = (_QWORD *)v2[96];
      if ( v37[8] )
      {
        FsbFree(v37[8]);
        v37 = (_QWORD *)v2[96];
      }
      ExFreePoolWithTag(v37, 0);
      v2[96] = 0LL;
    }
    v38 = (void *)v2[97];
    if ( v38 )
      ExFreePoolWithTag(v38, 0);
    v39 = v2[90];
    if ( v39 )
      ObDereferenceSecurityDescriptor(v39, 1LL, v20);
    ObfDereferenceObject((PVOID)v2[89]);
    if ( (*((_BYTE *)v2 + 690) & 2) == 0 && v2[4] )
    {
      v57[0] = v2[4];
      memset(&v57[1], 0, 40);
      P = 0LL;
      v59 = 0LL;
      NetioNcmTlObjectRequest(v57, 2LL);
      if ( !(unsigned int)EvaluateCurrentState(&g_Feature_1024087352_63511633_FeatureDescriptorDetails) && P )
        ExFreePoolWithTag(P, 0);
      NetioNcmTlObjectRequest(v57, 4LL);
    }
    if ( v2[121] )
      NetioNrtDisassociateContext(v2);
    v40 = v2[120];
    if ( v40 )
    {
      v41 = v2[2];
      v56[2] = 0LL;
      v56[1] = v40;
      v56[0] = *(_QWORD *)(v41 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v41 + 48) + 232LL))(v56);
    }
    v42 = (_QWORD *)v2[2];
    v43 = v42[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v43
                                      + (unsigned int)(*(_DWORD *)(v43 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v43 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v43 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v42);
    }
    v44 = v2[1];
    if ( !*(_DWORD *)(v44 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v44 + 16), 0xFFFFFFFF) == 1 )
    {
      v45 = *(_QWORD *)(v44 + 24);
      if ( v45 )
      {
        v46 = *(void (__fastcall **)(__int64))(v45 + 760);
        if ( v46 )
        {
          v46(v44);
          v45 = *(_QWORD *)(v44 + 24);
        }
        InetDereferenceTransport(v45);
      }
      v42 = *(_QWORD **)(v44 + 48);
      if ( v42 )
        NmrProviderDetachClientComplete(v42);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v61[0] = v2;
      v61[1] = 0LL;
      EtwEx_tidActivityInfo(v42, &ActivityStop, v61);
    }
    v47 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v48 = *((_QWORD *)TcpEndpointPool + 4);
    v49 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    if ( v47 < *(_DWORD *)TcpEndpointPool )
      v49 = v47;
    v50 = *(_QWORD *)(v48 + 8 * v49);
    if ( !*(_BYTE *)(v50 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v48 + 8 * v49));
    ++*(_DWORD *)(v50 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v50) < *(_WORD *)(v50 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v50, (PSLIST_ENTRY)v2);
    }
    else
    {
      ++*(_DWORD *)(v50 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v50 + 56))(v2, v50);
    }
  }
  while ( a1 );
  return result;
}
