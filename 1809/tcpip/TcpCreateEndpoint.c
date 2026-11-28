/*
 * XREFs of TcpCreateEndpoint @ 0x1C0090444
 * Callers:
 *     TcpTlProviderEndpoint @ 0x1C0090400 (TcpTlProviderEndpoint.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00909A0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C00913C0 (InetGetProcessTag.c)
 *     InetGetClientProcess @ 0x1C009147C (InetGetClientProcess.c)
 *     TcpCloseEndpoint @ 0x1C00B23B8 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qqqqx @ 0x1C00E31BC (McTemplateK0qbr0qqqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C012FB4C (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C013617C (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall TcpCreateEndpoint(
        __int64 a1,
        _SLIST_ENTRY *a2,
        __int64 a3,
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
  __int64 v16; // rcx
  int v17; // r9d
  unsigned int v19; // r8d
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rcx
  PSLIST_ENTRY v25; // rdi
  __int64 v26; // rdx
  __int64 (__fastcall *v27)(__int64, __int64, __int64, __int64); // rax
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rcx
  PEPROCESS v31; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v34; // rcx
  int v35; // r15d
  __int64 v36; // rax
  int v37; // eax
  _SLIST_ENTRY *v38; // rcx
  _SLIST_ENTRY *Next; // rcx
  int v40; // r9d
  char v41; // al
  char v42; // al
  char v43; // al
  _QWORD *v44; // rdx
  __int64 v45; // [rsp+50h] [rbp-69h] BYREF
  _SLIST_ENTRY *v46; // [rsp+58h] [rbp-61h]
  __int64 v47; // [rsp+60h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-51h] BYREF
  _QWORD v49[2]; // [rsp+80h] [rbp-39h] BYREF
  _QWORD v50[2]; // [rsp+90h] [rbp-29h] BYREF
  _QWORD v51[2]; // [rsp+A0h] [rbp-19h] BYREF

  ClientProcess = Process;
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C0206AB8);
  if ( !KeTestSpinLock(&qword_1C0206AB0) )
  {
    _InterlockedDecrement(dword_1C0206AB8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0206AB0, &LockHandle);
    _InterlockedIncrement(dword_1C0206AB8);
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
  _InterlockedDecrement(dword_1C0206AB8);
  KeLowerIrql(v13);
  if ( !v14 )
  {
    if ( !Process )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v16);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      PsGetProcessId(ClientProcess);
      v49[0] = 0LL;
      v49[1] = 0LL;
      PsGetProcessStartKey(ClientProcess);
      McTemplateK0qbr0qqqqx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CREATE_ENDPOINT_AF_FAILURE,
        (unsigned int)v49,
        v17);
    }
    return 3221266451LL;
  }
  v19 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v20 = *(_DWORD *)TcpEndpointPool - 1;
  if ( v19 < *(_DWORD *)TcpEndpointPool )
    v20 = v19;
  v21 = v20;
  v22 = *((_QWORD *)TcpEndpointPool + 4);
  v23 = *(_QWORD *)(v22 + 8 * v21);
  if ( !*(_BYTE *)(v23 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v22 + 8 * v21));
  ++*(_DWORD *)(v23 + 20);
  v25 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v23);
  if ( !v25 )
  {
    v26 = *(unsigned int *)(v23 + 44);
    v27 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v23 + 48);
    v28 = *(unsigned int *)(v23 + 40);
    v29 = *(unsigned int *)(v23 + 36);
    ++*(_DWORD *)(v23 + 24);
    v25 = (PSLIST_ENTRY)v27(v29, v26, v28, v23);
    if ( !v25 )
    {
      InetDereferenceAf(v14);
      return 3221225495LL;
    }
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v50[0] = v25;
    v50[1] = 0LL;
    EtwEx_tidActivityInfo(v24, &ActivityStart, v50);
  }
  memset(v25, 0, 0x110uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)v25);
  KeInitializeSemaphore((PRKSEMAPHORE)(&v25[14].Next + 1), 1, 1);
  *((_DWORD *)&v25->Next + 2) = 1;
  *((_QWORD *)&v25[1].Next + 1) = v14;
  v25[6].Next = (_SLIST_ENTRY *)v14;
  v25[1].Next = (_SLIST_ENTRY *)a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  if ( Process )
    v31 = Process;
  else
    v31 = (PEPROCESS)InetGetClientProcess(v30);
  v25[2].Next = (_SLIST_ENTRY *)v31;
  ObfReferenceObject(v31);
  if ( Object )
  {
    *((_QWORD *)&v25[2].Next + 1) = Object;
    ObfReferenceObject(Object);
  }
  CurrentThread = (struct _KTHREAD *)*((_QWORD *)&v25[2].Next + 1);
  if ( !CurrentThread )
  {
    if ( (unsigned int)KeIsExecutingDpc(0LL) )
    {
      ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(v25[2].Next);
      goto LABEL_32;
    }
    CurrentThread = KeGetCurrentThread();
  }
  ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
LABEL_32:
  v34 = *((_QWORD *)&v25[1].Next + 1);
  v35 = ProcessObjectCompartmentId;
  v47 = 0LL;
  v46 = 0LL;
  v45 = *(_QWORD *)(v34 + 40);
  v36 = *(_QWORD *)(v34 + 48);
  LODWORD(v47) = v35;
  v37 = (*(__int64 (__fastcall **)(__int64 *))(v36 + 224))(&v45);
  v38 = v46;
  if ( v37 < 0 )
    v38 = 0LL;
  v25[5].Next = v38;
  if ( v38 )
  {
    v25[3].Next = a8;
    v25[4].Next = (_SLIST_ENTRY *)InetGetProcessTag(Process, Object);
    *((_QWORD *)&v25[3].Next + 1) = MEMORY[0xFFFFF78000000014];
    v41 = BYTE3(v25[11].Next);
    BYTE2(v25[11].Next) |= 1u;
    BYTE1(v25[11].Next) |= 1u;
    LODWORD(v25[9].Next) = 0x2000;
    BYTE3(v25[11].Next) = v41 & 0xFC | 1;
    *((_WORD *)&v25[10].Next + 4) = 200;
    WORD2(v25[10].Next) = 3000;
    HIDWORD(v25[9].Next) = 7200000;
    *((_DWORD *)&v25[9].Next + 2) = 1000;
    *((_BYTE *)&v25[10].Next + 15) = 10;
    *(_WORD *)((char *)&v25[10].Next + 11) = 1282;
    v42 = *(_BYTE *)(v14 + 218);
    BYTE4(v25[11].Next) &= 0xCFu;
    BYTE6(v25[11].Next) &= 0xF9u;
    *((_BYTE *)&v25[10].Next + 13) = v42;
    v43 = BYTE5(v25[11].Next) & 0xFA;
    *((_BYTE *)&v25[10].Next + 10) = 0;
    BYTE5(v25[11].Next) = v43 | 2;
    memset(&v25[11].Next + 1, 0, 0x28uLL);
    v25[8].Next = a2;
    *((_QWORD *)&v25[8].Next + 1) = a3;
    if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
      TcpipEtwTransferActivity(v25, a5, 1LL);
    v44 = &v25[7].Next + 1;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCreateEndpointWorkQueue, v44);
    }
    else
    {
      *v44 = 0LL;
      TcpCreateEndpointWorkQueueRoutine(&v25[7].Next + 1);
    }
    return 259LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      PsGetProcessId((PEPROCESS)v25[2].Next);
      Next = v25[2].Next;
      v51[0] = v25;
      v51[1] = 0LL;
      PsGetProcessStartKey(Next);
      McTemplateK0qbr0qqqqx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
        (unsigned int)v51,
        v40);
    }
    TcpCloseEndpoint((PKSPIN_LOCK)v25);
    return 3221225732LL;
  }
}
