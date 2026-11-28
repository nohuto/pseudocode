/*
 * XREFs of WfpAlepFlowEstablishedNotification @ 0x1C005AB50
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C002B590 (ProcessALEForTransportPacket.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C005A800 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00B00FC (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleConnectCompletionNotification @ 0x1C015FA30 (WfpAleConnectCompletionNotification.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00651C4 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpRestructureHashtable @ 0x1C0092770 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00927C0 (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0158624 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C015CAAC (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015F440 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C015F52C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C015F608 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0169A88 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepFlowEstablishedNotification(
        __int64 a1,
        unsigned __int16 a2,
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
  __int64 v24; // rsi
  __int64 v25; // r14
  bool v26; // zf
  __int64 v27; // r15
  __int64 v28; // rax
  __int64 v29; // r13
  __int64 v30; // rsi
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rax
  void *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int16 v38; // dx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int16 v47; // ax
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rax
  __int64 v56; // rcx
  int v57; // edx
  __int64 v58; // r8
  int v59; // eax
  char v60; // r12
  int v61; // ecx
  int v62; // edx
  int v63; // eax
  int v64; // r8d
  __int64 v65; // rax
  __int64 v66; // rcx
  int v67; // edx
  __int64 v68; // rsi
  char *v69; // rdi
  int v70; // edx
  _DWORD *v71; // rcx
  __int64 v72; // rsi
  __int64 v73; // r15
  __int64 v74; // r14
  char *v75; // rdi
  int v76; // edx
  _DWORD *v77; // rcx
  __int64 v78; // rax
  int v79; // ecx
  __int64 v80; // rcx
  __int64 v81; // rdi
  __int64 v82; // r14
  unsigned int v83; // eax
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // r14
  __int64 v87; // rdi
  char IsFilterPresent; // al
  __int64 v90; // rax
  __int64 v91; // rcx
  unsigned int v92; // r8d
  int v93; // ecx
  int v94; // eax
  char v95; // al
  __int64 OriginalAppId; // rax
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // r8
  const char *v101; // rdx
  void (__fastcall *v102)(__int64, _QWORD); // rax
  __int64 v103; // rax
  __int64 v104; // rax
  int v105; // [rsp+38h] [rbp-D0h]
  char v106; // [rsp+58h] [rbp-B0h]
  char v107; // [rsp+59h] [rbp-AFh]
  __int64 v109; // [rsp+68h] [rbp-A0h]
  __int64 v110; // [rsp+70h] [rbp-98h]
  _DWORD v111[2]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v112; // [rsp+80h] [rbp-88h]
  __int64 v113; // [rsp+88h] [rbp-80h] BYREF
  __int64 v114; // [rsp+90h] [rbp-78h] BYREF
  __int64 v115; // [rsp+98h] [rbp-70h] BYREF
  __int64 v116; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v117; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE *v118; // [rsp+B0h] [rbp-58h]
  __int64 v119; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v120; // [rsp+C0h] [rbp-48h]
  __int64 v121; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v122; // [rsp+D0h] [rbp-38h]
  __int64 v123; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v124; // [rsp+E0h] [rbp-28h]
  __int64 v125; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v126; // [rsp+F0h] [rbp-18h]
  __int64 v127; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v128; // [rsp+100h] [rbp-8h]
  __int64 v129; // [rsp+108h] [rbp+0h] BYREF
  __int64 v130; // [rsp+110h] [rbp+8h]
  __int64 v131; // [rsp+118h] [rbp+10h]
  __int64 v132; // [rsp+120h] [rbp+18h]
  __int64 v133; // [rsp+128h] [rbp+20h]
  __int64 v134; // [rsp+130h] [rbp+28h] BYREF
  __int64 v135; // [rsp+138h] [rbp+30h]
  __int64 v136; // [rsp+140h] [rbp+38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v138; // [rsp+160h] [rbp+58h] BYREF
  _QWORD v139[7]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v140[80]; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v141[48]; // [rsp+438h] [rbp+330h] BYREF

  v110 = a10;
  v109 = a14;
  v133 = a18;
  v24 = 0LL;
  v25 = a15;
  v118 = a20;
  v132 = a21;
  v113 = 0LL;
  v107 = 0;
  v116 = 0LL;
  v117 = 0LL;
  memset(v139, 0, sizeof(v139));
  v26 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v114 = 0LL;
  v115 = 0LL;
  if ( v26 )
  {
    v24 = InitializeEndpointContextFromParentContext(a1);
    if ( v24 )
      goto LABEL_74;
  }
  if ( (*(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0) && !v25 )
    goto LABEL_6;
  v24 = KfdAleAcquireFlowHandleForFlow(a1, v25, &v113);
  if ( v24 )
    goto LABEL_74;
  v107 = 1;
  if ( v25 )
  {
    v27 = v25;
    v106 = *(_BYTE *)(v25 + 35) & 1;
    v28 = v25;
  }
  else
  {
LABEL_6:
    v27 = a1;
    v28 = a1;
    v106 = (*(_DWORD *)(a1 + 32) & 0x1000000) != 0;
  }
  v29 = v28 + 136;
  if ( a19 )
  {
    v60 = v106;
    goto LABEL_70;
  }
  v30 = 0LL;
  v131 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v123 = 0LL;
  v124 = 0LL;
  v121 = 0LL;
  v122 = 0LL;
  v125 = 0LL;
  v126 = 0LL;
  v127 = 0LL;
  v128 = 0LL;
  v129 = 0LL;
  v130 = 0LL;
  v134 = 0LL;
  v135 = 0LL;
  v136 = 0LL;
  memset(v141, 0, sizeof(v141));
  memset(v140, 0, sizeof(v140));
  v31 = *(_QWORD *)(a1 + 488);
  v32 = *(_QWORD *)(a1 + 496);
  v111[0] = a2;
  v111[1] = *a3;
  v112 = v141;
  v120 = *(_QWORD *)(v31 + 16);
  LODWORD(v119) = *(unsigned __int16 *)(v31 + 10);
  v33 = 2LL * a3[1];
  LODWORD(v141[v33]) = 12;
  v141[v33 + 1] = &v119;
  v122 = v32 + 136;
  LODWORD(v121) = *(_DWORD *)(v32 + 48);
  v34 = 2LL * a3[2];
  LODWORD(v141[v34]) = 16;
  v141[v34 + 1] = &v121;
  v35 = *(void **)(v32 + 200);
  if ( !v35 )
    v35 = &gAleNullSid;
  v36 = 2LL * a3[37];
  LODWORD(v141[v36]) = 13;
  v141[v36 + 1] = v35;
  v37 = *(_QWORD *)(v32 + 96);
  if ( v37 )
  {
    v24 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 32LL), &v114);
    if ( v24 )
      goto LABEL_74;
    v30 = v131;
  }
  v38 = *(_WORD *)(a1 + 40);
  v39 = 2LL * a3[38];
  LODWORD(v141[v39]) = 12;
  v141[v39 + 1] = &v114;
  v40 = 16LL * a3[7];
  *(_OWORD *)&v141[2 * a3[3]] = *a6;
  *(_OWORD *)((char *)v141 + v40) = *a11;
  v41 = 2LL * a3[41];
  LODWORD(v141[v41]) = 20;
  v141[v41 + 1] = v27 + 448;
  v42 = 2LL * a3[43];
  LODWORD(v141[v42]) = 20;
  v141[v42 + 1] = v27 + 456;
  LOBYTE(v40) = a13;
  v43 = 2LL * a3[11];
  LODWORD(v141[v43]) = 1;
  LOBYTE(v141[v43 + 1]) = v40;
  v44 = 2LL * a3[6];
  LODWORD(v141[v44]) = 1;
  LOBYTE(v141[v44 + 1]) = a4;
  if ( a4 == 1 && v38 == 2 || v38 == 23 && a4 == 58 )
  {
    v90 = 2LL * a3[5];
    v91 = 2LL * a3[8];
    v92 = *(unsigned __int8 *)(v109 + 4);
    LODWORD(v141[v90]) = 2;
    LOWORD(v141[v90 + 1]) = v92;
    LOWORD(v90) = *(unsigned __int8 *)(v109 + 5);
    LODWORD(v141[v91]) = 2;
    LOWORD(v141[v91 + 1]) = v90;
    if ( v38 != 2 )
    {
      if ( (unsigned __int8)(v92 + 0x80) > 1u )
        goto LABEL_14;
      goto LABEL_85;
    }
    if ( (unsigned __int8)v92 <= 0x12u )
    {
      v93 = 418049;
      if ( _bittest(&v93, v92) )
      {
LABEL_85:
        v94 = *(_DWORD *)v109;
        LODWORD(v140[0]) |= 0x8000000u;
        LODWORD(v140[25]) = v94;
      }
    }
  }
  else
  {
    v45 = 2LL * a3[5];
    LODWORD(v141[v45]) = 2;
    LOWORD(v141[v45 + 1]) = __ROR2__(a7, 8);
    v46 = 2LL * a3[8];
    v47 = __ROR2__(a12, 8);
    LODWORD(v141[v46]) = 2;
    LOWORD(v141[v46 + 1]) = v47;
    v48 = 2LL * a3[42];
    LODWORD(v141[v48]) = 20;
    v141[v48 + 1] = v27 + 464;
    v49 = 2LL * a3[44];
    LODWORD(v141[v49]) = 20;
    v141[v49 + 1] = v27 + 472;
  }
LABEL_14:
  v50 = 2LL * a3[4];
  v51 = 2LL * a3[13];
  v52 = *(_QWORD *)(a5 + 8);
  LODWORD(v141[v50]) = 1;
  LOBYTE(v141[v50 + 1]) = a8;
  v53 = 2LL * a3[12];
  LODWORD(v141[v53]) = 4;
  v141[v53 + 1] = &a9;
  LODWORD(v141[v51]) = 3;
  LODWORD(v141[v51 + 1]) = *(_DWORD *)(*(_QWORD *)(v52 + 40) + 20LL);
  v54 = 2LL * a3[14];
  LODWORD(v141[v54]) = 3;
  v55 = 2LL * a3[15];
  v26 = *(_DWORD *)(a1 + 24) == 6;
  LODWORD(v141[v54 + 1]) = *(_DWORD *)(*(_QWORD *)(v52 + 40) + 24LL);
  LODWORD(v50) = a16;
  LODWORD(v141[v55]) = 3;
  LODWORD(v141[v55 + 1]) = v50;
  if ( !v26 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v95 = *(_BYTE *)(v25 + 501);
    if ( v95 == 1 )
      HIDWORD(v140[0]) |= 0x40u;
    if ( v95 == 2 )
      HIDWORD(v140[0]) |= 0x80u;
  }
  else
  {
    v25 = a1;
  }
  v56 = *(_QWORD *)(v25 + 432);
  if ( v56
    && (*(_DWORD *)(v25 + 36) & 0x10000) != 0
    && (OriginalAppId = AleGetOriginalAppId(v56, v54, v52), (v30 = OriginalAppId) != 0) )
  {
    v124 = *(_QWORD *)(OriginalAppId + 8);
    LODWORD(v123) = *(unsigned __int16 *)(OriginalAppId + 2);
    v97 = 2LL * a3[36];
    LODWORD(v141[v97]) = 12;
    v141[v97 + 1] = &v123;
  }
  else
  {
    LODWORD(v141[2 * a3[36]]) = 0;
  }
  v57 = 0;
  v58 = 2LL * a3[16];
  LODWORD(v141[2 * a3[16]]) = 3;
  if ( v29 )
  {
    v59 = *(_DWORD *)(v29 + 32);
    if ( (v59 & 1) != 0 )
      v57 = 2;
    if ( (v59 & 0x800) != 0 )
      v57 |= 0x10000u;
  }
  v60 = v106;
  v61 = v57 | 1;
  if ( !v106 )
    v61 = v57;
  v62 = v61 | 0x10;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    v62 = v61;
  v63 = v62 | 0x200000;
  if ( !v30 )
    v63 = v62;
  v26 = *(_QWORD *)(v25 + 216) == 0LL;
  LODWORD(v141[v58 + 1]) = v63;
  if ( !v26 )
  {
    WfpAleQueryPeerTokenInformation(v25, &v117, &v116);
    if ( v116 )
    {
      v126 = v116 + 136;
      LODWORD(v125) = *(_DWORD *)(v116 + 48);
      v98 = 2LL * a3[9];
      LODWORD(v141[v98]) = 16;
      v141[v98 + 1] = &v125;
    }
    if ( v117 )
    {
      v128 = v117 + 136;
      LODWORD(v127) = *(_DWORD *)(v117 + 48);
      v99 = 2LL * a3[10];
      LODWORD(v141[v99]) = 16;
      v141[v99 + 1] = &v127;
    }
  }
  v64 = *(_DWORD *)(a1 + 620);
  v65 = 2LL * a3[40];
  v26 = *(_DWORD *)(a1 + 688) == 1;
  v134 = a1;
  LOBYTE(v135) = 0;
  LODWORD(v141[v65]) = 3;
  LODWORD(v141[v65 + 1]) = v64;
  v140[70] = a1;
  if ( v26 )
    HIDWORD(v140[0]) |= 0x80000u;
  v66 = *(_QWORD *)(a1 + 488);
  v67 = LODWORD(v140[0]) | 0x80;
  v140[1] = &v134;
  LODWORD(v140[0]) |= 0xA0u;
  v140[8] = *(_QWORD *)(v66 + 32);
  v130 = *(_QWORD *)(v66 + 16);
  LODWORD(v129) = *(unsigned __int16 *)(v66 + 10);
  v140[6] = &v129;
  LODWORD(v140[0]) = v67 | 0x38;
  v140[7] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  v140[4] = v113;
  LODWORD(v140[0]) = v67 | 0x83A;
  LODWORD(v140[35]) = a17;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LODWORD(v140[10]) = v64;
  v68 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v69 = (char *)endpointHandleTable + v68;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v68 + 64), &LockHandle);
  v70 = 0;
  if ( *((int *)v69 + 18) >= 0 )
  {
    v71 = v69 + 128;
    do
    {
      while ( *v71 )
        ;
      ++v70;
      v71 += 16;
    }
    while ( v70 <= *((_DWORD *)v69 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v68 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v68 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    WfpHashtableInsert((char *)endpointHandleTable + v68 + 384, a1 + 520);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v68 + 384));
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v72 = *(_QWORD *)(a1 + 552);
  v73 = *(_QWORD *)(a1 + 544);
  if ( v72 )
  {
    memset(&v138, 0, sizeof(v138));
    v74 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v75 = (char *)endpointHandleTable + v74;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v74 + 64), &v138);
    v76 = 0;
    if ( *((int *)v75 + 18) >= 0 )
    {
      v77 = v75 + 128;
      do
      {
        while ( *v77 )
          ;
        ++v76;
        v77 += 16;
      }
      while ( v76 <= *((_DWORD *)v75 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v72 + 544),
            *(_QWORD *)((char *)endpointHandleTable + v74 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v74 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v72 + 536) = *(_QWORD *)(v72 + 544);
      WfpHashtableInsert((char *)endpointHandleTable + v74 + 384, v72 + 520);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v74 + 384));
      WfpAleIncrementWaitRefEx(v72 + 104, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&v138);
    v78 = *(_QWORD *)(v72 + 544);
  }
  else
  {
    v78 = 0LL;
  }
  v79 = LODWORD(v140[0]) | 0x8000;
  v139[6] = v78;
  LODWORD(v140[0]) |= 0x8000u;
  v140[14] = v73;
  if ( v78 )
  {
    v79 |= 0x4000000u;
    v140[24] = v78;
    LODWORD(v140[0]) = v79;
  }
  if ( LODWORD(v139[1]) )
  {
    v79 |= 0x20000u;
    LODWORD(v140[15]) = v139[1];
    LODWORD(v140[0]) = v79;
  }
  if ( v139[2] )
  {
    v79 |= 0x10000u;
    v140[16] = v139[2];
    LODWORD(v140[0]) = v79;
    LODWORD(v140[17]) = v139[3];
  }
  if ( v139[4] )
  {
    v79 |= 0x800000u;
    v140[18] = v139[4];
    LODWORD(v140[0]) = v79;
    LODWORD(v140[19]) = v139[5];
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    v140[63] = *(_QWORD *)(a1 + 320);
  if ( *(_QWORD *)(a1 + 704) )
  {
    v140[33] = *(_QWORD *)(a1 + 704);
    LODWORD(v140[0]) = v79 | 0x80000000;
  }
  v80 = *(_QWORD *)(a1 + 496);
  v81 = v132;
  v82 = v133;
  v24 = 0LL;
  v140[71] = *(_QWORD *)(v80 + 88);
  v140[73] = *(_QWORD *)(a1 + 712);
  LOBYTE(v140[74]) = *(_BYTE *)(v80 + 104);
  *(_OWORD *)&v140[75] = *(_OWORD *)(v80 + 112);
  v140[77] = *(_QWORD *)(v80 + 128);
  v83 = KfdClassify(LOWORD(v111[0]), v111, v140, v133, 0LL, v132);
  if ( v83 )
  {
    v100 = v83;
    v101 = "KfdClassify";
  }
  else
  {
    v84 = v140[13];
    if ( v140[13] && *(_BYTE *)(v140[13] + 81LL) )
    {
      if ( !*(_DWORD *)(v140[13] + 8LL) )
        v84 = *(_QWORD *)(v140[13] + 336LL);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v84 + 84), 0xFFFFFFFF) == 1 )
      {
        v102 = *(void (__fastcall **)(__int64, _QWORD))(v84 + 24);
        *(_BYTE *)(v84 + 81) = 0;
        v102(v84, 0LL);
      }
      v100 = 259LL;
    }
    else
    {
      if ( *(_DWORD *)v81 != 4097 )
        goto LABEL_63;
      v100 = 3221225506LL;
    }
    v101 = "WfpAleClassify";
  }
  v103 = WfpReportSysErrorAsNtStatus(v84, v101, v100);
  v24 = v103;
  if ( v103 && (_DWORD)v103 != 259 )
  {
    WfpShimIndicateDiscardGeneral(LOWORD(v111[0]), (int)v111, (int)v140, v82, 0, v81);
    goto LABEL_66;
  }
LABEL_63:
  v85 = 0LL;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v85 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v85) )
  {
    if ( v82 )
      v104 = *(_QWORD *)(v82 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v104 = v140[63];
    IndicateAleSuccessAudit(LOWORD(v111[0]), (unsigned int)v111, (unsigned int)v140, *(_QWORD *)(v81 + 16), v104);
  }
LABEL_66:
  if ( v24 )
  {
    WfpReportError(v24, (int)"WfpAleClassify");
    goto LABEL_74;
  }
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v87 = a5;
      v86 = v110;
      WPP_SF_S_IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        19,
        (unsigned int)&WPP_1d071fadeef238e82d635e035bd1699d_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        **(_QWORD **)(a5 + 16),
        __ROR2__(a7, 8),
        v110,
        __ROR2__(a12, 8),
        *(_DWORD *)(a1 + 24));
      goto LABEL_71;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v87 = a5;
    v86 = v110;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20,
      (unsigned int)&WPP_1d071fadeef238e82d635e035bd1699d_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      **(_QWORD **)(a5 + 16),
      __ROR2__(a7, 8),
      v110,
      __ROR2__(a12, 8),
      *(_DWORD *)(a1 + 24));
    goto LABEL_71;
  }
LABEL_70:
  v86 = v110;
  v87 = a5;
LABEL_71:
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    *v118 = 0;
  }
  else
  {
    LOBYTE(v105) = v60;
    IsFilterPresent = WfpStreamIsFilterPresent(*(unsigned __int16 *)(a1 + 40), a7, a12, v87, v86, a16, v105, &v113);
    *v118 = IsFilterPresent;
  }
LABEL_74:
  if ( v115 )
  {
    WfpPoolFree(&v115);
    v115 = 0LL;
    LODWORD(v114) = 0;
  }
  if ( v107 )
    KfdAleReleaseFlowHandleForFlow(a1);
  if ( v24 )
    WfpReportError(v24, (int)"WfpAlepFlowEstablishedNotification");
  return v24;
}
