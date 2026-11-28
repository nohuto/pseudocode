/*
 * XREFs of WfpAleEndpointCreationHandler @ 0x1C00540E8
 * Callers:
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005ECA0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C005F088 (UdpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0060760 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetInspectCreateEndpoint @ 0x1C0086970 (InetInspectCreateEndpoint.c)
 *     IppInitializeProtocolSettings @ 0x1C0144AB4 (IppInitializeProtocolSettings.c)
 *     IpAttachNlClient @ 0x1C0166330 (IpAttachNlClient.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C0180110 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C0189360 (Ipv6pStartNextHeaderProcessor.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C00071CC (WfpAleCaptureSecurityInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     WfpAleInitializeEpochContext @ 0x1C0053D6C (WfpAleInitializeEpochContext.c)
 *     WfpAlepEndpointCleanup @ 0x1C005DD70 (WfpAlepEndpointCleanup.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall WfpAleEndpointCreationHandler(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        int a4,
        struct _KPROCESS *a5,
        struct _KTHREAD *a6,
        _SLIST_ENTRY *a7,
        _SLIST_ENTRY *a8,
        PSLIST_ENTRY *a9)
{
  char v9; // r15
  unsigned int v14; // r11d
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdi
  PSLIST_ENTRY v18; // rbx
  __int64 v19; // rdx
  __int64 (__fastcall *v20)(__int64, __int64, __int64, __int64); // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rcx
  char v26; // r9
  unsigned __int32 v27; // edx
  int v28; // eax
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  int Next; // eax
  __int64 v36; // rax
  _SLIST_ENTRY *PoolWithTag; // rax
  __int64 v38; // rcx
  unsigned int i; // ecx
  __int64 v40; // rax
  _SLIST_ENTRY *v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  volatile signed __int32 *v44; // [rsp+30h] [rbp-38h]

  v9 = 0;
  *a9 = 0LL;
  v14 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v15 = *((_QWORD *)endpointPPLookasideList + 4);
  v16 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  if ( v14 < *(_DWORD *)endpointPPLookasideList )
    v16 = v14;
  v17 = *(_QWORD *)(v15 + 8 * v16);
  if ( !*(_BYTE *)(v17 + 112) )
    PplpLazyInitializeLookasideList((__int64)endpointPPLookasideList, *(_QWORD *)(v15 + 8 * v16));
  ++*(_DWORD *)(v17 + 20);
  v18 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v17);
  if ( v18
    || (v19 = *(unsigned int *)(v17 + 44),
        v20 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v17 + 48),
        v21 = *(unsigned int *)(v17 + 40),
        v22 = *(unsigned int *)(v17 + 36),
        ++*(_DWORD *)(v17 + 24),
        (v18 = (PSLIST_ENTRY)v20(v22, v19, v21, v17)) != 0LL) )
  {
    v24 = 0LL;
  }
  else
  {
    v24 = WfpReportSysErrorAsNtStatus(v23, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  }
  if ( v24 )
  {
    WfpReportError(v24, (int)"WfpAllocateFromPerProcessorLookasideList");
    goto LABEL_54;
  }
  memset(v18, 0, 0x2F0uLL);
  if ( !a1 )
  {
    v30 = WfpAleInitializeEpochContext(a2, a4, a3 == 3, 0, 0, (__int64)(&v18[20].Next + 1));
    LODWORD(v24) = v30;
    if ( v30 )
      goto LABEL_54;
    _InterlockedOr((volatile signed __int32 *)&v18[2], 0x1000u);
    *((_WORD *)&v18[2].Next + 4) = a2;
    *((_DWORD *)&v18[1].Next + 2) = a4;
    LODWORD(v18[32].Next) = PsGetProcessSessionId(a5);
    *((_DWORD *)&v18[38].Next + 2) = NdisGetSessionToCompartmentMappingEpochAndZero() & 0x7FFFFFFF;
    if ( a6 )
    {
      CurrentThread = a6;
    }
    else
    {
      if ( (unsigned int)KeIsExecutingDpc() )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(a5);
        goto LABEL_23;
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread, v31, v32);
LABEL_23:
    *((_DWORD *)&v18[38].Next + 3) = ProcessObjectCompartmentId;
    if ( a4 != 6 || ((__int64)v18[2].Next & 0x10) != 0 )
    {
      Next = (int)v18[2].Next;
      if ( (Next & 0x40) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)&v18[2], 0xFFFFFFBF);
        Next = (int)v18[2].Next;
      }
      if ( (Next & 0x80u) != 0 )
        _InterlockedAnd((volatile signed __int32 *)&v18[2], 0xFFFFFF7F);
      if ( (HIDWORD(v18[2].Next) & 0x40000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)&v18[2].Next + 1, 0xFFFBFFFF);
    }
    v36 = WfpAleCaptureSecurityInformation(v18, a5, a6);
    LODWORD(v24) = v36;
    if ( !v36 )
    {
      v18[38].Next = a7;
      if ( a3 == 3 )
        _InterlockedOr((volatile signed __int32 *)&v18[2], 0x10u);
      if ( a4 == 6 && ((__int64)v18[2].Next & 0x10) == 0 )
      {
LABEL_39:
        v9 = 1;
LABEL_15:
        *((_DWORD *)&v18[10].Next + 2) = 0;
        v18[20].Next = a8;
        KeInitializeSpinLock((PKSPIN_LOCK)v18);
        *((_DWORD *)&v18->Next + 2) = 0;
        *((_QWORD *)&v18[7].Next + 1) = WfpAlepEndpointCleanup;
        LODWORD(v24) = 0;
        *((_DWORD *)&v18[6].Next + 2) = 1;
        *((_WORD *)&v18[6].Next + 6) = 0;
        v18[7].Next = v18;
        *((_DWORD *)&v18[6].Next + 2) += 4;
        if ( v9 )
          _InterlockedOr((volatile signed __int32 *)&v18[2], 0x200u);
        _InterlockedOr((volatile signed __int32 *)&v18[2], 1u);
        *((_QWORD *)&v18[39].Next + 1) = 0LL;
        *a9 = v18;
        return (unsigned int)v24;
      }
      v24 = 0LL;
      PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag(
                                      (POOL_TYPE)512,
                                      16LL * *((unsigned int *)pRemoteEndpointTable + 1),
                                      0x54736C41u);
      v18[35].Next = PoolWithTag;
      if ( !PoolWithTag )
      {
        v42 = WfpReportSysErrorAsNtStatus(v38, "ExAllocatePoolWithTag", 3221225495LL);
        v24 = v42;
        if ( v42 )
          WfpReportError(v42, (int)"WfpPoolAllocNonPaged");
      }
      if ( !v24 )
      {
        for ( i = 0; i < *((_DWORD *)pRemoteEndpointTable + 1); v41->Next = v41 )
        {
          v40 = i++;
          v41 = &v18[35].Next[v40];
          *((_QWORD *)&v41->Next + 1) = v41;
        }
        *((_QWORD *)&v18[37].Next + 1) = v18 + 37;
        v18[37].Next = v18 + 37;
        goto LABEL_39;
      }
    }
LABEL_54:
    if ( v18 )
      WfpAlepEndpointCleanup((PKSPIN_LOCK)v18);
    return (unsigned int)v24;
  }
  *((_WORD *)&v18[2].Next + 4) = a2;
  v44 = (volatile signed __int32 *)(a1 + 104);
  *((_DWORD *)&v18[1].Next + 2) = 6;
  v26 = *(_BYTE *)(a1 + 109);
  while ( 1 )
  {
    v27 = *v44;
    if ( (*v44 & 2) != 0 || (v27 & 1) == 0 && (v26 || v27 < 4) )
      break;
    v25 = v27 + 4;
    if ( v27 == _InterlockedCompareExchange(v44, v25, v27) )
    {
      *((_QWORD *)&v18[34].Next + 1) = a1;
      *((_DWORD *)&v18[38].Next + 2) = *(_DWORD *)(a1 + 616);
      v28 = *(_DWORD *)(a1 + 620);
      LODWORD(v18[2].Next) = 0;
      *((_DWORD *)&v18[38].Next + 3) = v28;
      goto LABEL_15;
    }
  }
  v43 = WfpReportSysErrorAsNtStatus(v25, "WfpAleEndpointCreationHandler", 3221225473LL);
  LODWORD(v24) = v43;
  if ( v43 )
    goto LABEL_54;
  return (unsigned int)v24;
}
