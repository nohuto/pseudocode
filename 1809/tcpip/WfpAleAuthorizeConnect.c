/*
 * XREFs of WfpAleAuthorizeConnect @ 0x1C0057860
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C005AC44 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C0009880 (InsertEventEntryInLookUpTable.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     IppValidatePath @ 0x1C0041E54 (IppValidatePath.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     BuildEnumConditions @ 0x1C0050910 (BuildEnumConditions.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0055D60 (WfpAlepAuthorizeConnect.c)
 *     CarReleaseCacheAwareReference @ 0x1C005DBCC (CarReleaseCacheAwareReference.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0094398 (WfpAleIncrementWaitRefEx.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpRestructureHashtable @ 0x1C00A9764 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00A97CC (WfpHashtableInsert.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D0904 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     AlepEdgeIFCacheActionOld @ 0x1C00E44F0 (AlepEdgeIFCacheActionOld.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     WPP_SF_q @ 0x1C0136084 (WPP_SF_q.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C015B5C8 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleAuthorizePort @ 0x1C015E148 (WfpAleAuthorizePort.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C015ED18 (WfpAleValidateISCSIEndPoint.c)
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x1C015EF10 (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C01683AC (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016A880 (WfpAleAuditEvent.c)
 *     WfpQueryForSingleProfile @ 0x1C01C0BE4 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpAleAuthorizeConnect(
        __int64 SpinLock,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        unsigned __int16 a5,
        KSPIN_LOCK *a6,
        int a7,
        __int64 a8,
        KIRQL a9,
        _SLIST_ENTRY *a10,
        __int64 a11)
{
  char *v14; // r13
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r14
  __int64 InterruptTimePrecise; // rax
  KSPIN_LOCK v19; // rax
  unsigned __int16 v20; // r12
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r10
  __int64 v27; // rdi
  __int64 v28; // rdi
  char *v29; // rsi
  int v30; // edx
  _DWORD *v31; // rcx
  ULONG_PTR v32; // r8
  _RTL_DYNAMIC_HASH_TABLE *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  _RTL_DYNAMIC_HASH_TABLE *v36; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  char v39; // r9
  unsigned __int32 v40; // edx
  char *PoolWithTag; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  unsigned __int16 v44; // si
  int v45; // edx
  const char *v46; // r12
  __int64 v47; // rcx
  bool v48; // zf
  __int64 v49; // rax
  unsigned int v50; // eax
  __int64 v51; // rcx
  KSPIN_LOCK v52; // rcx
  _QWORD *v53; // rdx
  void *v54; // rax
  void *v55; // rcx
  __int64 v56; // rax
  void *v57; // rax
  void *v58; // xmm1_8
  KSPIN_LOCK v59; // rdx
  __int64 v60; // rsi
  KIRQL v61; // al
  unsigned int LockArray_high; // r14d
  KIRQL v63; // r15
  __int64 v64; // rdi
  __int64 v65; // rdi
  __int64 v66; // r15
  __int16 v67; // cx
  unsigned __int16 v68; // ax
  _DWORD *v69; // rax
  __int64 v70; // rax
  __int64 v71; // rdi
  char *v72; // rsi
  int v73; // edx
  _DWORD *v74; // rcx
  unsigned __int16 *v75; // r8
  unsigned __int16 v76; // r12
  __int64 v77; // rax
  int v78; // edi
  KSPIN_LOCK v79; // rcx
  PDEVICE_OBJECT v80; // rcx
  __int64 v81; // rdx
  unsigned __int16 v82; // r12
  unsigned int v83; // r15d
  volatile signed __int32 *v84; // rax
  int v85; // esi
  __int64 v86; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v88; // rdx
  __int64 v89; // r8
  PVOID v90; // rcx
  int v91; // edi
  KSPIN_LOCK v92; // r14
  int v93; // eax
  __int64 v94; // r8
  int v95; // eax
  __int64 v96; // rax
  unsigned __int64 v97; // rsi
  int v98; // r12d
  int v99; // r15d
  int v100; // edi
  int v101; // r14d
  unsigned __int64 v102; // rcx
  unsigned __int64 v103; // rax
  char v104; // al
  unsigned __int8 v105; // r9
  char *v106; // rcx
  char v107; // al
  char v110; // al
  char v111; // dl
  char v112; // dl
  __int64 v113; // rax
  __int64 v114; // r8
  int v115; // eax
  char v116; // dl
  __int64 v118; // r8
  int UserDataCount; // [rsp+20h] [rbp-100h]
  char v120; // [rsp+A0h] [rbp-80h] BYREF
  unsigned __int16 v121; // [rsp+A2h] [rbp-7Eh]
  __int16 v122; // [rsp+A4h] [rbp-7Ch]
  unsigned __int16 v123; // [rsp+A6h] [rbp-7Ah]
  char v124; // [rsp+A8h] [rbp-78h]
  __int64 v125; // [rsp+B0h] [rbp-70h]
  int v126; // [rsp+B8h] [rbp-68h]
  __int64 v127; // [rsp+C0h] [rbp-60h]
  __int64 v128; // [rsp+C8h] [rbp-58h]
  unsigned __int16 v129; // [rsp+D0h] [rbp-50h] BYREF
  __int16 v130; // [rsp+D4h] [rbp-4Ch] BYREF
  __int64 v131; // [rsp+D8h] [rbp-48h]
  __int64 v132; // [rsp+E0h] [rbp-40h]
  int v133; // [rsp+E8h] [rbp-38h] BYREF
  int v134; // [rsp+ECh] [rbp-34h] BYREF
  __int64 v135; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v136; // [rsp+F8h] [rbp-28h] BYREF
  int v137; // [rsp+100h] [rbp-20h] BYREF
  int v138; // [rsp+104h] [rbp-1Ch] BYREF
  int v139; // [rsp+108h] [rbp-18h] BYREF
  PKSPIN_LOCK v140; // [rsp+110h] [rbp-10h]
  PVOID Context; // [rsp+118h] [rbp-8h] BYREF
  __int64 v142; // [rsp+120h] [rbp+0h]
  __int128 v143; // [rsp+128h] [rbp+8h] BYREF
  __int128 v144; // [rsp+138h] [rbp+18h]
  __int128 v145; // [rsp+148h] [rbp+28h] BYREF
  void *v146; // [rsp+158h] [rbp+38h] BYREF
  __int128 v147; // [rsp+160h] [rbp+40h] BYREF
  __int128 v148; // [rsp+170h] [rbp+50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+180h] [rbp+60h] BYREF
  _BYTE v150[56]; // [rsp+190h] [rbp+70h] BYREF
  __int64 v151; // [rsp+1C8h] [rbp+A8h] BYREF
  unsigned __int64 v152; // [rsp+1D0h] [rbp+B0h] BYREF
  unsigned __int64 v153; // [rsp+1D8h] [rbp+B8h] BYREF
  unsigned __int64 v154; // [rsp+1E0h] [rbp+C0h] BYREF
  _QWORD v155[4]; // [rsp+1E8h] [rbp+C8h] BYREF
  int v156; // [rsp+208h] [rbp+E8h] BYREF
  KSPIN_LOCK v157; // [rsp+210h] [rbp+F0h]
  char v158[8]; // [rsp+218h] [rbp+F8h] BYREF
  char v159[8]; // [rsp+220h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+228h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE v161; // [rsp+240h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE v162; // [rsp+258h] [rbp+138h] BYREF
  __int64 v163[5]; // [rsp+270h] [rbp+150h] BYREF
  _DWORD v164[10]; // [rsp+298h] [rbp+178h] BYREF
  void *UserData; // [rsp+2C0h] [rbp+1A0h] BYREF
  int v166; // [rsp+2C8h] [rbp+1A8h]
  int v167; // [rsp+2CCh] [rbp+1ACh]
  void *v168; // [rsp+2D0h] [rbp+1B0h]
  int v169; // [rsp+2D8h] [rbp+1B8h]
  int v170; // [rsp+2DCh] [rbp+1BCh]
  __int64 *v171; // [rsp+2E0h] [rbp+1C0h]
  _QWORD v172[17]; // [rsp+2E8h] [rbp+1C8h]
  _BYTE v173[224]; // [rsp+370h] [rbp+250h] BYREF

  v121 = a5;
  v122 = a3;
  v128 = a2;
  v14 = 0LL;
  v132 = a4;
  v140 = a6;
  v120 = 0;
  LOWORD(v126) = 0;
  memset(v150, 0, sizeof(v150));
  memset(v163, 0, sizeof(v163));
  v17 = 0LL;
  v131 = 0LL;
  v127 = 0LL;
  if ( dword_1C01FF950 != 0 )
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v158);
  else
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
  v142 = InterruptTimePrecise;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x1000000u);
  *(_QWORD *)(SpinLock + 336) = 0LL;
  *(_QWORD *)(SpinLock + 352) = 0LL;
  *(_QWORD *)(SpinLock + 368) = 0LL;
  if ( *(_DWORD *)(SpinLock + 688) == 1 || (v19 = *(_QWORD *)(SpinLock + 552)) != 0 && *(_DWORD *)(v19 + 688) == 1 )
    WfpAleValidateISCSIEndPoint(SpinLock, a2, a4, v121);
  v20 = *(_WORD *)(SpinLock + 40);
  v123 = v20;
  if ( a11 )
  {
    if ( (*(_DWORD *)(SpinLock + 36) & 0x2000) != 0 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*(_QWORD *)(SpinLock + 432), v15, v16);
      v22 = 80LL;
      v23 = *(unsigned __int16 *)(OriginalRedirectRecordInList + 72);
      if ( (_WORD)v23 != 23 )
        v22 = 76LL;
      v24 = OriginalRedirectRecordInList + v22;
    }
    else
    {
      v24 = a4;
      v23 = v20;
    }
    v25 = WfpAleValidateRemoteAddressAndProxyInRecord(v24, v23, a11);
    v26 = 0LL;
    LODWORD(v27) = v25;
    if ( v25 )
      goto LABEL_119;
    if ( !*(_QWORD *)(SpinLock + 728) )
    {
      NetioNrtReferenceRecord(a11);
      *(_QWORD *)(SpinLock + 728) = a11;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x100000u);
  _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 0x80u);
  v120 = 0;
  v124 = *(_BYTE *)(v128 + 24);
  v28 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v29 = (char *)endpointHandleTable + v28;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v28 + 64), &LockHandle);
  v30 = 0;
  if ( *((int *)v29 + 18) >= 0 )
  {
    v31 = v29 + 128;
    do
    {
      while ( *v31 )
        ;
      ++v30;
      v31 += 16;
    }
    while ( v30 <= *((_DWORD *)v29 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(SpinLock + 544),
          *(_QWORD *)((char *)endpointHandleTable + v28 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v28 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(SpinLock + 536) = *(_QWORD *)(SpinLock + 544);
    v32 = *(_QWORD *)(SpinLock + 536);
    v33 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v28 + 384);
    if ( !v32 )
    {
      *(_QWORD *)(SpinLock + 536) = -1LL;
      v32 = -1LL;
    }
    if ( !RtlInsertEntryHashTable(v33, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 520), v32, 0LL) )
    {
      v35 = WfpReportSysErrorAsNtStatus(v34, "RtlCreateHashTable", 3221225495LL);
      if ( v35 )
        WfpReportError(v35, "WfpHashtableInsert");
    }
    v36 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v28 + 384);
    TableSize = v36->TableSize;
    NumEntries = v36->NumEntries;
    if ( NumEntries <= 3 * TableSize )
    {
      if ( NumEntries < TableSize )
      {
        while ( RtlContractHashTable(v36) && NumEntries < v36->TableSize )
          ;
      }
    }
    else
    {
      while ( RtlExpandHashTable(v36) && NumEntries > 3 * v36->TableSize )
        ;
    }
    v125 = SpinLock + 104;
    v39 = *(_BYTE *)(SpinLock + 109);
    do
      v40 = *(_DWORD *)v125;
    while ( (*(_DWORD *)v125 & 2) == 0
         && ((v40 & 1) != 0 || !v39 && v40 >= 4)
         && v40 != _InterlockedCompareExchange((volatile signed __int32 *)v125, v40 + 4, v40) );
    v17 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v125 = *(_QWORD *)(SpinLock + 544);
  v27 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
  v26 = 0LL;
  v14 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v43 = WfpReportSysErrorAsNtStatus(v42, "ExAllocatePoolWithTag", 3221225495LL);
    v27 = v43;
    v26 = 0LL;
    if ( v43 )
    {
      WfpReportError(v43, "WfpPoolAllocNonPaged");
      v26 = 0LL;
    }
  }
  if ( v27 )
    goto LABEL_119;
  memset(v14, 0, 0x158uLL);
  v44 = 48;
  if ( v20 == 2 )
  {
    v126 = 48;
    if ( (unsigned int)KfdIsLayerEmpty(48LL) && (*(_DWORD *)(SpinLock + 32) & 0x4000) == 0 )
    {
      *(_WORD *)(SpinLock + 400) = 48;
      KfdGetLayerCacheEpoch(48LL, SpinLock + 376);
      _InterlockedIncrement(&dword_1C0207A50);
LABEL_118:
      v26 = 0LL;
      goto LABEL_119;
    }
    v45 = 3;
    *((_QWORD *)v14 + 7) = &dword_1C0207A4C;
    v46 = ")";
    *((_QWORD *)v14 + 6) = &dword_1C0207A50;
    DWORD2(v148) = _byteswap_ulong(***(_DWORD ***)(v128 + 16));
    DWORD2(v147) = _byteswap_ulong(*(_DWORD *)v132);
  }
  else
  {
    LOWORD(v126) = 50;
    if ( (unsigned int)KfdIsLayerEmpty(50LL) && (*(_DWORD *)(SpinLock + 32) & 0x4000) == 0 )
    {
      *(_WORD *)(SpinLock + 400) = 50;
      KfdGetLayerCacheEpoch(50LL, SpinLock + 376);
      _InterlockedIncrement(&dword_1C0207A74);
      goto LABEL_118;
    }
    v45 = 11;
    *((_QWORD *)v14 + 7) = &dword_1C0207A70;
    v46 = (const char *)&unk_1C01C96AA;
    *((_QWORD *)v14 + 6) = &dword_1C0207A74;
    v47 = **(_QWORD **)(v128 + 16);
    *((_QWORD *)&v147 + 1) = v132;
    *((_QWORD *)&v148 + 1) = v47;
  }
  v48 = (*(_DWORD *)(SpinLock + 32) & 0x200) == 0;
  LODWORD(v147) = v45;
  LODWORD(v148) = v45;
  if ( v48 )
  {
    v49 = InitializeEndpointContextFromParentContext(SpinLock);
    v26 = 0LL;
    LODWORD(v27) = v49;
    if ( v49 )
      goto LABEL_119;
  }
  if ( !*(_WORD *)(SpinLock + 42) )
  {
    v50 = WfpAleAuthorizePort((PKSPIN_LOCK)SpinLock, v128, UserDataCount, 0LL, 0LL, *(_QWORD *)(SpinLock + 320));
    if ( v50 )
    {
      LODWORD(v27) = WfpReportSysErrorAsNtStatus(v51, "WFP_ERROR_NONE", v50);
      goto LABEL_118;
    }
  }
  memset(v163, 0, sizeof(v163));
  v52 = *(_QWORD *)(SpinLock + 488);
  v53 = *(_QWORD **)(SpinLock + 496);
  if ( *(_WORD *)(SpinLock + 40) != 2 )
    v44 = 50;
  WORD4(v144) = __ROR2__(v121, 8);
  BYTE10(v144) = *(_BYTE *)(SpinLock + 24);
  *((_QWORD *)&v143 + 1) = *(_QWORD *)(v52 + 16);
  LODWORD(v143) = *(unsigned __int16 *)(v52 + 10);
  *(_QWORD *)&v144 = *v53;
  v54 = &gAleNullSid;
  v55 = (void *)v53[21];
  v146 = 0LL;
  DWORD2(v145) = 0;
  if ( v55 )
    v54 = v55;
  *(_QWORD *)&v145 = v54;
  v56 = v53[12];
  if ( v56 && (v27 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 32LL), (char *)&v145 + 8)) != 0
    || (v27 = KfdCheckConnectBypass(v44, &v143, &v137, v163)) != 0 )
  {
    v57 = v146;
  }
  else
  {
    if ( !v137 )
    {
      HIDWORD(v163[3]) |= 8u;
      LODWORD(v163[0]) = 7;
    }
    v57 = 0LL;
    *(_OWORD *)v150 = v143;
    *(_OWORD *)&v150[16] = v144;
    v58 = v146;
    *(_OWORD *)&v150[32] = v145;
    v146 = 0LL;
    *(_QWORD *)&v150[48] = v58;
  }
  if ( v57 )
  {
    WfpPoolFree(&v146);
    v146 = 0LL;
    DWORD2(v145) = 0;
  }
  if ( v27 )
  {
    WfpReportError(v27, "CheckConnectBypass");
    v26 = 0LL;
    goto LABEL_119;
  }
  v59 = *a6;
  v131 = 0LL;
  if ( *(_DWORD *)(**(_QWORD **)(v59 + 8) + 20LL) != *((_DWORD *)a6 + 6) )
  {
    IppValidatePath(a6);
    v59 = *a6;
  }
  v60 = **(_QWORD **)(v59 + 8) + 768LL;
  v61 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v63 = v61;
  v64 = ((LockArray_high & *(_DWORD *)(v60 + 8)) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v64 + v60));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v60) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v64 + v60));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v60, &v161);
    _InterlockedIncrement((volatile signed __int32 *)(v64 + v60));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v161);
  }
  v65 = v140[21];
  if ( v65 )
  {
    if ( *(_DWORD *)v65 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v65 + 32), 1LL);
    }
    else if ( *(_DWORD *)v65 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v65 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v60 + 8)) + 1LL) << 6) + v60));
  KeLowerIrql(v63);
  if ( v65 )
  {
    v17 = *(_QWORD *)(v65 + 8);
    v131 = v17;
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 144));
    v127 = v65;
  }
  else
  {
    v65 = v127;
    v17 = v131;
  }
  v66 = v128;
  v67 = v122;
  *((_QWORD *)v14 + 5) = TcpCreateAndConnectTcbInspectConnectComplete;
  *((_QWORD *)v14 + 4) = a8;
  v68 = v123;
  *((_WORD *)v14 + 108) = v123;
  v48 = v68 == 2;
  v69 = (_DWORD *)v132;
  *((_DWORD *)v14 + 3) = 2;
  *((_QWORD *)v14 + 2) = SpinLock;
  *((_QWORD *)v14 + 28) = v66;
  *((_WORD *)v14 + 116) = v67;
  if ( v48 )
    *(_DWORD *)(v14 + 234) = *v69;
  else
    *(_OWORD *)(v14 + 234) = *(_OWORD *)v69;
  *((_WORD *)v14 + 125) = v121;
  v70 = v142;
  *((_QWORD *)v14 + 33) = v65;
  *((_QWORD *)v14 + 9) = v70;
  *((_QWORD *)v14 + 3) = WfpAlepAuthorizeConnectCompletion;
  *((_QWORD *)v14 + 32) = v17;
  v14[80] = 1;
  v71 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v72 = (char *)endpointHandleTable + v71;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v71 + 64), &v162);
  v73 = 0;
  if ( *((int *)v72 + 18) >= 0 )
  {
    v74 = v72 + 128;
    do
    {
      while ( *v74 )
        ;
      ++v73;
      v74 += 16;
    }
    while ( v73 <= *((_DWORD *)v72 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(SpinLock + 544),
          *(_QWORD *)((char *)endpointHandleTable + v71 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v71 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(SpinLock + 536) = *(_QWORD *)(SpinLock + 544);
    WfpHashtableInsert((char *)endpointHandleTable + v71 + 384, SpinLock + 520);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v71 + 384));
    v140 = (PKSPIN_LOCK)(SpinLock + 104);
    WfpAleIncrementWaitRefEx(SpinLock + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&v162);
  v75 = (unsigned __int16 *)v46;
  v76 = v126;
  v77 = WfpAlepAuthorizeConnect(
          (PKSPIN_LOCK)SpinLock,
          v126,
          v75,
          v66,
          &v148,
          v122,
          v124,
          *(_QWORD *)(*(_QWORD *)(v66 + 8) + 16LL),
          (unsigned __int8 *)v132,
          &v147,
          v121,
          v127,
          v17,
          (_SLIST_ENTRY *)v14,
          LODWORD(v163[0]) == 4098,
          a9,
          (_SLIST_ENTRY *)v125,
          &v120,
          a10,
          v163);
  v26 = 0LL;
  LODWORD(v27) = v77;
  if ( v77 )
    goto LABEL_119;
  _InterlockedIncrement(*((volatile signed __int32 **)v14 + 6));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_99ce274c780a324683ddd37cdf9ce690_Traceguids, SpinLock);
  }
  memset(v155, 0, sizeof(v155));
  v133 = 0;
  memset(v164, 0, sizeof(v164));
  v78 = BYTE4(v163[3]) & 0x10;
  if ( (v163[3] & 0x1000000000LL) != 0 )
  {
    v79 = *(_QWORD *)(SpinLock + 496);
    v157 = v79 + 104;
    v156 = *(_DWORD *)(v79 + 48);
    BuildEnumConditions(
      v76,
      (__int64)v150,
      (__int64)&v156,
      *(__int64 *)&v150[32],
      (__int64)&v150[40],
      0LL,
      v150[26],
      0,
      *(__int16 *)&v150[24],
      0,
      0,
      0,
      (__int64)v173,
      &v133);
    LODWORD(v155[3]) = -1;
    v155[2] = v173;
    LODWORD(v155[1]) = 2;
    HIDWORD(v155[1]) = v133;
    HIDWORD(v155[0]) = 1;
    LOWORD(v155[0]) = v76;
  }
  v27 = KfdCheckAndCacheConnectBypass(v76, v78 != 0, v150, v155, v164);
  if ( !v27 )
  {
    if ( v164[0] == 4098 )
    {
      v80 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v81 = 15LL;
LABEL_115:
        WPP_SF_Dd(*((_QWORD *)v80 + 3), v81, &WPP_6f6ce9200842319db0ebb9fea9af83b0_Traceguids);
      }
    }
    else if ( v164[0] == 7 )
    {
      v80 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v81 = 16LL;
        goto LABEL_115;
      }
    }
  }
  KfdQueueLruCleanupWorkItem(v80);
  v26 = 0LL;
  if ( v27 )
  {
    WfpReportError(v27, "AleCacheConnectBypass");
    goto LABEL_118;
  }
LABEL_119:
  v82 = v123;
  do
  {
    v83 = v27;
    LODWORD(v125) = v27;
    if ( v120 )
    {
      v83 = 259;
      goto LABEL_203;
    }
    if ( (int)v27 >= 0 )
    {
      v85 = 0;
      if ( v17 )
      {
        v86 = *(_QWORD *)(v17 + 40);
        Context = 0LL;
        if ( *(_DWORD *)(v86 + 20) == 131 )
        {
          if ( v127 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   v17,
                                                   v128,
                                                   0,
                                                   v127,
                                                   (__int64)&Context,
                                                   0LL);
            v90 = Context;
            v91 = OutgoingPhysicalInterfaceForTunnel;
            if ( Context )
            {
              v85 = *((_DWORD *)Context + 12);
              IppDereferenceInterface(Context);
            }
            if ( v91 == -1073741802 || v91 == -1073741267 )
            {
              LOBYTE(v89) = 1;
              IppResolveNeighbor(v127, 0LL, v89, 0LL);
            }
            if ( !v85 && *(_DWORD *)(*(_QWORD *)(v17 + 40) + 24LL) == 14 )
              v85 = WfpQueryForSingleProfile(v90, v88, v89);
          }
        }
        else
        {
          v85 = *(_DWORD *)(v17 + 48);
        }
        v92 = *(_QWORD *)(v17 + 16);
      }
      else
      {
        v92 = 0LL;
      }
      memset((void *)(SpinLock + 272), 0, 0x28uLL);
      *(_QWORD *)(SpinLock + 272) = v92;
      v93 = EvaluateCurrentState(&reg_FeatureDescriptors_a);
      v26 = 0LL;
      if ( v93 )
      {
        *(_WORD *)(SpinLock + 288) = 257;
        *(_DWORD *)(SpinLock + 292) = v85;
      }
      else
      {
        LOBYTE(v94) = 1;
        AlepEdgeIFCacheActionOld(SpinLock + 272, 0LL, v94);
      }
      v17 = v131;
      *(_DWORD *)(SpinLock + 300) = v85;
      v95 = *(_DWORD *)(SpinLock + 376);
      *(_BYTE *)(SpinLock + 296) |= 1u;
      *(_DWORD *)(SpinLock + 304) = v95;
      if ( !v17 )
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 0x8000u);
    }
    else
    {
      v84 = &dword_1C0207A4C;
      if ( v82 != 2 )
        v84 = &dword_1C0207A70;
      _InterlockedIncrement(v84);
      LODWORD(v163[0]) = 4097;
    }
    if ( v83 == 259 )
      goto LABEL_203;
    v48 = (*(_DWORD *)(SpinLock + 32) & 0x200) == 0;
    v136 = v26;
    v135 = v26;
    if ( !v48 )
      break;
    v96 = InitializeEndpointContextFromParentContext(SpinLock);
    v26 = 0LL;
    LODWORD(v27) = v96;
  }
  while ( v96 );
  v97 = v26;
  v98 = v163[0];
  v99 = 1;
  if ( dword_1C01FF950 > (unsigned int)v26 )
  {
    v100 = 82;
    v101 = 85;
    if ( v123 != 2 )
    {
      v101 = 89;
      v100 = 86;
    }
    do
      v99 &= KfdIsLayerEmpty((unsigned __int16)v100++);
    while ( v100 <= v101 );
    LODWORD(v26) = 0;
    if ( v14 )
    {
      if ( !v14[81] )
      {
        v102 = KeQueryInterruptTimePrecise(v159);
        v103 = *((_QWORD *)v14 + 9);
        if ( v102 > v103 )
          v97 = (v102 - v103) / 0xA;
        goto LABEL_155;
      }
    }
    else
    {
LABEL_155:
      if ( dword_1C01FF950 > 5u )
      {
        if ( (qword_1C01FF960 & 0x400000000000LL) == 0
          || (v104 = 1, (qword_1C01FF968 & 0x400000000000LL) != qword_1C01FF968) )
        {
          v104 = 0;
        }
        if ( v104 )
        {
          v138 = v98;
          v171 = &v151;
          v172[1] = &v152;
          v172[3] = &v153;
          v172[5] = &v154;
          v172[7] = &v138;
          v172[9] = &v129;
          v172[11] = &v130;
          v172[13] = &v139;
          v172[15] = &v134;
          v151 = 1LL;
          v152 = v97;
          v153 = v97;
          v154 = v97;
          v129 = v123;
          v130 = 0;
          v139 = 0;
          v134 = v99;
          v172[0] = 8LL;
          v172[2] = 8LL;
          v172[4] = 8LL;
          v172[6] = 8LL;
          v172[8] = 4LL;
          v172[10] = 2LL;
          v172[12] = 2LL;
          v172[14] = 4LL;
          v172[16] = 4LL;
          *(_DWORD *)&EventDescriptor.Level = 5;
          UserData = off_1C01FF958;
          *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1C01D0410 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
          EventDescriptor.Keyword = 0x400000000000LL;
          v166 = *(unsigned __int16 *)off_1C01FF958;
          v168 = &unk_1C01D041B;
          v167 = 2;
          v169 = 183;
          v170 = 1;
          if ( (ETWENABLECALLBACK *)qword_1C01FF978 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            v105 = 0;
            v106 = (char *)&unk_1C01D041D;
            do
              v107 = *v106++;
            while ( v107 < 0 );
            while ( *v106++ )
              ;
            if ( v106 >= (char *)&unk_1C01D04D2 )
              goto LABEL_178;
            do
            {
              while ( *v106++ )
                ;
              v110 = *v106;
              v111 = 0;
              ++v106;
              if ( v110 < 0 )
              {
                v111 = *v106;
                v110 &= ~0x80u;
                ++v106;
              }
              if ( v111 >= 0 )
                break;
              while ( 1 )
              {
                v112 = *v106;
                if ( *v106 >= 0 )
                  break;
                if ( v112 != (char)0x80 )
                  goto LABEL_176;
                ++v106;
              }
              if ( v110 != 9 )
                break;
              if ( (unsigned __int8)(v112 - 113) > 2u )
                break;
              v113 = v105++;
              BYTE5(v172[2 * v113]) = v112;
            }
            while ( v106 < (char *)&unk_1C01D04D2 );
LABEL_176:
            if ( v105 )
              InsertEventEntryInLookUpTable(
                (__int64)v106,
                (unsigned __int8 *)&EventDescriptor,
                0xBu,
                (__int64)&UserData,
                v105);
            else
LABEL_178:
              EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
        }
      }
      LODWORD(v26) = 0;
    }
    v17 = v131;
  }
  if ( LODWORD(v163[0]) == 4097 )
  {
    if ( HIBYTE(auditInformation) != (_BYTE)v26 )
    {
      WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v136, &v135);
      WfpAleAuditEvent(
        5157,
        16,
        (unsigned __int16)v126,
        *(_QWORD *)(*(_QWORD *)(SpinLock + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 488) + 10LL),
        *(_WORD *)(SpinLock + 40),
        v128,
        v122,
        v132,
        v121,
        *(_WORD *)(SpinLock + 24),
        *(_QWORD *)(*(_QWORD *)(SpinLock + 488) + 32LL),
        v136,
        v135,
        v163[2],
        v163[0]);
      goto LABEL_186;
    }
  }
  else if ( (_BYTE)auditInformation != (_BYTE)v26 )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v136, &v135);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v126,
      *(_QWORD *)(*(_QWORD *)(SpinLock + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 488) + 10LL),
      *(_WORD *)(SpinLock + 40),
      v128,
      v122,
      v132,
      v121,
      *(_WORD *)(SpinLock + 24),
      *(_QWORD *)(*(_QWORD *)(SpinLock + 488) + 32LL),
      v136,
      v135,
      v163[2],
      v163[0]);
LABEL_186:
    LODWORD(v26) = 0;
  }
  if ( v17 )
  {
    if ( *(_DWORD *)(v17 + 144) > (int)v26 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v17 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v17);
      goto LABEL_191;
    }
LABEL_199:
    KeBugCheck(0x1Cu);
  }
LABEL_191:
  v114 = v127;
  if ( v127 )
  {
    if ( *(_DWORD *)v127 == 1634496585 )
    {
      if ( *(_DWORD *)(v127 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v127);
      }
      else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(v127 + 32)) )
      {
        IppCleanupLocalAddress(v118);
      }
    }
    else if ( *(_DWORD *)v127 == 1701736521 )
    {
      v115 = *(_DWORD *)(v127 + 4);
      if ( v115 == 2 )
      {
        v116 = *(_BYTE *)(v127 + 69);
        if ( (v116 & 1) == 0 && (v116 & 8) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v127 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v114 + 8) + 336LL) + 56LL));
          v115 = *(_DWORD *)(v114 + 4);
        }
      }
      if ( v115 <= 0 )
        goto LABEL_199;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v114 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v127);
    }
  }
  v83 = v125;
LABEL_203:
  if ( v14 )
    ExFreePoolWithTag(v14, 0);
  if ( *(_QWORD *)&v150[48] )
    WfpPoolFree((void **)&v150[48]);
  return v83;
}
