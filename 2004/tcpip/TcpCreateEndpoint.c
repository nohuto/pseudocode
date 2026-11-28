/*
 * XREFs of TcpCreateEndpoint @ 0x1C000F344
 * Callers:
 *     TcpTlProviderEndpoint @ 0x1C000F300 (TcpTlProviderEndpoint.c)
 * Callees:
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C000F750 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C000F9D4 (InetGetProcessTag.c)
 *     _InetDereferenceAf @ 0x1C002360C (_InetDereferenceAf.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     InetGetClientProcess @ 0x1C0081710 (InetGetClientProcess.c)
 *     TcpCloseEndpoint @ 0x1C008EF8C (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF004 (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C01003CC (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer @ 0x1C0111444 (McTemplateK0qbr0qqqqx_EtwWriteTransfer.c)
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
  struct _KPROCESS *v8; // rsi
  __int64 v10; // rdi
  KIRQL v13; // bl
  __int64 v14; // r14
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // r8d
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rcx
  PSLIST_ENTRY v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  _SLIST_ENTRY *ClientProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v33; // rcx
  int v34; // eax
  _SLIST_ENTRY *v35; // rcx
  char v36; // al
  char v37; // al
  char v38; // al
  char v39; // cl
  _QWORD *v40; // rdx
  int v42; // r9d
  _SLIST_ENTRY *Next; // rcx
  int v44; // r9d
  __int64 v45; // [rsp+50h] [rbp-69h] BYREF
  _SLIST_ENTRY *v46; // [rsp+58h] [rbp-61h]
  int v47; // [rsp+60h] [rbp-59h]
  int v48; // [rsp+64h] [rbp-55h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-51h] BYREF
  PSLIST_ENTRY v50; // [rsp+80h] [rbp-39h] BYREF
  __int64 v51; // [rsp+88h] [rbp-31h]
  __int128 v52; // [rsp+90h] [rbp-29h] BYREF
  _QWORD v53[2]; // [rsp+A0h] [rbp-19h] BYREF

  v8 = Object;
  v10 = a4;
  v13 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C02067B8);
  if ( !KeTestSpinLock(&qword_1C02067B0) )
  {
    _InterlockedDecrement(dword_1C02067B8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C02067B0, &LockHandle);
    _InterlockedIncrement(dword_1C02067B8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v14 = *((_QWORD *)&TcpInetTransport + v10 + 59);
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
  _InterlockedDecrement(dword_1C02067B8);
  KeLowerIrql(v13);
  if ( v14 )
  {
    v19 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v20 = *(_DWORD *)TcpEndpointPool - 1;
    if ( v19 < *(_DWORD *)TcpEndpointPool )
      v20 = v19;
    v21 = v20;
    v22 = *((_QWORD *)TcpEndpointPool + 4);
    v23 = *(_QWORD *)(v22 + 8 * v21);
    if ( !*(_BYTE *)(v23 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v22 + 8 * v21));
    ++*(_DWORD *)(v23 + 20);
    v25 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v23);
    if ( !v25 )
    {
      ++*(_DWORD *)(v23 + 24);
      v25 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v23 + 48))(
                            *(unsigned int *)(v23 + 36),
                            *(unsigned int *)(v23 + 44),
                            *(unsigned int *)(v23 + 40),
                            v23);
    }
    if ( !v25 )
    {
      InetDereferenceAf(v14);
      return 3221225495LL;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v53[1] = 0LL;
      v53[0] = v25;
      EtwEx_tidActivityInfo(v24, &ActivityStart, v53);
    }
    memset(v25, 0, 0x128uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v25);
    KeInitializeSemaphore((PRKSEMAPHORE)(&v25[15].Next + 1), 1, 1);
    *((_DWORD *)&v25->Next + 2) = 1;
    *((_QWORD *)&v25[1].Next + 1) = v14;
    v25[6].Next = (_SLIST_ENTRY *)v14;
    v25[1].Next = (_SLIST_ENTRY *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    if ( Object )
      ClientProcess = (_SLIST_ENTRY *)Object;
    else
      ClientProcess = (_SLIST_ENTRY *)InetGetClientProcess(v27, v26, v28, v29);
    v25[2].Next = ClientProcess;
    ObfReferenceObject(ClientProcess);
    if ( a7 )
    {
      *((_QWORD *)&v25[2].Next + 1) = a7;
      ObfReferenceObject(a7);
    }
    CurrentThread = (struct _KTHREAD *)*((_QWORD *)&v25[2].Next + 1);
    if ( !CurrentThread )
    {
      if ( (unsigned int)KeIsExecutingDpc(0LL) )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(v25[2].Next);
        goto LABEL_22;
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
LABEL_22:
    v33 = *((_QWORD *)&v25[1].Next + 1);
    v47 = ProcessObjectCompartmentId;
    v46 = 0LL;
    v48 = 0;
    v45 = *(_QWORD *)(v33 + 40);
    v34 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v33 + 48) + 216LL))(&v45);
    v35 = v46;
    if ( v34 < 0 )
      v35 = 0LL;
    v25[5].Next = v35;
    if ( v35 )
    {
      v25[3].Next = a8;
      v25[4].Next = (_SLIST_ENTRY *)InetGetProcessTag(Object, a7);
      KeQuerySystemTimePrecise(&v25[3].Next + 1);
      v36 = BYTE3(v25[12].Next);
      BYTE2(v25[12].Next) |= 1u;
      BYTE1(v25[12].Next) |= 1u;
      BYTE3(v25[12].Next) = v36 & 0xFC | 1;
      *((_DWORD *)&v25[10].Next + 2) = 1000;
      *((_WORD *)&v25[11].Next + 4) = 200;
      LODWORD(v25[10].Next) = 0x2000;
      HIDWORD(v25[10].Next) = 7200000;
      *((_BYTE *)&v25[11].Next + 15) = 10;
      *(_WORD *)((char *)&v25[11].Next + 11) = 1282;
      *(_DWORD *)((char *)&v25[11].Next + 2) = 65536300;
      v37 = *(_BYTE *)(v14 + 218);
      BYTE6(v25[12].Next) &= 0xF3u;
      BYTE4(v25[12].Next) &= 0xCFu;
      *((_BYTE *)&v25[11].Next + 13) = v37;
      v38 = BYTE5(v25[12].Next) & 0xFA;
      *((_BYTE *)&v25[11].Next + 10) = 0;
      BYTE5(v25[12].Next) = v38 | 2;
      v39 = BYTE6(v25[12].Next) ^ (BYTE6(v25[12].Next) ^ (16 * *(_BYTE *)(v14 + 222))) & 0x10;
      BYTE6(v25[12].Next) = v39;
      BYTE6(v25[12].Next) = v39 ^ (v39 ^ (2 * *(_BYTE *)(v14 + 220))) & 2;
      *(_SLIST_ENTRY *)((char *)&v25[12] + 8) = 0LL;
      *(_SLIST_ENTRY *)((char *)&v25[13] + 8) = 0LL;
      *((_QWORD *)&v25[14].Next + 1) = 0LL;
      v25[9].Next = a2;
      *((_QWORD *)&v25[9].Next + 1) = a3;
      if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
        TcpipEtwTransferActivity(v25, a5, 1LL);
      v40 = &v25[8].Next + 1;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCreateEndpointWorkQueue, v40);
      }
      else
      {
        *v40 = 0LL;
        TcpCreateEndpointWorkQueueRoutine(&v25[8].Next + 1);
      }
      return 259LL;
    }
    else
    {
      if ( dword_1C01FECA4 == 1 )
      {
        v51 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
        {
          PsGetProcessId((PEPROCESS)v25[2].Next);
          Next = v25[2].Next;
          v51 = 0LL;
          v50 = v25;
          PsGetProcessStartKey(Next);
          McTemplateK0qbr0qqqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
            (unsigned int)&v50,
            v44);
        }
      }
      TcpCloseEndpoint((PKSPIN_LOCK)v25);
      return 3221225732LL;
    }
  }
  if ( !Object )
    v8 = (struct _KPROCESS *)InetGetClientProcess(v17, v16, v18, 0LL);
  if ( dword_1C01FECA4 == 1 )
  {
    v52 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      PsGetProcessId(v8);
      *((_QWORD *)&v52 + 1) = 0LL;
      PsGetProcessStartKey(v8);
      McTemplateK0qbr0qqqqx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CREATE_ENDPOINT_AF_FAILURE,
        (unsigned int)&v52,
        v42);
    }
  }
  return 3221266451LL;
}
