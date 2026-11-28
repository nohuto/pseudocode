/*
 * XREFs of TcpCreateEndpoint @ 0x1C0013590
 * Callers:
 *     TcpTlProviderEndpoint @ 0x1C0013490 (TcpTlProviderEndpoint.c)
 * Callees:
 *     InetGetProcessTag @ 0x1C00134D4 (InetGetProcessTag.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0013B20 (TcpCreateEndpointWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     TcpCloseEndpoint @ 0x1C0092E44 (TcpCloseEndpoint.c)
 *     InetGetClientProcess @ 0x1C00D376C (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qqqqx @ 0x1C00D3E48 (McTemplateK0qbr0qqqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C013242C (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C0138D24 (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall TcpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        _SLIST_ENTRY *a3,
        unsigned __int16 a4,
        __int64 a5,
        PEPROCESS Process,
        PVOID Object,
        _SLIST_ENTRY *a8)
{
  struct _KPROCESS *ClientProcess; // rsi
  KIRQL v13; // bl
  __int64 v14; // r14
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // r9d
  __int64 v21; // r8
  unsigned int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rcx
  PSLIST_ENTRY v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // rcx
  PEPROCESS CurrentProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v33; // rcx
  int v34; // eax
  _SLIST_ENTRY *v35; // rcx
  _SLIST_ENTRY *Next; // rcx
  int v37; // r9d
  char v38; // al
  char v39; // al
  char v40; // al
  _SLIST_ENTRY *v41; // rdx
  __int64 v42; // [rsp+50h] [rbp-69h] BYREF
  _SLIST_ENTRY *v43; // [rsp+58h] [rbp-61h]
  int v44; // [rsp+60h] [rbp-59h]
  int v45; // [rsp+64h] [rbp-55h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-51h] BYREF
  __int64 v47; // [rsp+80h] [rbp-39h] BYREF
  __int64 v48; // [rsp+88h] [rbp-31h]
  PSLIST_ENTRY v49; // [rsp+90h] [rbp-29h] BYREF
  __int64 v50; // [rsp+98h] [rbp-21h]
  _QWORD v51[2]; // [rsp+A0h] [rbp-19h] BYREF

  ClientProcess = Process;
  v13 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C020A7F8);
  if ( !KeTestSpinLock(&qword_1C020A7F0) )
  {
    _InterlockedDecrement(dword_1C020A7F8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C020A7F0, &LockHandle);
    _InterlockedIncrement(dword_1C020A7F8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v14 = *((_QWORD *)&TcpInetTransport + a4 + 59);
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
  _InterlockedDecrement(dword_1C020A7F8);
  KeLowerIrql(v13);
  if ( !v14 )
  {
    if ( !Process )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v17, v16, v18, 0LL);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v47 = 0LL;
      v48 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        PsGetProcessId(ClientProcess);
        v48 = 0LL;
        v47 = 0LL;
        PsGetProcessSequenceNumber(ClientProcess);
        McTemplateK0qbr0qqqqx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_AF_FAILURE,
          (unsigned int)&v47,
          v19);
      }
    }
    return 3221266451LL;
  }
  v21 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  v22 = *(_DWORD *)TcpEndpointPool - 1;
  if ( (unsigned int)v21 < *(_DWORD *)TcpEndpointPool )
    v22 = v21;
  v23 = v22;
  v24 = *((_QWORD *)TcpEndpointPool + 4);
  v25 = *(_QWORD *)(v24 + 8 * v23);
  if ( !*(_BYTE *)(v25 + 112) )
    PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v24 + 8 * v23), v21, 0LL);
  ++*(_DWORD *)(v25 + 20);
  v27 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v25);
  if ( !v27 )
  {
    ++*(_DWORD *)(v25 + 24);
    v27 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v25 + 48))(
                          *(unsigned int *)(v25 + 36),
                          *(unsigned int *)(v25 + 44),
                          *(unsigned int *)(v25 + 40),
                          v25);
  }
  if ( !v27 )
  {
    InetDereferenceAf(v14);
    return 3221225495LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v51[1] = 0LL;
    v51[0] = v27;
    EtwEx_tidActivityInfo(v26, &ActivityStart, v51);
  }
  memset(v27, 0, 0x118uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)v27);
  KeInitializeSemaphore((PRKSEMAPHORE)&v27[15], 1, 1);
  *((_DWORD *)&v27->Next + 2) = 1;
  *((_QWORD *)&v27[1].Next + 1) = v14;
  v27[6].Next = (_SLIST_ENTRY *)v14;
  v27[1].Next = (_SLIST_ENTRY *)a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  if ( Process )
  {
    CurrentProcess = Process;
  }
  else if ( (unsigned int)KeIsExecutingDpc(v28) )
  {
    CurrentProcess = (PEPROCESS)TcpipSystemProcess;
  }
  else
  {
    CurrentProcess = (PEPROCESS)PsGetCurrentProcess(v29);
  }
  v27[2].Next = (_SLIST_ENTRY *)CurrentProcess;
  ObfReferenceObject(CurrentProcess);
  if ( Object )
  {
    *((_QWORD *)&v27[2].Next + 1) = Object;
    ObfReferenceObject(Object);
  }
  CurrentThread = (struct _KTHREAD *)*((_QWORD *)&v27[2].Next + 1);
  if ( !CurrentThread )
  {
    if ( (unsigned int)KeIsExecutingDpc(0LL) )
    {
      ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(v27[2].Next);
      goto LABEL_35;
    }
    CurrentThread = KeGetCurrentThread();
  }
  ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
LABEL_35:
  v33 = *((_QWORD *)&v27[1].Next + 1);
  v44 = ProcessObjectCompartmentId;
  v43 = 0LL;
  v45 = 0;
  v42 = *(_QWORD *)(v33 + 40);
  v34 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v33 + 48) + 224LL))(&v42);
  v35 = v43;
  if ( v34 < 0 )
    v35 = 0LL;
  v27[5].Next = v35;
  if ( v35 )
  {
    v27[3].Next = a8;
    v27[4].Next = (_SLIST_ENTRY *)InetGetProcessTag(Process, (struct _KTHREAD *)Object);
    *((_QWORD *)&v27[3].Next + 1) = MEMORY[0xFFFFF78000000014];
    v38 = *((_BYTE *)&v27[11].Next + 11);
    *((_BYTE *)&v27[11].Next + 10) |= 1u;
    *((_BYTE *)&v27[11].Next + 9) |= 1u;
    LODWORD(v27[10].Next) = 1000;
    *((_BYTE *)&v27[11].Next + 11) = v38 & 0xFC | 1;
    LOWORD(v27[11].Next) = 200;
    *((_WORD *)&v27[10].Next + 6) = 1000;
    *((_DWORD *)&v27[9].Next + 2) = 0x2000;
    *((_DWORD *)&v27[9].Next + 3) = 7200000;
    HIBYTE(v27[11].Next) = 10;
    *(_WORD *)((char *)&v27[11].Next + 3) = 1282;
    v39 = *(_BYTE *)(v14 + 218);
    *((_BYTE *)&v27[11].Next + 12) &= 0xCFu;
    *((_BYTE *)&v27[11].Next + 14) &= 0xF9u;
    BYTE5(v27[11].Next) = v39;
    v40 = *((_BYTE *)&v27[11].Next + 13) & 0xFA;
    BYTE2(v27[11].Next) = 0;
    *((_BYTE *)&v27[11].Next + 13) = v40 | 2;
    memset(&v27[12], 0, 0x28uLL);
    *((_QWORD *)&v27[8].Next + 1) = a2;
    v27[9].Next = a3;
    if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
      TcpipEtwTransferActivity(v27, a5, 1LL);
    v41 = v27 + 8;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCreateEndpointWorkQueue, v41);
    }
    else
    {
      v41->Next = 0LL;
      TcpCreateEndpointWorkQueueRoutine(&v27[8]);
    }
    return 259LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v49 = 0LL;
      v50 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        PsGetProcessId((PEPROCESS)v27[2].Next);
        Next = v27[2].Next;
        v50 = 0LL;
        v49 = v27;
        PsGetProcessSequenceNumber(Next);
        McTemplateK0qbr0qqqqx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
          (unsigned int)&v49,
          v37);
      }
    }
    TcpCloseEndpoint((PKSPIN_LOCK)v27);
    return 3221225732LL;
  }
}
