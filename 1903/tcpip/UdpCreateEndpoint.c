/*
 * XREFs of UdpCreateEndpoint @ 0x1C0012D64
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0012D20 (UdpTlProviderEndpoint.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C014F228 (UdpCreateAndActivateEndpoint.c)
 * Callees:
 *     InetGetProcessTag @ 0x1C00134D4 (InetGetProcessTag.c)
 *     QimInspectCreateEndpoint @ 0x1C0013E70 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0014030 (WfpAleEndpointCreationHandler.c)
 *     UdpCloseEndpoint @ 0x1C00646D0 (UdpCloseEndpoint.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C008A194 (WfpAleEndpointTeardownHandler.c)
 *     InetGetClientProcess @ 0x1C00D376C (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqqqqx @ 0x1C00D3F9C (McTemplateK0pqqqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C013242C (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 *     EtwEx_tidActivityInfo @ 0x1C0138D24 (EtwEx_tidActivityInfo.c)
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
  struct _KPROCESS *v8; // rsi
  KIRQL v13; // r15
  __int64 v14; // rbx
  __int64 v15; // r8
  char v16; // bl
  char v17; // al
  __int64 v19; // rcx
  char *PoolWithTag; // rdi
  PEPROCESS ClientProcess; // rax
  int ThreadObjectCompartmentId; // eax
  __int64 v23; // rcx
  char v24; // r14
  int v25; // eax
  __int64 v26; // rcx
  unsigned __int8 v27; // al
  __int64 v28; // rcx
  char v29; // bl
  char v30; // al
  __int64 v31; // rax
  _QWORD *v32; // rsi
  _QWORD *v33; // rdi
  __int64 v34; // rcx
  _QWORD *v35; // rbx
  unsigned __int16 v36; // r15
  int Endpoint; // r14d
  unsigned __int8 v38; // al
  __int64 v39; // rcx
  char v40; // bl
  char v41; // al
  unsigned __int8 ProcessId; // al
  __int64 v43; // rcx
  char v44; // bl
  char ProcessSequenceNumber; // al
  __int64 v46; // rcx
  void (__fastcall *v47)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()); // rax
  __int64 v48; // [rsp+50h] [rbp-99h] BYREF
  __int64 v49; // [rsp+58h] [rbp-91h]
  int v50; // [rsp+60h] [rbp-89h]
  int v51; // [rsp+64h] [rbp-85h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-81h] BYREF
  __int64 v53; // [rsp+80h] [rbp-69h] BYREF
  __int64 v54; // [rsp+88h] [rbp-61h]
  char *v55; // [rsp+90h] [rbp-59h] BYREF
  __int64 v56; // [rsp+98h] [rbp-51h]
  _QWORD *v57; // [rsp+A0h] [rbp-49h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-41h]
  _QWORD *v59; // [rsp+B0h] [rbp-39h] BYREF
  __int64 v60; // [rsp+B8h] [rbp-31h]
  _QWORD *v61; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v62; // [rsp+C8h] [rbp-21h]
  _QWORD v63[2]; // [rsp+D0h] [rbp-19h] BYREF

  v8 = Process;
  v13 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C0209AD8);
  if ( !KeTestSpinLock(&SpinLock) )
  {
    _InterlockedDecrement(dword_1C0209AD8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
    _InterlockedIncrement(dword_1C0209AD8);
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
  _InterlockedDecrement(dword_1C0209AD8);
  KeLowerIrql(v13);
  if ( v14 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x41706455u);
    if ( PoolWithTag )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v63[1] = 0LL;
        v63[0] = PoolWithTag;
        EtwEx_tidActivityInfo(v19, &ActivityStart, v63);
      }
      memset(PoolWithTag, 0, 0x150uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag);
      *((_DWORD *)PoolWithTag + 2) = 0;
      KeInitializeSemaphore((PRKSEMAPHORE)PoolWithTag + 9, 1, 1);
      *((_DWORD *)PoolWithTag + 4) = 1;
      *((_QWORD *)PoolWithTag + 4) = v14;
      *((_QWORD *)PoolWithTag + 13) = v14;
      *((_QWORD *)PoolWithTag + 3) = a1;
      if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(v14 + 24) == 23 )
      {
        SystemPrng(PoolWithTag + 284, 4LL);
        a1 = *((_QWORD *)PoolWithTag + 3);
      }
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
      *((_DWORD *)PoolWithTag + 5) |= 0x10u;
      if ( Process )
        ClientProcess = Process;
      else
        ClientProcess = (PEPROCESS)InetGetClientProcess();
      *((_QWORD *)PoolWithTag + 5) = ClientProcess;
      ObfReferenceObject(ClientProcess);
      *((_QWORD *)PoolWithTag + 6) = Object;
      if ( Object && (ObfReferenceObject(Object), *((_QWORD *)PoolWithTag + 6)) || !(unsigned int)KeIsExecutingDpc() )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId();
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)PoolWithTag + 5));
      v23 = *((_QWORD *)PoolWithTag + 4);
      v24 = ThreadObjectCompartmentId;
      v49 = 0LL;
      v51 = 0;
      v50 = ThreadObjectCompartmentId;
      v48 = *(_QWORD *)(v23 + 40);
      v25 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v23 + 48) + 224LL))(&v48);
      v26 = v49;
      if ( v25 < 0 )
        v26 = 0LL;
      *((_QWORD *)PoolWithTag + 9) = v26;
      if ( v26 )
      {
        *((_QWORD *)PoolWithTag + 10) = InetGetProcessTag(Process, Object);
        *((_QWORD *)PoolWithTag + 7) = a8;
        v31 = MEMORY[0xFFFFF78000000014];
        *((_DWORD *)PoolWithTag + 5) |= 0x80u;
        *((_QWORD *)PoolWithTag + 11) = v31;
        memset(PoolWithTag + 192, 0, 0x28uLL);
        *((_QWORD *)PoolWithTag + 22) = a2;
        *((_QWORD *)PoolWithTag + 23) = a3;
        if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
          TcpipEtwTransferActivity(PoolWithTag, a5, 2LL);
        v32 = PoolWithTag + 168;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCreateEndpointWorkQueue, PoolWithTag + 168);
        }
        else
        {
          *v32 = 0LL;
          do
          {
            v33 = v32 - 21;
            v32 = (_QWORD *)*v32;
            v34 = v33[7];
            if ( v34 )
              ObReferenceSecurityDescriptor(v34, 1LL);
            v35 = v33 + 8;
            v36 = *(_WORD *)(v33[4] + 24LL);
            Endpoint = WfpAleEndpointCreationHandler(
                         0,
                         v36,
                         2,
                         17,
                         v33[5],
                         v33[6],
                         (__int64)(v33 + 24),
                         (__int64)v33,
                         (__int64)(v33 + 8));
            if ( Endpoint >= 0 )
            {
              Endpoint = QimInspectCreateEndpoint(0LL, *v35, v36, 17LL);
              if ( Endpoint < 0 )
              {
                WfpStreamEndpointCleanupBegin(*v35);
                WfpAleEndpointTeardownHandler(*v35);
                *v35 = 0LL;
              }
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              v57 = 0LL;
              v58 = 0LL;
              if ( (byte_1C020AC9B & 0x10) != 0 )
              {
                v58 = 0LL;
                v57 = v33;
                McTemplateK0ppqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&INET_INSPECT,
                  (unsigned int)&v57,
                  (_DWORD)v33,
                  (_BYTE)v33 + 64,
                  16,
                  Endpoint >= 0,
                  Endpoint);
              }
            }
            if ( Endpoint < 0 )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
              {
                v61 = 0LL;
                v62 = 0LL;
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
                {
                  ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v33[5]);
                  v43 = v33[5];
                  v44 = ProcessId;
                  v62 = 0LL;
                  v61 = v33;
                  ProcessSequenceNumber = PsGetProcessSequenceNumber(v43);
                  McTemplateK0pqqqqx(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&UDP_CREATE_ENDPOINT_INSPECTION_FAILURE,
                    (unsigned int)&v61,
                    (_DWORD)v33,
                    Endpoint,
                    v44,
                    0,
                    *(_WORD *)(v33[4] + 24LL),
                    ProcessSequenceNumber);
                }
              }
            }
            else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              v59 = 0LL;
              v60 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
              {
                v38 = (unsigned __int8)PsGetProcessId((PEPROCESS)v33[5]);
                v39 = v33[5];
                v40 = v38;
                v60 = 0LL;
                v59 = v33;
                v41 = PsGetProcessSequenceNumber(v39);
                McTemplateK0pqqqqx(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&UDP_CREATE_ENDPOINT_COMPLETE,
                  (unsigned int)&v59,
                  (_DWORD)v33,
                  0,
                  v40,
                  0,
                  *(_WORD *)(v33[4] + 24LL),
                  v41);
              }
            }
            v46 = v33[23];
            v47 = (void (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()))v33[22];
            if ( Endpoint < 0 )
            {
              v47(v46, (unsigned int)Endpoint, 0LL, 0LL);
              UdpCloseEndpoint(v33, 0LL);
            }
            else
            {
              v47(v46, (unsigned int)Endpoint, v33, UdpTlProviderEndpointDispatch);
            }
          }
          while ( v32 );
        }
        return 259LL;
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v55 = 0LL;
          v56 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
          {
            v27 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)PoolWithTag + 5));
            v28 = *((_QWORD *)PoolWithTag + 5);
            v29 = v27;
            v56 = 0LL;
            v55 = PoolWithTag;
            v30 = PsGetProcessSequenceNumber(v28);
            McTemplateK0pqqqqx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
              (unsigned int)&v55,
              (_DWORD)PoolWithTag,
              0,
              v29,
              v24,
              *(_WORD *)(*((_QWORD *)PoolWithTag + 4) + 24LL),
              v30);
          }
        }
        UdpCloseEndpoint(PoolWithTag, 0LL);
        return 3221225732LL;
      }
    }
    else
    {
      InetDereferenceAf(v14);
      return 3221225495LL;
    }
  }
  else
  {
    if ( !Process )
      v8 = (struct _KPROCESS *)InetGetClientProcess();
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v53 = 0LL;
      v54 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        v16 = (unsigned __int8)PsGetProcessId(v8);
        v54 = 0LL;
        v17 = PsGetProcessSequenceNumber(v8);
        McTemplateK0pqqqqx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_CREATE_ENDPOINT_AF_FAILURE,
          (unsigned int)&v53,
          0,
          0,
          v16,
          0,
          a4,
          v17);
      }
    }
    return 3221266451LL;
  }
}
