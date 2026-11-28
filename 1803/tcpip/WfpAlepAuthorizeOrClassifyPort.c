/*
 * XREFs of WfpAlepAuthorizeOrClassifyPort @ 0x1C0049408
 * Callers:
 *     WfpAlepAuthorizePortByFamily @ 0x1C004911C (WfpAlepAuthorizePortByFamily.c)
 *     WfpAleForceReclassifyLayer @ 0x1C007C590 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C0130AA0 (WfpAlepReauthorizeOrReclassifyPort.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0002AC0 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00065D0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0048F98 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAlePreClassify @ 0x1C004C3A0 (WfpAlePreClassify.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C008D59C (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0123BD4 (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C012C398 (WfpAleSecureSocketAdd.c)
 *     WfpAleAuditEvent @ 0x1C0137B2C (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyPort(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 *a4,
        __int64 a5,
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
  _BYTE *v20; // r12
  __int64 v21; // r13
  __int64 v23; // rsi
  __int64 v24; // rdi
  __int64 v25; // r15
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  void *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  unsigned int v35; // r11d
  __int64 v36; // rax
  int v37; // edi
  char v38; // r9
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rcx
  int v42; // ecx
  int v43; // eax
  int v44; // edx
  int v45; // ecx
  int v46; // eax
  __int64 v47; // rcx
  __int16 v48; // ax
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rcx
  unsigned __int16 v54; // ax
  int v55; // eax
  __int64 v56; // rcx
  bool v57; // zf
  int v58; // eax
  __int64 v59; // rcx
  int v60; // edx
  __int64 v61; // rdi
  char *v62; // r14
  int v63; // edx
  _DWORD *v64; // rcx
  unsigned int v65; // r14d
  __int64 v66; // rax
  unsigned int v67; // eax
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int16 v70; // r14
  __int64 v71; // rdx
  __int64 v72; // r13
  ULONG_PTR v74; // r8
  _RTL_DYNAMIC_HASH_TABLE *v75; // rcx
  __int64 v76; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v77; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // r14d
  char v80; // r9
  unsigned __int32 v81; // edx
  __int64 v82; // rax
  __int64 v83; // r8
  int v84; // edx
  int v85; // eax
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // r8
  const char *v89; // rdx
  void (__fastcall *v90)(__int64, _QWORD); // rax
  __int64 v91; // rax
  int v92; // r9d
  __int64 v93; // rdx
  PSLIST_ENTRY v94; // rcx
  _SLIST_ENTRY *v95; // rax
  _SLIST_ENTRY v96; // xmm1
  volatile signed __int32 *v99; // [rsp+88h] [rbp-78h]
  __int64 v100; // [rsp+90h] [rbp-70h] BYREF
  _OWORD *v101; // [rsp+98h] [rbp-68h]
  PSLIST_ENTRY v102; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v103; // [rsp+A8h] [rbp-58h]
  __int64 v104; // [rsp+B0h] [rbp-50h] BYREF
  void *v105; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v106; // [rsp+C0h] [rbp-40h]
  _QWORD v107[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v108; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v109; // [rsp+E8h] [rbp-18h]
  int v110; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v111; // [rsp+F8h] [rbp-8h]
  int v112; // [rsp+100h] [rbp+0h] BYREF
  __int64 v113; // [rsp+108h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v115[74]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v116[18]; // [rsp+380h] [rbp+280h] BYREF

  v20 = a18;
  v21 = a5;
  v23 = a12;
  v24 = 0LL;
  v25 = a19;
  v106 = a17;
  v102 = 0LL;
  v104 = 0LL;
  v105 = 0LL;
  v100 = 0LL;
  v101 = 0LL;
  *a18 = 0;
  v103 = a5;
  memset(v115, 0, sizeof(v115));
  if ( a15 )
  {
    *(_DWORD *)v25 = 4098;
    goto LABEL_48;
  }
  v24 = WfpAlePreClassify(a1, (unsigned int)v116, (_DWORD)a6, (unsigned int)&a7, 0LL, 0LL, 0LL);
  if ( v24 )
    goto LABEL_84;
  memset(v116, 0, sizeof(v116));
  v28 = *(_QWORD *)(a1 + 496);
  v29 = *(_QWORD *)(a1 + 488);
  LOWORD(v100) = a2;
  HIDWORD(v100) = *a4;
  v101 = v116;
  v109 = *(_QWORD *)(v29 + 16);
  v108 = *(unsigned __int16 *)(v29 + 10);
  v30 = a4[1];
  LODWORD(v116[v30]) = 12;
  *((_QWORD *)&v116[v30] + 1) = &v108;
  v111 = v28 + 104;
  v110 = *(_DWORD *)(v28 + 48);
  v31 = a4[2];
  LODWORD(v116[v31]) = 16;
  *((_QWORD *)&v116[v31] + 1) = &v110;
  v32 = &gAleNullSid;
  if ( *(_QWORD *)(v28 + 160) )
    v32 = *(void **)(v28 + 160);
  v33 = a4[14];
  LODWORD(v116[v33]) = 13;
  *((_QWORD *)&v116[v33] + 1) = v32;
  v34 = *(_QWORD *)(v28 + 96);
  if ( v34 )
  {
    v24 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v34 + 8) + 32LL), &v104, v26, v27);
    if ( v24 )
      goto LABEL_84;
  }
  v35 = *(_DWORD *)(a1 + 32);
  v36 = 2LL * a4[15];
  v37 = a10;
  v38 = a14;
  v39 = a4[11];
  *((_DWORD *)v116 + 2 * v36) = 12;
  *((_QWORD *)v116 + v36 + 1) = &v104;
  v40 = a4[17];
  v116[a4[3]] = *a6;
  LODWORD(v116[v40]) = 20;
  *((_QWORD *)&v116[v40] + 1) = a1 + 445;
  LOBYTE(v36) = *(_BYTE *)(a1 + 24);
  v41 = a4[6];
  LODWORD(v116[v41]) = 1;
  BYTE8(v116[v41]) = v36;
  LODWORD(v116[v39]) = 3;
  v42 = (v35 >> 5) & 8 | 1;
  if ( v37 != 24 )
    v42 = (v35 >> 5) & 8;
  v43 = v42 | 4;
  if ( !a13 )
    v43 = v42;
  v44 = v43 | 0x20000;
  if ( !v38 )
    v44 = v43;
  v45 = v44 | 0x10;
  if ( (v35 & 0x10) == 0 )
    v45 = v44;
  v46 = v45 | 0x200;
  if ( !a16 )
    v46 = v45;
  v47 = a4[5];
  DWORD2(v116[v39]) = v46;
  v47 *= 2LL;
  v48 = __ROR2__(a7, 8);
  *((_DWORD *)v116 + 2 * v47) = 2;
  *((_WORD *)v116 + 4 * v47 + 4) = v48;
  v49 = a4[18];
  LODWORD(v116[v49]) = 20;
  *((_QWORD *)&v116[v49] + 1) = a1 + 453;
  LOBYTE(v48) = a8;
  v50 = a4[4];
  LODWORD(v116[v50]) = 1;
  BYTE8(v116[v50]) = v48;
  v51 = a4[8];
  LODWORD(v116[v51]) = 4;
  *((_QWORD *)&v116[v51] + 1) = &a9;
  v52 = a4[9];
  v53 = a4[10];
  LODWORD(v116[v52]) = 3;
  DWORD2(v116[v52]) = v37;
  LODWORD(v116[v53]) = 3;
  DWORD2(v116[v53]) = a11;
  v54 = a4[12];
  if ( a5 )
  {
    v83 = *(_QWORD *)(a5 + 8);
    LODWORD(v116[v54]) = 3;
    v84 = 0;
    if ( *(_DWORD *)(*(_QWORD *)(v83 + 40) + 20LL) != 131 )
      v84 = *(_DWORD *)(v83 + 48);
    DWORD2(v116[v54]) = v84;
  }
  else
  {
    LODWORD(v116[v54]) = 0;
  }
  if ( (v35 & 0x2000) != 0 )
  {
    v85 = *(_DWORD *)(a1 + 516);
    v86 = a4[13];
    LODWORD(v116[v86]) = 3;
    DWORD2(v116[v86]) = v85;
  }
  v55 = *(_DWORD *)(a1 + 620);
  v56 = a4[16];
  v107[0] = a1;
  LODWORD(v116[v56]) = 3;
  DWORD2(v116[v56]) = v55;
  v57 = *(_DWORD *)(a1 + 688) == 1;
  v107[1] = 1LL;
  v107[2] = 0LL;
  v58 = HIDWORD(v115[0]);
  if ( v57 )
  {
    v58 = HIDWORD(v115[0]) | 0x80000;
    HIDWORD(v115[0]) |= 0x80000u;
  }
  if ( v38 )
    HIDWORD(v115[0]) = v58 | 0x20;
  v59 = *(_QWORD *)(a1 + 488);
  v60 = LODWORD(v115[0]) | 0xA0;
  LODWORD(v115[0]) |= 0xA0u;
  v115[1] = v107;
  v115[8] = *(_QWORD *)(v59 + 32);
  if ( v23 )
  {
    v60 |= 0x4000u;
    v115[13] = v23;
    LODWORD(v115[0]) = v60;
  }
  v113 = *(_QWORD *)(v59 + 16);
  v112 = *(unsigned __int16 *)(v59 + 10);
  v115[6] = &v112;
  LODWORD(v115[0]) = v60 | 0x18;
  v115[7] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  LODWORD(v115[0]) = v60 | 0x8018;
  v61 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v62 = (char *)endpointHandleTable + v61;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v61 + 64), &LockHandle);
  v63 = 0;
  if ( *((int *)v62 + 18) >= 0 )
  {
    v64 = v62 + 128;
    do
    {
      while ( *v64 )
        ;
      ++v63;
      v64 += 16;
    }
    while ( v63 <= *((_DWORD *)v62 + 18) );
  }
  if ( _InterlockedCompareExchange64(
         (volatile signed __int64 *)(a1 + 544),
         *(_QWORD *)((char *)endpointHandleTable + v61 + 424),
         0LL) )
  {
    v65 = 4;
  }
  else
  {
    *(_QWORD *)((char *)endpointHandleTable + v61 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    v74 = *(_QWORD *)(a1 + 536);
    v75 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v61 + 384);
    if ( !v74 )
    {
      *(_QWORD *)(a1 + 536) = -1LL;
      v74 = -1LL;
    }
    if ( !RtlInsertEntryHashTable(v75, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 520), v74, 0LL) )
    {
      v87 = WfpReportSysErrorAsNtStatus(v76, "RtlCreateHashTable", 3221225495LL);
      if ( v87 )
        WfpReportError(v87, (int)"WfpHashtableInsert");
    }
    v77 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v61 + 384);
    TableSize = v77->TableSize;
    NumEntries = v77->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v77) && NumEntries > 3 * v77->TableSize )
        ;
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v77) && NumEntries < v77->TableSize )
        ;
    }
    v65 = 4;
    v99 = (volatile signed __int32 *)(a1 + 104);
    v80 = *(_BYTE *)(a1 + 109);
    do
      v81 = *v99;
    while ( (*v99 & 2) == 0
         && ((v81 & 1) != 0 || !v80 && v81 >= 4)
         && v81 != _InterlockedCompareExchange(v99, v81 + 4, v81) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v66 = *(_QWORD *)(a1 + 544);
  LODWORD(v115[0]) |= 0x800u;
  v57 = *(_DWORD *)(a1 + 24) == 6;
  v115[14] = v66;
  LODWORD(v115[10]) = *(_DWORD *)(a1 + 620);
  if ( v57 )
  {
    v82 = v115[63];
    if ( (*(_BYTE *)(a1 + 32) & 0x10) == 0 )
      v82 = v106;
    v115[63] = v82;
  }
  v24 = 0LL;
  v67 = KfdClassify((unsigned __int16)v100, &v100, v115, 0LL, 0LL, v25);
  if ( v67 )
  {
    v88 = v67;
    v89 = "KfdClassify";
  }
  else
  {
    v68 = v115[13];
    if ( v115[13] && *(_BYTE *)(v115[13] + 73LL) )
    {
      *v20 = 1;
      if ( !*(_DWORD *)(v68 + 8) )
        v68 = *(_QWORD *)(v68 + 328);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v68 + 76), 0xFFFFFFFF) == 1 )
      {
        v90 = *(void (__fastcall **)(__int64, _QWORD))(v68 + 24);
        *(_BYTE *)(v68 + 73) = 0;
        v90(v68, 0LL);
      }
      v88 = 259LL;
    }
    else
    {
      if ( *(_DWORD *)v25 != 4097 )
        goto LABEL_37;
      v88 = 3221225506LL;
    }
    v89 = "WfpAleClassify";
  }
  v91 = WfpReportSysErrorAsNtStatus(v68, v89, v88);
  v24 = v91;
  if ( v91 && (_DWORD)v91 != 259 )
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)v100, (int)&v100, (int)v115, 0LL, 0, v25);
    goto LABEL_41;
  }
LABEL_37:
  v69 = 0LL;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v69 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v69) )
    IndicateAleSuccessAudit(
      (unsigned __int16)v100,
      (unsigned int)&v100,
      (unsigned int)v115,
      *(_QWORD *)(v25 + 16),
      v115[63]);
LABEL_41:
  if ( v24 )
    WfpReportError(v24, (int)"WfpAleClassify");
  if ( *v20 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000u);
  if ( a3 != 2 )
    v65 = 8;
  _InterlockedOr((volatile signed __int32 *)(a1 + 36), v65);
  if ( v24 )
    goto LABEL_84;
LABEL_48:
  if ( *(_DWORD *)(a1 + 24) == 17 )
  {
    v24 = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v115);
    if ( v24 )
    {
LABEL_84:
      v70 = a7;
      goto LABEL_56;
    }
  }
  v70 = a7;
  if ( (*(_DWORD *)(a1 + 32) & 0x4000) == 0 || *(_DWORD *)(a1 + 24) != 17 || !v23 )
  {
LABEL_51:
    if ( !*v20 && v23 )
    {
      v71 = *(_QWORD *)(v23 + 208);
      v72 = *(_QWORD *)(v23 + 16);
      if ( v71 )
        WfpAleSetBoundLocalAddress(*(_QWORD *)(v23 + 16), v71);
      *(_WORD *)(v72 + 42) = *(_WORD *)(v23 + 216);
      v21 = v103;
    }
    goto LABEL_56;
  }
  if ( a5 && (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 480) = a5;
  *(_WORD *)(a1 + 42) = v70;
  v24 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v102);
  if ( !v24 )
  {
    v92 = (int)v102;
    v93 = 2LL;
    v94 = v102;
    v95 = (_SLIST_ENTRY *)v23;
    do
    {
      *v94 = *v95;
      v94[1] = v95[1];
      v94[2] = v95[2];
      v94[3] = v95[3];
      v94[4] = v95[4];
      v94[5] = v95[5];
      v94[6] = v95[6];
      v94 += 8;
      v96 = v95[7];
      v95 += 8;
      v94[-1] = v96;
      --v93;
    }
    while ( v93 );
    *v94 = *v95;
    v94[1] = v95[1];
    v94[2] = v95[2];
    v94[3] = v95[3];
    v94[4].Next = v95[4].Next;
    v24 = WfpAleSecureSocketAdd(a1, a3, (unsigned int)WfpAlepAuthorizePortSecureCompletion, v92, 0LL);
    if ( !v24 )
    {
      *v20 = 1;
      goto LABEL_51;
    }
  }
LABEL_56:
  if ( v105 )
    WfpPoolFree(&v105);
  if ( !*v20 )
  {
    if ( *(_DWORD *)v25 == 4097 && HIBYTE(auditInformation) )
    {
      WfpAleAuditEvent(
        5159,
        16,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        *(_WORD *)(a1 + 40),
        v21,
        v70,
        0LL,
        0,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v25 + 16),
        4097);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5158,
        8,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        *(_WORD *)(a1 + 40),
        v21,
        v70,
        0LL,
        0,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v25 + 16),
        *(_DWORD *)v25);
    }
  }
  if ( v24 )
    WfpReportError(v24, (int)"WfpAlepAuthorizeOrClassifyPort");
  return v24;
}
