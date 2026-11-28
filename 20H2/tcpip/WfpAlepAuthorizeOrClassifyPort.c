/*
 * XREFs of WfpAlepAuthorizeOrClassifyPort @ 0x1C006EADC
 * Callers:
 *     WfpAlepAuthorizePortByFamily @ 0x1C006E7FC (WfpAlepAuthorizePortByFamily.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C008E104 (WfpAlepReauthorizeOrReclassifyPort.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C002CAD0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C006F890 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0074650 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C009A664 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012B4F4 (IndicateAleSuccessAudit.c)
 *     AleSetFlowPreclassified @ 0x1C0131854 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132C14 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C0134844 (WfpAleSecureSocketAdd.c)
 *     WfpAleAuditEvent @ 0x1C0140AD8 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyPort(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 *a4,
        __int64 a5,
        _DWORD *a6,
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
        _DWORD *a19)
{
  _DWORD *v19; // rsi
  __int64 v21; // r15
  __int64 v24; // rdi
  _BYTE *v25; // rax
  __int64 v26; // r13
  int v27; // esi
  __int16 v28; // r14
  int v29; // r13d
  __int64 v30; // rcx
  int v31; // eax
  unsigned int v32; // eax
  __int64 v33; // rcx
  int v34; // eax
  KSPIN_LOCK v35; // rdx
  KSPIN_LOCK v36; // rcx
  unsigned __int16 v37; // si
  __int64 v38; // rax
  __int64 v39; // rax
  void *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  unsigned int v43; // r9d
  __int64 v44; // rax
  int v45; // r11d
  char v46; // r10
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // rcx
  int v50; // ecx
  int v51; // eax
  int v52; // edx
  int v53; // ecx
  int v54; // eax
  __int64 v55; // rcx
  __int64 v56; // rax
  unsigned int v57; // r14d
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // r8
  int v64; // edx
  int v65; // eax
  __int64 v66; // rcx
  int v67; // eax
  __int64 v68; // rcx
  int v69; // eax
  KSPIN_LOCK v70; // rcx
  int v71; // edx
  KSPIN_LOCK v72; // rax
  __int64 v73; // rdi
  char *v74; // rsi
  int v75; // edx
  _DWORD *v76; // rcx
  ULONG_PTR v77; // r8
  _RTL_DYNAMIC_HASH_TABLE *v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rax
  _RTL_DYNAMIC_HASH_TABLE *v81; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  char v84; // r9
  unsigned __int32 v85; // edx
  __int64 v86; // rdx
  __int64 v87; // r8
  KSPIN_LOCK v88; // rax
  bool v89; // zf
  __int64 v90; // rax
  KSPIN_LOCK v91; // rcx
  __int64 v92; // rsi
  unsigned int v93; // eax
  __int64 v94; // rcx
  __int64 v95; // r8
  const char *v96; // rdx
  void (__fastcall *v97)(__int64, _QWORD); // rax
  __int64 v98; // rax
  __int64 v99; // rdx
  unsigned __int16 v100; // si
  int v101; // r9d
  _OWORD *v102; // rcx
  _OWORD *v103; // rax
  __int128 v104; // xmm1
  __int64 v105; // rdx
  __int64 v106; // rsi
  _BYTE *v107; // r12
  int v111; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v112; // [rsp+88h] [rbp-78h]
  _BYTE *v113; // [rsp+90h] [rbp-70h]
  int v114; // [rsp+98h] [rbp-68h] BYREF
  __int64 v115; // [rsp+A0h] [rbp-60h]
  __int128 v116; // [rsp+A8h] [rbp-58h] BYREF
  int v117; // [rsp+B8h] [rbp-48h]
  __int128 v118; // [rsp+C0h] [rbp-40h] BYREF
  KSPIN_LOCK v119; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD *v120; // [rsp+D8h] [rbp-28h] BYREF
  _DWORD *v121; // [rsp+E0h] [rbp-20h]
  __int128 v122; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v123; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v124; // [rsp+108h] [rbp+8h]
  __int128 v125; // [rsp+110h] [rbp+10h] BYREF
  __int128 v126; // [rsp+120h] [rbp+20h] BYREF
  __int128 v127; // [rsp+130h] [rbp+30h] BYREF
  __int128 v128; // [rsp+140h] [rbp+40h] BYREF
  __int64 v129; // [rsp+150h] [rbp+50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v131; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v132[41]; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v133[18]; // [rsp+420h] [rbp+320h] BYREF

  v19 = a19;
  v21 = a12;
  v120 = 0LL;
  v115 = a5;
  v124 = a17;
  v24 = 0LL;
  v25 = a18;
  v129 = 0LL;
  *a18 = 0;
  v113 = v25;
  v121 = v19;
  v128 = 0LL;
  v125 = 0LL;
  v126 = 0LL;
  v127 = 0LL;
  v118 = 0LL;
  v116 = 0LL;
  memset(v132, 0, sizeof(v132));
  v26 = 2LL;
  if ( a15 )
  {
    v107 = v113;
    *v19 = 4098;
    v100 = a3;
    goto LABEL_120;
  }
  if ( a3 == 2 )
  {
    v111 = 85;
    v27 = 82;
  }
  else
  {
    v111 = 89;
    v27 = 86;
  }
  v28 = a7;
  v29 = 0;
  do
  {
    v114 = 0;
    v119 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v24 = 0LL;
    v117 = 0;
    v123 = 0LL;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v27) )
      goto LABEL_25;
    LOWORD(v123) = v27;
    v122 = 0LL;
    DWORD1(v123) = word_1C01CCD30[2 * v27 - 164];
    *((_QWORD *)&v123 + 1) = &v122;
    if ( v27 != 82 )
    {
      switch ( v27 )
      {
        case 'S':
          goto LABEL_25;
        case 'T':
          goto LABEL_14;
        case 'U':
          goto LABEL_30;
      }
      if ( v27 != 86 )
      {
        if ( v27 == 87 )
          goto LABEL_25;
        if ( v27 != 88 )
          goto LABEL_30;
LABEL_14:
        v30 = 2LL * word_1C01CCD30[2 * v27 - 163];
        *((_DWORD *)&v122 + 2 * v30) = 2;
        *((_WORD *)&v122 + 4 * v30 + 4) = __ROR2__(v28, 8);
        goto LABEL_20;
      }
    }
    if ( !a6 )
      goto LABEL_25;
    v31 = 3;
    if ( a3 != 2 )
      v31 = 11;
    if ( *a6 != v31 )
      goto LABEL_25;
    *(&v122 + word_1C01CCD30[2 * v27 - 163]) = *(_OWORD *)a6;
LABEL_20:
    v32 = KfdPreClassify((unsigned __int16)v27, &v123, &v119);
    if ( v32 )
    {
      v24 = WfpReportSysErrorAsNtStatus(v33, "KfdPreClassify", v32);
    }
    else
    {
      v29 = 1;
      v117 = 1;
    }
    if ( !v24 )
      goto LABEL_26;
    WfpReportError(v24, (int)"WfpAlePreClassifyForLayer");
LABEL_25:
    if ( v24 )
    {
      WfpReportError(v24, (int)"WfpAlePreClassify");
      v107 = v113;
      goto LABEL_123;
    }
LABEL_26:
    if ( !v29 )
    {
LABEL_30:
      v29 = 0;
      goto LABEL_31;
    }
    AleSetFlowPreclassified(SpinLock, (unsigned int)v27);
    KfdGetLayerPreclassifyEpoch((unsigned __int16)v27, &v114);
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    v29 = 0;
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v34 = (v27 - 82) % 4;
    SpinLock[v34 + 56] = v119;
    *((_DWORD *)SpinLock + v34 + 96) = v114;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v28 = a7;
LABEL_31:
    ++v27;
  }
  while ( v27 <= v111 );
  memset(v133, 0, sizeof(v133));
  v35 = SpinLock[62];
  v36 = SpinLock[61];
  v37 = a2;
  DWORD1(v116) = *a4;
  *((_QWORD *)&v116 + 1) = v133;
  LOWORD(v116) = a2;
  *((_QWORD *)&v125 + 1) = *(_QWORD *)(v36 + 16);
  LODWORD(v125) = *(unsigned __int16 *)(v36 + 10);
  v38 = a4[1];
  LODWORD(v133[v38]) = 12;
  *((_QWORD *)&v133[v38] + 1) = &v125;
  *((_QWORD *)&v126 + 1) = v35 + 200;
  LODWORD(v126) = *(_DWORD *)(v35 + 64);
  v39 = a4[2];
  LODWORD(v133[v39]) = 16;
  *((_QWORD *)&v133[v39] + 1) = &v126;
  v40 = &gAleNullSid;
  if ( *(_QWORD *)(v35 + 256) )
    v40 = *(void **)(v35 + 256);
  v41 = a4[14];
  LODWORD(v133[v41]) = 13;
  *((_QWORD *)&v133[v41] + 1) = v40;
  v42 = *(_QWORD *)(v35 + 136);
  if ( v42 && (v24 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 32LL), &v118)) != 0 )
  {
    v107 = v113;
  }
  else
  {
    v43 = *((_DWORD *)SpinLock + 8);
    v44 = 2LL * a4[15];
    v45 = a10;
    v46 = a14;
    v47 = a4[11];
    *((_DWORD *)v133 + 2 * v44) = 12;
    *((_QWORD *)v133 + v44 + 1) = &v118;
    v48 = a4[17];
    v133[a4[3]] = *(_OWORD *)a6;
    LODWORD(v133[v48]) = 20;
    *((_QWORD *)&v133[v48] + 1) = SpinLock + 56;
    LOBYTE(v44) = *((_BYTE *)SpinLock + 24);
    v49 = a4[6];
    LODWORD(v133[v49]) = 1;
    BYTE8(v133[v49]) = v44;
    LODWORD(v133[v47]) = 3;
    v50 = (v43 >> 5) & 8 | 1;
    if ( v45 != 24 )
      v50 = (v43 >> 5) & 8;
    v51 = v50 | 4;
    if ( !a13 )
      v51 = v50;
    v52 = v51 | 0x20000;
    if ( !v46 )
      v52 = v51;
    v53 = v52 | 0x10;
    if ( (v43 & 0x10) == 0 )
      v53 = v52;
    v54 = v53 | 0x200;
    v26 = 2LL;
    if ( !a16 )
      v54 = v53;
    v55 = a4[18];
    DWORD2(v133[v47]) = v54;
    v55 *= 2LL;
    v56 = a4[5];
    LODWORD(v133[v56]) = 2;
    WORD4(v133[v56]) = __ROR2__(v28, 8);
    *((_DWORD *)v133 + 2 * v55) = 20;
    v57 = 4;
    *((_QWORD *)v133 + v55 + 1) = SpinLock + 58;
    v58 = a4[4];
    LODWORD(v133[v58]) = 1;
    BYTE8(v133[v58]) = a8;
    v59 = a4[8];
    LODWORD(v133[v59]) = 4;
    *((_QWORD *)&v133[v59] + 1) = &a9;
    v60 = a4[10];
    v61 = 2LL * a4[9];
    *((_DWORD *)v133 + 2 * v61) = 3;
    *((_DWORD *)v133 + 2 * v61 + 2) = v45;
    LODWORD(v61) = a11;
    v60 *= 2LL;
    *((_DWORD *)v133 + 2 * v60) = 3;
    *((_DWORD *)v133 + 2 * v60 + 2) = v61;
    v62 = a4[12];
    if ( v115 )
    {
      v63 = *(_QWORD *)(v115 + 8);
      LODWORD(v133[a4[12]]) = 3;
      v64 = 0;
      if ( *(_DWORD *)(*(_QWORD *)(v63 + 48) + 20LL) != 131 )
        v64 = *(_DWORD *)(v63 + 56);
      DWORD2(v133[v62]) = v64;
    }
    else
    {
      LODWORD(v133[a4[12]]) = 0;
    }
    if ( (v43 & 0x2000) != 0 )
    {
      v65 = *((_DWORD *)SpinLock + 129);
      v66 = a4[13];
      LODWORD(v133[v66]) = 3;
      DWORD2(v133[v66]) = v65;
    }
    v67 = *((_DWORD *)SpinLock + 155);
    v68 = a4[16];
    *(_QWORD *)&v128 = SpinLock;
    BYTE8(v128) = 1;
    LODWORD(v133[v68]) = 3;
    DWORD2(v133[v68]) = v67;
    v69 = DWORD1(v132[0]);
    if ( *((_DWORD *)SpinLock + 172) == 1 )
    {
      v69 = DWORD1(v132[0]) | 0x80000;
      DWORD1(v132[0]) |= 0x80000u;
    }
    if ( v46 )
      DWORD1(v132[0]) = v69 | 0x20;
    v70 = SpinLock[61];
    v71 = LODWORD(v132[0]) | 0xA0;
    LODWORD(v132[0]) |= 0xA0u;
    *((_QWORD *)&v132[0] + 1) = &v128;
    *(_QWORD *)&v132[4] = *(_QWORD *)(v70 + 32);
    if ( v21 )
    {
      v71 |= 0x4000u;
      *((_QWORD *)&v132[6] + 1) = v21;
      LODWORD(v132[0]) = v71;
    }
    *((_QWORD *)&v127 + 1) = *(_QWORD *)(v70 + 16);
    LODWORD(v127) = *(unsigned __int16 *)(v70 + 10);
    *(_QWORD *)&v132[3] = &v127;
    LODWORD(v132[0]) = v71 | 0x18;
    v72 = SpinLock[62];
    memset(&v131, 0, sizeof(v131));
    *((_QWORD *)&v132[3] + 1) = *(_QWORD *)(v72 + 56);
    LODWORD(v132[0]) = v71 | 0x8018;
    v73 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v74 = (char *)endpointHandleTable + v73;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v73 + 64), &v131);
    v75 = 0;
    if ( *((int *)v74 + 18) >= 0 )
    {
      v76 = v74 + 128;
      do
      {
        while ( *v76 )
          ;
        ++v75;
        v76 += 16;
      }
      while ( v75 <= *((_DWORD *)v74 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)SpinLock + 68,
            *(_QWORD *)((char *)endpointHandleTable + v73 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v73 + 424) += *(unsigned int *)endpointHandleTable;
      SpinLock[67] = SpinLock[68];
      v77 = SpinLock[67];
      v78 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v73 + 384);
      if ( !v77 )
      {
        SpinLock[67] = -1LL;
        v77 = -1LL;
      }
      if ( !RtlInsertEntryHashTable(v78, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 65), v77, 0LL) )
      {
        v80 = WfpReportSysErrorAsNtStatus(v79, "RtlCreateHashTable", 3221225495LL);
        if ( v80 )
          WfpReportError(v80, (int)"WfpHashtableInsert");
      }
      v81 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v73 + 384);
      TableSize = v81->TableSize;
      NumEntries = v81->NumEntries;
      if ( NumEntries <= 3 * TableSize )
      {
        if ( NumEntries < TableSize )
        {
          while ( RtlContractHashTable(v81) && NumEntries < v81->TableSize )
            ;
        }
      }
      else
      {
        while ( RtlExpandHashTable(v81) && NumEntries > 3 * v81->TableSize )
          ;
      }
      v112 = (volatile signed __int32 *)(SpinLock + 13);
      v84 = *((_BYTE *)SpinLock + 109);
      do
        v85 = *v112;
      while ( (*v112 & 2) == 0
           && ((v85 & 1) != 0 || !v84 && v85 >= 4)
           && v85 != _InterlockedCompareExchange(v112, v85 + 4, v85) );
    }
    KeReleaseInStackQueuedSpinLock(&v131);
    v88 = SpinLock[68];
    LODWORD(v132[0]) |= 0x800u;
    v89 = *((_DWORD *)SpinLock + 6) == 6;
    *(_QWORD *)&v132[7] = v88;
    LODWORD(v132[5]) = *((_DWORD *)SpinLock + 155);
    if ( v89 )
    {
      v90 = *((_QWORD *)&v132[31] + 1);
      if ( (SpinLock[4] & 0x10) == 0 )
        v90 = v124;
      *((_QWORD *)&v132[31] + 1) = v90;
    }
    v91 = SpinLock[62];
    LOBYTE(v132[37]) = *(_BYTE *)(v91 + 144);
    *(_OWORD *)((char *)&v132[37] + 8) = *(_OWORD *)(v91 + 152);
    *((_QWORD *)&v132[38] + 1) = *(_QWORD *)(v91 + 168);
    if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v91, v86, v87) )
      v132[40] = *(_OWORD *)(SpinLock[62] + 184);
    v92 = (__int64)v121;
    v24 = 0LL;
    v93 = KfdClassify((unsigned __int16)v116, &v116, v132, 0LL, 0LL, v121);
    if ( v93 )
    {
      v95 = v93;
      v96 = "KfdClassify";
      goto LABEL_101;
    }
    v94 = *((_QWORD *)&v132[6] + 1);
    if ( *((_QWORD *)&v132[6] + 1) && *(_BYTE *)(*((_QWORD *)&v132[6] + 1) + 81LL) )
    {
      v107 = v113;
      *v113 = 1;
      if ( !*(_DWORD *)(v94 + 8) )
        v94 = *(_QWORD *)(v94 + 336);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v94 + 84), 0xFFFFFFFF) == 1 )
      {
        v97 = *(void (__fastcall **)(__int64, _QWORD))(v94 + 24);
        *(_BYTE *)(v94 + 81) = 0;
        v97(v94, 0LL);
      }
      v98 = WfpReportSysErrorAsNtStatus(v94, "WfpAleClassify", 259LL);
      goto LABEL_102;
    }
    if ( *(_DWORD *)v92 == 4097 )
    {
      v95 = 3221225506LL;
      v96 = "WfpAleClassify";
LABEL_101:
      v98 = WfpReportSysErrorAsNtStatus(v94, v96, v95);
      v107 = v113;
LABEL_102:
      v24 = v98;
      if ( v98 && (_DWORD)v98 != 259 )
      {
        WfpShimIndicateDiscardGeneral((unsigned __int16)v116, (unsigned __int16 *)&v116, (__int64)v132, 0LL, 0, v92);
        goto LABEL_111;
      }
    }
    else
    {
      v107 = v113;
    }
    v99 = 0LL;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
      v99 = 16LL;
    if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v99) )
      IndicateAleSuccessAudit(
        (unsigned __int16)v116,
        (unsigned int)&v116,
        (unsigned int)v132,
        *(_QWORD *)(v92 + 16),
        *((__int64 *)&v132[31] + 1));
LABEL_111:
    if ( v24 )
      WfpReportError(v24, (int)"WfpAleClassify");
    if ( *v107 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000u);
    v100 = a3;
    if ( a3 != 2 )
      v57 = 8;
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, v57);
    if ( v24 )
    {
LABEL_122:
      v28 = a7;
    }
    else
    {
LABEL_120:
      if ( *((_DWORD *)SpinLock + 6) == 17 )
      {
        v24 = WfpAleProcessPostClassifySocketOptions(SpinLock, v132);
        if ( v24 )
          goto LABEL_122;
      }
      v28 = a7;
      if ( (SpinLock[4] & 0x4000) != 0 && *((_DWORD *)SpinLock + 6) == 17 && v21 )
      {
        if ( v115 && (*((_DWORD *)SpinLock + 9) & 0x10) == 0 )
          SpinLock[60] = v115;
        *((_WORD *)SpinLock + 21) = a7;
        v24 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v120);
        if ( !v24 )
        {
          v101 = (int)v120;
          v102 = (_OWORD *)v21;
          v103 = v120;
          do
          {
            *v103 = *v102;
            v103[1] = v102[1];
            v103[2] = v102[2];
            v103[3] = v102[3];
            v103[4] = v102[4];
            v103[5] = v102[5];
            v103[6] = v102[6];
            v103 += 8;
            v104 = v102[7];
            v102 += 8;
            *(v103 - 1) = v104;
            --v26;
          }
          while ( v26 );
          *v103 = *v102;
          v103[1] = v102[1];
          v103[2] = v102[2];
          v103[3] = v102[3];
          v103[4] = v102[4];
          v24 = WfpAleSecureSocketAdd(
                  (_DWORD)SpinLock,
                  v100,
                  (unsigned int)WfpAlepAuthorizePortSecureCompletion,
                  v101,
                  0LL);
          if ( !v24 )
          {
            *v107 = 1;
            goto LABEL_141;
          }
        }
      }
      else
      {
LABEL_141:
        if ( !*v107 && v21 )
        {
          v105 = *(_QWORD *)(v21 + 216);
          v106 = *(_QWORD *)(v21 + 16);
          if ( v105 )
            WfpAleSetBoundLocalAddress(*(_QWORD *)(v21 + 16), v105);
          *(_WORD *)(v106 + 42) = *(_WORD *)(v21 + 224);
        }
      }
    }
LABEL_123:
    v37 = a2;
  }
  if ( *((_QWORD *)&v118 + 1) )
  {
    WfpPoolFree((void **)&v118 + 1);
    *((_QWORD *)&v118 + 1) = 0LL;
    LODWORD(v118) = 0;
  }
  if ( !*v107 )
  {
    if ( *v121 == 4097 && HIBYTE(auditInformation) )
    {
      WfpAleAuditEvent(
        5159,
        16,
        v37,
        *(_QWORD *)(SpinLock[61] + 16),
        *(unsigned __int16 *)(SpinLock[61] + 10),
        *((_WORD *)SpinLock + 20),
        v115,
        v28,
        0LL,
        0,
        *((_WORD *)SpinLock + 12),
        *(_QWORD *)(SpinLock[61] + 32),
        0LL,
        0LL,
        *((_QWORD *)v121 + 2),
        4097);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5158,
        8,
        v37,
        *(_QWORD *)(SpinLock[61] + 16),
        *(unsigned __int16 *)(SpinLock[61] + 10),
        *((_WORD *)SpinLock + 20),
        v115,
        v28,
        0LL,
        0,
        *((_WORD *)SpinLock + 12),
        *(_QWORD *)(SpinLock[61] + 32),
        0LL,
        0LL,
        *((_QWORD *)v121 + 2),
        *v121);
    }
  }
  if ( v24 )
    WfpReportError(v24, (int)"WfpAlepAuthorizeOrClassifyPort");
  return v24;
}
