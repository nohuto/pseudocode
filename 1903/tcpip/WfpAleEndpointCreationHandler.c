/*
 * XREFs of WfpAleEndpointCreationHandler @ 0x1C0014030
 * Callers:
 *     UdpCreateEndpoint @ 0x1C0012D64 (UdpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0013B20 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C004ED20 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetInspectCreateEndpoint @ 0x1C008D4D0 (InetInspectCreateEndpoint.c)
 *     IppInitializeProtocolSettings @ 0x1C009D25C (IppInitializeProtocolSettings.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C00AD910 (Ipv6pStartNextHeaderProcessor.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C00ADDA0 (Ipv4pStartNextHeaderProcessor.c)
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 *     IpAttachNlClient @ 0x1C00C9560 (IpAttachNlClient.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C0014418 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleInitializeEpochContext @ 0x1C00159B8 (WfpAleInitializeEpochContext.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepEndpointCleanup @ 0x1C00827B0 (WfpAlepEndpointCleanup.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall WfpAleEndpointCreationHandler(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        _SLIST_ENTRY *a8,
        PSLIST_ENTRY *a9)
{
  char v9; // r12
  int v11; // r15d
  __int16 v12; // r13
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
  __int64 v29; // rcx
  int ThreadObjectCompartmentId; // eax
  __int64 v31; // rax
  _SLIST_ENTRY *PoolWithTag; // rax
  __int64 v33; // rcx
  unsigned int i; // eax
  __int64 v35; // rcx
  _SLIST_ENTRY *v36; // rcx
  int Next; // eax
  __int64 v38; // rax
  __int64 v39; // rax
  volatile signed __int32 *v40; // [rsp+40h] [rbp-38h]

  v9 = 0;
  v11 = a4;
  v12 = a3;
  *a9 = 0LL;
  v14 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v15 = *((_QWORD *)endpointPPLookasideList + 4);
  v16 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  if ( v14 < *(_DWORD *)endpointPPLookasideList )
    v16 = v14;
  v17 = *(_QWORD *)(v15 + 8 * v16);
  if ( !*(_BYTE *)(v17 + 112) )
    PplpLazyInitializeLookasideList(endpointPPLookasideList, *(_QWORD *)(v15 + 8 * v16), a3, a4);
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
    v38 = WfpReportSysErrorAsNtStatus(v23, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    v24 = v38;
    if ( v38 )
      WfpReportError(v38, (int)"WfpAllocateFromPerProcessorLookasideList");
  }
  if ( v24 )
    goto LABEL_51;
  memset(v18, 0, 0x2F0uLL);
  if ( !a1 )
  {
    v24 = WfpAleInitializeEpochContext(a2, v11, v12 == 3, 0, 0, 0LL, (__int64)(&v18[20].Next + 1));
    if ( !v24 )
    {
      _InterlockedOr((volatile signed __int32 *)&v18[2], 0x1000u);
      *((_WORD *)&v18[2].Next + 4) = a2;
      *((_DWORD *)&v18[1].Next + 2) = v11;
      LODWORD(v18[32].Next) = PsGetProcessSessionId(a5);
      *((_DWORD *)&v18[38].Next + 2) = NdisGetSessionToCompartmentMappingEpochAndZero() & 0x7FFFFFFF;
      if ( a6 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(a6);
      }
      else if ( (unsigned int)KeIsExecutingDpc(v29) )
      {
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(a5);
      }
      else
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      }
      *((_DWORD *)&v18[38].Next + 3) = ThreadObjectCompartmentId;
      if ( v11 != 6 || ((__int64)v18[2].Next & 0x10) != 0 )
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
      v31 = WfpAleCaptureSecurityInformation(v18, a5, a6);
      LODWORD(v24) = v31;
      if ( !v31 )
      {
        v18[38].Next = a7;
        if ( v12 == 3 )
          _InterlockedOr((volatile signed __int32 *)&v18[2], 0x10u);
        if ( v11 == 6 && ((__int64)v18[2].Next & 0x10) == 0 )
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
          v39 = WfpReportSysErrorAsNtStatus(v33, (int)"ExAllocatePoolWithTag", -1073741801);
          v24 = v39;
          if ( v39 )
            WfpReportError(v39, (int)"WfpPoolAllocNonPaged");
        }
        if ( !v24 )
        {
          for ( i = 0; i < *((_DWORD *)pRemoteEndpointTable + 1); v36->Next = v36 )
          {
            v35 = i++;
            v36 = &v18[35].Next[v35];
            *((_QWORD *)&v36->Next + 1) = v36;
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
  v40 = (volatile signed __int32 *)(a1 + 104);
  *((_DWORD *)&v18[1].Next + 2) = 6;
  v26 = *(_BYTE *)(a1 + 109);
  while ( 1 )
  {
    v27 = *v40;
    if ( (*v40 & 2) != 0 || (v27 & 1) == 0 && (v26 || v27 < 4) )
      break;
    v25 = v27 + 4;
    if ( v27 == _InterlockedCompareExchange(v40, v25, v27) )
    {
      *((_QWORD *)&v18[34].Next + 1) = a1;
      *((_DWORD *)&v18[38].Next + 2) = *(_DWORD *)(a1 + 616);
      *((_DWORD *)&v18[38].Next + 3) = *(_DWORD *)(a1 + 620);
      LODWORD(v18[2].Next) = 0;
      goto LABEL_15;
    }
  }
  result = WfpReportSysErrorAsNtStatus(v25, (int)"WfpAleEndpointCreationHandler", -1073741823);
  LODWORD(v24) = result;
  if ( result )
    goto LABEL_51;
  return result;
}
