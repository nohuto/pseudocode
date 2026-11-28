/*
 * XREFs of WfpAlepAuthorizeOrClassifyPort @ 0x1C004EAA0
 * Callers:
 *     WfpAlepAuthorizePortByFamily @ 0x1C004E73C (WfpAlepAuthorizePortByFamily.c)
 *     WfpAleForceReclassifyLayer @ 0x1C00A8020 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C01645AC (WfpAlepReauthorizeOrReclassifyPort.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C004F3E0 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01571F0 (IndicateAleSuccessAudit.c)
 *     AleSetFlowPreclassified @ 0x1C015CB14 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C015F844 (WfpAleSecureSocketAdd.c)
 *     WfpAleAuditEvent @ 0x1C016A880 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyPort(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 *a4,
        KSPIN_LOCK a5,
        _OWORD *a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        int a11,
        __int64 a12,
        char a13,
        char a14,
        char a15,
        char a16,
        __int64 a17,
        _BYTE *a18,
        __int64 a19)
{
  _BYTE *v20; // r13
  __int64 v21; // r12
  unsigned __int16 v22; // r14
  __int64 v23; // rdi
  __int64 v24; // rbx
  int v26; // edi
  int v27; // r12d
  KSPIN_LOCK v28; // rcx
  KSPIN_LOCK v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rax
  void *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  unsigned int v35; // edx
  __int64 v36; // rax
  int v37; // r9d
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rcx
  int v41; // ecx
  char v42; // r10
  int v43; // eax
  __int64 v44; // rcx
  unsigned int v45; // r14d
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rcx
  unsigned __int16 v51; // ax
  int v52; // eax
  __int64 v53; // rcx
  bool v54; // zf
  int v55; // eax
  KSPIN_LOCK v56; // rcx
  int v57; // edx
  __int64 v58; // rdi
  char *v59; // rbx
  int v60; // edx
  _DWORD *v61; // rcx
  KSPIN_LOCK v62; // rax
  unsigned int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // r15
  __int64 v68; // rax
  __int64 v69; // r8
  ULONG_PTR v70; // r8
  _RTL_DYNAMIC_HASH_TABLE *v71; // rcx
  __int64 v72; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v73; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // edi
  char v76; // r9
  unsigned __int32 v77; // edx
  __int64 v78; // r9
  int v79; // r8d
  __int64 v80; // r9
  int v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rax
  __int64 v84; // r8
  const char *v85; // rdx
  void (__fastcall *v86)(__int64, _QWORD); // rax
  __int64 v87; // rax
  int v88; // r9d
  __int64 v89; // rcx
  PSLIST_ENTRY v90; // rax
  _SLIST_ENTRY v91; // xmm0
  __int64 v94; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *v95; // [rsp+90h] [rbp-70h]
  int v96; // [rsp+98h] [rbp-68h]
  __int64 v97; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD *v98; // [rsp+A8h] [rbp-58h]
  int v99; // [rsp+B0h] [rbp-50h]
  __int64 v100; // [rsp+B8h] [rbp-48h] BYREF
  void *v101[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v102; // [rsp+D0h] [rbp-30h]
  PSLIST_ENTRY v103; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v104; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v105; // [rsp+F0h] [rbp-10h]
  __int128 *v106; // [rsp+F8h] [rbp-8h]
  __int64 v107; // [rsp+100h] [rbp+0h]
  _QWORD v108[3]; // [rsp+108h] [rbp+8h] BYREF
  int v109; // [rsp+120h] [rbp+20h] BYREF
  __int64 v110; // [rsp+128h] [rbp+28h]
  int v111; // [rsp+130h] [rbp+30h] BYREF
  KSPIN_LOCK v112; // [rsp+138h] [rbp+38h]
  int v113; // [rsp+140h] [rbp+40h] BYREF
  __int64 v114; // [rsp+148h] [rbp+48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v116[74]; // [rsp+180h] [rbp+80h] BYREF
  _OWORD v117[18]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v20 = a18;
  v21 = a12;
  v22 = a3;
  v23 = a19;
  v24 = 0LL;
  v107 = a17;
  v103 = 0LL;
  v100 = 0LL;
  v101[0] = 0LL;
  v97 = 0LL;
  v98 = 0LL;
  *a18 = 0;
  v94 = v21;
  v102 = v23;
  memset(v116, 0, sizeof(v116));
  if ( a15 )
  {
    *(_DWORD *)v23 = 4098;
    goto LABEL_50;
  }
  if ( v22 == 2 )
  {
    v26 = 82;
    v27 = 85;
  }
  else
  {
    v26 = 86;
    v27 = 89;
  }
  do
  {
    v96 = 0;
    v99 = 0;
    v105 = 0LL;
    v106 = 0LL;
    v101[1] = 0LL;
    if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)v26) )
    {
      LOWORD(v105) = v26;
      v104 = 0uLL;
      HIDWORD(v105) = word_1C01C9778[2 * v26];
      v106 = &v104;
      if ( v26 != 83 && v26 != 87 )
      {
        if ( v26 != 82 )
          __fastfail(0x25u);
        JUMPOUT(0x1C01026A7LL);
      }
    }
    ++v26;
  }
  while ( v26 <= v27 );
  memset(v117, 0, sizeof(v117));
  v28 = SpinLock[61];
  v29 = SpinLock[62];
  LOWORD(v97) = a2;
  HIDWORD(v97) = *a4;
  v98 = v117;
  v110 = *(_QWORD *)(v28 + 16);
  v109 = *(unsigned __int16 *)(v28 + 10);
  v30 = a4[1];
  LODWORD(v117[v30]) = 12;
  *((_QWORD *)&v117[v30] + 1) = &v109;
  v112 = v29 + 104;
  v111 = *(_DWORD *)(v29 + 48);
  v31 = a4[2];
  LODWORD(v117[v31]) = 16;
  *((_QWORD *)&v117[v31] + 1) = &v111;
  v32 = *(void **)(v29 + 168);
  if ( !v32 )
    v32 = &gAleNullSid;
  v33 = a4[14];
  LODWORD(v117[v33]) = 13;
  *((_QWORD *)&v117[v33] + 1) = v32;
  v34 = *(_QWORD *)(v29 + 96);
  if ( v34 )
  {
    v24 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v34 + 8) + 32LL), &v100);
    if ( v24 )
    {
      v23 = v102;
LABEL_55:
      v66 = a5;
      goto LABEL_56;
    }
  }
  v35 = *((_DWORD *)SpinLock + 8);
  v36 = 2LL * a4[15];
  v37 = a10;
  v38 = a4[11];
  *((_DWORD *)v117 + 2 * v36) = 12;
  *((_QWORD *)v117 + v36 + 1) = &v100;
  v39 = a4[17];
  v117[a4[3]] = *a6;
  LODWORD(v117[v39]) = 20;
  *((_QWORD *)&v117[v39] + 1) = SpinLock + 56;
  LOBYTE(v36) = *((_BYTE *)SpinLock + 24);
  v40 = a4[6];
  LODWORD(v117[v40]) = 1;
  BYTE8(v117[v40]) = v36;
  LODWORD(v117[v38]) = 3;
  v41 = (v35 >> 5) & 8 | 1;
  if ( v37 != 24 )
    v41 = (v35 >> 5) & 8;
  if ( a13 )
    v41 |= 4u;
  v42 = a14;
  v43 = v41 | 0x20000;
  if ( !a14 )
    v43 = v41;
  if ( (v35 & 0x10) != 0 )
    v43 |= 0x10u;
  if ( a16 )
    v43 |= 0x200u;
  v44 = a4[5];
  v45 = 4;
  DWORD2(v117[v38]) = v43;
  v44 *= 2LL;
  *((_DWORD *)v117 + 2 * v44) = 2;
  *((_WORD *)v117 + 4 * v44 + 4) = __ROR2__(a7, 8);
  v46 = a4[18];
  LODWORD(v117[v46]) = 20;
  *((_QWORD *)&v117[v46] + 1) = SpinLock + 58;
  v47 = a4[4];
  LODWORD(v117[v47]) = 1;
  BYTE8(v117[v47]) = a8;
  v48 = a4[8];
  LODWORD(v117[v48]) = 4;
  *((_QWORD *)&v117[v48] + 1) = &a9;
  v49 = 2LL * a4[9];
  v50 = a4[10];
  *((_DWORD *)v117 + 2 * v49) = 3;
  *((_DWORD *)v117 + 2 * v49 + 2) = v37;
  LODWORD(v49) = a11;
  LODWORD(v117[v50]) = 3;
  DWORD2(v117[v50]) = v49;
  v51 = a4[12];
  if ( a5 )
  {
    v78 = *(_QWORD *)(a5 + 8);
    v79 = 0;
    LODWORD(v117[v51]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v78 + 40) + 20LL) != 131 )
      v79 = *(_DWORD *)(v78 + 48);
    DWORD2(v117[v51]) = v79;
  }
  else
  {
    LODWORD(v117[v51]) = 0;
  }
  if ( (v35 & 0x2000) != 0 )
  {
    v81 = *((_DWORD *)SpinLock + 129);
    v82 = a4[13];
    LODWORD(v117[v82]) = 3;
    DWORD2(v117[v82]) = v81;
  }
  v52 = *((_DWORD *)SpinLock + 155);
  v53 = a4[16];
  v108[0] = SpinLock;
  LODWORD(v117[v53]) = 3;
  DWORD2(v117[v53]) = v52;
  v54 = *((_DWORD *)SpinLock + 172) == 1;
  v108[1] = 1LL;
  v108[2] = 0LL;
  v55 = HIDWORD(v116[0]);
  if ( v54 )
  {
    v55 = HIDWORD(v116[0]) | 0x80000;
    HIDWORD(v116[0]) |= 0x80000u;
  }
  if ( v42 )
    HIDWORD(v116[0]) = v55 | 0x20;
  v56 = SpinLock[61];
  v57 = LODWORD(v116[0]) | 0xA0;
  v21 = v94;
  LODWORD(v116[0]) |= 0xA0u;
  v116[1] = v108;
  v116[8] = *(_QWORD *)(v56 + 32);
  if ( v94 )
  {
    v57 |= 0x4000u;
    v116[13] = v94;
    LODWORD(v116[0]) = v57;
  }
  v114 = *(_QWORD *)(v56 + 16);
  v113 = *(unsigned __int16 *)(v56 + 10);
  v116[6] = &v113;
  LODWORD(v116[0]) = v57 | 0x18;
  v116[7] = *(_QWORD *)(SpinLock[62] + 40);
  LODWORD(v116[0]) = v57 | 0x8018;
  v58 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v59 = (char *)endpointHandleTable + v58;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v58 + 64), &LockHandle);
  v60 = 0;
  if ( *((int *)v59 + 18) >= 0 )
  {
    v61 = v59 + 128;
    do
    {
      while ( *v61 )
        ;
      ++v60;
      v61 += 16;
    }
    while ( v60 <= *((_DWORD *)v59 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)SpinLock + 68,
          *(_QWORD *)((char *)endpointHandleTable + v58 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v58 + 424) += *(unsigned int *)endpointHandleTable;
    SpinLock[67] = SpinLock[68];
    v70 = SpinLock[67];
    v71 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v58 + 384);
    if ( !v70 )
    {
      SpinLock[67] = -1LL;
      v70 = -1LL;
    }
    if ( !RtlInsertEntryHashTable(v71, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 65), v70, 0LL) )
    {
      v83 = WfpReportSysErrorAsNtStatus(v72, "RtlCreateHashTable", 3221225495LL);
      if ( v83 )
        WfpReportError(v83, "WfpHashtableInsert");
    }
    v73 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v58 + 384);
    TableSize = v73->TableSize;
    NumEntries = v73->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v73) && NumEntries > 3 * v73->TableSize )
        ;
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v73) && NumEntries < v73->TableSize )
        ;
    }
    v95 = (volatile signed __int32 *)(SpinLock + 13);
    v76 = *((_BYTE *)SpinLock + 109);
    do
      v77 = *v95;
    while ( (*v95 & 2) == 0
         && ((v77 & 1) != 0 || !v76 && v77 >= 4)
         && v77 != _InterlockedCompareExchange(v95, v77 + 4, v77) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v62 = SpinLock[68];
  LODWORD(v116[0]) |= 0x800u;
  v54 = *((_DWORD *)SpinLock + 6) == 6;
  v116[14] = v62;
  LODWORD(v116[10]) = *((_DWORD *)SpinLock + 155);
  if ( v54 && (SpinLock[4] & 0x10) == 0 )
    v116[63] = v107;
  v23 = v102;
  v24 = 0LL;
  v63 = KfdClassify((unsigned __int16)v97, &v97, v116, 0LL, 0LL, v102);
  if ( v63 )
  {
    v84 = v63;
    v85 = "KfdClassify";
  }
  else
  {
    v64 = v116[13];
    if ( v116[13] && *(_BYTE *)(v116[13] + 81LL) )
    {
      *v20 = 1;
      if ( !*(_DWORD *)(v64 + 8) )
        v64 = *(_QWORD *)(v64 + 336);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v64 + 84), 0xFFFFFFFF) == 1 )
      {
        v86 = *(void (__fastcall **)(__int64, _QWORD))(v64 + 24);
        *(_BYTE *)(v64 + 81) = 0;
        v86(v64, 0LL);
      }
      v84 = 259LL;
    }
    else
    {
      if ( *(_DWORD *)v23 != 4097 )
      {
LABEL_38:
        v65 = 0LL;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
          v65 = 16LL;
        if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v65) )
          IndicateAleSuccessAudit(
            (unsigned __int16)v97,
            (unsigned int)&v97,
            (unsigned int)v116,
            *(_QWORD *)(v23 + 16),
            v116[63]);
        goto LABEL_42;
      }
      v84 = 3221225506LL;
    }
    v85 = "WfpAleClassify";
  }
  v87 = WfpReportSysErrorAsNtStatus(v64, v85, v84);
  v24 = v87;
  if ( !v87 || (_DWORD)v87 == 259 )
    goto LABEL_38;
  WfpShimIndicateDiscardGeneral((unsigned __int16)v97, (unsigned int)&v97, (unsigned int)v116, 0, 0, v23);
LABEL_42:
  if ( v24 )
    WfpReportError(v24, "WfpAleClassify");
  if ( *v20 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000u);
  if ( a3 != 2 )
    v45 = 8;
  _InterlockedOr((volatile signed __int32 *)SpinLock + 9, v45);
  if ( v24 )
    goto LABEL_55;
  v22 = a3;
LABEL_50:
  if ( *((_DWORD *)SpinLock + 6) == 17 )
  {
    v24 = WfpAleProcessPostClassifySocketOptions(SpinLock, v116);
    if ( v24 )
      goto LABEL_55;
  }
  if ( (SpinLock[4] & 0x4000) == 0 || *((_DWORD *)SpinLock + 6) != 17 || !v21 )
  {
    if ( !*v20 && v21 )
    {
      v68 = *(_QWORD *)(v21 + 216);
      v69 = *(_QWORD *)(v21 + 16);
      if ( v68 )
      {
        *(_QWORD *)(v69 + 480) = v68;
        v80 = *(_QWORD *)(v68 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v80
                                          + (unsigned int)(*(_DWORD *)(v80 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v80 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v80 + 24), 2uLL);
        _InterlockedOr((volatile signed __int32 *)(v69 + 36), 0x10u);
      }
      *(_WORD *)(v69 + 42) = *(_WORD *)(v21 + 224);
    }
    goto LABEL_55;
  }
  v66 = a5;
  if ( a5 && (*((_DWORD *)SpinLock + 9) & 0x10) == 0 )
    SpinLock[60] = a5;
  *((_WORD *)SpinLock + 21) = a7;
  v24 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v103);
  if ( !v24 )
  {
    v88 = (int)v103;
    v89 = 2LL;
    v90 = v103;
    do
    {
      v90 += 8;
      v91 = *(_SLIST_ENTRY *)v21;
      v21 += 128LL;
      v90[-8] = v91;
      v90[-7] = *(PSLIST_ENTRY)(v21 - 112);
      v90[-6] = *(PSLIST_ENTRY)(v21 - 96);
      v90[-5] = *(PSLIST_ENTRY)(v21 - 80);
      v90[-4] = *(PSLIST_ENTRY)(v21 - 64);
      v90[-3] = *(PSLIST_ENTRY)(v21 - 48);
      v90[-2] = *(PSLIST_ENTRY)(v21 - 32);
      v90[-1] = *(PSLIST_ENTRY)(v21 - 16);
      --v89;
    }
    while ( v89 );
    *v90 = *(PSLIST_ENTRY)v21;
    v90[1] = *(PSLIST_ENTRY)(v21 + 16);
    v90[2] = *(PSLIST_ENTRY)(v21 + 32);
    v90[3] = *(PSLIST_ENTRY)(v21 + 48);
    v90[4] = *(PSLIST_ENTRY)(v21 + 64);
    v24 = WfpAleSecureSocketAdd((_DWORD)SpinLock, v22, (unsigned int)WfpAlepAuthorizePortSecureCompletion, v88, 0LL);
    if ( !v24 )
      *v20 = 1;
  }
LABEL_56:
  if ( v101[0] )
  {
    WfpPoolFree(v101);
    v101[0] = 0LL;
    LODWORD(v100) = 0;
  }
  if ( !*v20 )
  {
    if ( *(_DWORD *)v23 == 4097 && HIBYTE(auditInformation) )
    {
      WfpAleAuditEvent(
        5159,
        16,
        a2,
        *(_QWORD *)(SpinLock[61] + 16),
        *(unsigned __int16 *)(SpinLock[61] + 10),
        *((_WORD *)SpinLock + 20),
        v66,
        a7,
        0LL,
        0,
        *((_WORD *)SpinLock + 12),
        *(_QWORD *)(SpinLock[61] + 32),
        0LL,
        0LL,
        *(_QWORD *)(v23 + 16),
        4097);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5158,
        8,
        a2,
        *(_QWORD *)(SpinLock[61] + 16),
        *(unsigned __int16 *)(SpinLock[61] + 10),
        *((_WORD *)SpinLock + 20),
        v66,
        a7,
        0LL,
        0,
        *((_WORD *)SpinLock + 12),
        *(_QWORD *)(SpinLock[61] + 32),
        0LL,
        0LL,
        *(_QWORD *)(v23 + 16),
        *(_DWORD *)v23);
    }
  }
  if ( v24 )
    WfpReportError(v24, "WfpAlepAuthorizeOrClassifyPort");
  return v24;
}
