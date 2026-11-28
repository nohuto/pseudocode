/*
 * XREFs of WfpAleEndpointCreationHandler @ 0x1C001BCB0
 * Callers:
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00599A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00909A0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C0090CC4 (UdpCreateEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C00B1680 (InetInspectCreateEndpoint.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C00BE5B0 (Ipv6pStartNextHeaderProcessor.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C00BEAD0 (Ipv4pStartNextHeaderProcessor.c)
 *     IppInitializeProtocolSettings @ 0x1C00C3FD4 (IppInitializeProtocolSettings.c)
 *     IpAttachNlClient @ 0x1C00D82C0 (IpAttachNlClient.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C0018C78 (WfpAleInitializeEpochContext.c)
 *     WfpAlepEndpointCleanup @ 0x1C003F680 (WfpAlepEndpointCleanup.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C0043C90 (WfpAleCaptureSecurityInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall WfpAleEndpointCreationHandler(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        _SLIST_ENTRY *a8,
        PSLIST_ENTRY *a9)
{
  char v9; // r13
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
  __int64 v24; // rax
  __int64 v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // rax
  int ThreadObjectCompartmentId; // eax
  int Next; // eax
  __int64 v30; // rax
  _SLIST_ENTRY *PoolWithTag; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  unsigned int i; // ecx
  __int64 v35; // rax
  _SLIST_ENTRY *v36; // rax
  char v37; // r9
  unsigned __int32 v38; // edx
  __int64 result; // rax
  volatile signed __int32 *v40; // [rsp+40h] [rbp-38h]

  v9 = 0;
  *a9 = 0LL;
  v14 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v15 = *((_QWORD *)endpointPPLookasideList + 4);
  v16 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  if ( v14 < *(_DWORD *)endpointPPLookasideList )
    v16 = v14;
  v17 = *(_QWORD *)(v15 + 8 * v16);
  if ( !*(_BYTE *)(v17 + 112) )
    PplpLazyInitializeLookasideList(endpointPPLookasideList, *(_QWORD *)(v15 + 8 * v16));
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
    v25 = 0LL;
  }
  else
  {
    v24 = WfpReportSysErrorAsNtStatus(v23, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    v25 = v24;
    if ( v24 )
      WfpReportError(v24, "WfpAllocateFromPerProcessorLookasideList");
  }
  if ( v25 )
    goto LABEL_50;
  memset(v18, 0, 0x2F0uLL);
  v18[20].Next = a8;
  if ( !a1 )
  {
    v27 = WfpAleInitializeEpochContext(a2, a4, a3 == 3, 0, 0, 0LL, (__int64)(&v18[20].Next + 1));
    LODWORD(v25) = v27;
    if ( !v27 )
    {
      _InterlockedOr((volatile signed __int32 *)&v18[2], 0x1000u);
      *((_WORD *)&v18[2].Next + 4) = a2;
      *((_DWORD *)&v18[1].Next + 2) = a4;
      LODWORD(v18[32].Next) = PsGetProcessSessionId(a5);
      *((_DWORD *)&v18[38].Next + 2) = NdisGetSessionToCompartmentMappingEpochAndZero() & 0x7FFFFFFF;
      if ( a6 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(a6);
      }
      else if ( (unsigned int)KeIsExecutingDpc() )
      {
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(a5);
      }
      else
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      }
      *((_DWORD *)&v18[38].Next + 3) = ThreadObjectCompartmentId;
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
      if ( a3 == 3 )
        _InterlockedOr((volatile signed __int32 *)&v18[2], 0x10u);
      v30 = WfpAleCaptureSecurityInformation(v18, a5, a6);
      LODWORD(v25) = v30;
      if ( !v30 )
      {
        v18[38].Next = a7;
        if ( a4 == 6 && ((__int64)v18[2].Next & 0x10) == 0 )
          goto LABEL_38;
        v25 = 0LL;
        PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)512,
                                        16LL * *((unsigned int *)pRemoteEndpointTable + 1),
                                        0x54736C41u);
        v18[35].Next = PoolWithTag;
        if ( !PoolWithTag )
        {
          v33 = WfpReportSysErrorAsNtStatus(v32, "ExAllocatePoolWithTag", 3221225495LL);
          v25 = v33;
          if ( v33 )
            WfpReportError(v33, "WfpPoolAllocNonPaged");
        }
        if ( !v25 )
        {
          for ( i = 0; i < *((_DWORD *)pRemoteEndpointTable + 1); v36->Next = v36 )
          {
            v35 = i++;
            v36 = &v18[35].Next[v35];
            *((_QWORD *)&v36->Next + 1) = v36;
          }
          *((_QWORD *)&v18[37].Next + 1) = v18 + 37;
          v18[37].Next = v18 + 37;
LABEL_38:
          v9 = 1;
LABEL_46:
          *((_DWORD *)&v18[10].Next + 2) = 0;
          KeInitializeSpinLock((PKSPIN_LOCK)v18);
          *((_DWORD *)&v18->Next + 2) = 0;
          *((_QWORD *)&v18[7].Next + 1) = WfpAlepEndpointCleanup;
          *((_DWORD *)&v18[6].Next + 2) = 1;
          *((_WORD *)&v18[6].Next + 6) = 0;
          v18[7].Next = v18;
          *((_DWORD *)&v18[6].Next + 2) += 4;
          if ( v9 )
            _InterlockedOr((volatile signed __int32 *)&v18[2], 0x200u);
          _InterlockedOr((volatile signed __int32 *)&v18[2], 1u);
          *((_QWORD *)&v18[39].Next + 1) = 0LL;
          *a9 = v18;
          return 0LL;
        }
      }
    }
LABEL_50:
    if ( v18 )
      WfpAlepEndpointCleanup(v18);
    return (unsigned int)v25;
  }
  *((_WORD *)&v18[2].Next + 4) = a2;
  v40 = (volatile signed __int32 *)(a1 + 104);
  *((_DWORD *)&v18[1].Next + 2) = 6;
  v37 = *(_BYTE *)(a1 + 109);
  while ( 1 )
  {
    v38 = *v40;
    if ( (*v40 & 2) != 0 || (v38 & 1) == 0 && (v37 || v38 < 4) )
      break;
    v26 = v38 + 4;
    if ( v38 == _InterlockedCompareExchange(v40, v26, v38) )
    {
      *((_QWORD *)&v18[34].Next + 1) = a1;
      *((_DWORD *)&v18[38].Next + 2) = *(_DWORD *)(a1 + 616);
      *((_DWORD *)&v18[38].Next + 3) = *(_DWORD *)(a1 + 620);
      LODWORD(v18[2].Next) = 0;
      goto LABEL_46;
    }
  }
  result = WfpReportSysErrorAsNtStatus(v26, "WfpAleEndpointCreationHandler", 3221225473LL);
  LODWORD(v25) = result;
  if ( result )
    goto LABEL_50;
  return result;
}
