/*
 * XREFs of WfpAleAuthorizeConnect @ 0x1C0006EC8
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0003DB8 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C0009E60 (InsertEventEntryInLookUpTable.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0010B30 (WfpAlepAuthorizeConnect.c)
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     AleCacheConnectBypass @ 0x1C0064650 (AleCacheConnectBypass.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00651C4 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007DACC (IppDereferenceLocalMulticastAddress.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpRestructureHashtable @ 0x1C0092770 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00927C0 (WfpHashtableInsert.c)
 *     IppValidatePath @ 0x1C0092CB8 (IppValidatePath.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C92AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C015CA40 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015F440 (WfpAleMarshalFqbnValue.c)
 *     WfpAleAuthorizePort @ 0x1C015F8E4 (WfpAleAuthorizePort.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C01604F4 (WfpAleValidateISCSIEndPoint.c)
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x1C01606EC (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0169A0C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016C2A8 (WfpAleAuditEvent.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4420 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpAleAuthorizeConnect(
        unsigned __int16 *SpinLock,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        unsigned __int16 a5,
        KSPIN_LOCK *a6,
        int a7,
        __int64 a8,
        char a9,
        __int64 a10,
        KSPIN_LOCK a11)
{
  char *PoolWithTag; // rsi
  __int64 v15; // r13
  __int64 InterruptTimePrecise; // rax
  KSPIN_LOCK v17; // rax
  unsigned __int16 v18; // r12
  __int64 v19; // rdi
  char *v20; // rsi
  int v21; // edx
  _DWORD *v22; // rcx
  ULONG_PTR v23; // r8
  _RTL_DYNAMIC_HASH_TABLE *v24; // rcx
  __int64 v25; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v26; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  char v29; // r9
  unsigned __int32 v30; // edx
  __int64 v31; // rdi
  __int64 v32; // rcx
  unsigned __int16 v33; // r14
  int v34; // edx
  __int64 v35; // rcx
  bool v36; // zf
  __int64 v37; // rax
  KSPIN_LOCK v38; // rcx
  _QWORD *v39; // rdx
  void *v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // xmm1_8
  KSPIN_LOCK v44; // rdx
  __int64 v45; // r14
  KIRQL v46; // al
  unsigned int LockArray_high; // r15d
  KIRQL v48; // r12
  __int64 v49; // rdi
  __int64 v50; // rdi
  __int64 v51; // r8
  __int64 v52; // r15
  _DWORD *v53; // rax
  __int64 v54; // rdi
  char *v55; // r14
  int v56; // edx
  _DWORD *v57; // rcx
  unsigned __int16 v58; // r14
  __int64 v59; // rax
  unsigned int v60; // r14d
  int v61; // edi
  __int64 v62; // rax
  KSPIN_LOCK v63; // rax
  int v64; // eax
  unsigned __int64 v65; // r14
  int v66; // r12d
  int v67; // edi
  int v68; // r15d
  int v69; // r8d
  unsigned __int64 v70; // rcx
  unsigned __int64 v71; // rax
  char v72; // al
  unsigned __int8 v73; // r9
  char *v74; // rcx
  char v75; // al
  char v78; // r8
  char v79; // al
  char v80; // dl
  __int64 v81; // rax
  __int64 v82; // rdx
  __int64 v83; // r8
  int v85; // ecx
  volatile signed __int32 *v86; // rax
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rax
  __int64 v93; // rax
  unsigned int v94; // eax
  __int64 v95; // rcx
  __int64 v96; // r8
  int OutgoingPhysicalInterfaceForTunnel; // r14d
  int v98; // eax
  __int64 v99; // rax
  char v100[8]; // [rsp+A2h] [rbp-7Eh] BYREF
  __int64 v101; // [rsp+B0h] [rbp-70h]
  __int64 v102; // [rsp+B8h] [rbp-68h]
  unsigned __int32 *v103; // [rsp+C0h] [rbp-60h]
  int v104; // [rsp+C8h] [rbp-58h]
  __int64 v105; // [rsp+D0h] [rbp-50h]
  __int16 v106; // [rsp+D8h] [rbp-48h] BYREF
  __int16 v107; // [rsp+DCh] [rbp-44h] BYREF
  __int64 v108; // [rsp+E0h] [rbp-40h]
  int v109; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v110; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v111; // [rsp+F8h] [rbp-28h] BYREF
  int v112; // [rsp+100h] [rbp-20h] BYREF
  int v113; // [rsp+104h] [rbp-1Ch] BYREF
  int v114; // [rsp+108h] [rbp-18h] BYREF
  PKSPIN_LOCK v115; // [rsp+110h] [rbp-10h]
  __int64 v116; // [rsp+118h] [rbp-8h] BYREF
  __int64 v117; // [rsp+120h] [rbp+0h]
  __int64 v118; // [rsp+128h] [rbp+8h] BYREF
  __int64 v119; // [rsp+130h] [rbp+10h]
  PVOID Context; // [rsp+138h] [rbp+18h] BYREF
  _BYTE v121[56]; // [rsp+140h] [rbp+20h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+178h] [rbp+58h] BYREF
  __int64 v123; // [rsp+188h] [rbp+68h]
  __int64 v124; // [rsp+190h] [rbp+70h] BYREF
  unsigned __int64 v125; // [rsp+198h] [rbp+78h] BYREF
  unsigned __int64 v126; // [rsp+1A0h] [rbp+80h] BYREF
  unsigned __int64 v127; // [rsp+1A8h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B0h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v129; // [rsp+1C8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v130; // [rsp+1E0h] [rbp+C0h] BYREF
  _BYTE v131[56]; // [rsp+1F8h] [rbp+D8h] BYREF
  char v132[8]; // [rsp+230h] [rbp+110h] BYREF
  char v133[8]; // [rsp+238h] [rbp+118h] BYREF
  __int64 v134; // [rsp+240h] [rbp+120h]
  __int64 v135; // [rsp+248h] [rbp+128h]
  _BYTE v136[32]; // [rsp+250h] [rbp+130h] BYREF
  __int64 v137[6]; // [rsp+270h] [rbp+150h] BYREF
  void *UserData; // [rsp+2A0h] [rbp+180h] BYREF
  int v139; // [rsp+2A8h] [rbp+188h]
  int v140; // [rsp+2ACh] [rbp+18Ch]
  void *v141; // [rsp+2B0h] [rbp+190h]
  int v142; // [rsp+2B8h] [rbp+198h]
  int v143; // [rsp+2BCh] [rbp+19Ch]
  __int64 *v144; // [rsp+2C0h] [rbp+1A0h]
  _QWORD v145[17]; // [rsp+2C8h] [rbp+1A8h]

  *(_WORD *)&v100[2] = a3;
  v101 = a2;
  PoolWithTag = 0LL;
  v108 = a4;
  v115 = a6;
  v100[0] = 0;
  LOWORD(v104) = 0;
  v118 = 0LL;
  v119 = 0LL;
  v116 = 0LL;
  v117 = 0LL;
  memset(v131, 0, sizeof(v131));
  memset(v137, 0, 0x28uLL);
  v15 = 0LL;
  v105 = 0LL;
  if ( dword_1C02038D8 != 0 )
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v132);
  else
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
  v102 = InterruptTimePrecise;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x1000000u);
  *((_QWORD *)SpinLock + 42) = 0LL;
  *((_QWORD *)SpinLock + 44) = 0LL;
  *((_QWORD *)SpinLock + 46) = 0LL;
  if ( *((_DWORD *)SpinLock + 172) == 1 || (v17 = *((_QWORD *)SpinLock + 69)) != 0 && *(_DWORD *)(v17 + 688) == 1 )
    WfpAleValidateISCSIEndPoint(SpinLock, a2, a4, a5);
  v18 = SpinLock[20];
  *(_WORD *)&v100[4] = v18;
  if ( a11 )
  {
    if ( (*((_DWORD *)SpinLock + 9) & 0x2000) != 0 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*((_QWORD *)SpinLock + 54));
      v88 = 80LL;
      v89 = *(unsigned __int16 *)(OriginalRedirectRecordInList + 72);
      if ( (_WORD)v89 != 23 )
        v88 = 76LL;
      v90 = OriginalRedirectRecordInList + v88;
    }
    else
    {
      v90 = a4;
      v89 = v18;
    }
    v91 = WfpAleValidateRemoteAddressAndProxyInRecord(v90, v89, a11);
    LODWORD(v31) = v91;
    if ( v91 )
      goto LABEL_162;
    if ( !*((_QWORD *)SpinLock + 91) )
    {
      NetioNrtReferenceRecord(a11);
      *((_QWORD *)SpinLock + 91) = a11;
    }
  }
  _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x100000u);
  _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x80u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v100[6] = *(_BYTE *)(v101 + 24);
  v19 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v20 = (char *)endpointHandleTable + v19;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v19 + 64), &LockHandle);
  v21 = 0;
  if ( *((int *)v20 + 18) >= 0 )
  {
    v22 = v20 + 128;
    do
    {
      while ( *v22 )
        ;
      ++v21;
      v22 += 16;
    }
    while ( v21 <= *((_DWORD *)v20 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)SpinLock + 68,
          *(_QWORD *)((char *)endpointHandleTable + v19 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v19 + 424) += *(unsigned int *)endpointHandleTable;
    *((_QWORD *)SpinLock + 67) = *((_QWORD *)SpinLock + 68);
    v23 = *((_QWORD *)SpinLock + 67);
    v24 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v19 + 384);
    if ( !v23 )
    {
      *((_QWORD *)SpinLock + 67) = -1LL;
      v23 = -1LL;
    }
    if ( !RtlInsertEntryHashTable(v24, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 260), v23, 0LL) )
    {
      v92 = WfpReportSysErrorAsNtStatus(v25, "RtlCreateHashTable", 3221225495LL);
      if ( v92 )
        WfpReportError(v92, "WfpHashtableInsert");
    }
    v26 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v19 + 384);
    TableSize = v26->TableSize;
    NumEntries = v26->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v26) && NumEntries > 3 * v26->TableSize )
        ;
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v26) && NumEntries < v26->TableSize )
        ;
    }
    v103 = (unsigned __int32 *)(SpinLock + 52);
    v29 = *((_BYTE *)SpinLock + 109);
    do
      v30 = *v103;
    while ( (*v103 & 2) == 0
         && ((v30 & 1) != 0 || !v29 && v30 >= 4)
         && v30 != _InterlockedCompareExchange((volatile signed __int32 *)v103, v30 + 4, v30) );
    v18 = *(_WORD *)&v100[4];
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v31 = 0LL;
  v123 = *((_QWORD *)SpinLock + 68);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
  if ( !PoolWithTag )
  {
    v93 = WfpReportSysErrorAsNtStatus(v32, "ExAllocatePoolWithTag", 3221225495LL);
    v31 = v93;
    if ( v93 )
      WfpReportError(v93, "WfpPoolAllocNonPaged");
  }
  if ( v31 )
    goto LABEL_162;
  memset(PoolWithTag, 0, 0x158uLL);
  v33 = 48;
  if ( v18 == 2 )
  {
    v104 = 48;
    if ( !(unsigned int)KfdIsLayerEmpty(48LL) || (*((_DWORD *)SpinLock + 8) & 0x4000) != 0 )
    {
      *((_QWORD *)PoolWithTag + 7) = &dword_1C020B91C;
      v103 = (unsigned __int32 *)")";
      *((_QWORD *)PoolWithTag + 6) = &dword_1C020B920;
      v34 = 3;
      LODWORD(v119) = _byteswap_ulong(***(_DWORD ***)(v101 + 16));
      LODWORD(v117) = _byteswap_ulong(*(_DWORD *)v108);
      goto LABEL_30;
    }
    SpinLock[200] = 48;
    KfdGetLayerCacheEpoch(48LL, SpinLock + 188);
    _InterlockedIncrement(&dword_1C020B920);
LABEL_162:
    LODWORD(v52) = v101;
    goto LABEL_67;
  }
  LOWORD(v104) = 50;
  if ( (unsigned int)KfdIsLayerEmpty(50LL) && (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 )
  {
    SpinLock[200] = 50;
    KfdGetLayerCacheEpoch(50LL, SpinLock + 188);
    _InterlockedIncrement(&dword_1C020B944);
    goto LABEL_162;
  }
  v34 = 11;
  *((_QWORD *)PoolWithTag + 7) = &dword_1C020B940;
  *((_QWORD *)PoolWithTag + 6) = &dword_1C020B944;
  v103 = (unsigned __int32 *)&unk_1C01CD4CA;
  v35 = **(_QWORD **)(v101 + 16);
  v117 = v108;
  v119 = v35;
LABEL_30:
  v36 = (*((_DWORD *)SpinLock + 8) & 0x200) == 0;
  LODWORD(v116) = v34;
  LODWORD(v118) = v34;
  if ( v36 )
  {
    v37 = InitializeEndpointContextFromParentContext(SpinLock);
    LODWORD(v31) = v37;
    if ( v37 )
      goto LABEL_162;
  }
  if ( !SpinLock[21] )
  {
    v94 = WfpAleAuthorizePort((_DWORD)SpinLock, v101, *(unsigned __int16 *)&v100[2], SpinLock[20]);
    if ( v94 )
    {
      LODWORD(v31) = WfpReportSysErrorAsNtStatus(v95, "WFP_ERROR_NONE", v94);
      goto LABEL_162;
    }
  }
  memset(v121, 0, sizeof(v121));
  memset(v136, 0, sizeof(v136));
  v134 = 0LL;
  v135 = 0LL;
  memset(v137, 0, 0x28uLL);
  v38 = *((_QWORD *)SpinLock + 61);
  v39 = (_QWORD *)*((_QWORD *)SpinLock + 62);
  if ( SpinLock[20] != 2 )
    v33 = 50;
  *(_WORD *)&v121[24] = __ROR2__(a5, 8);
  v121[26] = *((_BYTE *)SpinLock + 24);
  *(_QWORD *)&v121[8] = *(_QWORD *)(v38 + 16);
  *(_DWORD *)v121 = *(unsigned __int16 *)(v38 + 10);
  *(_QWORD *)&v121[16] = *v39;
  v40 = &gAleNullSid;
  if ( v39[25] )
    v40 = (void *)v39[25];
  *(_QWORD *)&v121[48] = 0LL;
  *(_DWORD *)&v121[40] = 0;
  *(_QWORD *)&v121[32] = v40;
  v41 = v39[12];
  if ( v41 && (v31 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 32LL), &v121[40])) != 0
    || (v31 = KfdCheckConnectBypass(v33, v121, &v112, v137)) != 0 )
  {
    v42 = *(_QWORD *)&v121[48];
  }
  else
  {
    if ( !v112 )
    {
      HIDWORD(v137[3]) |= 8u;
      LODWORD(v137[0]) = 7;
    }
    v42 = 0LL;
    *(_OWORD *)v131 = *(_OWORD *)v121;
    *(_OWORD *)&v131[16] = *(_OWORD *)&v121[16];
    v43 = *(_QWORD *)&v121[48];
    *(_OWORD *)&v131[32] = *(_OWORD *)&v121[32];
    *(_QWORD *)&v121[48] = 0LL;
    *(_QWORD *)&v131[48] = v43;
  }
  if ( v42 )
  {
    WfpPoolFree(&v121[48]);
    *(_QWORD *)&v121[48] = 0LL;
    *(_DWORD *)&v121[40] = 0;
  }
  if ( v31 )
  {
    WfpReportError(v31, "CheckConnectBypass");
    goto LABEL_162;
  }
  v44 = *a6;
  v15 = 0LL;
  if ( *(_DWORD *)(**(_QWORD **)(*a6 + 8) + 20LL) != *((_DWORD *)a6 + 6) )
  {
    IppValidatePath(a6);
    v44 = *a6;
  }
  v45 = **(_QWORD **)(v44 + 8) + 768LL;
  v46 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v48 = v46;
  v49 = ((*(_DWORD *)(v45 + 8) & LockArray_high) + 1LL) << 6;
  memset(&v129, 0, sizeof(v129));
  _InterlockedIncrement((volatile signed __int32 *)(v49 + v45));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v45) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v49 + v45));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v45, &v129);
    _InterlockedIncrement((volatile signed __int32 *)(v49 + v45));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v129);
  }
  v50 = v115[21];
  if ( v50 )
  {
    if ( *(_DWORD *)v50 == 1634496585 )
    {
      v51 = *(_QWORD *)(v50 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v51
                                        + (unsigned int)(*(_DWORD *)(v51 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v51 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v51 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v50 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v50 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v45 + 8) & LockArray_high) + 1LL) << 6) + v45));
  KeLowerIrql(v48);
  if ( v50 )
  {
    v15 = *(_QWORD *)(v50 + 8);
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 144));
    v105 = v50;
  }
  else
  {
    v50 = v105;
  }
  v18 = *(_WORD *)&v100[4];
  v52 = v101;
  *((_QWORD *)PoolWithTag + 5) = TcpCreateAndConnectTcbInspectConnectComplete;
  *((_QWORD *)PoolWithTag + 4) = a8;
  *((_WORD *)PoolWithTag + 116) = *(_WORD *)&v100[2];
  v53 = (_DWORD *)v108;
  *((_DWORD *)PoolWithTag + 3) = 2;
  *((_QWORD *)PoolWithTag + 2) = SpinLock;
  *((_WORD *)PoolWithTag + 108) = v18;
  *((_QWORD *)PoolWithTag + 28) = v52;
  if ( v18 == 2 )
    *(_DWORD *)(PoolWithTag + 234) = *v53;
  else
    *(_OWORD *)(PoolWithTag + 234) = *(_OWORD *)v53;
  *((_WORD *)PoolWithTag + 125) = a5;
  *((_QWORD *)PoolWithTag + 9) = v102;
  *((_QWORD *)PoolWithTag + 33) = v50;
  *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizeConnectCompletion;
  *((_QWORD *)PoolWithTag + 32) = v15;
  PoolWithTag[80] = 1;
  memset(&v130, 0, sizeof(v130));
  v54 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v55 = (char *)endpointHandleTable + v54;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v54 + 64), &v130);
  v56 = 0;
  if ( *((int *)v55 + 18) >= 0 )
  {
    v57 = v55 + 128;
    do
    {
      while ( *v57 )
        ;
      ++v56;
      v57 += 16;
    }
    while ( v56 <= *((_DWORD *)v55 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)SpinLock + 68,
          *(_QWORD *)((char *)endpointHandleTable + v54 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v54 + 424) += *(unsigned int *)endpointHandleTable;
    *((_QWORD *)SpinLock + 67) = *((_QWORD *)SpinLock + 68);
    WfpHashtableInsert((char *)endpointHandleTable + v54 + 384, SpinLock + 260);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v54 + 384));
    v115 = (PKSPIN_LOCK)(SpinLock + 52);
    WfpAleIncrementWaitRefEx(SpinLock + 52, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&v130);
  v58 = v104;
  v59 = WfpAlepAuthorizeConnect(
          (PKSPIN_LOCK)SpinLock,
          (__int64)&v118,
          *(__int16 *)&v100[2],
          v100[6],
          *(_QWORD *)(*(_QWORD *)(v52 + 8) + 16LL),
          v108,
          (__int64)&v116,
          a5,
          v105,
          v15,
          (__int64)PoolWithTag,
          LODWORD(v137[0]) == 4098,
          a9,
          v123,
          (__int64)v100,
          a10,
          (__int64)v137);
  LODWORD(v31) = v59;
  if ( !v59 )
  {
    _InterlockedIncrement(*((volatile signed __int32 **)PoolWithTag + 6));
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_fb82c4b1b94d393296bc33585942a3a1_Traceguids, SpinLock);
    }
    LODWORD(v31) = AleCacheConnectBypass((HIDWORD(v137[3]) >> 4) & 1, v58, SpinLock, v131);
  }
  do
  {
LABEL_67:
    v60 = v31;
    LODWORD(v102) = v31;
    if ( v100[0] )
    {
      v60 = 259;
      goto LABEL_118;
    }
    if ( (int)v31 < 0 )
    {
      v86 = &dword_1C020B91C;
      if ( v18 != 2 )
        v86 = &dword_1C020B940;
      _InterlockedIncrement(v86);
      LODWORD(v137[0]) = 4097;
    }
    else
    {
      v61 = 0;
      if ( v15 )
      {
        v62 = *(_QWORD *)(v15 + 40);
        Context = 0LL;
        if ( *(_DWORD *)(v62 + 20) == 131 )
        {
          if ( v105 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   v15,
                                                   v52,
                                                   0,
                                                   v105,
                                                   (__int64)&Context,
                                                   0LL);
            if ( Context )
            {
              v61 = *((_DWORD *)Context + 12);
              IppDereferenceInterface(Context);
            }
            if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
            {
              LOBYTE(v96) = 1;
              IppResolveNeighbor(v105, 0LL, v96, 0LL);
            }
            if ( v61 || *(_DWORD *)(*(_QWORD *)(v15 + 40) + 24LL) != 14 )
            {
              v60 = v102;
            }
            else
            {
              v98 = WfpQueryForSingleProfile();
              v60 = v102;
              v61 = v98;
            }
          }
        }
        else
        {
          v61 = *(_DWORD *)(v15 + 48);
        }
        v63 = *(_QWORD *)(v15 + 16);
      }
      else
      {
        v63 = 0LL;
      }
      *((_QWORD *)SpinLock + 35) = 0LL;
      *((_QWORD *)SpinLock + 36) = 0LL;
      *((_QWORD *)SpinLock + 37) = 0LL;
      *((_QWORD *)SpinLock + 38) = 0LL;
      *((_QWORD *)SpinLock + 34) = v63;
      SpinLock[144] = 257;
      *((_DWORD *)SpinLock + 75) = v61;
      v64 = *((_DWORD *)SpinLock + 94);
      *((_BYTE *)SpinLock + 296) |= 1u;
      *((_DWORD *)SpinLock + 76) = v64;
      if ( !v15 )
        _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x8000u);
    }
    if ( v60 == 259 )
      goto LABEL_118;
    v36 = (*((_DWORD *)SpinLock + 8) & 0x200) == 0;
    v111 = 0LL;
    v110 = 0LL;
    if ( !v36 )
      break;
    v99 = InitializeEndpointContextFromParentContext(SpinLock);
    LODWORD(v31) = v99;
  }
  while ( v99 );
  v65 = 0LL;
  v66 = 1;
  LODWORD(v103) = v137[0];
  if ( dword_1C02038D8 )
  {
    v67 = 82;
    v68 = 85;
    if ( *(_WORD *)&v100[4] != 2 )
    {
      v68 = 89;
      v67 = 86;
    }
    do
      v66 &= KfdIsLayerEmpty((unsigned __int16)v67++);
    while ( v67 <= v68 );
    if ( !PoolWithTag )
      goto LABEL_85;
    if ( !PoolWithTag[81] )
    {
      v70 = KeQueryInterruptTimePrecise(v133);
      v71 = *((_QWORD *)PoolWithTag + 9);
      if ( v70 > v71 )
        v65 = (v70 - v71) / 0xA;
LABEL_85:
      if ( dword_1C02038D8 > 5u )
      {
        if ( (qword_1C02038E8 & 0x400000000000LL) == 0
          || (v72 = 1, (qword_1C02038F0 & 0x400000000000LL) != qword_1C02038F0) )
        {
          v72 = 0;
        }
        if ( v72 )
        {
          v113 = (int)v103;
          v106 = *(_WORD *)&v100[4];
          v144 = &v124;
          v145[1] = &v125;
          v145[3] = &v126;
          v145[5] = &v127;
          v145[7] = &v113;
          v145[9] = &v106;
          v145[11] = &v107;
          v145[13] = &v114;
          v145[15] = &v109;
          v124 = 1LL;
          v125 = v65;
          v126 = v65;
          v127 = v65;
          v107 = 0;
          v114 = 0;
          v109 = v66;
          v145[0] = 8LL;
          v145[2] = 8LL;
          v145[4] = 8LL;
          v145[6] = 8LL;
          v145[8] = 4LL;
          v145[10] = 2LL;
          v145[12] = 2LL;
          v145[14] = 4LL;
          v145[16] = 4LL;
          *(_DWORD *)&EventDescriptor.Level = 5;
          UserData = off_1C02038E0;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          EventDescriptor.Keyword = 0x400000000000LL;
          v139 = *(unsigned __int16 *)off_1C02038E0;
          v141 = &unk_1C01D29F3;
          v140 = 2;
          v142 = 183;
          v143 = 1;
          LODWORD(v103) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          if ( (ETWENABLECALLBACK *)qword_1C0203900 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            v73 = 0;
            v74 = (char *)&unk_1C01D29F5;
            do
              v75 = *v74++;
            while ( v75 < 0 );
            while ( *v74++ )
              ;
            if ( v74 >= (char *)&unk_1C01D2AAA )
              goto LABEL_187;
            do
            {
              while ( *v74++ )
                ;
              v78 = *v74;
              v79 = 0;
              ++v74;
              if ( v78 < 0 )
              {
                v79 = *v74;
                v78 &= ~0x80u;
                ++v74;
              }
              if ( v79 >= 0 )
                break;
              while ( 1 )
              {
                v80 = *v74;
                if ( *v74 >= 0 )
                  break;
                if ( *v74 != (char)0x80 )
                  goto LABEL_104;
                ++v74;
              }
              if ( v78 != 9 )
                break;
              if ( (unsigned __int8)(v80 - 113) > 2u )
                break;
              v81 = v73++;
              BYTE5(v145[2 * v81]) = v80;
            }
            while ( v74 < (char *)&unk_1C01D2AAA );
LABEL_104:
            if ( v73 )
            {
              LOBYTE(v69) = 11;
              InsertEventEntryInLookUpTable(
                (_DWORD)v74,
                (unsigned int)&EventDescriptor,
                v69,
                (unsigned int)&UserData,
                v73);
            }
            else
            {
LABEL_187:
              EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
            }
          }
        }
      }
    }
  }
  if ( LODWORD(v137[0]) == 4097 )
  {
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v111, &v110);
      WfpAleAuditEvent(
        5157,
        16,
        (unsigned __int16)v104,
        *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 61) + 10LL),
        SpinLock[20],
        v101,
        *(__int16 *)&v100[2],
        v108,
        a5,
        SpinLock[12],
        *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 32LL),
        v111,
        v110,
        v137[2],
        v137[0]);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v111, &v110);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v104,
      *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
      *(unsigned __int16 *)(*((_QWORD *)SpinLock + 61) + 10LL),
      SpinLock[20],
      v101,
      *(__int16 *)&v100[2],
      v108,
      a5,
      SpinLock[12],
      *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 32LL),
      v111,
      v110,
      v137[2],
      v137[0]);
  }
  if ( v15 )
  {
    if ( *(int *)(v15 + 144) > 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v15 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
      goto LABEL_113;
    }
LABEL_190:
    KeBugCheck(0x1Cu);
  }
LABEL_113:
  v82 = v105;
  if ( v105 )
  {
    if ( *(_DWORD *)v105 == 1634496585 )
    {
      if ( *(_DWORD *)(v105 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v105);
      }
      else
      {
        v83 = *(_QWORD *)(v105 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v83
                                          + (unsigned int)(*(_DWORD *)(v83 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v83 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v83 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v105);
        }
      }
    }
    else if ( *(_DWORD *)v105 == 1701736521 )
    {
      v85 = *(_DWORD *)(v105 + 4);
      if ( v85 == 2 && (*(_BYTE *)(v105 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v105 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v82 + 8) + 336LL) + 56LL));
        v85 = *(_DWORD *)(v82 + 4);
      }
      if ( v85 <= 0 )
        goto LABEL_190;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v82 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v105);
    }
  }
  v60 = v102;
LABEL_118:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( *(_QWORD *)&v131[48] )
    WfpPoolFree(&v131[48]);
  return v60;
}
