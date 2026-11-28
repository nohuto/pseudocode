/*
 * XREFs of UdpCreateEndpoint @ 0x1C0022544
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0022500 (UdpTlProviderEndpoint.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C014EBF8 (UdpCreateAndActivateEndpoint.c)
 * Callees:
 *     InetGetProcessTag @ 0x1C0022E34 (InetGetProcessTag.c)
 *     QimInspectCreateEndpoint @ 0x1C0023930 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0023AF0 (WfpAleEndpointCreationHandler.c)
 *     UdpCloseEndpoint @ 0x1C004B5C0 (UdpCloseEndpoint.c)
 *     InetGetClientProcess @ 0x1C00668A4 (InetGetClientProcess.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C008B864 (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqqqqx @ 0x1C00D68BC (McTemplateK0pqqqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0131D9C (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 *     EtwEx_tidActivityInfo @ 0x1C01386B4 (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall UdpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        PEPROCESS Process,
        PETHREAD Thread,
        __int64 a8)
{
  struct _KPROCESS *ClientProcess; // rsi
  struct _KPROCESS *v12; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v14; // bl
  __int64 v15; // rcx
  char ProcessId; // bl
  char ProcessStartKey; // al
  KIRQL v19; // di
  __int64 v20; // rbx
  __int64 v21; // r8
  __int64 v22; // rcx
  char v23; // bl
  char v24; // al
  __int64 v25; // rcx
  char *PoolWithTag; // rdi
  __int64 v27; // rcx
  PEPROCESS v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v34; // rcx
  char v35; // r14
  int v36; // eax
  __int64 v37; // rcx
  unsigned __int8 v38; // al
  __int64 v39; // rcx
  char v40; // bl
  char v41; // al
  __int64 v42; // rax
  _QWORD *v43; // rsi
  _QWORD *v44; // rdi
  __int64 v45; // rcx
  _QWORD *v46; // rbx
  unsigned __int16 v47; // r15
  int Endpoint; // r14d
  unsigned __int8 v49; // al
  __int64 v50; // rcx
  char v51; // bl
  char v52; // al
  unsigned __int8 v53; // al
  __int64 v54; // rcx
  char v55; // bl
  char v56; // al
  __int64 v57; // rcx
  void (__fastcall *v58)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()); // rax
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE TokenInformation[12]; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v61; // [rsp+60h] [rbp-A0h]
  __int64 v62; // [rsp+68h] [rbp-98h] BYREF
  __int64 v63; // [rsp+70h] [rbp-90h]
  int v64; // [rsp+78h] [rbp-88h]
  int v65; // [rsp+7Ch] [rbp-84h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-68h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v69; // [rsp+C0h] [rbp-40h]
  __int64 v70; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v71; // [rsp+D0h] [rbp-30h]
  char *v72; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v73; // [rsp+E0h] [rbp-20h]
  _QWORD *v74; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v75; // [rsp+F0h] [rbp-10h]
  _QWORD *v76; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v77; // [rsp+100h] [rbp+0h]
  _QWORD *v78; // [rsp+108h] [rbp+8h] BYREF
  __int64 v79; // [rsp+110h] [rbp+10h]
  _QWORD v80[2]; // [rsp+118h] [rbp+18h] BYREF

  ClientProcess = Process;
  v61 = a2;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( Process )
    v12 = Process;
  else
    v12 = (struct _KPROCESS *)((__int64 (*)(void))InetGetClientProcess)();
  SeCaptureSubjectContextEx(Thread, v12, &SubjectContext);
  AccessStatus = SeQueryInformationToken(SubjectContext.PrimaryToken, TokenIsAppContainer, (PVOID *)TokenInformation);
  if ( *(_DWORD *)TokenInformation )
  {
    GenericMapping = IoGetFileObjectGenericMapping();
    v14 = SeAccessCheck(
            &TcpipEndpointCreationSdData,
            &SubjectContext,
            0,
            0x1200A9u,
            0,
            0LL,
            GenericMapping,
            1,
            (PACCESS_MASK)&TokenInformation[4],
            &AccessStatus);
    SeReleaseSubjectContext(&SubjectContext);
    if ( !v14 )
    {
      if ( !Process )
        ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v15);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        v68 = 0LL;
        v69 = 0LL;
        if ( (byte_1C020ACBD & 0x20) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
          v68 = *(_QWORD *)&TokenInformation[4];
          v69 = 0LL;
          ProcessStartKey = PsGetProcessStartKey(ClientProcess);
          McTemplateK0pqqqqx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_CREATE_ENDPOINT_ACCESS_FAILURE,
            (unsigned int)&v68,
            0,
            0,
            ProcessId,
            0,
            0,
            ProcessStartKey);
        }
      }
      return (unsigned int)AccessStatus;
    }
  }
  else
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  v19 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C0209AF8);
  if ( !KeTestSpinLock(&qword_1C0209AF0) )
  {
    _InterlockedDecrement(dword_1C0209AF8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0209AF0, &LockHandle);
    _InterlockedIncrement(dword_1C0209AF8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v20 = *((_QWORD *)&UdpInetTransport + a4 + 59);
  if ( v20 )
  {
    v21 = *(_QWORD *)(v20 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v21
                                      + (unsigned int)(*(_DWORD *)(v21 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v21 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C0209AF8);
  KeLowerIrql(v19);
  if ( !v20 )
  {
    if ( !Process )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v22);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v70 = 0LL;
      v71 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        v23 = (unsigned __int8)PsGetProcessId(ClientProcess);
        v70 = *(_QWORD *)&TokenInformation[4];
        v71 = 0LL;
        v24 = PsGetProcessStartKey(ClientProcess);
        McTemplateK0pqqqqx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_CREATE_ENDPOINT_AF_FAILURE,
          (unsigned int)&v70,
          0,
          0,
          v23,
          0,
          a4,
          v24);
      }
    }
    return 3221266451LL;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x41706455u);
  if ( !PoolWithTag )
  {
    InetDereferenceAf(v20);
    return 3221225495LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v80[1] = 0LL;
    v80[0] = PoolWithTag;
    EtwEx_tidActivityInfo(v25, &ActivityStart, v80);
  }
  memset(PoolWithTag, 0, 0x150uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag);
  *((_DWORD *)PoolWithTag + 2) = 0;
  KeInitializeSemaphore((PRKSEMAPHORE)PoolWithTag + 9, 1, 1);
  *((_DWORD *)PoolWithTag + 4) = 1;
  *((_QWORD *)PoolWithTag + 4) = v20;
  *((_QWORD *)PoolWithTag + 13) = v20;
  *((_QWORD *)PoolWithTag + 3) = a1;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(v20 + 24) == 23 )
  {
    SystemPrng(PoolWithTag + 284, 4LL);
    a1 = *((_QWORD *)PoolWithTag + 3);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *((_DWORD *)PoolWithTag + 5) |= 0x10u;
  if ( Process )
    v28 = Process;
  else
    v28 = (PEPROCESS)InetGetClientProcess(v27);
  *((_QWORD *)PoolWithTag + 5) = v28;
  ObfReferenceObject(v28);
  *((_QWORD *)PoolWithTag + 6) = Thread;
  CurrentThread = Thread;
  if ( Thread )
  {
    ObfReferenceObject(Thread);
    CurrentThread = (struct _KTHREAD *)*((_QWORD *)PoolWithTag + 6);
  }
  if ( !CurrentThread )
  {
    if ( (unsigned int)KeIsExecutingDpc(0LL, v29, v30, v31) )
    {
      ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)PoolWithTag + 5));
      goto LABEL_42;
    }
    CurrentThread = KeGetCurrentThread();
  }
  ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread, v29);
LABEL_42:
  v34 = *((_QWORD *)PoolWithTag + 4);
  v35 = ProcessObjectCompartmentId;
  v63 = 0LL;
  v65 = 0;
  v64 = ProcessObjectCompartmentId;
  v62 = *(_QWORD *)(v34 + 40);
  v36 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v34 + 48) + 224LL))(&v62);
  v37 = v63;
  if ( v36 < 0 )
    v37 = 0LL;
  *((_QWORD *)PoolWithTag + 9) = v37;
  if ( v37 )
  {
    *((_QWORD *)PoolWithTag + 10) = InetGetProcessTag(Process, Thread);
    *((_QWORD *)PoolWithTag + 7) = a8;
    v42 = MEMORY[0xFFFFF78000000014];
    *((_DWORD *)PoolWithTag + 5) |= 0x80u;
    *((_QWORD *)PoolWithTag + 11) = v42;
    memset(PoolWithTag + 192, 0, 0x28uLL);
    *((_QWORD *)PoolWithTag + 22) = v61;
    *((_QWORD *)PoolWithTag + 23) = a3;
    if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
      TcpipEtwTransferActivity(PoolWithTag, a5, 2LL);
    v43 = PoolWithTag + 168;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCreateEndpointWorkQueue, PoolWithTag + 168);
    }
    else
    {
      *v43 = 0LL;
      do
      {
        v44 = v43 - 21;
        v43 = (_QWORD *)*v43;
        v45 = v44[7];
        if ( v45 )
          ObReferenceSecurityDescriptor(v45, 1LL);
        v46 = v44 + 8;
        v47 = *(_WORD *)(v44[4] + 24LL);
        Endpoint = WfpAleEndpointCreationHandler(
                     0,
                     v47,
                     2,
                     17,
                     v44[5],
                     v44[6],
                     (__int64)(v44 + 24),
                     (__int64)v44,
                     (__int64)(v44 + 8));
        if ( Endpoint >= 0 )
        {
          Endpoint = QimInspectCreateEndpoint(0LL, *v46, v47, 17LL);
          if ( Endpoint < 0 )
          {
            WfpStreamEndpointCleanupBegin(*v46);
            WfpAleEndpointTeardownHandler(*v46);
            *v46 = 0LL;
          }
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v74 = 0LL;
          v75 = 0LL;
          if ( (byte_1C020ACBB & 0x10) != 0 )
          {
            v75 = 0LL;
            v74 = v44;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)&v74,
              (_DWORD)v44,
              (_BYTE)v44 + 64,
              16,
              Endpoint >= 0,
              Endpoint);
          }
        }
        if ( Endpoint < 0 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v78 = 0LL;
            v79 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
            {
              v53 = (unsigned __int8)PsGetProcessId((PEPROCESS)v44[5]);
              v54 = v44[5];
              v55 = v53;
              v79 = 0LL;
              v78 = v44;
              v56 = PsGetProcessStartKey(v54);
              McTemplateK0pqqqqx(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_CREATE_ENDPOINT_INSPECTION_FAILURE,
                (unsigned int)&v78,
                (_DWORD)v44,
                Endpoint,
                v55,
                0,
                *(_WORD *)(v44[4] + 24LL),
                v56);
            }
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v76 = 0LL;
          v77 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
          {
            v49 = (unsigned __int8)PsGetProcessId((PEPROCESS)v44[5]);
            v50 = v44[5];
            v51 = v49;
            v77 = 0LL;
            v76 = v44;
            v52 = PsGetProcessStartKey(v50);
            McTemplateK0pqqqqx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_CREATE_ENDPOINT_COMPLETE,
              (unsigned int)&v76,
              (_DWORD)v44,
              0,
              v51,
              0,
              *(_WORD *)(v44[4] + 24LL),
              v52);
          }
        }
        v57 = v44[23];
        v58 = (void (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()))v44[22];
        if ( Endpoint < 0 )
        {
          v58(v57, (unsigned int)Endpoint, 0LL, 0LL);
          UdpCloseEndpoint(v44, 0LL);
        }
        else
        {
          v58(v57, (unsigned int)Endpoint, v44, UdpTlProviderEndpointDispatch);
        }
      }
      while ( v43 );
    }
    return 259LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v72 = 0LL;
      v73 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        v38 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)PoolWithTag + 5));
        v39 = *((_QWORD *)PoolWithTag + 5);
        v40 = v38;
        v73 = 0LL;
        v72 = PoolWithTag;
        v41 = PsGetProcessStartKey(v39);
        McTemplateK0pqqqqx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
          (unsigned int)&v72,
          (_DWORD)PoolWithTag,
          0,
          v40,
          v35,
          *(_WORD *)(*((_QWORD *)PoolWithTag + 4) + 24LL),
          v41);
      }
    }
    UdpCloseEndpoint(PoolWithTag, 0LL);
    return 3221225732LL;
  }
}
