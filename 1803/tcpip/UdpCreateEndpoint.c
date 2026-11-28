/*
 * XREFs of UdpCreateEndpoint @ 0x1C005F088
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C005F740 (UdpTlProviderEndpoint.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C0114D40 (UdpCreateAndActivateEndpoint.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C0053F4C (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00540E8 (WfpAleEndpointCreationHandler.c)
 *     InetGetProcessTag @ 0x1C005F698 (InetGetProcessTag.c)
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00789F0 (WfpAleEndpointTeardownHandler.c)
 *     InetGetClientProcess @ 0x1C007A000 (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00E89D8 (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     McTemplateK0pqqqq @ 0x1C00EE8D0 (McTemplateK0pqqqq.c)
 *     EtwEx_tidActivityInfo @ 0x1C00F1030 (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall UdpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        PEPROCESS Process,
        PVOID Object,
        __int64 a8)
{
  struct _KPROCESS *ClientProcess; // r14
  KIRQL v13; // r15
  __int64 v14; // rdi
  __int64 v15; // r8
  __int64 v16; // rcx
  char ProcessId; // al
  __int64 v19; // rcx
  char *PoolWithTag; // rbx
  __int64 v21; // rcx
  PEPROCESS v22; // rax
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  int ProcessObjectCompartmentId; // eax
  __int64 v27; // rcx
  int v28; // edi
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rcx
  char v32; // al
  __int64 v33; // rdx
  __int64 v34; // rax
  _QWORD *v35; // rdi
  _QWORD *v36; // rbx
  __int64 v37; // rcx
  __int64 *v38; // r14
  __int16 v39; // r15
  int Endpoint; // esi
  char v41; // al
  char v42; // al
  __int64 v43; // rcx
  void (__fastcall *v44)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()); // rax
  __int64 v45; // [rsp+38h] [rbp-B1h]
  __int64 v46; // [rsp+50h] [rbp-99h] BYREF
  __int64 v47; // [rsp+58h] [rbp-91h]
  __int64 v48; // [rsp+60h] [rbp-89h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-81h] BYREF
  _QWORD v50[2]; // [rsp+80h] [rbp-69h] BYREF
  _QWORD v51[2]; // [rsp+90h] [rbp-59h] BYREF
  _QWORD v52[2]; // [rsp+A0h] [rbp-49h] BYREF
  _QWORD v53[2]; // [rsp+B0h] [rbp-39h] BYREF
  _QWORD v54[2]; // [rsp+C0h] [rbp-29h] BYREF
  _QWORD v55[2]; // [rsp+D0h] [rbp-19h] BYREF

  ClientProcess = Process;
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01E8B58);
  if ( !KeTestSpinLock(&qword_1C01E8B50) )
  {
    _InterlockedDecrement(dword_1C01E8B58);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E8B50, &LockHandle);
    _InterlockedIncrement(dword_1C01E8B58);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v14 = *((_QWORD *)&UdpInetTransport + a4 + 59);
  if ( v14 )
  {
    v15 = *(_QWORD *)(v14 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v15
                                      + (unsigned int)(*(_DWORD *)(v15 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v15 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C01E8B58);
  KeLowerIrql(v13);
  if ( !v14 )
  {
    if ( !Process )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v16);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
      v50[1] = 0LL;
      v50[0] = 0LL;
      McTemplateK0pqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CREATE_ENDPOINT_AF_FAILURE,
        (unsigned int)v50,
        0,
        0,
        ProcessId,
        0,
        a4);
    }
    return 3221266451LL;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x41706455u);
  if ( !PoolWithTag )
  {
    InetDereferenceAf(v14);
    return 3221225495LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v51[0] = PoolWithTag;
    v51[1] = 0LL;
    EtwEx_tidActivityInfo(v19, &ActivityStart, v51);
  }
  memset(PoolWithTag, 0, 0x150uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag);
  *((_DWORD *)PoolWithTag + 2) = 0;
  KeInitializeSemaphore((PRKSEMAPHORE)(PoolWithTag + 280), 1, 1);
  *((_DWORD *)PoolWithTag + 4) = 1;
  *((_QWORD *)PoolWithTag + 4) = v14;
  *((_QWORD *)PoolWithTag + 3) = a1;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(v14 + 24) == 23 )
  {
    SystemPrng(PoolWithTag + 276, 4LL);
    a1 = *((_QWORD *)PoolWithTag + 3);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *((_DWORD *)PoolWithTag + 5) |= 0x10u;
  if ( Process )
    v22 = Process;
  else
    v22 = (PEPROCESS)InetGetClientProcess(v21);
  *((_QWORD *)PoolWithTag + 5) = v22;
  ObfReferenceObject(v22);
  *((_QWORD *)PoolWithTag + 6) = Object;
  if ( !Object || (ObfReferenceObject(Object), (CurrentThread = (struct _KTHREAD *)*((_QWORD *)PoolWithTag + 6)) == 0LL) )
  {
    if ( (unsigned int)KeIsExecutingDpc(CurrentThread) )
    {
      ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)PoolWithTag + 5));
      goto LABEL_29;
    }
    CurrentThread = KeGetCurrentThread();
  }
  ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread, v24, v25);
LABEL_29:
  v27 = *((_QWORD *)PoolWithTag + 4);
  v28 = ProcessObjectCompartmentId;
  v48 = 0LL;
  v47 = 0LL;
  v46 = *(_QWORD *)(v27 + 40);
  v29 = *(_QWORD *)(v27 + 48);
  LODWORD(v48) = v28;
  v30 = (*(__int64 (__fastcall **)(__int64 *))(v29 + 248))(&v46);
  v31 = v47;
  if ( v30 < 0 )
    v31 = 0LL;
  *((_QWORD *)PoolWithTag + 9) = v31;
  if ( v31 )
  {
    *((_QWORD *)PoolWithTag + 10) = InetGetProcessTag(Process, Object);
    *((_QWORD *)PoolWithTag + 7) = a8;
    v34 = MEMORY[0xFFFFF78000000014];
    *((_DWORD *)PoolWithTag + 5) |= 0x80u;
    *((_QWORD *)PoolWithTag + 11) = v34;
    memset(PoolWithTag + 184, 0, 0x28uLL);
    *((_QWORD *)PoolWithTag + 21) = a2;
    *((_QWORD *)PoolWithTag + 22) = a3;
    if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
      TcpipEtwTransferActivity(PoolWithTag, a5, 2LL);
    v35 = PoolWithTag + 160;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCreateEndpointWorkQueue, PoolWithTag + 160);
    }
    else
    {
      *v35 = 0LL;
      do
      {
        v36 = v35 - 20;
        v35 = (_QWORD *)*v35;
        v37 = v36[7];
        if ( v37 )
          ObReferenceSecurityDescriptor(v37, 1LL);
        v38 = v36 + 8;
        v39 = *(_WORD *)(v36[4] + 24LL);
        Endpoint = WfpAleEndpointCreationHandler(
                     0LL,
                     v39,
                     2,
                     17,
                     (struct _KPROCESS *)v36[5],
                     (struct _KTHREAD *)v36[6],
                     (_SLIST_ENTRY *)(v36 + 23),
                     (_SLIST_ENTRY *)v36,
                     (PSLIST_ENTRY *)v36 + 8);
        if ( Endpoint >= 0 )
        {
          Endpoint = QimInspectCreateEndpoint(0LL, *v38, v39, 17);
          if ( Endpoint < 0 )
          {
            WfpStreamEndpointCleanupBegin(*v38);
            WfpAleEndpointTeardownHandler(*v38);
            *v38 = 0LL;
          }
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
        {
          LODWORD(v45) = Endpoint;
          v53[1] = 0LL;
          v53[0] = v36;
          McTemplateK0ppqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)v53,
            (_DWORD)v36,
            (_BYTE)v36 + 64,
            16,
            Endpoint >= 0,
            v45);
        }
        if ( Endpoint < 0 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
          {
            v42 = (unsigned __int8)PsGetProcessId((PEPROCESS)v36[5]);
            v55[0] = v36;
            v55[1] = 0LL;
            McTemplateK0pqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_CREATE_ENDPOINT_INSPECTION_FAILURE,
              (unsigned int)v55,
              (_DWORD)v36,
              Endpoint,
              v42,
              0,
              *(_WORD *)(v36[4] + 24LL));
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
               && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
        {
          v41 = (unsigned __int8)PsGetProcessId((PEPROCESS)v36[5]);
          v54[0] = v36;
          v54[1] = 0LL;
          McTemplateK0pqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_CREATE_ENDPOINT_COMPLETE,
            (unsigned int)v54,
            (_DWORD)v36,
            0,
            v41,
            0,
            *(_WORD *)(v36[4] + 24LL));
        }
        v43 = v36[22];
        v44 = (void (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()))v36[21];
        if ( Endpoint < 0 )
        {
          v44(v43, (unsigned int)Endpoint, 0LL, 0LL);
          UdpCloseEndpoint(v36, 0LL);
        }
        else
        {
          v44(v43, (unsigned int)Endpoint, v36, UdpTlProviderEndpointDispatch);
        }
      }
      while ( v35 );
    }
    return 259LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      v32 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)PoolWithTag + 5));
      v33 = *((_QWORD *)PoolWithTag + 4);
      v52[1] = 0LL;
      v52[0] = PoolWithTag;
      McTemplateK0pqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
        (unsigned int)v52,
        (_DWORD)PoolWithTag,
        0,
        v32,
        v28,
        *(_WORD *)(v33 + 24));
    }
    UdpCloseEndpoint(PoolWithTag, 0LL);
    return 3221225732LL;
  }
}
