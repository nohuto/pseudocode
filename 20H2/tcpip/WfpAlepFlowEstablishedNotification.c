/*
 * XREFs of WfpAlepFlowEstablishedNotification @ 0x1C00248F0
 * Callers:
 *     WfpAleAuthorizeAcceptComplete @ 0x1C0024658 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0064FDC (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleConnectCompletionNotification @ 0x1C00842C0 (WfpAleConnectCompletionNotification.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0020730 (InitializeEndpointContextFromParentContext.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C002CAD0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0084708 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRestructureHashtable @ 0x1C009A16C (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C009A1BC (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012B4F4 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C0130078 (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132C14 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0132E3C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0132F18 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013DCA0 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepFlowEstablishedNotification(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        _OWORD *a6,
        unsigned __int16 a7,
        char a8,
        char a9,
        __int64 a10,
        _OWORD *a11,
        unsigned __int16 a12,
        char a13,
        __int64 a14,
        __int64 a15,
        int a16,
        int a17,
        __int64 a18,
        char a19,
        _BYTE *a20,
        __int64 a21)
{
  __int64 v21; // r13
  __int64 v22; // r14
  __int64 v23; // rdi
  bool v27; // zf
  __int64 v28; // r15
  __int64 v29; // rax
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  void *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int16 v38; // r8
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  unsigned int v46; // edx
  __int64 v47; // rcx
  int v48; // ecx
  unsigned __int16 v49; // r13
  int v50; // eax
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rax
  char v61; // al
  __int64 v62; // rcx
  __int64 OriginalAppId; // rax
  __int64 v64; // rcx
  int v65; // edx
  __int64 v66; // r8
  char v67; // r12
  int v68; // ecx
  int v69; // edx
  int v70; // eax
  __int64 v71; // rax
  __int64 v72; // rax
  int v73; // r8d
  __int64 v74; // rax
  __int64 v75; // rcx
  int v76; // edx
  __int64 v77; // rax
  __int64 v78; // rsi
  char *v79; // rdi
  int v80; // edx
  _DWORD *v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // r8
  __int64 v84; // rdi
  __int64 v85; // rax
  __int64 v86; // r15
  __int64 v87; // r14
  char *v88; // rsi
  int v89; // edx
  _DWORD *v90; // rcx
  int v91; // ecx
  __int64 v92; // rcx
  __int64 v93; // r14
  __int64 v94; // rsi
  unsigned int v95; // eax
  __int64 v96; // rcx
  __int64 v97; // r8
  const char *v98; // rdx
  void (__fastcall *v99)(__int64, _QWORD); // rax
  __int64 v100; // rax
  __int64 v101; // rdx
  __int64 v102; // rax
  __int64 v103; // rsi
  __int64 v104; // r14
  char IsFilterPresent; // al
  int v107; // [rsp+30h] [rbp-D0h]
  char v108; // [rsp+50h] [rbp-B0h]
  char v109; // [rsp+51h] [rbp-AFh]
  __int64 v110; // [rsp+60h] [rbp-A0h]
  __int64 v112; // [rsp+70h] [rbp-90h]
  _WORD v113[2]; // [rsp+78h] [rbp-88h] BYREF
  int v114; // [rsp+7Ch] [rbp-84h]
  _QWORD *v115; // [rsp+80h] [rbp-80h]
  __int64 v116; // [rsp+88h] [rbp-78h] BYREF
  __int128 v117; // [rsp+90h] [rbp-70h] BYREF
  __int64 v118; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v119; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v120; // [rsp+B0h] [rbp-50h]
  __int64 v121; // [rsp+B8h] [rbp-48h]
  __int64 v122; // [rsp+C0h] [rbp-40h]
  __int64 v123; // [rsp+C8h] [rbp-38h]
  _DWORD v124[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v125; // [rsp+D8h] [rbp-28h]
  _DWORD v126[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v127; // [rsp+E8h] [rbp-18h]
  __int128 v128; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v129; // [rsp+100h] [rbp+0h] BYREF
  __int128 v130; // [rsp+110h] [rbp+10h] BYREF
  __int128 v131; // [rsp+120h] [rbp+20h] BYREF
  __int128 v132; // [rsp+130h] [rbp+30h] BYREF
  __int64 v133; // [rsp+140h] [rbp+40h]
  __int128 v134; // [rsp+148h] [rbp+48h]
  __int128 v135; // [rsp+158h] [rbp+58h]
  __int128 v136; // [rsp+168h] [rbp+68h]
  __int64 v137; // [rsp+178h] [rbp+78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v139; // [rsp+198h] [rbp+98h] BYREF
  _OWORD v140[41]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v141[48]; // [rsp+440h] [rbp+340h] BYREF

  v21 = a14;
  v22 = a15;
  v23 = 0LL;
  v110 = a10;
  v123 = a18;
  v120 = a20;
  v122 = a21;
  v27 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v116 = 0LL;
  v109 = 0;
  v118 = 0LL;
  v119 = 0LL;
  v134 = 0LL;
  v137 = 0LL;
  v135 = 0LL;
  v136 = 0LL;
  v117 = 0LL;
  if ( v27 )
  {
    v23 = InitializeEndpointContextFromParentContext(a1);
    if ( v23 )
      goto LABEL_125;
  }
  if ( (*(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0) && !v22 )
    goto LABEL_9;
  v23 = KfdAleAcquireFlowHandleForFlow(a1, v22, &v116);
  if ( v23 )
    goto LABEL_125;
  v109 = 1;
  if ( v22 )
  {
    v28 = v22;
    v29 = v22;
    v108 = *(_BYTE *)(v22 + 35) & 1;
  }
  else
  {
LABEL_9:
    v28 = a1;
    v29 = a1;
    v108 = (*(_DWORD *)(a1 + 32) & 0x1000000) != 0;
  }
  v112 = v29 + 136;
  if ( a19 )
  {
    v67 = v108;
    goto LABEL_120;
  }
  v124[1] = 0;
  v126[1] = 0;
  v30 = 0LL;
  v113[1] = 0;
  v121 = 0LL;
  v133 = 0LL;
  v128 = 0LL;
  v129 = 0LL;
  v130 = 0LL;
  v131 = 0LL;
  v132 = 0LL;
  memset(v141, 0, sizeof(v141));
  memset(v140, 0, sizeof(v140));
  v31 = *(_QWORD *)(a1 + 496);
  v32 = *(_QWORD *)(a1 + 488);
  v113[0] = a2;
  v114 = *a3;
  v115 = v141;
  v125 = *(_QWORD *)(v32 + 16);
  v124[0] = *(unsigned __int16 *)(v32 + 10);
  v33 = 2LL * a3[1];
  LODWORD(v141[v33]) = 12;
  v141[v33 + 1] = v124;
  v127 = v31 + 200;
  v126[0] = *(_DWORD *)(v31 + 64);
  v34 = 2LL * a3[2];
  LODWORD(v141[v34]) = 16;
  v141[v34 + 1] = v126;
  v35 = &gAleNullSid;
  if ( *(_QWORD *)(v31 + 256) )
    v35 = *(void **)(v31 + 256);
  v36 = 2LL * a3[37];
  LODWORD(v141[v36]) = 13;
  v141[v36 + 1] = v35;
  v37 = *(_QWORD *)(v31 + 136);
  if ( v37 )
  {
    v23 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 32LL), &v117);
    if ( v23 )
      goto LABEL_125;
    v30 = v121;
  }
  v38 = *(_WORD *)(a1 + 40);
  v39 = 2LL * a3[38];
  LODWORD(v141[v39]) = 12;
  v141[v39 + 1] = &v117;
  v40 = 16LL * a3[7];
  *(_OWORD *)&v141[2 * a3[3]] = *a6;
  *(_OWORD *)((char *)v141 + v40) = *a11;
  v41 = 2LL * a3[41];
  LODWORD(v141[v41]) = 20;
  v141[v41 + 1] = v28 + 448;
  v42 = 2LL * a3[43];
  LODWORD(v141[v42]) = 20;
  v141[v42 + 1] = v28 + 456;
  LOBYTE(v40) = a13;
  v43 = 2LL * a3[11];
  LODWORD(v141[v43]) = 1;
  LOBYTE(v141[v43 + 1]) = v40;
  v44 = 2LL * a3[6];
  LODWORD(v141[v44]) = 1;
  LOBYTE(v141[v44 + 1]) = a4;
  if ( (v38 != 2 || a4 != 1) && (v38 != 23 || a4 != 58) )
  {
    v49 = a12;
    v51 = 2LL * a3[5];
    LODWORD(v141[v51]) = 2;
    LOWORD(v141[v51 + 1]) = __ROR2__(a7, 8);
    v52 = 2LL * a3[8];
    LODWORD(v141[v52]) = 2;
    LOWORD(v141[v52 + 1]) = __ROR2__(v49, 8);
    v53 = 2LL * a3[42];
    LODWORD(v141[v53]) = 20;
    v141[v53 + 1] = v28 + 464;
    v54 = 2LL * a3[44];
    LODWORD(v141[v54]) = 20;
    v141[v54 + 1] = v28 + 472;
    goto LABEL_28;
  }
  v45 = 2LL * a3[5];
  v46 = *(unsigned __int8 *)(v21 + 4);
  v47 = 2LL * a3[8];
  LODWORD(v141[v45]) = 2;
  LOWORD(v141[v45 + 1]) = v46;
  LOWORD(v45) = *(unsigned __int8 *)(v21 + 5);
  LODWORD(v141[v47]) = 2;
  LOWORD(v141[v47 + 1]) = v45;
  if ( v38 != 2 )
  {
    if ( (unsigned __int8)(v46 + 0x80) <= 1u )
      goto LABEL_25;
LABEL_26:
    v49 = a12;
    goto LABEL_28;
  }
  if ( (unsigned __int8)v46 > 0x12u )
    goto LABEL_26;
  v48 = 418049;
  if ( _bittest(&v48, v46) )
  {
LABEL_25:
    v50 = *(_DWORD *)v21;
    LODWORD(v140[0]) |= 0x8000000u;
    DWORD2(v140[12]) = v50;
    goto LABEL_26;
  }
  v49 = a12;
LABEL_28:
  v55 = 2LL * a3[4];
  v56 = 2LL * a3[13];
  v57 = *(_QWORD *)(a5 + 8);
  LODWORD(v141[v55]) = 1;
  LOBYTE(v141[v55 + 1]) = a8;
  v58 = 2LL * a3[12];
  LODWORD(v141[v58]) = 4;
  v141[v58 + 1] = &a9;
  LODWORD(v141[v56]) = 3;
  LODWORD(v141[v56 + 1]) = *(_DWORD *)(*(_QWORD *)(v57 + 48) + 20LL);
  v59 = 2LL * a3[14];
  LODWORD(v141[v59]) = 3;
  v60 = 2LL * a3[15];
  LODWORD(v141[v59 + 1]) = *(_DWORD *)(*(_QWORD *)(v57 + 48) + 24LL);
  v27 = *(_DWORD *)(a1 + 24) == 6;
  LODWORD(v55) = a16;
  LODWORD(v141[v60]) = 3;
  LODWORD(v141[v60 + 1]) = v55;
  if ( !v27 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v61 = *(_BYTE *)(v22 + 501);
    if ( v61 == 1 )
      DWORD1(v140[0]) |= 0x40u;
    if ( v61 == 2 )
      DWORD1(v140[0]) |= 0x80u;
  }
  else
  {
    v22 = a1;
  }
  v62 = *(_QWORD *)(v22 + 432);
  if ( v62
    && (*(_DWORD *)(v22 + 36) & 0x10000) != 0
    && (OriginalAppId = AleGetOriginalAppId(v62, v59, v57), (v30 = OriginalAppId) != 0) )
  {
    *((_QWORD *)&v128 + 1) = *(_QWORD *)(OriginalAppId + 8);
    LODWORD(v128) = *(unsigned __int16 *)(OriginalAppId + 2);
    v64 = 2LL * a3[36];
    LODWORD(v141[v64]) = 12;
    v141[v64 + 1] = &v128;
  }
  else
  {
    LODWORD(v141[2 * a3[36]]) = 0;
  }
  v65 = 0;
  v66 = 2LL * a3[16];
  LODWORD(v141[2 * a3[16]]) = 3;
  if ( v112 )
  {
    v65 = 2 * (*(_DWORD *)(v112 + 32) & 1);
    if ( (*(_DWORD *)(v112 + 32) & 0x800) != 0 )
      v65 |= 0x10000u;
  }
  v67 = v108;
  v68 = v65 | 1;
  if ( !v108 )
    v68 = v65;
  v69 = v68 | 0x10;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    v69 = v68;
  v70 = v69 | 0x200000;
  if ( !v30 )
    v70 = v69;
  v27 = *(_QWORD *)(v22 + 216) == 0LL;
  LODWORD(v141[v66 + 1]) = v70;
  if ( !v27 )
  {
    WfpAleQueryPeerTokenInformation(v22, &v119, &v118);
    if ( v118 )
    {
      *((_QWORD *)&v129 + 1) = v118 + 200;
      LODWORD(v129) = *(_DWORD *)(v118 + 64);
      v71 = 2LL * a3[9];
      LODWORD(v141[v71]) = 16;
      v141[v71 + 1] = &v129;
    }
    if ( v119 )
    {
      *((_QWORD *)&v130 + 1) = v119 + 200;
      LODWORD(v130) = *(_DWORD *)(v119 + 64);
      v72 = 2LL * a3[10];
      LODWORD(v141[v72]) = 16;
      v141[v72 + 1] = &v130;
    }
  }
  v73 = *(_DWORD *)(a1 + 620);
  v74 = 2LL * a3[40];
  v27 = *(_DWORD *)(a1 + 688) == 1;
  *(_QWORD *)&v132 = a1;
  BYTE8(v132) = 0;
  LODWORD(v141[v74]) = 3;
  LODWORD(v141[v74 + 1]) = v73;
  *(_QWORD *)&v140[35] = a1;
  if ( v27 )
    DWORD1(v140[0]) |= 0x80000u;
  v75 = *(_QWORD *)(a1 + 488);
  v76 = LODWORD(v140[0]) | 0x80;
  *((_QWORD *)&v140[0] + 1) = &v132;
  LODWORD(v140[0]) |= 0xA0u;
  *(_QWORD *)&v140[4] = *(_QWORD *)(v75 + 32);
  *((_QWORD *)&v131 + 1) = *(_QWORD *)(v75 + 16);
  LODWORD(v131) = *(unsigned __int16 *)(v75 + 10);
  *(_QWORD *)&v140[3] = &v131;
  LODWORD(v140[0]) = v76 | 0x38;
  v77 = *(_QWORD *)(a1 + 496);
  memset(&LockHandle, 0, sizeof(LockHandle));
  *((_QWORD *)&v140[3] + 1) = *(_QWORD *)(v77 + 56);
  *(_QWORD *)&v140[2] = v116;
  LODWORD(v140[0]) = v76 | 0x83A;
  DWORD2(v140[17]) = a17;
  LODWORD(v140[5]) = v73;
  v78 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v79 = (char *)endpointHandleTable + v78;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v78 + 64), &LockHandle);
  v80 = 0;
  if ( *((int *)v79 + 18) >= 0 )
  {
    v81 = v79 + 128;
    do
    {
      while ( *v81 )
        ;
      ++v80;
      v81 += 16;
    }
    while ( v80 <= *((_DWORD *)v79 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v78 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v78 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    WfpHashtableInsert((char *)endpointHandleTable + v78 + 384, a1 + 520);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v78 + 384));
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v84 = *(_QWORD *)(a1 + 552);
  v85 = 0LL;
  v86 = *(_QWORD *)(a1 + 544);
  if ( v84 )
  {
    memset(&v139, 0, sizeof(v139));
    v87 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v88 = (char *)endpointHandleTable + v87;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v87 + 64), &v139);
    v89 = 0;
    if ( *((int *)v88 + 18) >= 0 )
    {
      v90 = v88 + 128;
      do
      {
        while ( *v90 )
          ;
        ++v89;
        v90 += 16;
      }
      while ( v89 <= *((_DWORD *)v88 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v84 + 544),
            *(_QWORD *)((char *)endpointHandleTable + v87 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v87 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v84 + 536) = *(_QWORD *)(v84 + 544);
      WfpHashtableInsert((char *)endpointHandleTable + v87 + 384, v84 + 520);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v87 + 384));
      WfpAleIncrementWaitRefEx(v84 + 104, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&v139);
    v85 = *(_QWORD *)(v84 + 544);
  }
  v91 = LODWORD(v140[0]) | 0x8000;
  v137 = v85;
  LODWORD(v140[0]) |= 0x8000u;
  *(_QWORD *)&v140[7] = v86;
  if ( v85 )
  {
    v91 |= 0x4000000u;
    *(_QWORD *)&v140[12] = v85;
    LODWORD(v140[0]) = v91;
  }
  if ( DWORD2(v134) )
  {
    v91 |= 0x20000u;
    DWORD2(v140[7]) = DWORD2(v134);
    LODWORD(v140[0]) = v91;
  }
  if ( (_QWORD)v135 )
  {
    v91 |= 0x10000u;
    *(_QWORD *)&v140[8] = v135;
    LODWORD(v140[0]) = v91;
    DWORD2(v140[8]) = DWORD2(v135);
  }
  if ( (_QWORD)v136 )
  {
    v91 |= 0x800000u;
    *(_QWORD *)&v140[9] = v136;
    LODWORD(v140[0]) = v91;
    DWORD2(v140[9]) = DWORD2(v136);
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    *((_QWORD *)&v140[31] + 1) = *(_QWORD *)(a1 + 320);
  if ( *(_QWORD *)(a1 + 704) )
  {
    *((_QWORD *)&v140[16] + 1) = *(_QWORD *)(a1 + 704);
    LODWORD(v140[0]) = v91 | 0x80000000;
  }
  v92 = *(_QWORD *)(a1 + 496);
  *((_QWORD *)&v140[35] + 1) = *(_QWORD *)(v92 + 128);
  *((_QWORD *)&v140[36] + 1) = *(_QWORD *)(a1 + 712);
  LOBYTE(v140[37]) = *(_BYTE *)(v92 + 144);
  *(_OWORD *)((char *)&v140[37] + 8) = *(_OWORD *)(v92 + 152);
  *((_QWORD *)&v140[38] + 1) = *(_QWORD *)(v92 + 168);
  if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v92, v82, v83) )
    v140[40] = *(_OWORD *)(*(_QWORD *)(a1 + 496) + 184LL);
  v93 = v122;
  v94 = v123;
  v23 = 0LL;
  v95 = KfdClassify(v113[0], v113, v140, v123, 0LL, v122);
  if ( v95 )
  {
    v97 = v95;
    v98 = "KfdClassify";
  }
  else
  {
    v96 = *((_QWORD *)&v140[6] + 1);
    if ( *((_QWORD *)&v140[6] + 1) && *(_BYTE *)(*((_QWORD *)&v140[6] + 1) + 81LL) )
    {
      if ( !*(_DWORD *)(*((_QWORD *)&v140[6] + 1) + 8LL) )
        v96 = *(_QWORD *)(*((_QWORD *)&v140[6] + 1) + 336LL);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v96 + 84), 0xFFFFFFFF) == 1 )
      {
        v99 = *(void (__fastcall **)(__int64, _QWORD))(v96 + 24);
        *(_BYTE *)(v96 + 81) = 0;
        v99(v96, 0LL);
      }
      v97 = 259LL;
    }
    else
    {
      if ( *(_DWORD *)v93 != 4097 )
        goto LABEL_100;
      v97 = 3221225506LL;
    }
    v98 = "WfpAleClassify";
  }
  v100 = WfpReportSysErrorAsNtStatus(v96, v98, v97);
  v23 = v100;
  if ( v100 && (_DWORD)v100 != 259 )
  {
    WfpShimIndicateDiscardGeneral(v113[0], (unsigned int)v113, (unsigned int)v140, v94, 0, v93);
    goto LABEL_108;
  }
LABEL_100:
  v101 = 0LL;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v101 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v101) )
  {
    if ( v94 )
      v102 = *(_QWORD *)(v94 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v102 = *((_QWORD *)&v140[31] + 1);
    IndicateAleSuccessAudit(v113[0], (unsigned int)v113, (unsigned int)v140, *(_QWORD *)(v93 + 16), v102);
  }
LABEL_108:
  if ( v23 )
  {
    WfpReportError(v23, (int)"WfpAleClassify");
    goto LABEL_125;
  }
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v103 = a5;
      v104 = v110;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          21,
          (unsigned int)&WPP_1df83f4cad1b3d8d8920cbcc9ec63e08_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          **(_QWORD **)(a5 + 16),
          __ROR2__(a7, 8),
          v110,
          __ROR2__(v49, 8),
          *(_DWORD *)(a1 + 24));
      goto LABEL_121;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    v103 = a5;
    v104 = v110;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      WPP_SF_S_IPV6_d_IPV6_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        22,
        (unsigned int)&WPP_1df83f4cad1b3d8d8920cbcc9ec63e08_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        **(_QWORD **)(a5 + 16),
        __ROR2__(a7, 8),
        v110,
        __ROR2__(v49, 8),
        *(_DWORD *)(a1 + 24));
    goto LABEL_121;
  }
LABEL_120:
  v103 = a5;
  v104 = v110;
LABEL_121:
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    *v120 = 0;
  }
  else
  {
    LOBYTE(v107) = v67;
    IsFilterPresent = WfpStreamIsFilterPresent(*(unsigned __int16 *)(a1 + 40), a7, a12, v103, v104, a16, v107, &v116);
    *v120 = IsFilterPresent;
  }
LABEL_125:
  if ( *((_QWORD *)&v117 + 1) )
  {
    WfpPoolFree((void **)&v117 + 1);
    *((_QWORD *)&v117 + 1) = 0LL;
    LODWORD(v117) = 0;
  }
  if ( v109 )
    KfdAleReleaseFlowHandleForFlow(a1);
  if ( v23 )
    WfpReportError(v23, (int)"WfpAlepFlowEstablishedNotification");
  return v23;
}
