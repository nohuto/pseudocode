/*
 * XREFs of UdpCreateEndpoint @ 0x1C0090CC4
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0090C80 (UdpTlProviderEndpoint.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C014DB08 (UdpCreateAndActivateEndpoint.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C001BB04 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C001BCB0 (WfpAleEndpointCreationHandler.c)
 *     UdpCloseEndpoint @ 0x1C003E3D0 (UdpCloseEndpoint.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetGetProcessTag @ 0x1C00913C0 (InetGetProcessTag.c)
 *     InetGetClientProcess @ 0x1C009147C (InetGetClientProcess.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00AA584 (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqx @ 0x1C00E3384 (McTemplateK0pqqqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C012FB4C (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     EtwEx_tidActivityInfo @ 0x1C013617C (EtwEx_tidActivityInfo.c)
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
  struct _KPROCESS *ClientProcess; // rsi
  KIRQL v13; // r15
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rcx
  char ProcessId; // bl
  char ProcessStartKey; // al
  __int64 v20; // rcx
  char *PoolWithTag; // rdi
  __int64 v22; // rcx
  PEPROCESS v23; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v26; // rcx
  int v27; // r14d
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rcx
  unsigned __int8 v31; // al
  __int64 v32; // rcx
  char v33; // bl
  char v34; // al
  __int64 v35; // rax
  _QWORD *v36; // rsi
  __int64 v37; // rdi
  __int64 v38; // rcx
  __int64 *v39; // rbx
  __int16 v40; // r15
  int Endpoint; // r14d
  unsigned __int8 v42; // al
  __int64 v43; // rcx
  char v44; // bl
  char v45; // al
  unsigned __int8 v46; // al
  __int64 v47; // rcx
  char v48; // bl
  char v49; // al
  __int64 v50; // rcx
  void (__fastcall *v51)(__int64, _QWORD, __int64, __int64 (__fastcall **)()); // rax
  __int64 v52; // [rsp+38h] [rbp-B1h]
  __int64 v53; // [rsp+50h] [rbp-99h] BYREF
  __int64 v54; // [rsp+58h] [rbp-91h]
  __int64 v55; // [rsp+60h] [rbp-89h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-81h] BYREF
  _QWORD v57[2]; // [rsp+80h] [rbp-69h] BYREF
  _QWORD v58[2]; // [rsp+90h] [rbp-59h] BYREF
  _QWORD v59[2]; // [rsp+A0h] [rbp-49h] BYREF
  _QWORD v60[2]; // [rsp+B0h] [rbp-39h] BYREF
  _QWORD v61[2]; // [rsp+C0h] [rbp-29h] BYREF
  _QWORD v62[2]; // [rsp+D0h] [rbp-19h] BYREF

  ClientProcess = Process;
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C0205BF8);
  if ( !KeTestSpinLock(&qword_1C0205BF0) )
  {
    _InterlockedDecrement(dword_1C0205BF8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0205BF0, &LockHandle);
    _InterlockedIncrement(dword_1C0205BF8);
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
  _InterlockedDecrement(dword_1C0205BF8);
  KeLowerIrql(v13);
  if ( !v14 )
  {
    if ( !Process )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v16);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
      v57[0] = 0LL;
      v57[1] = 0LL;
      ProcessStartKey = PsGetProcessStartKey(ClientProcess);
      McTemplateK0pqqqqx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CREATE_ENDPOINT_AF_FAILURE,
        (unsigned int)v57,
        0,
        0,
        ProcessId,
        0,
        a4,
        ProcessStartKey);
    }
    return 3221266451LL;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x41706455u);
  if ( !PoolWithTag )
  {
    InetDereferenceAf(v14);
    return 3221225495LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v58[0] = PoolWithTag;
    v58[1] = 0LL;
    EtwEx_tidActivityInfo(v20, &ActivityStart, v58);
  }
  memset(PoolWithTag, 0, 0x158uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag);
  *((_DWORD *)PoolWithTag + 2) = 0;
  KeInitializeSemaphore((PRKSEMAPHORE)(PoolWithTag + 304), 1, 1);
  *((_DWORD *)PoolWithTag + 4) = 1;
  *((_QWORD *)PoolWithTag + 4) = v14;
  *((_QWORD *)PoolWithTag + 13) = v14;
  *((_QWORD *)PoolWithTag + 3) = a1;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(v14 + 24) == 23 )
  {
    SystemPrng(PoolWithTag + 300, 4LL);
    a1 = *((_QWORD *)PoolWithTag + 3);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *((_DWORD *)PoolWithTag + 5) |= 0x10u;
  if ( Process )
    v23 = Process;
  else
    v23 = (PEPROCESS)InetGetClientProcess(v22);
  *((_QWORD *)PoolWithTag + 5) = v23;
  ObfReferenceObject(v23);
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
  ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
LABEL_29:
  v26 = *((_QWORD *)PoolWithTag + 4);
  v27 = ProcessObjectCompartmentId;
  v55 = 0LL;
  v54 = 0LL;
  v53 = *(_QWORD *)(v26 + 40);
  v28 = *(_QWORD *)(v26 + 48);
  LODWORD(v55) = v27;
  v29 = (*(__int64 (__fastcall **)(__int64 *))(v28 + 224))(&v53);
  v30 = v54;
  if ( v29 < 0 )
    v30 = 0LL;
  *((_QWORD *)PoolWithTag + 9) = v30;
  if ( v30 )
  {
    *((_QWORD *)PoolWithTag + 10) = InetGetProcessTag(Process, Object);
    *((_QWORD *)PoolWithTag + 7) = a8;
    v35 = MEMORY[0xFFFFF78000000014];
    *((_DWORD *)PoolWithTag + 5) |= 0x80u;
    *((_QWORD *)PoolWithTag + 11) = v35;
    memset(PoolWithTag + 208, 0, 0x28uLL);
    *((_QWORD *)PoolWithTag + 24) = a2;
    *((_QWORD *)PoolWithTag + 25) = a3;
    if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
      TcpipEtwTransferActivity(PoolWithTag, a5, 2LL);
    v36 = PoolWithTag + 184;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCreateEndpointWorkQueue, PoolWithTag + 184);
    }
    else
    {
      *v36 = 0LL;
      do
      {
        v37 = (__int64)(v36 - 23);
        v36 = (_QWORD *)*v36;
        v38 = *(_QWORD *)(v37 + 56);
        if ( v38 )
          ObReferenceSecurityDescriptor(v38, 1LL);
        v39 = (__int64 *)(v37 + 64);
        v40 = *(_WORD *)(*(_QWORD *)(v37 + 32) + 24LL);
        Endpoint = WfpAleEndpointCreationHandler(
                     0LL,
                     v40,
                     2,
                     17,
                     *(_QWORD *)(v37 + 40),
                     *(_QWORD *)(v37 + 48),
                     (_SLIST_ENTRY *)(v37 + 208),
                     (_SLIST_ENTRY *)v37,
                     (PSLIST_ENTRY *)(v37 + 64));
        if ( Endpoint >= 0 )
        {
          Endpoint = QimInspectCreateEndpoint(0LL, *v39, v40, 17);
          if ( Endpoint < 0 )
          {
            WfpStreamEndpointCleanupBegin(*v39);
            WfpAleEndpointTeardownHandler(*v39);
            *v39 = 0LL;
          }
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
        {
          LODWORD(v52) = Endpoint;
          v60[1] = 0LL;
          v60[0] = v37;
          McTemplateK0ppqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)v60,
            v37,
            v37 + 64,
            16,
            Endpoint >= 0,
            v52);
        }
        if ( Endpoint < 0 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
          {
            v46 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v37 + 40));
            v47 = *(_QWORD *)(v37 + 40);
            v48 = v46;
            v62[0] = v37;
            v62[1] = 0LL;
            v49 = PsGetProcessStartKey(v47);
            McTemplateK0pqqqqx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_CREATE_ENDPOINT_INSPECTION_FAILURE,
              (unsigned int)v62,
              v37,
              Endpoint,
              v48,
              0,
              *(_WORD *)(*(_QWORD *)(v37 + 32) + 24LL),
              v49);
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
               && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
        {
          v42 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v37 + 40));
          v43 = *(_QWORD *)(v37 + 40);
          v44 = v42;
          v61[0] = v37;
          v61[1] = 0LL;
          v45 = PsGetProcessStartKey(v43);
          McTemplateK0pqqqqx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_CREATE_ENDPOINT_COMPLETE,
            (unsigned int)v61,
            v37,
            0,
            v44,
            0,
            *(_WORD *)(*(_QWORD *)(v37 + 32) + 24LL),
            v45);
        }
        v50 = *(_QWORD *)(v37 + 200);
        v51 = *(void (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall **)()))(v37 + 192);
        if ( Endpoint < 0 )
        {
          v51(v50, (unsigned int)Endpoint, 0LL, 0LL);
          UdpCloseEndpoint(v37, 0LL);
        }
        else
        {
          v51(v50, (unsigned int)Endpoint, v37, UdpTlProviderEndpointDispatch);
        }
      }
      while ( v36 );
    }
    return 259LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      v31 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)PoolWithTag + 5));
      v32 = *((_QWORD *)PoolWithTag + 5);
      v33 = v31;
      v59[0] = PoolWithTag;
      v59[1] = 0LL;
      v34 = PsGetProcessStartKey(v32);
      McTemplateK0pqqqqx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
        (unsigned int)v59,
        (_DWORD)PoolWithTag,
        0,
        v33,
        v27,
        *(_WORD *)(*((_QWORD *)PoolWithTag + 4) + 24LL),
        v34);
    }
    UdpCloseEndpoint((__int64)PoolWithTag, 0LL);
    return 3221225732LL;
  }
}
