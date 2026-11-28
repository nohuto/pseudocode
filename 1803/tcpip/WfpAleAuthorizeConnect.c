/*
 * XREFs of WfpAleAuthorizeConnect @ 0x1C00616F0
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061EE4 (WfpAlepAuthorizeConnect.c)
 *     CheckConnectBypass @ 0x1C0062B38 (CheckConnectBypass.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007960C (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     IppValidatePath @ 0x1C0087430 (IppValidatePath.c)
 *     WfpHashtableInsert @ 0x1C0091A3C (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0128318 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleAuthorizePort @ 0x1C012AD2C (WfpAleAuthorizePort.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C012B8C8 (WfpAleValidateISCSIEndPoint.c)
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x1C012BAA0 (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013494C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0137B2C (WfpAleAuditEvent.c)
 *     WfpRestructureHashtable @ 0x1C01439C4 (WfpRestructureHashtable.c)
 *     WfpQueryForSingleProfile @ 0x1C01A8AE4 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A8B88 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAleAuthorizeConnect(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        _DWORD *a6,
        int a7,
        __int64 a8,
        char a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v11; // r12
  char *PoolWithTag; // r14
  __int64 v15; // r13
  __int64 v16; // rax
  unsigned __int16 v17; // cx
  int LockArray_high; // eax
  __int64 v19; // rbx
  char *v20; // rsi
  int v21; // edx
  _DWORD *v22; // rcx
  ULONG_PTR v23; // r8
  _RTL_DYNAMIC_HASH_TABLE *v24; // rcx
  __int64 v25; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v26; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  char v29; // r9
  unsigned __int32 v30; // edx
  __int64 v31; // rsi
  __int64 v32; // rcx
  int v33; // edx
  bool v34; // zf
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rsi
  KIRQL v39; // al
  unsigned int v40; // r15d
  KIRQL v41; // r12
  __int64 v42; // rbx
  __int64 v43; // rbx
  unsigned __int16 v44; // cx
  unsigned int *v45; // r15
  unsigned __int16 v46; // ax
  unsigned __int16 v47; // ax
  __int64 v48; // rbx
  char *v49; // rsi
  int v50; // edx
  _DWORD *v51; // rcx
  __int64 v52; // rax
  unsigned int v53; // ebx
  int v54; // r15d
  __int64 v55; // rax
  __int64 v56; // r12
  int v57; // eax
  __int64 v58; // rdx
  int v59; // ecx
  __int64 v61; // rcx
  volatile signed __int32 *v62; // rax
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v64; // rcx
  __int64 v65; // rdx
  unsigned int *v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rax
  __int64 v70; // rax
  unsigned int v71; // eax
  __int64 v72; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v74; // rdx
  PVOID v75; // rcx
  int v76; // ebx
  __int64 v77; // rax
  _BYTE v78[2]; // [rsp+A0h] [rbp-80h] BYREF
  unsigned __int16 v79; // [rsp+A2h] [rbp-7Eh]
  unsigned __int16 v80; // [rsp+A4h] [rbp-7Ch]
  char v81; // [rsp+A6h] [rbp-7Ah]
  unsigned __int16 v82; // [rsp+A8h] [rbp-78h]
  unsigned __int32 *v83; // [rsp+B0h] [rbp-70h]
  int v84; // [rsp+B8h] [rbp-68h]
  __int64 v85; // [rsp+C0h] [rbp-60h]
  unsigned int *v86; // [rsp+C8h] [rbp-58h]
  __int64 v87; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v88; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v89; // [rsp+E0h] [rbp-40h]
  _DWORD *v90; // [rsp+E8h] [rbp-38h]
  PVOID Context; // [rsp+F0h] [rbp-30h] BYREF
  int v92; // [rsp+F8h] [rbp-28h] BYREF
  unsigned int *v93; // [rsp+100h] [rbp-20h]
  int v94; // [rsp+108h] [rbp-18h] BYREF
  __int64 v95; // [rsp+110h] [rbp-10h]
  __int64 v96; // [rsp+118h] [rbp-8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v98; // [rsp+138h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v99; // [rsp+150h] [rbp+30h] BYREF
  _QWORD v100[5]; // [rsp+168h] [rbp+48h] BYREF

  v11 = a2;
  v79 = a5;
  v80 = a3;
  v89 = a2;
  PoolWithTag = 0LL;
  v86 = a4;
  v90 = a6;
  v78[0] = 0;
  LOWORD(v84) = 0;
  memset(v100, 0, sizeof(v100));
  v15 = 0LL;
  v85 = 0LL;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x1000000u);
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  if ( *(_DWORD *)(a1 + 688) == 1 || (v16 = *(_QWORD *)(a1 + 552)) != 0 && *(_DWORD *)(v16 + 688) == 1 )
    WfpAleValidateISCSIEndPoint(a1, v11, a4, v79);
  v17 = *(_WORD *)(a1 + 40);
  v82 = v17;
  if ( a11 )
  {
    if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*(_QWORD *)(a1 + 432));
      v64 = 64LL;
      v65 = *(unsigned __int16 *)(OriginalRedirectRecordInList + 56);
      if ( (_WORD)v65 != 23 )
        v64 = 60LL;
      v66 = (unsigned int *)(OriginalRedirectRecordInList + v64);
    }
    else
    {
      v65 = v17;
      v66 = a4;
    }
    v67 = WfpAleValidateRemoteAddressAndProxyInRecord(v66, v65, a11);
    LODWORD(v31) = v67;
    if ( v67 )
      goto LABEL_54;
    if ( !*(_QWORD *)(a1 + 728) )
    {
      NetioNrtReferenceRecord(a11, v68, 0LL);
      *(_QWORD *)(a1 + 728) = a11;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x100000u);
  _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80u);
  v81 = *(_BYTE *)(v11 + 24);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v78[0] = 0;
  v19 = 384LL * (LockArray_high & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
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
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v19 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v19 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    v23 = *(_QWORD *)(a1 + 536);
    v24 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v19 + 384);
    if ( !v23 )
    {
      *(_QWORD *)(a1 + 536) = -1LL;
      v23 = -1LL;
    }
    if ( !RtlInsertEntryHashTable(v24, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 520), v23, 0LL) )
    {
      v69 = WfpReportSysErrorAsNtStatus(v25, "RtlCreateHashTable", 3221225495LL);
      if ( v69 )
        WfpReportError(v69, (int)"WfpHashtableInsert");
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
    v83 = (unsigned __int32 *)(a1 + 104);
    v29 = *(_BYTE *)(a1 + 109);
    do
      v30 = *v83;
    while ( (*v83 & 2) == 0
         && ((v30 & 1) != 0 || !v29 && v30 >= 4)
         && v30 != _InterlockedCompareExchange((volatile signed __int32 *)v83, v30 + 4, v30) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v96 = *(_QWORD *)(a1 + 544);
  v31 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x70707746u);
  if ( !PoolWithTag )
  {
    v70 = WfpReportSysErrorAsNtStatus(v32, "ExAllocatePoolWithTag", 3221225495LL);
    v31 = v70;
    if ( v70 )
      WfpReportError(v70, (int)"WfpPoolAllocNonPaged");
  }
  if ( !v31 )
  {
    memset(PoolWithTag, 0, 0x150uLL);
    if ( v82 == 2 )
    {
      v84 = 48;
      if ( (unsigned int)KfdIsLayerEmpty(48LL) && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
      {
        *(_WORD *)(a1 + 400) = 48;
        KfdGetLayerCacheEpoch(48LL, a1 + 376);
        _InterlockedIncrement(&dword_1C01EA430);
        goto LABEL_54;
      }
      *((_QWORD *)PoolWithTag + 7) = &dword_1C01EA42C;
      v83 = (unsigned __int32 *)&unk_1C01B1AE0;
      *((_QWORD *)PoolWithTag + 6) = &dword_1C01EA430;
      v33 = 3;
      LODWORD(v95) = _byteswap_ulong(***(_DWORD ***)(v11 + 16));
      LODWORD(v93) = _byteswap_ulong(*v86);
    }
    else
    {
      LOWORD(v84) = 50;
      if ( (unsigned int)KfdIsLayerEmpty(50LL) && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
      {
        *(_WORD *)(a1 + 400) = 50;
        KfdGetLayerCacheEpoch(50LL, a1 + 376);
        _InterlockedIncrement(&dword_1C01EA454);
        goto LABEL_54;
      }
      v33 = 11;
      *((_QWORD *)PoolWithTag + 7) = &dword_1C01EA450;
      *((_QWORD *)PoolWithTag + 6) = &dword_1C01EA454;
      v83 = (unsigned __int32 *)&unk_1C01B1B3A;
      v61 = **(_QWORD **)(v11 + 16);
      v93 = v86;
      v95 = v61;
    }
    v34 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    v92 = v33;
    v94 = v33;
    if ( !v34 || (v35 = InitializeEndpointContextFromParentContext(a1), LODWORD(v31) = v35, !v35) )
    {
      if ( *(_WORD *)(a1 + 42) || (v71 = WfpAleAuthorizePort(a1, v11, v80, *(unsigned __int16 *)(a1 + 40))) == 0 )
      {
        v36 = CheckConnectBypass(a1, v79, v100);
        LODWORD(v31) = v36;
        if ( !v36 )
        {
          v37 = *(_QWORD *)a6;
          if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a6 + 8LL) + 20LL) != a6[6] )
          {
            IppValidatePath(a6);
            v37 = *(_QWORD *)a6;
          }
          v38 = **(_QWORD **)(v37 + 8) + 768LL;
          v39 = KfRaiseIrql(2u);
          v40 = HIDWORD(KeGetPcr()[1].LockArray);
          v41 = v39;
          v42 = ((*(_DWORD *)(v38 + 8) & v40) + 1LL) << 6;
          _InterlockedIncrement((volatile signed __int32 *)(v42 + v38));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v38) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v42 + v38));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38, &v98);
            _InterlockedIncrement((volatile signed __int32 *)(v42 + v38));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v98);
          }
          v43 = *((_QWORD *)v90 + 28);
          if ( v43 )
          {
            if ( *(_DWORD *)v43 == 1634496585 )
            {
              CarAcquireCacheAwareReference(*(_QWORD *)(v43 + 32), 1LL);
            }
            else if ( *(_DWORD *)v43 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v43 + 4));
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v38 + 8) & v40) + 1LL) << 6) + v38));
          KeLowerIrql(v41);
          if ( v43 )
          {
            v15 = *(_QWORD *)(v43 + 8);
            _InterlockedIncrement((volatile signed __int32 *)(v15 + 144));
            v85 = v43;
          }
          else
          {
            v43 = v85;
          }
          v11 = v89;
          v44 = v80;
          v45 = v86;
          *((_QWORD *)PoolWithTag + 5) = TcpCreateAndConnectTcbInspectConnectComplete;
          *((_QWORD *)PoolWithTag + 4) = a8;
          v46 = v82;
          *((_DWORD *)PoolWithTag + 3) = 2;
          *((_QWORD *)PoolWithTag + 2) = a1;
          *((_WORD *)PoolWithTag + 104) = v46;
          *((_QWORD *)PoolWithTag + 27) = v11;
          *((_WORD *)PoolWithTag + 112) = v44;
          if ( v46 == 2 )
            *(_DWORD *)(PoolWithTag + 226) = *v45;
          else
            *(_OWORD *)(PoolWithTag + 226) = *(_OWORD *)v45;
          v47 = v79;
          *((_QWORD *)PoolWithTag + 32) = v43;
          *((_WORD *)PoolWithTag + 121) = v47;
          *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizeConnectCompletion;
          *((_QWORD *)PoolWithTag + 31) = v15;
          PoolWithTag[72] = 1;
          v48 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
          v49 = (char *)endpointHandleTable + v48;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v48 + 64), &v99);
          v50 = 0;
          if ( *((int *)v49 + 18) >= 0 )
          {
            v51 = v49 + 128;
            do
            {
              while ( *v51 )
                ;
              ++v50;
              v51 += 16;
            }
            while ( v50 <= *((_DWORD *)v49 + 18) );
          }
          if ( !_InterlockedCompareExchange64(
                  (volatile signed __int64 *)(a1 + 544),
                  *(_QWORD *)((char *)endpointHandleTable + v48 + 424),
                  0LL) )
          {
            *(_QWORD *)((char *)endpointHandleTable + v48 + 424) += *(unsigned int *)endpointHandleTable;
            *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
            WfpHashtableInsert((char *)endpointHandleTable + v48 + 384, a1 + 520);
            WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v48 + 384));
            v90 = (_DWORD *)(a1 + 104);
            WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
          }
          KeReleaseInStackQueuedSpinLock(&v99);
          v52 = WfpAlepAuthorizeConnect(
                  a1,
                  (unsigned __int16)v84,
                  (_DWORD)v83,
                  v11,
                  (__int64)&v94,
                  v80,
                  v81,
                  *(_QWORD *)(*(_QWORD *)(v11 + 8) + 16LL),
                  (__int64)v45,
                  (__int64)&v92,
                  v79,
                  v85,
                  v15,
                  (__int64)PoolWithTag,
                  LODWORD(v100[0]) == 4098,
                  a9,
                  v96,
                  (__int64)v78,
                  a10,
                  (__int64)v100);
          LODWORD(v31) = v52;
          if ( !v52 )
          {
            if ( v100[1] == 267455193LL )
            {
              _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000u);
            }
            else if ( v100[1] == 267455184LL )
            {
              _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80000u);
            }
            _InterlockedIncrement(*((volatile signed __int32 **)PoolWithTag + 6));
          }
        }
      }
      else
      {
        LODWORD(v31) = WfpReportSysErrorAsNtStatus(v72, "WFP_ERROR_NONE", v71);
      }
    }
  }
  do
  {
LABEL_54:
    v53 = v31;
    if ( v78[0] )
    {
      v53 = 259;
      goto LABEL_78;
    }
    if ( (int)v31 < 0 )
    {
      v62 = &dword_1C01EA42C;
      if ( v82 != 2 )
        v62 = &dword_1C01EA450;
      _InterlockedIncrement(v62);
      LODWORD(v100[0]) = 4097;
    }
    else
    {
      v54 = 0;
      if ( v15 )
      {
        v55 = *(_QWORD *)(v15 + 40);
        Context = 0LL;
        if ( *(_DWORD *)(v55 + 20) == 131 )
        {
          if ( v85 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   v15,
                                                   v11,
                                                   0,
                                                   v85,
                                                   (__int64)&Context,
                                                   0LL);
            v75 = Context;
            v76 = OutgoingPhysicalInterfaceForTunnel;
            if ( Context )
            {
              v54 = *((_DWORD *)Context + 12);
              IppDereferenceInterface(Context);
            }
            if ( v76 == -1073741802 || v76 == -1073741267 )
              IppResolveNeighbor(v85, 0LL, 1, 0);
            if ( !v54 && *(_DWORD *)(*(_QWORD *)(v15 + 40) + 24LL) == 14 )
              v54 = WfpQueryForSingleProfile(v75, v74, 0LL);
          }
        }
        else
        {
          v54 = *(_DWORD *)(v15 + 48);
        }
        v56 = *(_QWORD *)(v15 + 16);
      }
      else
      {
        v56 = 0LL;
      }
      memset((void *)(a1 + 272), 0, 0x28uLL);
      *(_QWORD *)(a1 + 272) = v56;
      *(_WORD *)(a1 + 288) = 257;
      *(_DWORD *)(a1 + 300) = v54;
      v57 = *(_DWORD *)(a1 + 376);
      *(_BYTE *)(a1 + 296) |= 1u;
      *(_DWORD *)(a1 + 304) = v57;
      v53 = v31;
      if ( !v15 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x8000u);
    }
    if ( (_DWORD)v31 == 259 )
      goto LABEL_78;
    v34 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    v88 = 0LL;
    v87 = 0LL;
    if ( !v34 )
      break;
    v77 = InitializeEndpointContextFromParentContext(a1);
    LODWORD(v11) = v89;
    LODWORD(v31) = v77;
  }
  while ( v77 );
  if ( LODWORD(v100[0]) == 4097 )
  {
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(a1, &v88, &v87);
      WfpAleAuditEvent(
        5157,
        16,
        (unsigned __int16)v84,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        *(_WORD *)(a1 + 40),
        v89,
        v80,
        (__int64)v86,
        v79,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        v88,
        v87,
        v100[2],
        v100[0]);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a1, &v88, &v87);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v84,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      *(_WORD *)(a1 + 40),
      v89,
      v80,
      (__int64)v86,
      v79,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
      v88,
      v87,
      v100[2],
      v100[0]);
  }
  if ( v15 )
  {
    if ( *(int *)(v15 + 144) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v15 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
  }
  v58 = v85;
  if ( v85 )
  {
    if ( *(_DWORD *)v85 == 1634496585 )
    {
      IppDereferenceLocalAddress(v85);
    }
    else if ( *(_DWORD *)v85 == 1701736521 )
    {
      v59 = *(_DWORD *)(v85 + 4);
      if ( v59 == 2 && (*(_BYTE *)(v85 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v85 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v58 + 8) + 336LL) + 56LL));
        v59 = *(_DWORD *)(v58 + 4);
      }
      if ( v59 <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v85);
    }
  }
LABEL_78:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v53;
}
