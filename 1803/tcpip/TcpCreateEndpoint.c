/*
 * XREFs of TcpCreateEndpoint @ 0x1C00603DC
 * Callers:
 *     TcpTlProviderEndpoint @ 0x1C00608C0 (TcpTlProviderEndpoint.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     InetGetProcessTag @ 0x1C005F698 (InetGetProcessTag.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0060760 (TcpCreateEndpointWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetGetClientProcess @ 0x1C007A000 (InetGetClientProcess.c)
 *     TcpCloseEndpoint @ 0x1C0087880 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00E89D8 (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C00F1030 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qbqqqq @ 0x1C0107134 (McTemplateK0qbqqqq.c)
 */

__int64 __fastcall TcpCreateEndpoint(
        __int64 a1,
        _SLIST_ENTRY *a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        struct _KPROCESS *Object,
        PVOID a7,
        _SLIST_ENTRY *a8)
{
  struct _KPROCESS *v8; // r14
  KIRQL v13; // di
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned int v17; // r8d
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdi
  __int64 v22; // rcx
  PSLIST_ENTRY v23; // rbx
  __int64 v24; // rcx
  struct _KPROCESS *ClientProcess; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v30; // rcx
  int v31; // edi
  __int64 v32; // rax
  int v33; // eax
  _SLIST_ENTRY *v34; // rcx
  char v35; // al
  char v36; // al
  char v37; // al
  _QWORD *v38; // rdx
  char v40; // al
  char ProcessId; // al
  __int64 v42; // [rsp+50h] [rbp-69h] BYREF
  _SLIST_ENTRY *v43; // [rsp+58h] [rbp-61h]
  __int64 v44; // [rsp+60h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-51h] BYREF
  _QWORD v46[2]; // [rsp+80h] [rbp-39h] BYREF
  _QWORD v47[2]; // [rsp+90h] [rbp-29h] BYREF
  _QWORD v48[2]; // [rsp+A0h] [rbp-19h] BYREF

  v8 = Object;
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01E9A98);
  if ( !KeTestSpinLock(&qword_1C01E9A90) )
  {
    _InterlockedDecrement(dword_1C01E9A98);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E9A90, &LockHandle);
    _InterlockedIncrement(dword_1C01E9A98);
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
  _InterlockedDecrement(dword_1C01E9A98);
  KeLowerIrql(v13);
  if ( v14 )
  {
    v17 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v18 = *(_DWORD *)TcpEndpointPool - 1;
    if ( v17 < *(_DWORD *)TcpEndpointPool )
      v18 = v17;
    v19 = v18;
    v20 = *((_QWORD *)TcpEndpointPool + 4);
    v21 = *(_QWORD *)(v20 + 8 * v19);
    if ( !*(_BYTE *)(v21 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v20 + 8 * v19));
    ++*(_DWORD *)(v21 + 20);
    v23 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v21);
    if ( !v23 )
    {
      ++*(_DWORD *)(v21 + 24);
      v23 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v21 + 48))(
                            *(unsigned int *)(v21 + 36),
                            *(unsigned int *)(v21 + 44),
                            *(unsigned int *)(v21 + 40),
                            v21);
    }
    if ( !v23 )
    {
      InetDereferenceAf(v14);
      return 3221225495LL;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v47[0] = v23;
      v47[1] = 0LL;
      EtwEx_tidActivityInfo(v22, &ActivityStart, v47);
    }
    memset(v23, 0, 0x118uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v23);
    KeInitializeSemaphore((PRKSEMAPHORE)(&v23[14].Next + 1), 1, 1);
    *((_DWORD *)&v23->Next + 2) = 1;
    *((_QWORD *)&v23[1].Next + 1) = v14;
    v23[6].Next = (_SLIST_ENTRY *)v14;
    v23[1].Next = (_SLIST_ENTRY *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    if ( Object )
      ClientProcess = Object;
    else
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v24);
    v23[2].Next = (_SLIST_ENTRY *)ClientProcess;
    ObfReferenceObject(ClientProcess);
    if ( a7 )
    {
      *((_QWORD *)&v23[2].Next + 1) = a7;
      ObfReferenceObject(a7);
    }
    CurrentThread = (struct _KTHREAD *)*((_QWORD *)&v23[2].Next + 1);
    if ( !CurrentThread )
    {
      if ( (unsigned int)KeIsExecutingDpc(0LL) )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(v23[2].Next);
        goto LABEL_22;
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread, v26, v27);
LABEL_22:
    v30 = *((_QWORD *)&v23[1].Next + 1);
    v31 = ProcessObjectCompartmentId;
    v44 = 0LL;
    v43 = 0LL;
    v42 = *(_QWORD *)(v30 + 40);
    v32 = *(_QWORD *)(v30 + 48);
    LODWORD(v44) = v31;
    v33 = (*(__int64 (__fastcall **)(__int64 *))(v32 + 248))(&v42);
    v34 = v43;
    if ( v33 < 0 )
      v34 = 0LL;
    v23[5].Next = v34;
    if ( v34 )
    {
      v23[3].Next = a8;
      v23[4].Next = (_SLIST_ENTRY *)InetGetProcessTag(Object, (struct _KTHREAD *)a7);
      *((_QWORD *)&v23[3].Next + 1) = MEMORY[0xFFFFF78000000014];
      v35 = BYTE3(v23[11].Next);
      BYTE2(v23[11].Next) |= 4u;
      BYTE1(v23[11].Next) |= 4u;
      LODWORD(v23[9].Next) = 0x2000;
      BYTE3(v23[11].Next) = v35 & 0xF3 | 4;
      HIDWORD(v23[9].Next) = 7200000;
      *((_WORD *)&v23[10].Next + 4) = 200;
      WORD2(v23[10].Next) = 3000;
      *((_DWORD *)&v23[9].Next + 2) = 1000;
      *((_BYTE *)&v23[10].Next + 15) = 10;
      *(_WORD *)((char *)&v23[10].Next + 11) = 1282;
      v36 = *(_BYTE *)(v14 + 218);
      BYTE4(v23[11].Next) &= 0x3Fu;
      BYTE6(v23[11].Next) &= 0xF9u;
      *((_BYTE *)&v23[10].Next + 13) = v36;
      v37 = BYTE5(v23[11].Next) & 0xFA;
      *((_BYTE *)&v23[10].Next + 10) = 0;
      BYTE5(v23[11].Next) = v37 | 2;
      memset(&v23[11].Next + 1, 0, 0x28uLL);
      v23[8].Next = a2;
      *((_QWORD *)&v23[8].Next + 1) = a3;
      if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
        TcpipEtwTransferActivity(v23, a5, 1LL);
      v38 = &v23[7].Next + 1;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCreateEndpointWorkQueue, v38);
      }
      else
      {
        *v38 = 0LL;
        TcpCreateEndpointWorkQueueRoutine(&v23[7].Next + 1);
      }
      return 259LL;
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v23[2].Next);
        v48[0] = v23;
        v48[1] = 0LL;
        McTemplateK0qbqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
          (unsigned int)v48,
          0,
          0LL,
          0,
          ProcessId,
          v31,
          *(_WORD *)(*((_QWORD *)&v23[1].Next + 1) + 24LL));
      }
      TcpCloseEndpoint((PKSPIN_LOCK)v23);
      return 3221225732LL;
    }
  }
  if ( !Object )
    v8 = (struct _KPROCESS *)InetGetClientProcess(v16);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v40 = (unsigned __int8)PsGetProcessId(v8);
    v46[0] = 0LL;
    v46[1] = 0LL;
    McTemplateK0qbqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CREATE_ENDPOINT_AF_FAILURE,
      (unsigned int)v46,
      0,
      0LL,
      0,
      v40,
      0,
      a4);
  }
  return 3221266451LL;
}
