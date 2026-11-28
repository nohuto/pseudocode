/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen @ 0x1C004BC1C
 * Callers:
 *     WfpAleAuthorizeListen @ 0x1C0047D88 (WfpAleAuthorizeListen.c)
 *     WfpAleForceReclassifyLayer @ 0x1C00A8020 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C01643F0 (WfpAlepReauthorizeOrReclassifyListen.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C001B9A4 (WfpAleInsertEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C004F3E0 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0094398 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpRestructureHashtable @ 0x1C00A9764 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00A97CC (WfpHashtableInsert.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01571F0 (IndicateAleSuccessAudit.c)
 *     AleSetFlowPreclassified @ 0x1C015CB14 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C015F844 (WfpAleSecureSocketAdd.c)
 *     WPP_SF_S_IPV4_d @ 0x1C0161F20 (WPP_SF_S_IPV4_d.c)
 *     WPP_SF_S_IPV6_d @ 0x1C0161FC0 (WPP_SF_S_IPV6_d.c)
 *     WfpAleAuditEvent @ 0x1C016A880 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyListen(
        unsigned __int16 *SpinLock,
        unsigned __int16 a2,
        KSPIN_LOCK *a3,
        __int64 a4,
        _DWORD *a5,
        unsigned __int16 a6,
        char a7,
        char a8,
        int a9,
        int a10,
        _SLIST_ENTRY *a11,
        char a12,
        char a13,
        _BYTE *a14,
        void *a15)
{
  _SLIST_ENTRY *v16; // r15
  unsigned __int16 v18; // ax
  int v19; // esi
  __int16 v20; // r12
  int v21; // r13d
  __int64 v22; // rdi
  unsigned __int16 *v23; // rsi
  KSPIN_LOCK v24; // rdx
  KSPIN_LOCK v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  void *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  int v31; // r8d
  __int64 v32; // rax
  char v33; // di
  __int64 v34; // rdx
  __int64 v35; // rax
  __int16 v36; // cx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // ecx
  int v42; // eax
  unsigned __int16 v43; // ax
  int v44; // eax
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rcx
  int v48; // eax
  int v49; // ecx
  int v50; // eax
  int v51; // edx
  KSPIN_LOCK v52; // rax
  __int64 v53; // rdi
  char *v54; // rsi
  int v55; // edx
  _DWORD *v56; // rcx
  KSPIN_LOCK v57; // rcx
  KSPIN_LOCK v58; // r8
  int v59; // edx
  bool v60; // zf
  KSPIN_LOCK v61; // rax
  __int64 v62; // rcx
  KSPIN_LOCK v63; // rax
  int v64; // eax
  _DWORD *v65; // rsi
  __int64 v66; // rcx
  unsigned int v67; // eax
  __int64 v68; // rcx
  __int64 v69; // rdx
  _BYTE *v70; // r13
  int v71; // r8d
  __int64 v73; // r8
  int v74; // edx
  __int64 v75; // rcx
  int v76; // eax
  unsigned int v77; // eax
  __int64 v78; // rcx
  int v79; // edx
  __int64 v80; // r8
  const char *v81; // rdx
  void (__fastcall *v82)(__int64, _QWORD); // rax
  __int64 v83; // rax
  PSLIST_ENTRY v84; // r9
  PSLIST_ENTRY v85; // rax
  __int64 v86; // rcx
  _SLIST_ENTRY v87; // xmm1
  unsigned __int16 v88; // cx
  int v89; // r8d
  int v90; // r8d
  unsigned __int16 v91; // [rsp+80h] [rbp-80h]
  char v92; // [rsp+80h] [rbp-80h]
  int v94; // [rsp+84h] [rbp-7Ch] BYREF
  int v95; // [rsp+88h] [rbp-78h]
  int v96; // [rsp+8Ch] [rbp-74h] BYREF
  int v97; // [rsp+90h] [rbp-70h] BYREF
  __int64 v98; // [rsp+98h] [rbp-68h] BYREF
  _OWORD *v99; // [rsp+A0h] [rbp-60h]
  _BYTE *v100; // [rsp+A8h] [rbp-58h]
  int v101; // [rsp+B0h] [rbp-50h]
  void *v102; // [rsp+B8h] [rbp-48h]
  PKSPIN_LOCK v103; // [rsp+C0h] [rbp-40h]
  __int64 v104; // [rsp+C8h] [rbp-38h] BYREF
  void *v105; // [rsp+D0h] [rbp-30h] BYREF
  KSPIN_LOCK v106; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v107; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v108; // [rsp+F0h] [rbp-10h] BYREF
  __int128 *v109; // [rsp+F8h] [rbp-8h]
  PSLIST_ENTRY v110; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v111[3]; // [rsp+108h] [rbp+8h] BYREF
  int v112; // [rsp+120h] [rbp+20h] BYREF
  __int64 v113; // [rsp+128h] [rbp+28h]
  int v114; // [rsp+130h] [rbp+30h] BYREF
  KSPIN_LOCK v115; // [rsp+138h] [rbp+38h]
  int v116; // [rsp+140h] [rbp+40h] BYREF
  __int64 v117; // [rsp+148h] [rbp+48h]
  struct _KLOCK_QUEUE_HANDLE v118; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v120[74]; // [rsp+180h] [rbp+80h] BYREF
  _OWORD v121[14]; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int128 v122; // [rsp+4B0h] [rbp+3B0h] BYREF
  __int128 v123; // [rsp+4C0h] [rbp+3C0h] BYREF

  v16 = a11;
  v100 = a14;
  v102 = a15;
  v104 = 0LL;
  v105 = 0LL;
  v98 = 0LL;
  v99 = 0LL;
  v18 = SpinLock[20];
  v103 = a3;
  v91 = v18;
  if ( v18 == 2 )
  {
    v95 = 85;
    v19 = 82;
  }
  else
  {
    v95 = 89;
    v19 = 86;
  }
  v20 = a6;
  v21 = 0;
  do
  {
    v94 = 0;
    v108 = 0LL;
    v109 = 0LL;
    v22 = 0LL;
    v106 = 0LL;
    v101 = 0;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v19) )
      goto LABEL_5;
    v107 = 0uLL;
    LOWORD(v108) = v19;
    HIDWORD(v108) = word_1C01C98C0[2 * v19 - 164];
    v109 = &v107;
    if ( v19 != 82 )
    {
      switch ( v19 )
      {
        case 'S':
          goto LABEL_5;
        case 'T':
          goto LABEL_90;
        case 'U':
          goto LABEL_7;
      }
      if ( v19 != 86 )
      {
        if ( v19 == 87 )
          goto LABEL_5;
        if ( v19 != 88 )
        {
LABEL_7:
          v21 = 0;
          goto LABEL_8;
        }
LABEL_90:
        v75 = 2LL * word_1C01C98C0[2 * v19 - 163];
        *((_DWORD *)&v107 + 2 * v75) = 2;
        *((_WORD *)&v107 + 4 * v75 + 4) = __ROR2__(v20, 8);
        goto LABEL_96;
      }
    }
    if ( !a5 )
      goto LABEL_5;
    v76 = 3;
    if ( v91 != 2 )
      v76 = 11;
    if ( *a5 != v76 )
      goto LABEL_5;
    *(&v107 + word_1C01C98C0[2 * v19 - 163]) = *(_OWORD *)a5;
LABEL_96:
    v77 = KfdPreClassify((unsigned __int16)v19, &v108, &v106);
    if ( v77 )
    {
      v22 = WfpReportSysErrorAsNtStatus(v78, "KfdPreClassify", v77);
    }
    else
    {
      v21 = 1;
      v101 = 1;
    }
    if ( !v22 )
      goto LABEL_6;
    WfpReportError(v22, "WfpAlePreClassifyForLayer");
LABEL_5:
    if ( v22 )
    {
      WfpReportError(v22, "WfpAlePreClassify");
LABEL_105:
      v70 = v100;
      v65 = v102;
      goto LABEL_60;
    }
LABEL_6:
    if ( !v21 )
      goto LABEL_7;
    AleSetFlowPreclassified(SpinLock, (unsigned int)v19);
    KfdGetLayerPreclassifyEpoch((unsigned __int16)v19, &v94);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &v118);
    v21 = 0;
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v79 = (v19 - 82) % 4;
    *(_QWORD *)&SpinLock[4 * v79 + 224] = v106;
    *(_DWORD *)&SpinLock[2 * v79 + 192] = v94;
    KeReleaseInStackQueuedSpinLock(&v118);
    v20 = a6;
LABEL_8:
    ++v19;
  }
  while ( v19 <= v95 );
  memset(v121, 0, sizeof(v121));
  v23 = (unsigned __int16 *)v103;
  v24 = *((_QWORD *)SpinLock + 62);
  v25 = *((_QWORD *)SpinLock + 61);
  LOWORD(v98) = a2;
  HIDWORD(v98) = *(unsigned __int16 *)v103;
  v99 = v121;
  v113 = *(_QWORD *)(v25 + 16);
  v112 = *(unsigned __int16 *)(v25 + 10);
  v26 = *((unsigned __int16 *)v103 + 1);
  LODWORD(v121[v26]) = 12;
  *((_QWORD *)&v121[v26] + 1) = &v112;
  v115 = v24 + 104;
  v114 = *(_DWORD *)(v24 + 48);
  v27 = v23[2];
  LODWORD(v121[v27]) = 16;
  *((_QWORD *)&v121[v27] + 1) = &v114;
  v28 = &gAleNullSid;
  if ( *(_QWORD *)(v24 + 168) )
    v28 = *(void **)(v24 + 168);
  v29 = v23[12];
  LODWORD(v121[v29]) = 13;
  *((_QWORD *)&v121[v29] + 1) = v28;
  v30 = *(_QWORD *)(v24 + 96);
  if ( v30 )
  {
    v22 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 32LL), &v104);
    if ( v22 )
      goto LABEL_105;
  }
  v31 = a9;
  v32 = v23[13];
  v33 = a13;
  v34 = v23[9];
  LODWORD(v121[v32]) = 12;
  *((_QWORD *)&v121[v32] + 1) = &v104;
  v121[v23[3]] = *(_OWORD *)a5;
  v35 = v23[5];
  LODWORD(v121[v35]) = 2;
  v36 = __ROR2__(v20, 8);
  WORD4(v121[v35]) = v36;
  v92 = v36;
  v37 = v23[4];
  LODWORD(v121[v37]) = 1;
  BYTE8(v121[v37]) = a7;
  v38 = v23[6];
  LODWORD(v121[v38]) = 4;
  *((_QWORD *)&v121[v38] + 1) = &a8;
  v39 = 2LL * v23[7];
  v40 = v23[8];
  *((_DWORD *)v121 + 2 * v39) = 3;
  *((_DWORD *)v121 + 2 * v39 + 2) = v31;
  LODWORD(v39) = a10;
  LODWORD(v121[v40]) = 3;
  DWORD2(v121[v40]) = v39;
  LODWORD(v121[v34]) = 3;
  v41 = (v31 == 24) | 4;
  if ( !a12 )
    v41 = v31 == 24;
  v42 = v41 | 0x20000;
  if ( !v33 )
    v42 = v41;
  DWORD2(v121[v34]) = v42;
  v43 = v23[10];
  if ( a4 )
  {
    v73 = *(_QWORD *)(a4 + 8);
    v74 = 0;
    LODWORD(v121[v43]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v73 + 40) + 20LL) != 131 )
      v74 = *(_DWORD *)(v73 + 48);
    DWORD2(v121[v43]) = v74;
  }
  else
  {
    LODWORD(v121[v43]) = 0;
  }
  if ( (*((_DWORD *)SpinLock + 8) & 0x2000) != 0 )
  {
    v44 = *((_DWORD *)SpinLock + 129);
    v45 = v23[11];
    LODWORD(v121[v45]) = 3;
    DWORD2(v121[v45]) = v44;
  }
  v46 = *((_DWORD *)SpinLock + 155);
  v47 = v23[14];
  v111[0] = SpinLock;
  LODWORD(v121[v47]) = 3;
  DWORD2(v121[v47]) = v46;
  v111[1] = 1LL;
  v111[2] = 0LL;
  memset(v120, 0, sizeof(v120));
  v48 = HIDWORD(v120[0]);
  v49 = *((_DWORD *)SpinLock + 172);
  if ( v49 == 1 )
    v48 = 0x80000;
  HIDWORD(v120[0]) = v48;
  if ( v33 )
  {
    v50 = 524320;
    if ( v49 != 1 )
      v50 = 32;
    HIDWORD(v120[0]) = v50;
  }
  v120[1] = v111;
  v51 = LODWORD(v120[0]) | 0xA0;
  v52 = *((_QWORD *)SpinLock + 61);
  LODWORD(v120[0]) |= 0xA0u;
  v120[8] = *(_QWORD *)(v52 + 32);
  if ( v16 )
  {
    v51 |= 0x4000u;
    v120[13] = v16;
  }
  LODWORD(v120[0]) = v51 | 0x8000;
  v53 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v54 = (char *)endpointHandleTable + v53;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v53 + 64), &LockHandle);
  v55 = 0;
  if ( *((int *)v54 + 18) >= 0 )
  {
    v56 = v54 + 128;
    do
    {
      while ( *v56 )
        ;
      ++v55;
      v56 += 16;
    }
    while ( v55 <= *((_DWORD *)v54 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)SpinLock + 68,
          *(_QWORD *)((char *)endpointHandleTable + v53 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v53 + 424) += *(unsigned int *)endpointHandleTable;
    *((_QWORD *)SpinLock + 67) = *((_QWORD *)SpinLock + 68);
    WfpHashtableInsert((char *)endpointHandleTable + v53 + 384, SpinLock + 260);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v53 + 384));
    v103 = (PKSPIN_LOCK)(SpinLock + 52);
    WfpAleIncrementWaitRefEx(SpinLock + 52, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v57 = *((_QWORD *)SpinLock + 61);
  v58 = *((_QWORD *)SpinLock + 68);
  v120[14] = v58;
  v59 = LODWORD(v120[0]) | 0x18;
  v60 = SpinLock[20] == 23;
  v117 = *(_QWORD *)(v57 + 16);
  v116 = *(unsigned __int16 *)(v57 + 10);
  v120[6] = &v116;
  v61 = *((_QWORD *)SpinLock + 62);
  LODWORD(v120[0]) |= 0x18u;
  v62 = *(_QWORD *)(v61 + 40);
  v63 = v58;
  v120[7] = v62;
  if ( v60 && !v58 )
  {
    WfpAleInsertEndpoint((__int64)SpinLock);
    v63 = *((_QWORD *)SpinLock + 68);
    v59 = v120[0];
  }
  if ( v63 )
  {
    v59 |= 0x8000u;
    v120[14] = v63;
  }
  v64 = *((_DWORD *)SpinLock + 155);
  v65 = v102;
  LODWORD(v120[0]) = v59 | 0x800;
  LODWORD(v120[10]) = v64;
  v120[63] = *((_QWORD *)SpinLock + 40);
  memset(v102, 0, 0x28uLL);
  v66 = (unsigned __int16)v98;
  *v65 = 4097;
  v22 = 0LL;
  v67 = KfdClassify(v66, &v98, v120, 0LL, 0LL, v65);
  if ( v67 )
  {
    v80 = v67;
    v81 = "KfdClassify";
    goto LABEL_119;
  }
  v68 = v120[13];
  if ( v120[13] && *(_BYTE *)(v120[13] + 81LL) )
  {
    if ( v100 )
      *v100 = 1;
    if ( !*(_DWORD *)(v68 + 8) )
      v68 = *(_QWORD *)(v68 + 336);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v68 + 84), 0xFFFFFFFF) == 1 )
    {
      v82 = *(void (__fastcall **)(__int64, _QWORD))(v68 + 24);
      *(_BYTE *)(v68 + 81) = 0;
      v82(v68, 0LL);
    }
    v80 = 259LL;
LABEL_118:
    v81 = "WfpAleClassify";
LABEL_119:
    v83 = WfpReportSysErrorAsNtStatus(v68, v81, v80);
    v22 = v83;
    if ( v83 && (_DWORD)v83 != 259 )
    {
      WfpShimIndicateDiscardGeneral((unsigned __int16)v98, (unsigned int)&v98, (unsigned int)v120, 0, 0, (__int64)v65);
      goto LABEL_46;
    }
  }
  else if ( *v65 == 4097 )
  {
    v80 = 3221225506LL;
    goto LABEL_118;
  }
  v69 = 0LL;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v69 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v69) )
    IndicateAleSuccessAudit(
      (unsigned __int16)v98,
      (unsigned int)&v98,
      (unsigned int)v120,
      *((_QWORD *)v65 + 2),
      v120[63]);
LABEL_46:
  if ( v22 )
    WfpReportError(v22, "WfpAleClassify");
  v70 = v100;
  if ( *v100 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000u);
  if ( v22 || (v22 = WfpAleProcessPostClassifySocketOptions(SpinLock, v120)) != 0 )
  {
    v20 = a6;
  }
  else
  {
    v20 = a6;
    if ( (*((_DWORD *)SpinLock + 8) & 0x4000) != 0 && v16 )
    {
      if ( a4 && (*((_DWORD *)SpinLock + 9) & 0x10) == 0 )
        *((_QWORD *)SpinLock + 60) = a4;
      SpinLock[21] = a6;
      v22 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v110);
      if ( !v22 )
      {
        v84 = v110;
        v85 = v110;
        v86 = 2LL;
        do
        {
          *v85 = *v16;
          v85[1] = v16[1];
          v85[2] = v16[2];
          v85[3] = v16[3];
          v85[4] = v16[4];
          v85[5] = v16[5];
          v85[6] = v16[6];
          v85 += 8;
          v87 = v16[7];
          v16 += 8;
          v85[-1] = v87;
          --v86;
        }
        while ( v86 );
        *v85 = *v16;
        v85[1] = v16[1];
        v85[2] = v16[2];
        v85[3] = v16[3];
        v85[4] = v16[4];
        v88 = SpinLock[20];
        if ( v88 == 2 || (*((_DWORD *)SpinLock + 8) & 8) != 0 )
        {
          WORD1(v84[14].Next) = v88;
          WORD2(v84[14].Next) = SpinLock[20];
        }
        else
        {
          WORD1(v84[14].Next) = v88;
          WORD2(v84[14].Next) = 2;
        }
        v22 = WfpAleSecureSocketAdd(
                (_DWORD)SpinLock,
                SpinLock[20],
                (unsigned int)WfpAlepAuthorizeListenSecureCompletion,
                (_DWORD)v84,
                0LL);
        if ( !v22 )
        {
          *v70 = 1;
          goto LABEL_53;
        }
      }
    }
    else
    {
LABEL_53:
      if ( SpinLock[20] == 2 )
      {
        v96 = 0;
        if ( a4 )
          v96 = ***(_DWORD ***)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV4_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10,
            v71,
            *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
            (__int64)&v96,
            v92);
        }
      }
      else
      {
        v122 = 0uLL;
        if ( a4 )
          v122 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV6_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11,
            v71,
            *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
            (__int64)&v122,
            v92);
        }
      }
      if ( a4 && (*((_DWORD *)SpinLock + 9) & 0x10) == 0 )
        *((_QWORD *)SpinLock + 60) = a4;
      SpinLock[21] = a6;
    }
  }
LABEL_60:
  if ( v105 )
  {
    WfpPoolFree(&v105);
    v105 = 0LL;
    LODWORD(v104) = 0;
  }
  if ( !*v70 )
  {
    if ( *v65 == 4097 )
    {
      if ( SpinLock[20] == 2 )
      {
        v97 = 0;
        if ( a4 )
          v97 = ***(_DWORD ***)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v89 = (unsigned __int16)__ROR2__(v20, 8);
          WPP_SF_S_IPV4_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            v89,
            *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
            (__int64)&v97,
            v89);
        }
      }
      else
      {
        v123 = 0uLL;
        if ( a4 )
          v123 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v90 = (unsigned __int16)__ROR2__(v20, 8);
          WPP_SF_S_IPV6_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            v90,
            *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
            (__int64)&v123,
            v90);
        }
      }
      if ( HIBYTE(auditInformation) )
        WfpAleAuditEvent(
          5155,
          16,
          a2,
          *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
          *(unsigned __int16 *)(*((_QWORD *)SpinLock + 61) + 10LL),
          SpinLock[20],
          a4,
          v20,
          0LL,
          0,
          SpinLock[12],
          *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 32LL),
          0LL,
          0LL,
          *((_QWORD *)v65 + 2),
          *v65);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5154,
        8,
        a2,
        *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 61) + 10LL),
        SpinLock[20],
        a4,
        v20,
        0LL,
        0,
        SpinLock[12],
        *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 32LL),
        0LL,
        0LL,
        *((_QWORD *)v65 + 2),
        *v65);
    }
  }
  if ( v22 )
    WfpReportError(v22, "WfpAlepAuthorizeOrClassifyListen");
  return v22;
}
