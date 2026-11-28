/*
 * XREFs of WfpAleEndpointCreationHandler @ 0x1C0023AF0
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0003140 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C0022544 (UdpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00235E0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetInspectCreateEndpoint @ 0x1C008EBA0 (InetInspectCreateEndpoint.c)
 *     IppInitializeProtocolSettings @ 0x1C009E92C (IppInitializeProtocolSettings.c)
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C00C6220 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C00C6500 (Ipv6pStartNextHeaderProcessor.c)
 *     IpAttachNlClient @ 0x1C00CBEB0 (IpAttachNlClient.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C0023ED8 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleInitializeEpochContext @ 0x1C0025478 (WfpAleInitializeEpochContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepEndpointCleanup @ 0x1C00837A0 (WfpAlepEndpointCleanup.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall WfpAleEndpointCreationHandler(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        _SLIST_ENTRY *a8,
        PSLIST_ENTRY *a9)
{
  char v9; // r12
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
  __int64 result; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  int ThreadObjectCompartmentId; // eax
  __int64 v34; // rax
  _SLIST_ENTRY *PoolWithTag; // rax
  __int64 v36; // rcx
  unsigned int i; // eax
  __int64 v38; // rcx
  _SLIST_ENTRY *v39; // rcx
  int Next; // eax
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rax
  volatile signed __int32 *v44; // [rsp+40h] [rbp-38h]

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
    v24 = 0LL;
  }
  else
  {
    v42 = WfpReportSysErrorAsNtStatus(v23, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    v24 = v42;
    if ( v42 )
      WfpReportError(v42, (int)"WfpAllocateFromPerProcessorLookasideList");
  }
  if ( v24 )
    goto LABEL_51;
  memset(v18, 0, 0x2F0uLL);
  if ( !a1 )
  {
    v24 = WfpAleInitializeEpochContext(a2, a4, a3 == 3, 0, 0, 0LL, (__int64)(&v18[20].Next + 1));
    if ( !v24 )
    {
      _InterlockedOr((volatile signed __int32 *)&v18[2], 0x1000u);
      *((_WORD *)&v18[2].Next + 4) = a2;
      *((_DWORD *)&v18[1].Next + 2) = a4;
      LODWORD(v18[32].Next) = PsGetProcessSessionId(a5);
      *((_DWORD *)&v18[38].Next + 2) = NdisGetSessionToCompartmentMappingEpochAndZero() & 0x7FFFFFFF;
      if ( a6 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(a6, v29);
      }
      else if ( (unsigned int)KeIsExecutingDpc(v30, v29, v31, v32) )
      {
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(a5);
      }
      else
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v41);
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
      v34 = WfpAleCaptureSecurityInformation(v18, a5, a6);
      LODWORD(v24) = v34;
      if ( !v34 )
      {
        v18[38].Next = a7;
        if ( a3 == 3 )
          _InterlockedOr((volatile signed __int32 *)&v18[2], 0x10u);
        if ( a4 == 6 && ((__int64)v18[2].Next & 0x10) == 0 )
        {
LABEL_29:
          v9 = 1;
LABEL_15:
          v18[20].Next = a8;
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
        v24 = 0LL;
        PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)512,
                                        16LL * *((unsigned int *)pRemoteEndpointTable + 1),
                                        0x54736C41u);
        v18[35].Next = PoolWithTag;
        if ( !PoolWithTag )
        {
          v43 = WfpReportSysErrorAsNtStatus(v36, "ExAllocatePoolWithTag", 3221225495LL);
          v24 = v43;
          if ( v43 )
            WfpReportError(v43, (int)"WfpPoolAllocNonPaged");
        }
        if ( !v24 )
        {
          for ( i = 0; i < *((_DWORD *)pRemoteEndpointTable + 1); v39->Next = v39 )
          {
            v38 = i++;
            v39 = &v18[35].Next[v38];
            *((_QWORD *)&v39->Next + 1) = v39;
          }
          *((_QWORD *)&v18[37].Next + 1) = v18 + 37;
          v18[37].Next = v18 + 37;
          goto LABEL_29;
        }
      }
    }
LABEL_51:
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
      *((_DWORD *)&v18[38].Next + 3) = *(_DWORD *)(a1 + 620);
      LODWORD(v18[2].Next) = 0;
      goto LABEL_15;
    }
  }
  result = WfpReportSysErrorAsNtStatus(v25, "WfpAleEndpointCreationHandler", 3221225473LL);
  LODWORD(v24) = result;
  if ( result )
    goto LABEL_51;
  return result;
}
