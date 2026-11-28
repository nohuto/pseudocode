/*
 * XREFs of UdpCreateEndpoint @ 0x1C001994C
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0019830 (UdpTlProviderEndpoint.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C011C4B8 (UdpCreateAndActivateEndpoint.c)
 * Callees:
 *     InetGetProcessTag @ 0x1C0019874 (InetGetProcessTag.c)
 *     WfpAleEndpointCreationHandler @ 0x1C001B9F0 (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C001BE70 (QimInspectCreateEndpoint.c)
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0064A98 (WfpAleEndpointTeardownHandler.c)
 *     UdpCloseEndpoint @ 0x1C0066298 (UdpCloseEndpoint.c)
 *     InetGetClientProcess @ 0x1C008842C (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF814 (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F16CC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C0100C2C (EtwEx_tidActivityInfo.c)
 *     McTemplateK0pqqqqx_EtwWriteTransfer @ 0x1C011BF78 (McTemplateK0pqqqqx_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        struct _KPROCESS *Object,
        PVOID a7,
        __int64 a8)
{
  struct _KPROCESS *v8; // rsi
  __int64 v10; // rdi
  KIRQL v13; // r15
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  char *PoolWithTag; // rdi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  struct _KPROCESS *ClientProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v29; // rcx
  char v30; // r14
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rax
  _QWORD *v34; // rsi
  _QWORD *v35; // rdi
  __int64 v36; // rcx
  _QWORD *v37; // rbx
  unsigned __int16 v38; // r15
  int Endpoint; // r14d
  __int64 v40; // rcx
  void (__fastcall *v41)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()); // rax
  unsigned __int8 v43; // al
  char v44; // bl
  char v45; // al
  unsigned __int8 v46; // al
  __int64 v47; // rcx
  char v48; // bl
  char v49; // al
  unsigned __int8 v50; // al
  __int64 v51; // rcx
  char v52; // bl
  char v53; // al
  unsigned __int8 ProcessId; // al
  __int64 v55; // rcx
  char v56; // bl
  char ProcessStartKey; // al
  __int64 v58; // [rsp+38h] [rbp-B1h]
  __int64 v59; // [rsp+50h] [rbp-99h] BYREF
  __int64 v60; // [rsp+58h] [rbp-91h]
  int v61; // [rsp+60h] [rbp-89h]
  int v62; // [rsp+64h] [rbp-85h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-81h] BYREF
  char *v64; // [rsp+80h] [rbp-69h] BYREF
  __int64 v65; // [rsp+88h] [rbp-61h]
  __int128 v66; // [rsp+90h] [rbp-59h] BYREF
  __int128 v67; // [rsp+A0h] [rbp-49h] BYREF
  __int128 v68; // [rsp+B0h] [rbp-39h] BYREF
  __int128 v69; // [rsp+C0h] [rbp-29h] BYREF
  _QWORD v70[2]; // [rsp+D0h] [rbp-19h] BYREF

  v8 = Object;
  v10 = a4;
  v13 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C0207BB8);
  if ( !KeTestSpinLock(&qword_1C0207BB0) )
  {
    _InterlockedDecrement(dword_1C0207BB8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0207BB0, &LockHandle);
    _InterlockedIncrement(dword_1C0207BB8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v14 = *((_QWORD *)&UdpInetTransport + v10 + 59);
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
  _InterlockedDecrement(dword_1C0207BB8);
  KeLowerIrql(v13);
  if ( v14 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x180uLL, 0x41706455u);
    if ( !PoolWithTag )
    {
      InetDereferenceAf(v14);
      return 3221225495LL;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v70[1] = 0LL;
      v70[0] = PoolWithTag;
      EtwEx_tidActivityInfo(v20, &ActivityStart, v70);
    }
    memset(PoolWithTag, 0, 0x180uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag);
    *((_DWORD *)PoolWithTag + 2) = 0;
    KeInitializeSemaphore((PRKSEMAPHORE)PoolWithTag + 10, 1, 1);
    *((_DWORD *)PoolWithTag + 4) = 1;
    *((_QWORD *)PoolWithTag + 4) = v14;
    *((_QWORD *)PoolWithTag + 13) = v14;
    *((_QWORD *)PoolWithTag + 3) = a1;
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(v14 + 24) == 23 )
    {
      SystemPrng(PoolWithTag + 316, 4LL);
      a1 = *((_QWORD *)PoolWithTag + 3);
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    *((_DWORD *)PoolWithTag + 5) |= 0x10u;
    if ( Object )
      ClientProcess = Object;
    else
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v23, v22, v24, v25);
    *((_QWORD *)PoolWithTag + 5) = ClientProcess;
    ObfReferenceObject(ClientProcess);
    *((_QWORD *)PoolWithTag + 6) = a7;
    if ( !a7 || (ObfReferenceObject(a7), (CurrentThread = (struct _KTHREAD *)*((_QWORD *)PoolWithTag + 6)) == 0LL) )
    {
      if ( (unsigned int)KeIsExecutingDpc(CurrentThread) )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)PoolWithTag + 5));
        goto LABEL_18;
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
LABEL_18:
    v29 = *((_QWORD *)PoolWithTag + 4);
    v30 = ProcessObjectCompartmentId;
    v60 = 0LL;
    v62 = 0;
    v61 = ProcessObjectCompartmentId;
    v59 = *(_QWORD *)(v29 + 40);
    v31 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v29 + 48) + 216LL))(&v59);
    v32 = v60;
    if ( v31 < 0 )
      v32 = 0LL;
    *((_QWORD *)PoolWithTag + 9) = v32;
    if ( v32 )
    {
      *((_QWORD *)PoolWithTag + 10) = InetGetProcessTag((__int64)Object, (struct _KTHREAD *)a7);
      *((_QWORD *)PoolWithTag + 7) = a8;
      v33 = MEMORY[0xFFFFF78000000014];
      *((_DWORD *)PoolWithTag + 5) |= 0x80u;
      *((_QWORD *)PoolWithTag + 11) = v33;
      *((_OWORD *)PoolWithTag + 14) = 0LL;
      *((_OWORD *)PoolWithTag + 15) = 0LL;
      *((_QWORD *)PoolWithTag + 32) = 0LL;
      *((_QWORD *)PoolWithTag + 26) = a2;
      *((_QWORD *)PoolWithTag + 27) = a3;
      if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
        TcpipEtwTransferActivity(PoolWithTag, a5, 2LL);
      v34 = PoolWithTag + 200;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCreateEndpointWorkQueue, PoolWithTag + 200);
      }
      else
      {
        *v34 = 0LL;
        do
        {
          v35 = v34 - 25;
          v34 = (_QWORD *)*v34;
          v36 = v35[7];
          if ( v36 )
            ObReferenceSecurityDescriptor(v36, 1LL);
          v37 = v35 + 8;
          v38 = *(_WORD *)(v35[4] + 24LL);
          Endpoint = WfpAleEndpointCreationHandler(
                       0,
                       v38,
                       2,
                       17,
                       v35[5],
                       v35[6],
                       (__int64)(v35 + 28),
                       (__int64)v35,
                       (__int64)(v35 + 8));
          if ( Endpoint >= 0 )
          {
            Endpoint = QimInspectCreateEndpoint(0LL, *v37, v38, 17LL);
            if ( Endpoint < 0 )
            {
              WfpStreamEndpointCleanupBegin(*v37);
              WfpAleEndpointTeardownHandler(*v37);
              *v37 = 0LL;
            }
          }
          if ( dword_1C0200D24 == 1 )
          {
            v66 = 0LL;
            if ( (byte_1C0208D8B & 0x10) != 0 )
            {
              LODWORD(v58) = Endpoint;
              v66 = (unsigned __int64)v35;
              McTemplateK0ppqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)&v66,
                (_DWORD)v35,
                (_BYTE)v35 + 64,
                16,
                Endpoint >= 0,
                v58);
            }
          }
          if ( Endpoint < 0 )
          {
            if ( dword_1C0200D24 == 1 )
            {
              v68 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
              {
                ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v35[5]);
                v55 = v35[5];
                v56 = ProcessId;
                v68 = (unsigned __int64)v35;
                ProcessStartKey = PsGetProcessStartKey(v55);
                McTemplateK0pqqqqx_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&UDP_CREATE_ENDPOINT_INSPECTION_FAILURE,
                  (unsigned int)&v68,
                  (_DWORD)v35,
                  Endpoint,
                  v56,
                  0,
                  *(_WORD *)(v35[4] + 24LL),
                  ProcessStartKey);
              }
            }
          }
          else if ( dword_1C0200D24 == 1 )
          {
            v67 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
            {
              v50 = (unsigned __int8)PsGetProcessId((PEPROCESS)v35[5]);
              v51 = v35[5];
              v52 = v50;
              v67 = (unsigned __int64)v35;
              v53 = PsGetProcessStartKey(v51);
              McTemplateK0pqqqqx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_CREATE_ENDPOINT_COMPLETE,
                (unsigned int)&v67,
                (_DWORD)v35,
                0,
                v52,
                0,
                *(_WORD *)(v35[4] + 24LL),
                v53);
            }
          }
          v40 = v35[27];
          v41 = (void (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()))v35[26];
          if ( Endpoint < 0 )
          {
            v41(v40, (unsigned int)Endpoint, 0LL, 0LL);
            UdpCloseEndpoint(v35, 0LL);
          }
          else
          {
            v41(v40, (unsigned int)Endpoint, v35, UdpTlProviderEndpointDispatch);
          }
        }
        while ( v34 );
      }
      return 259LL;
    }
    else
    {
      if ( dword_1C0200D24 == 1 )
      {
        v65 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
        {
          v46 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)PoolWithTag + 5));
          v47 = *((_QWORD *)PoolWithTag + 5);
          v48 = v46;
          v65 = 0LL;
          v64 = PoolWithTag;
          v49 = PsGetProcessStartKey(v47);
          McTemplateK0pqqqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
            (unsigned int)&v64,
            (_DWORD)PoolWithTag,
            0,
            v48,
            v30,
            *(_WORD *)(*((_QWORD *)PoolWithTag + 4) + 24LL),
            v49);
        }
      }
      UdpCloseEndpoint(PoolWithTag, 0LL);
      return 3221225732LL;
    }
  }
  if ( !Object )
    v8 = (struct _KPROCESS *)InetGetClientProcess(v17, v16, v18, v19);
  if ( dword_1C0200D24 == 1 )
  {
    v69 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      v43 = (unsigned __int8)PsGetProcessId(v8);
      *((_QWORD *)&v69 + 1) = 0LL;
      v44 = v43;
      v45 = PsGetProcessStartKey(v8);
      McTemplateK0pqqqqx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CREATE_ENDPOINT_AF_FAILURE,
        (unsigned int)&v69,
        0,
        0,
        v44,
        0,
        v10,
        v45);
    }
  }
  return 3221266451LL;
}
