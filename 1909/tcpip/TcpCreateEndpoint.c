/*
 * XREFs of TcpCreateEndpoint @ 0x1C0022EF0
 * Callers:
 *     TcpTlProviderEndpoint @ 0x1C0022DF0 (TcpTlProviderEndpoint.c)
 * Callees:
 *     InetGetProcessTag @ 0x1C0022E34 (InetGetProcessTag.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00235E0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetGetClientProcess @ 0x1C00668A4 (InetGetClientProcess.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     TcpCloseEndpoint @ 0x1C0094514 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qqqqx @ 0x1C00D6768 (McTemplateK0qbr0qqqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0131D9C (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C01386B4 (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall TcpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        _SLIST_ENTRY *a3,
        unsigned __int16 a4,
        __int64 a5,
        PEPROCESS Process,
        PETHREAD Thread,
        _SLIST_ENTRY *a8)
{
  struct _KPROCESS *v8; // rsi
  __int64 v12; // rcx
  struct _KPROCESS *ClientProcess; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v15; // bl
  __int64 v16; // rcx
  unsigned __int8 ProcessId; // al
  char v18; // bl
  char ProcessStartKey; // al
  int v20; // r9d
  KIRQL v22; // bl
  __int64 v23; // r15
  __int64 v24; // r8
  __int64 v25; // rcx
  unsigned __int8 v26; // al
  char v27; // bl
  char v28; // al
  int v29; // r9d
  unsigned int v30; // r8d
  unsigned int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rcx
  PSLIST_ENTRY v36; // rdi
  __int64 v37; // rcx
  PEPROCESS v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v44; // rcx
  char v45; // r14
  int v46; // eax
  _SLIST_ENTRY *v47; // rcx
  unsigned __int8 v48; // al
  _SLIST_ENTRY *Next; // rcx
  char v50; // bl
  char v51; // al
  int v52; // r9d
  char v53; // al
  char v54; // al
  char v55; // al
  _SLIST_ENTRY *v56; // rdx
  ACCESS_MASK PreviouslyGrantedAccess; // [rsp+20h] [rbp-D9h]
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-A9h] BYREF
  PVOID TokenInformation; // [rsp+54h] [rbp-A5h] BYREF
  __int64 v60; // [rsp+60h] [rbp-99h]
  __int64 v61; // [rsp+68h] [rbp-91h] BYREF
  _SLIST_ENTRY *v62; // [rsp+70h] [rbp-89h]
  int v63; // [rsp+78h] [rbp-81h]
  int v64; // [rsp+7Ch] [rbp-7Dh]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-79h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-61h] BYREF
  __int64 v67; // [rsp+B8h] [rbp-41h] BYREF
  __int64 v68; // [rsp+C0h] [rbp-39h]
  __int64 v69; // [rsp+C8h] [rbp-31h] BYREF
  __int64 v70; // [rsp+D0h] [rbp-29h]
  PSLIST_ENTRY v71; // [rsp+D8h] [rbp-21h] BYREF
  __int64 v72; // [rsp+E0h] [rbp-19h]
  _QWORD v73[2]; // [rsp+E8h] [rbp-11h] BYREF

  v8 = Process;
  v60 = a2;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( Process )
    ClientProcess = Process;
  else
    ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v12);
  SeCaptureSubjectContextEx(Thread, ClientProcess, &SubjectContext);
  AccessStatus = SeQueryInformationToken(SubjectContext.PrimaryToken, TokenIsAppContainer, &TokenInformation);
  if ( (_DWORD)TokenInformation )
  {
    GenericMapping = IoGetFileObjectGenericMapping();
    v15 = SeAccessCheck(
            &TcpipEndpointCreationSdData,
            &SubjectContext,
            0,
            0x1200A9u,
            0,
            0LL,
            GenericMapping,
            1,
            (PACCESS_MASK)&TokenInformation + 1,
            &AccessStatus);
    SeReleaseSubjectContext(&SubjectContext);
    if ( !v15 )
    {
      if ( !Process )
        v8 = (struct _KPROCESS *)InetGetClientProcess(v16);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        v67 = 0LL;
        v68 = 0LL;
        if ( (byte_1C020ACBD & 0x20) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(v8);
          v68 = 0LL;
          v18 = ProcessId;
          v67 = 0LL;
          ProcessStartKey = PsGetProcessStartKey(v8);
          McTemplateK0qbr0qqqqx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CREATE_ENDPOINT_ACCESS_FAILURE,
            (unsigned int)&v67,
            v20,
            PreviouslyGrantedAccess,
            0,
            v18,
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
  v22 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C020A818);
  if ( !KeTestSpinLock(&qword_1C020A810) )
  {
    _InterlockedDecrement(dword_1C020A818);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C020A810, &LockHandle);
    _InterlockedIncrement(dword_1C020A818);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v23 = *((_QWORD *)&TcpInetTransport + a4 + 59);
  if ( v23 )
  {
    v24 = *(_QWORD *)(v23 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v24
                                      + (unsigned int)(*(_DWORD *)(v24 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v24 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v24 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C020A818);
  KeLowerIrql(v22);
  if ( !v23 )
  {
    if ( !Process )
      v8 = (struct _KPROCESS *)InetGetClientProcess(v25);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v69 = 0LL;
      v70 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        v26 = (unsigned __int8)PsGetProcessId(v8);
        v70 = 0LL;
        v27 = v26;
        v69 = 0LL;
        v28 = PsGetProcessStartKey(v8);
        McTemplateK0qbr0qqqqx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_AF_FAILURE,
          (unsigned int)&v69,
          v29,
          PreviouslyGrantedAccess,
          0,
          v27,
          0,
          a4,
          v28);
      }
    }
    return 3221266451LL;
  }
  v30 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v31 = *(_DWORD *)TcpEndpointPool - 1;
  if ( v30 < *(_DWORD *)TcpEndpointPool )
    v31 = v30;
  v32 = v31;
  v33 = *((_QWORD *)TcpEndpointPool + 4);
  v34 = *(_QWORD *)(v33 + 8 * v32);
  if ( !*(_BYTE *)(v34 + 112) )
    PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v33 + 8 * v32));
  ++*(_DWORD *)(v34 + 20);
  v36 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v34);
  if ( !v36 )
  {
    ++*(_DWORD *)(v34 + 24);
    v36 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v34 + 48))(
                          *(unsigned int *)(v34 + 36),
                          *(unsigned int *)(v34 + 44),
                          *(unsigned int *)(v34 + 40),
                          v34);
  }
  if ( !v36 )
  {
    InetDereferenceAf(v23);
    return 3221225495LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v73[1] = 0LL;
    v73[0] = v36;
    PreviouslyGrantedAccess = 1;
    EtwEx_tidActivityInfo(v35, &ActivityStart, v73);
  }
  memset(v36, 0, 0x118uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)v36);
  KeInitializeSemaphore((PRKSEMAPHORE)&v36[15], 1, 1);
  *((_DWORD *)&v36->Next + 2) = 1;
  *((_QWORD *)&v36[1].Next + 1) = v23;
  v36[6].Next = (_SLIST_ENTRY *)v23;
  v36[1].Next = (_SLIST_ENTRY *)a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  if ( Process )
    v38 = Process;
  else
    v38 = (PEPROCESS)InetGetClientProcess(v37);
  v36[2].Next = (_SLIST_ENTRY *)v38;
  ObfReferenceObject(v38);
  if ( Thread )
  {
    *((_QWORD *)&v36[2].Next + 1) = Thread;
    ObfReferenceObject(Thread);
  }
  CurrentThread = (struct _KTHREAD *)*((_QWORD *)&v36[2].Next + 1);
  if ( !CurrentThread )
  {
    if ( (unsigned int)KeIsExecutingDpc(0LL, v39, v40, v41) )
    {
      ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(v36[2].Next);
      goto LABEL_45;
    }
    CurrentThread = KeGetCurrentThread();
  }
  ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread, v39);
LABEL_45:
  v44 = *((_QWORD *)&v36[1].Next + 1);
  v45 = ProcessObjectCompartmentId;
  v62 = 0LL;
  v64 = 0;
  v63 = ProcessObjectCompartmentId;
  v61 = *(_QWORD *)(v44 + 40);
  v46 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v44 + 48) + 224LL))(&v61);
  v47 = v62;
  if ( v46 < 0 )
    v47 = 0LL;
  v36[5].Next = v47;
  if ( v47 )
  {
    v36[3].Next = a8;
    v36[4].Next = (_SLIST_ENTRY *)InetGetProcessTag(Process, Thread);
    *((_QWORD *)&v36[3].Next + 1) = MEMORY[0xFFFFF78000000014];
    v53 = *((_BYTE *)&v36[11].Next + 11);
    *((_BYTE *)&v36[11].Next + 10) |= 1u;
    *((_BYTE *)&v36[11].Next + 9) |= 1u;
    LODWORD(v36[10].Next) = 1000;
    *((_BYTE *)&v36[11].Next + 11) = v53 & 0xFC | 1;
    LOWORD(v36[11].Next) = 200;
    *((_WORD *)&v36[10].Next + 6) = 1000;
    *((_DWORD *)&v36[9].Next + 2) = 0x2000;
    *((_DWORD *)&v36[9].Next + 3) = 7200000;
    HIBYTE(v36[11].Next) = 10;
    *(_WORD *)((char *)&v36[11].Next + 3) = 1282;
    v54 = *(_BYTE *)(v23 + 218);
    *((_BYTE *)&v36[11].Next + 12) &= 0xCFu;
    *((_BYTE *)&v36[11].Next + 14) &= 0xF9u;
    BYTE5(v36[11].Next) = v54;
    v55 = *((_BYTE *)&v36[11].Next + 13) & 0xFA;
    BYTE2(v36[11].Next) = 0;
    *((_BYTE *)&v36[11].Next + 13) = v55 | 2;
    memset(&v36[12], 0, 0x28uLL);
    *((_QWORD *)&v36[8].Next + 1) = v60;
    v36[9].Next = a3;
    if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
      TcpipEtwTransferActivity(v36, a5, 1LL);
    v56 = v36 + 8;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCreateEndpointWorkQueue, v56);
    }
    else
    {
      v56->Next = 0LL;
      TcpCreateEndpointWorkQueueRoutine(&v36[8]);
    }
    return 259LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v71 = 0LL;
      v72 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        v48 = (unsigned __int8)PsGetProcessId((PEPROCESS)v36[2].Next);
        Next = v36[2].Next;
        v50 = v48;
        v72 = 0LL;
        v71 = v36;
        v51 = PsGetProcessStartKey(Next);
        McTemplateK0qbr0qqqqx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
          (unsigned int)&v71,
          v52,
          PreviouslyGrantedAccess,
          0,
          v50,
          v45,
          *(_WORD *)(*((_QWORD *)&v36[1].Next + 1) + 24LL),
          v51);
      }
    }
    TcpCloseEndpoint((PKSPIN_LOCK)v36);
    return 3221225732LL;
  }
}
