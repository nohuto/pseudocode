/*
 * XREFs of WfpAleAuthorizeConnect @ 0x1C004D108
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C004F998 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     AleCacheConnectBypass @ 0x1C003F328 (AleCacheConnectBypass.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00455D0 (InsertEventEntryInLookUpTable.c)
 *     WfpAlepAuthorizeConnect @ 0x1C004C2A0 (WfpAlepAuthorizeConnect.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007CC3C (IppDereferenceLocalMulticastAddress.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpRestructureHashtable @ 0x1C00910A0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00910F0 (WfpHashtableInsert.c)
 *     IppValidatePath @ 0x1C00915E8 (IppValidatePath.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C6BFC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_q @ 0x1C0138C2C (WPP_SF_q.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C015D070 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015FA70 (WfpAleMarshalFqbnValue.c)
 *     WfpAleAuthorizePort @ 0x1C015FF14 (WfpAleAuthorizePort.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C0160B24 (WfpAleValidateISCSIEndPoint.c)
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x1C0160D1C (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C016A01C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016C8B8 (WfpAleAuditEvent.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4960 (WfpQueryForSingleProfile.c)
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
        _SLIST_ENTRY *a10,
        __int64 a11)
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
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // rax
  char v71; // al
  unsigned __int8 v72; // r9
  char *v73; // rcx
  char v74; // al
  char v77; // r8
  char v78; // al
  char v79; // dl
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // r8
  int v84; // ecx
  volatile signed __int32 *v85; // rax
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rax
  __int64 v92; // rax
  int v93; // eax
  __int64 v94; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v96; // r8
  PVOID v97; // rcx
  int v98; // r14d
  int v99; // eax
  __int64 v100; // rax
  char v101[8]; // [rsp+A2h] [rbp-7Eh] BYREF
  __int64 v102; // [rsp+B0h] [rbp-70h]
  __int64 v103; // [rsp+B8h] [rbp-68h]
  unsigned __int16 *v104; // [rsp+C0h] [rbp-60h]
  int v105; // [rsp+C8h] [rbp-58h]
  __int64 v106; // [rsp+D0h] [rbp-50h]
  __int16 v107; // [rsp+D8h] [rbp-48h] BYREF
  __int16 v108; // [rsp+DCh] [rbp-44h] BYREF
  __int64 v109; // [rsp+E0h] [rbp-40h]
  int v110; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v111; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v112; // [rsp+F8h] [rbp-28h] BYREF
  int v113; // [rsp+100h] [rbp-20h] BYREF
  int v114; // [rsp+104h] [rbp-1Ch] BYREF
  int v115; // [rsp+108h] [rbp-18h] BYREF
  PKSPIN_LOCK v116; // [rsp+110h] [rbp-10h]
  __int64 v117; // [rsp+118h] [rbp-8h] BYREF
  __int64 v118; // [rsp+120h] [rbp+0h]
  __int64 v119; // [rsp+128h] [rbp+8h] BYREF
  __int64 v120; // [rsp+130h] [rbp+10h]
  PVOID Context; // [rsp+138h] [rbp+18h] BYREF
  _BYTE v122[56]; // [rsp+140h] [rbp+20h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+178h] [rbp+58h] BYREF
  __int64 v124; // [rsp+188h] [rbp+68h]
  __int64 v125; // [rsp+190h] [rbp+70h] BYREF
  unsigned __int64 v126; // [rsp+198h] [rbp+78h] BYREF
  unsigned __int64 v127; // [rsp+1A0h] [rbp+80h] BYREF
  unsigned __int64 v128; // [rsp+1A8h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B0h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v130; // [rsp+1C8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v131; // [rsp+1E0h] [rbp+C0h] BYREF
  _BYTE v132[56]; // [rsp+1F8h] [rbp+D8h] BYREF
  char v133[8]; // [rsp+230h] [rbp+110h] BYREF
  char v134[8]; // [rsp+238h] [rbp+118h] BYREF
  __int64 v135; // [rsp+240h] [rbp+120h]
  __int64 v136; // [rsp+248h] [rbp+128h]
  _BYTE v137[32]; // [rsp+250h] [rbp+130h] BYREF
  __int64 v138[6]; // [rsp+270h] [rbp+150h] BYREF
  void *UserData; // [rsp+2A0h] [rbp+180h] BYREF
  int v140; // [rsp+2A8h] [rbp+188h]
  int v141; // [rsp+2ACh] [rbp+18Ch]
  void *v142; // [rsp+2B0h] [rbp+190h]
  int v143; // [rsp+2B8h] [rbp+198h]
  int v144; // [rsp+2BCh] [rbp+19Ch]
  __int64 *v145; // [rsp+2C0h] [rbp+1A0h]
  _QWORD v146[17]; // [rsp+2C8h] [rbp+1A8h]

  *(_WORD *)&v101[2] = a3;
  v102 = a2;
  PoolWithTag = 0LL;
  v109 = a4;
  v116 = a6;
  v101[0] = 0;
  LOWORD(v105) = 0;
  v119 = 0LL;
  v120 = 0LL;
  v117 = 0LL;
  v118 = 0LL;
  memset(v132, 0, sizeof(v132));
  memset(v138, 0, 0x28uLL);
  v15 = 0LL;
  v106 = 0LL;
  if ( dword_1C02038D8 != 0 )
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v133);
  else
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
  v103 = InterruptTimePrecise;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x1000000u);
  *((_QWORD *)SpinLock + 42) = 0LL;
  *((_QWORD *)SpinLock + 44) = 0LL;
  *((_QWORD *)SpinLock + 46) = 0LL;
  if ( *((_DWORD *)SpinLock + 172) == 1 || (v17 = *((_QWORD *)SpinLock + 69)) != 0 && *(_DWORD *)(v17 + 688) == 1 )
    WfpAleValidateISCSIEndPoint(SpinLock, a2, a4, a5);
  v18 = SpinLock[20];
  *(_WORD *)&v101[4] = v18;
  if ( a11 )
  {
    if ( (*((_DWORD *)SpinLock + 9) & 0x2000) != 0 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*((_QWORD *)SpinLock + 54));
      v87 = 80LL;
      v88 = *(unsigned __int16 *)(OriginalRedirectRecordInList + 72);
      if ( (_WORD)v88 != 23 )
        v87 = 76LL;
      v89 = OriginalRedirectRecordInList + v87;
    }
    else
    {
      v89 = a4;
      v88 = v18;
    }
    v90 = WfpAleValidateRemoteAddressAndProxyInRecord(v89, v88, a11);
    LODWORD(v31) = v90;
    if ( v90 )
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
  v101[6] = *(_BYTE *)(v102 + 24);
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
      v91 = WfpReportSysErrorAsNtStatus(v25, (int)"RtlCreateHashTable", -1073741801);
      if ( v91 )
        WfpReportError(v91, (int)"WfpHashtableInsert");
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
    v104 = SpinLock + 52;
    v29 = *((_BYTE *)SpinLock + 109);
    do
      v30 = *(_DWORD *)v104;
    while ( (*(_DWORD *)v104 & 2) == 0
         && ((v30 & 1) != 0 || !v29 && v30 >= 4)
         && v30 != _InterlockedCompareExchange((volatile signed __int32 *)v104, v30 + 4, v30) );
    v18 = *(_WORD *)&v101[4];
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v31 = 0LL;
  v124 = *((_QWORD *)SpinLock + 68);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
  if ( !PoolWithTag )
  {
    v92 = WfpReportSysErrorAsNtStatus(v32, (int)"ExAllocatePoolWithTag", -1073741801);
    v31 = v92;
    if ( v92 )
      WfpReportError(v92, (int)"WfpPoolAllocNonPaged");
  }
  if ( v31 )
    goto LABEL_162;
  memset(PoolWithTag, 0, 0x158uLL);
  v33 = 48;
  if ( v18 == 2 )
  {
    v105 = 48;
    if ( !(unsigned int)KfdIsLayerEmpty(48LL) || (*((_DWORD *)SpinLock + 8) & 0x4000) != 0 )
    {
      *((_QWORD *)PoolWithTag + 7) = &dword_1C020B8DC;
      v104 = (unsigned __int16 *)")";
      *((_QWORD *)PoolWithTag + 6) = &dword_1C020B8E0;
      v34 = 3;
      LODWORD(v120) = _byteswap_ulong(***(_DWORD ***)(v102 + 16));
      LODWORD(v118) = _byteswap_ulong(*(_DWORD *)v109);
      goto LABEL_30;
    }
    SpinLock[200] = 48;
    KfdGetLayerCacheEpoch(48LL, SpinLock + 188);
    _InterlockedIncrement(&dword_1C020B8E0);
LABEL_162:
    LODWORD(v52) = v102;
    goto LABEL_67;
  }
  LOWORD(v105) = 50;
  if ( (unsigned int)KfdIsLayerEmpty(50LL) && (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 )
  {
    SpinLock[200] = 50;
    KfdGetLayerCacheEpoch(50LL, SpinLock + 188);
    _InterlockedIncrement(&dword_1C020B904);
    goto LABEL_162;
  }
  v34 = 11;
  *((_QWORD *)PoolWithTag + 7) = &dword_1C020B900;
  *((_QWORD *)PoolWithTag + 6) = &dword_1C020B904;
  v104 = (unsigned __int16 *)&unk_1C01CD7BA;
  v35 = **(_QWORD **)(v102 + 16);
  v118 = v109;
  v120 = v35;
LABEL_30:
  v36 = (*((_DWORD *)SpinLock + 8) & 0x200) == 0;
  LODWORD(v117) = v34;
  LODWORD(v119) = v34;
  if ( v36 )
  {
    v37 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
    LODWORD(v31) = v37;
    if ( v37 )
      goto LABEL_162;
  }
  if ( !SpinLock[21] )
  {
    v93 = WfpAleAuthorizePort((_DWORD)SpinLock, v102, *(unsigned __int16 *)&v101[2], SpinLock[20]);
    if ( v93 )
    {
      LODWORD(v31) = WfpReportSysErrorAsNtStatus(v94, (int)"WFP_ERROR_NONE", v93);
      goto LABEL_162;
    }
  }
  memset(v122, 0, sizeof(v122));
  memset(v137, 0, sizeof(v137));
  v135 = 0LL;
  v136 = 0LL;
  memset(v138, 0, 0x28uLL);
  v38 = *((_QWORD *)SpinLock + 61);
  v39 = (_QWORD *)*((_QWORD *)SpinLock + 62);
  if ( SpinLock[20] != 2 )
    v33 = 50;
  *(_WORD *)&v122[24] = __ROR2__(a5, 8);
  v122[26] = *((_BYTE *)SpinLock + 24);
  *(_QWORD *)&v122[8] = *(_QWORD *)(v38 + 16);
  *(_DWORD *)v122 = *(unsigned __int16 *)(v38 + 10);
  *(_QWORD *)&v122[16] = *v39;
  v40 = &gAleNullSid;
  if ( v39[25] )
    v40 = (void *)v39[25];
  *(_QWORD *)&v122[48] = 0LL;
  *(_DWORD *)&v122[40] = 0;
  *(_QWORD *)&v122[32] = v40;
  v41 = v39[12];
  if ( v41 && (v31 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 32LL), &v122[40])) != 0
    || (v31 = KfdCheckConnectBypass(v33, v122, &v113, v138)) != 0 )
  {
    v42 = *(_QWORD *)&v122[48];
  }
  else
  {
    if ( !v113 )
    {
      HIDWORD(v138[3]) |= 8u;
      LODWORD(v138[0]) = 7;
    }
    v42 = 0LL;
    *(_OWORD *)v132 = *(_OWORD *)v122;
    *(_OWORD *)&v132[16] = *(_OWORD *)&v122[16];
    v43 = *(_QWORD *)&v122[48];
    *(_OWORD *)&v132[32] = *(_OWORD *)&v122[32];
    *(_QWORD *)&v122[48] = 0LL;
    *(_QWORD *)&v132[48] = v43;
  }
  if ( v42 )
  {
    WfpPoolFree(&v122[48]);
    *(_QWORD *)&v122[48] = 0LL;
    *(_DWORD *)&v122[40] = 0;
  }
  if ( v31 )
  {
    WfpReportError(v31, (int)"CheckConnectBypass");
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
  memset(&v130, 0, sizeof(v130));
  _InterlockedIncrement((volatile signed __int32 *)(v49 + v45));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v45) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v49 + v45));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v45, &v130);
    _InterlockedIncrement((volatile signed __int32 *)(v49 + v45));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v130);
  }
  v50 = v116[21];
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
    v106 = v50;
  }
  else
  {
    v50 = v106;
  }
  v18 = *(_WORD *)&v101[4];
  v52 = v102;
  *((_QWORD *)PoolWithTag + 5) = TcpCreateAndConnectTcbInspectConnectComplete;
  *((_QWORD *)PoolWithTag + 4) = a8;
  *((_WORD *)PoolWithTag + 116) = *(_WORD *)&v101[2];
  v53 = (_DWORD *)v109;
  *((_DWORD *)PoolWithTag + 3) = 2;
  *((_QWORD *)PoolWithTag + 2) = SpinLock;
  *((_WORD *)PoolWithTag + 108) = v18;
  *((_QWORD *)PoolWithTag + 28) = v52;
  if ( v18 == 2 )
    *(_DWORD *)(PoolWithTag + 234) = *v53;
  else
    *(_OWORD *)(PoolWithTag + 234) = *(_OWORD *)v53;
  *((_WORD *)PoolWithTag + 125) = a5;
  *((_QWORD *)PoolWithTag + 9) = v103;
  *((_QWORD *)PoolWithTag + 33) = v50;
  *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizeConnectCompletion;
  *((_QWORD *)PoolWithTag + 32) = v15;
  PoolWithTag[80] = 1;
  memset(&v131, 0, sizeof(v131));
  v54 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v55 = (char *)endpointHandleTable + v54;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v54 + 64), &v131);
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
    v116 = (PKSPIN_LOCK)(SpinLock + 52);
    WfpAleIncrementWaitRefEx((__int64)(SpinLock + 52), 1);
  }
  KeReleaseInStackQueuedSpinLock(&v131);
  v58 = v105;
  v59 = WfpAlepAuthorizeConnect(
          (PKSPIN_LOCK)SpinLock,
          v105,
          v104,
          v52,
          &v119,
          *(__int16 *)&v101[2],
          v101[6],
          *(_QWORD *)(*(_QWORD *)(v52 + 8) + 16LL),
          (unsigned __int8 *)v109,
          &v117,
          a5,
          v106,
          v15,
          PoolWithTag,
          LODWORD(v138[0]) == 4098,
          a9,
          (_SLIST_ENTRY *)v124,
          v101,
          a10,
          v138);
  LODWORD(v31) = v59;
  if ( !v59 )
  {
    _InterlockedIncrement(*((volatile signed __int32 **)PoolWithTag + 6));
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_c7d3263fcfdf34c15bd594cb4a118c60_Traceguids, SpinLock);
    }
    LODWORD(v31) = AleCacheConnectBypass((HIDWORD(v138[3]) >> 4) & 1, v58, (__int64)SpinLock, (__int64)v132);
  }
  do
  {
LABEL_67:
    v60 = v31;
    LODWORD(v103) = v31;
    if ( v101[0] )
    {
      v60 = 259;
      goto LABEL_118;
    }
    if ( (int)v31 < 0 )
    {
      v85 = &dword_1C020B8DC;
      if ( v18 != 2 )
        v85 = &dword_1C020B900;
      _InterlockedIncrement(v85);
      LODWORD(v138[0]) = 4097;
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
          if ( v106 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   v15,
                                                   v52,
                                                   0,
                                                   v106,
                                                   (__int64)&Context,
                                                   0LL);
            v97 = Context;
            v98 = OutgoingPhysicalInterfaceForTunnel;
            if ( Context )
            {
              v61 = *((_DWORD *)Context + 12);
              IppDereferenceInterface(Context);
            }
            if ( v98 == -1073741802 || v98 == -1073741267 )
            {
              LOBYTE(v96) = 1;
              IppResolveNeighbor(v106, 0LL, v96, 0LL);
            }
            if ( v61 || *(_DWORD *)(*(_QWORD *)(v15 + 40) + 24LL) != 14 )
            {
              v60 = v103;
            }
            else
            {
              v99 = WfpQueryForSingleProfile(v97);
              v60 = v103;
              v61 = v99;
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
    v112 = 0LL;
    v111 = 0LL;
    if ( !v36 )
      break;
    v100 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
    LODWORD(v31) = v100;
  }
  while ( v100 );
  v65 = 0LL;
  v66 = 1;
  LODWORD(v104) = v138[0];
  if ( dword_1C02038D8 )
  {
    v67 = 82;
    v68 = 85;
    if ( *(_WORD *)&v101[4] != 2 )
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
      v69 = KeQueryInterruptTimePrecise(v134);
      v70 = *((_QWORD *)PoolWithTag + 9);
      if ( v69 > v70 )
        v65 = (v69 - v70) / 0xA;
LABEL_85:
      if ( dword_1C02038D8 > 5u )
      {
        if ( (qword_1C02038E8 & 0x400000000000LL) == 0
          || (v71 = 1, (qword_1C02038F0 & 0x400000000000LL) != qword_1C02038F0) )
        {
          v71 = 0;
        }
        if ( v71 )
        {
          v114 = (int)v104;
          v107 = *(_WORD *)&v101[4];
          v145 = &v125;
          v146[1] = &v126;
          v146[3] = &v127;
          v146[5] = &v128;
          v146[7] = &v114;
          v146[9] = &v107;
          v146[11] = &v108;
          v146[13] = &v115;
          v146[15] = &v110;
          v125 = 1LL;
          v126 = v65;
          v127 = v65;
          v128 = v65;
          v108 = 0;
          v115 = 0;
          v110 = v66;
          v146[0] = 8LL;
          v146[2] = 8LL;
          v146[4] = 8LL;
          v146[6] = 8LL;
          v146[8] = 4LL;
          v146[10] = 2LL;
          v146[12] = 2LL;
          v146[14] = 4LL;
          v146[16] = 4LL;
          *(_DWORD *)&EventDescriptor.Level = 5;
          UserData = off_1C02038E0;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          EventDescriptor.Keyword = 0x400000000000LL;
          v140 = *(unsigned __int16 *)off_1C02038E0;
          v142 = &unk_1C01D2563;
          v141 = 2;
          v143 = 183;
          v144 = 1;
          LODWORD(v104) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          if ( (ETWENABLECALLBACK *)qword_1C0203900 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            v72 = 0;
            v73 = (char *)&unk_1C01D2565;
            do
              v74 = *v73++;
            while ( v74 < 0 );
            while ( *v73++ )
              ;
            if ( v73 >= (char *)&unk_1C01D261A )
              goto LABEL_187;
            do
            {
              while ( *v73++ )
                ;
              v77 = *v73;
              v78 = 0;
              ++v73;
              if ( v77 < 0 )
              {
                v78 = *v73;
                v77 &= ~0x80u;
                ++v73;
              }
              if ( v78 >= 0 )
                break;
              while ( 1 )
              {
                v79 = *v73;
                if ( *v73 >= 0 )
                  break;
                if ( *v73 != (char)0x80 )
                  goto LABEL_104;
                ++v73;
              }
              if ( v77 != 9 )
                break;
              if ( (unsigned __int8)(v79 - 113) > 2u )
                break;
              v80 = v72++;
              BYTE5(v146[2 * v80]) = v79;
            }
            while ( v73 < (char *)&unk_1C01D261A );
LABEL_104:
            if ( v72 )
              InsertEventEntryInLookUpTable(
                (__int64)v73,
                (__int128 *)&EventDescriptor,
                0xBu,
                (unsigned __int8 *)&UserData,
                v72);
            else
LABEL_187:
              EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
        }
      }
    }
  }
  if ( LODWORD(v138[0]) == 4097 )
  {
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v112, &v111);
      WfpAleAuditEvent(
        5157,
        16,
        (unsigned __int16)v105,
        *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 61) + 10LL),
        SpinLock[20],
        v102,
        *(__int16 *)&v101[2],
        v109,
        a5,
        SpinLock[12],
        *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 32LL),
        v112,
        v111,
        v138[2],
        v138[0]);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v112, &v111);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v105,
      *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
      *(unsigned __int16 *)(*((_QWORD *)SpinLock + 61) + 10LL),
      SpinLock[20],
      v102,
      *(__int16 *)&v101[2],
      v109,
      a5,
      SpinLock[12],
      *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 32LL),
      v112,
      v111,
      v138[2],
      v138[0]);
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
  v81 = v106;
  if ( v106 )
  {
    if ( *(_DWORD *)v106 == 1634496585 )
    {
      if ( *(_DWORD *)(v106 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v106);
      }
      else
      {
        v82 = *(_QWORD *)(v106 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v82
                                          + (unsigned int)(*(_DWORD *)(v82 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v82 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v82 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v106);
        }
      }
    }
    else if ( *(_DWORD *)v106 == 1701736521 )
    {
      v84 = *(_DWORD *)(v106 + 4);
      if ( v84 == 2 && (*(_BYTE *)(v106 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v106 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v81 + 8) + 336LL) + 56LL));
        v84 = *(_DWORD *)(v81 + 4);
      }
      if ( v84 <= 0 )
        goto LABEL_190;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v81 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v106);
    }
  }
  v60 = v103;
LABEL_118:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( *(_QWORD *)&v132[48] )
    WfpPoolFree(&v132[48]);
  return v60;
}
