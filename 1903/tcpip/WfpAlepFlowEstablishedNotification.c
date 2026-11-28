/*
 * XREFs of WfpAlepFlowEstablishedNotification @ 0x1C0035E50
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C001BAD0 (ProcessALEForTransportPacket.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0035B00 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00B471C (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleConnectCompletionNotification @ 0x1C0160060 (WfpAleConnectCompletionNotification.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0002350 (WfpShimIndicateDiscardGeneral.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpRestructureHashtable @ 0x1C00910A0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00910F0 (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0158C54 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C015D0DC (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015FA70 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C015FB5C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C015FC38 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C016A098 (WfpAleQueryPeerTokenInformation.c)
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
  int v56; // edx
  __int64 v57; // r8
  int v58; // eax
  char v59; // r12
  int v60; // ecx
  int v61; // edx
  int v62; // eax
  int v63; // r8d
  __int64 v64; // rax
  __int64 v65; // rcx
  int v66; // edx
  __int64 v67; // rsi
  char *v68; // rdi
  int v69; // edx
  _DWORD *v70; // rcx
  __int64 v71; // rsi
  __int64 v72; // r15
  __int64 v73; // r14
  char *v74; // rdi
  int v75; // edx
  _DWORD *v76; // rcx
  __int64 v77; // rax
  int v78; // ecx
  __int64 v79; // rcx
  __int64 v80; // rdi
  __int64 v81; // r14
  int v82; // eax
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // r14
  __int64 v86; // rdi
  char IsFilterPresent; // al
  __int64 v89; // rax
  __int64 v90; // rcx
  unsigned int v91; // r8d
  int v92; // ecx
  int v93; // eax
  char v94; // al
  __int64 OriginalAppId; // rax
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rax
  int v99; // r8d
  const char *v100; // rdx
  void (__fastcall *v101)(__int64, _QWORD); // rax
  __int64 v102; // rax
  __int64 v103; // rax
  int v104; // [rsp+38h] [rbp-D0h]
  char v105; // [rsp+58h] [rbp-B0h]
  char v106; // [rsp+59h] [rbp-AFh]
  __int64 v108; // [rsp+68h] [rbp-A0h]
  __int64 v109; // [rsp+70h] [rbp-98h]
  _DWORD v110[2]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v111; // [rsp+80h] [rbp-88h]
  __int64 v112; // [rsp+88h] [rbp-80h] BYREF
  __int64 v113; // [rsp+90h] [rbp-78h] BYREF
  __int64 v114; // [rsp+98h] [rbp-70h] BYREF
  __int64 v115; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v116; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE *v117; // [rsp+B0h] [rbp-58h]
  __int64 v118; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v119; // [rsp+C0h] [rbp-48h]
  __int64 v120; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v121; // [rsp+D0h] [rbp-38h]
  __int64 v122; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v123; // [rsp+E0h] [rbp-28h]
  __int64 v124; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v125; // [rsp+F0h] [rbp-18h]
  __int64 v126; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v127; // [rsp+100h] [rbp-8h]
  __int64 v128; // [rsp+108h] [rbp+0h] BYREF
  __int64 v129; // [rsp+110h] [rbp+8h]
  __int64 v130; // [rsp+118h] [rbp+10h]
  __int64 v131; // [rsp+120h] [rbp+18h]
  __int64 v132; // [rsp+128h] [rbp+20h]
  __int64 v133; // [rsp+130h] [rbp+28h] BYREF
  __int64 v134; // [rsp+138h] [rbp+30h]
  __int64 v135; // [rsp+140h] [rbp+38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v137; // [rsp+160h] [rbp+58h] BYREF
  _QWORD v138[7]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v139[80]; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v140[48]; // [rsp+438h] [rbp+330h] BYREF

  v109 = a10;
  v108 = a14;
  v132 = a18;
  v24 = 0LL;
  v25 = a15;
  v117 = a20;
  v131 = a21;
  v112 = 0LL;
  v106 = 0;
  v115 = 0LL;
  v116 = 0LL;
  memset(v138, 0, sizeof(v138));
  v26 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v113 = 0LL;
  v114 = 0LL;
  if ( v26 )
  {
    v24 = InitializeEndpointContextFromParentContext(a1);
    if ( v24 )
      goto LABEL_74;
  }
  if ( (*(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0) && !v25 )
    goto LABEL_6;
  v24 = KfdAleAcquireFlowHandleForFlow(a1, v25, &v112);
  if ( v24 )
    goto LABEL_74;
  v106 = 1;
  if ( v25 )
  {
    v27 = v25;
    v105 = *(_BYTE *)(v25 + 35) & 1;
    v28 = v25;
  }
  else
  {
LABEL_6:
    v27 = a1;
    v28 = a1;
    v105 = (*(_DWORD *)(a1 + 32) & 0x1000000) != 0;
  }
  v29 = v28 + 136;
  if ( a19 )
  {
    v59 = v105;
    goto LABEL_70;
  }
  v30 = 0LL;
  v130 = 0LL;
  v118 = 0LL;
  v119 = 0LL;
  v122 = 0LL;
  v123 = 0LL;
  v120 = 0LL;
  v121 = 0LL;
  v124 = 0LL;
  v125 = 0LL;
  v126 = 0LL;
  v127 = 0LL;
  v128 = 0LL;
  v129 = 0LL;
  v133 = 0LL;
  v134 = 0LL;
  v135 = 0LL;
  memset(v140, 0, sizeof(v140));
  memset(v139, 0, sizeof(v139));
  v31 = *(_QWORD *)(a1 + 488);
  v32 = *(_QWORD *)(a1 + 496);
  v110[0] = a2;
  v110[1] = *a3;
  v111 = v140;
  v119 = *(_QWORD *)(v31 + 16);
  LODWORD(v118) = *(unsigned __int16 *)(v31 + 10);
  v33 = 2LL * a3[1];
  LODWORD(v140[v33]) = 12;
  v140[v33 + 1] = &v118;
  v121 = v32 + 136;
  LODWORD(v120) = *(_DWORD *)(v32 + 48);
  v34 = 2LL * a3[2];
  LODWORD(v140[v34]) = 16;
  v140[v34 + 1] = &v120;
  v35 = *(void **)(v32 + 200);
  if ( !v35 )
    v35 = &gAleNullSid;
  v36 = 2LL * a3[37];
  LODWORD(v140[v36]) = 13;
  v140[v36 + 1] = v35;
  v37 = *(_QWORD *)(v32 + 96);
  if ( v37 )
  {
    v24 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 32LL), &v113);
    if ( v24 )
      goto LABEL_74;
    v30 = v130;
  }
  v38 = *(_WORD *)(a1 + 40);
  v39 = 2LL * a3[38];
  LODWORD(v140[v39]) = 12;
  v140[v39 + 1] = &v113;
  v40 = 16LL * a3[7];
  *(_OWORD *)&v140[2 * a3[3]] = *a6;
  *(_OWORD *)((char *)v140 + v40) = *a11;
  v41 = 2LL * a3[41];
  LODWORD(v140[v41]) = 20;
  v140[v41 + 1] = v27 + 448;
  v42 = 2LL * a3[43];
  LODWORD(v140[v42]) = 20;
  v140[v42 + 1] = v27 + 456;
  LOBYTE(v40) = a13;
  v43 = 2LL * a3[11];
  LODWORD(v140[v43]) = 1;
  LOBYTE(v140[v43 + 1]) = v40;
  v44 = 2LL * a3[6];
  LODWORD(v140[v44]) = 1;
  LOBYTE(v140[v44 + 1]) = a4;
  if ( a4 == 1 && v38 == 2 || v38 == 23 && a4 == 58 )
  {
    v89 = 2LL * a3[5];
    v90 = 2LL * a3[8];
    v91 = *(unsigned __int8 *)(v108 + 4);
    LODWORD(v140[v89]) = 2;
    LOWORD(v140[v89 + 1]) = v91;
    LOWORD(v89) = *(unsigned __int8 *)(v108 + 5);
    LODWORD(v140[v90]) = 2;
    LOWORD(v140[v90 + 1]) = v89;
    if ( v38 != 2 )
    {
      if ( (unsigned __int8)(v91 + 0x80) > 1u )
        goto LABEL_14;
      goto LABEL_85;
    }
    if ( (unsigned __int8)v91 <= 0x12u )
    {
      v92 = 418049;
      if ( _bittest(&v92, v91) )
      {
LABEL_85:
        v93 = *(_DWORD *)v108;
        LODWORD(v139[0]) |= 0x8000000u;
        LODWORD(v139[25]) = v93;
      }
    }
  }
  else
  {
    v45 = 2LL * a3[5];
    LODWORD(v140[v45]) = 2;
    LOWORD(v140[v45 + 1]) = __ROR2__(a7, 8);
    v46 = 2LL * a3[8];
    v47 = __ROR2__(a12, 8);
    LODWORD(v140[v46]) = 2;
    LOWORD(v140[v46 + 1]) = v47;
    v48 = 2LL * a3[42];
    LODWORD(v140[v48]) = 20;
    v140[v48 + 1] = v27 + 464;
    v49 = 2LL * a3[44];
    LODWORD(v140[v49]) = 20;
    v140[v49 + 1] = v27 + 472;
  }
LABEL_14:
  v50 = 2LL * a3[4];
  v51 = 2LL * a3[13];
  v52 = *(_QWORD *)(a5 + 8);
  LODWORD(v140[v50]) = 1;
  LOBYTE(v140[v50 + 1]) = a8;
  v53 = 2LL * a3[12];
  LODWORD(v140[v53]) = 4;
  v140[v53 + 1] = &a9;
  LODWORD(v140[v51]) = 3;
  LODWORD(v140[v51 + 1]) = *(_DWORD *)(*(_QWORD *)(v52 + 40) + 20LL);
  v54 = 2LL * a3[14];
  LODWORD(v140[v54]) = 3;
  v55 = 2LL * a3[15];
  v26 = *(_DWORD *)(a1 + 24) == 6;
  LODWORD(v140[v54 + 1]) = *(_DWORD *)(*(_QWORD *)(v52 + 40) + 24LL);
  LODWORD(v50) = a16;
  LODWORD(v140[v55]) = 3;
  LODWORD(v140[v55 + 1]) = v50;
  if ( !v26 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v94 = *(_BYTE *)(v25 + 501);
    if ( v94 == 1 )
      HIDWORD(v139[0]) |= 0x40u;
    if ( v94 == 2 )
      HIDWORD(v139[0]) |= 0x80u;
  }
  else
  {
    v25 = a1;
  }
  if ( *(_QWORD *)(v25 + 432)
    && (*(_DWORD *)(v25 + 36) & 0x10000) != 0
    && (OriginalAppId = AleGetOriginalAppId(), (v30 = OriginalAppId) != 0) )
  {
    v123 = *(_QWORD *)(OriginalAppId + 8);
    LODWORD(v122) = *(unsigned __int16 *)(OriginalAppId + 2);
    v96 = 2LL * a3[36];
    LODWORD(v140[v96]) = 12;
    v140[v96 + 1] = &v122;
  }
  else
  {
    LODWORD(v140[2 * a3[36]]) = 0;
  }
  v56 = 0;
  v57 = 2LL * a3[16];
  LODWORD(v140[2 * a3[16]]) = 3;
  if ( v29 )
  {
    v58 = *(_DWORD *)(v29 + 32);
    if ( (v58 & 1) != 0 )
      v56 = 2;
    if ( (v58 & 0x800) != 0 )
      v56 |= 0x10000u;
  }
  v59 = v105;
  v60 = v56 | 1;
  if ( !v105 )
    v60 = v56;
  v61 = v60 | 0x10;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    v61 = v60;
  v62 = v61 | 0x200000;
  if ( !v30 )
    v62 = v61;
  v26 = *(_QWORD *)(v25 + 216) == 0LL;
  LODWORD(v140[v57 + 1]) = v62;
  if ( !v26 )
  {
    WfpAleQueryPeerTokenInformation(v25, &v116, &v115);
    if ( v115 )
    {
      v125 = v115 + 136;
      LODWORD(v124) = *(_DWORD *)(v115 + 48);
      v97 = 2LL * a3[9];
      LODWORD(v140[v97]) = 16;
      v140[v97 + 1] = &v124;
    }
    if ( v116 )
    {
      v127 = v116 + 136;
      LODWORD(v126) = *(_DWORD *)(v116 + 48);
      v98 = 2LL * a3[10];
      LODWORD(v140[v98]) = 16;
      v140[v98 + 1] = &v126;
    }
  }
  v63 = *(_DWORD *)(a1 + 620);
  v64 = 2LL * a3[40];
  v26 = *(_DWORD *)(a1 + 688) == 1;
  v133 = a1;
  LOBYTE(v134) = 0;
  LODWORD(v140[v64]) = 3;
  LODWORD(v140[v64 + 1]) = v63;
  v139[70] = a1;
  if ( v26 )
    HIDWORD(v139[0]) |= 0x80000u;
  v65 = *(_QWORD *)(a1 + 488);
  v66 = LODWORD(v139[0]) | 0x80;
  v139[1] = &v133;
  LODWORD(v139[0]) |= 0xA0u;
  v139[8] = *(_QWORD *)(v65 + 32);
  v129 = *(_QWORD *)(v65 + 16);
  LODWORD(v128) = *(unsigned __int16 *)(v65 + 10);
  v139[6] = &v128;
  LODWORD(v139[0]) = v66 | 0x38;
  v139[7] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  v139[4] = v112;
  LODWORD(v139[0]) = v66 | 0x83A;
  LODWORD(v139[35]) = a17;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LODWORD(v139[10]) = v63;
  v67 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v68 = (char *)endpointHandleTable + v67;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v67 + 64), &LockHandle);
  v69 = 0;
  if ( *((int *)v68 + 18) >= 0 )
  {
    v70 = v68 + 128;
    do
    {
      while ( *v70 )
        ;
      ++v69;
      v70 += 16;
    }
    while ( v69 <= *((_DWORD *)v68 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v67 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v67 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    WfpHashtableInsert((char *)endpointHandleTable + v67 + 384, a1 + 520);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v67 + 384));
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v71 = *(_QWORD *)(a1 + 552);
  v72 = *(_QWORD *)(a1 + 544);
  if ( v71 )
  {
    memset(&v137, 0, sizeof(v137));
    v73 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v74 = (char *)endpointHandleTable + v73;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v73 + 64), &v137);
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
            (volatile signed __int64 *)(v71 + 544),
            *(_QWORD *)((char *)endpointHandleTable + v73 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v73 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v71 + 536) = *(_QWORD *)(v71 + 544);
      WfpHashtableInsert((char *)endpointHandleTable + v73 + 384, v71 + 520);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v73 + 384));
      WfpAleIncrementWaitRefEx(v71 + 104, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&v137);
    v77 = *(_QWORD *)(v71 + 544);
  }
  else
  {
    v77 = 0LL;
  }
  v78 = LODWORD(v139[0]) | 0x8000;
  v138[6] = v77;
  LODWORD(v139[0]) |= 0x8000u;
  v139[14] = v72;
  if ( v77 )
  {
    v78 |= 0x4000000u;
    v139[24] = v77;
    LODWORD(v139[0]) = v78;
  }
  if ( LODWORD(v138[1]) )
  {
    v78 |= 0x20000u;
    LODWORD(v139[15]) = v138[1];
    LODWORD(v139[0]) = v78;
  }
  if ( v138[2] )
  {
    v78 |= 0x10000u;
    v139[16] = v138[2];
    LODWORD(v139[0]) = v78;
    LODWORD(v139[17]) = v138[3];
  }
  if ( v138[4] )
  {
    v78 |= 0x800000u;
    v139[18] = v138[4];
    LODWORD(v139[0]) = v78;
    LODWORD(v139[19]) = v138[5];
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    v139[63] = *(_QWORD *)(a1 + 320);
  if ( *(_QWORD *)(a1 + 704) )
  {
    v139[33] = *(_QWORD *)(a1 + 704);
    LODWORD(v139[0]) = v78 | 0x80000000;
  }
  v79 = *(_QWORD *)(a1 + 496);
  v80 = v131;
  v81 = v132;
  v24 = 0LL;
  v139[71] = *(_QWORD *)(v79 + 88);
  v139[73] = *(_QWORD *)(a1 + 712);
  LOBYTE(v139[74]) = *(_BYTE *)(v79 + 104);
  *(_OWORD *)&v139[75] = *(_OWORD *)(v79 + 112);
  v139[77] = *(_QWORD *)(v79 + 128);
  v82 = KfdClassify(LOWORD(v110[0]), v110, v139, v132, 0LL, v131);
  if ( v82 )
  {
    v99 = v82;
    v100 = "KfdClassify";
  }
  else
  {
    v83 = v139[13];
    if ( v139[13] && *(_BYTE *)(v139[13] + 81LL) )
    {
      if ( !*(_DWORD *)(v139[13] + 8LL) )
        v83 = *(_QWORD *)(v139[13] + 336LL);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v83 + 84), 0xFFFFFFFF) == 1 )
      {
        v101 = *(void (__fastcall **)(__int64, _QWORD))(v83 + 24);
        *(_BYTE *)(v83 + 81) = 0;
        v101(v83, 0LL);
      }
      v99 = 259;
    }
    else
    {
      if ( *(_DWORD *)v80 != 4097 )
        goto LABEL_63;
      v99 = -1073741790;
    }
    v100 = "WfpAleClassify";
  }
  v102 = WfpReportSysErrorAsNtStatus(v83, (int)v100, v99);
  v24 = v102;
  if ( v102 && (_DWORD)v102 != 259 )
  {
    WfpShimIndicateDiscardGeneral(LOWORD(v110[0]), (int)v110, (int)v139, v81, 0, v80);
    goto LABEL_66;
  }
LABEL_63:
  v84 = 0LL;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v84 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v84) )
  {
    if ( v81 )
      v103 = *(_QWORD *)(v81 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v103 = v139[63];
    IndicateAleSuccessAudit(LOWORD(v110[0]), (unsigned int)v110, (unsigned int)v139, *(_QWORD *)(v80 + 16), v103);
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
      v86 = a5;
      v85 = v109;
      WPP_SF_S_IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        19,
        (unsigned int)&WPP_978b242c47c73c02889f6a8a7f52bee6_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        **(_QWORD **)(a5 + 16),
        __ROR2__(a7, 8),
        v109,
        __ROR2__(a12, 8),
        *(_DWORD *)(a1 + 24));
      goto LABEL_71;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v86 = a5;
    v85 = v109;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20,
      (unsigned int)&WPP_978b242c47c73c02889f6a8a7f52bee6_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      **(_QWORD **)(a5 + 16),
      __ROR2__(a7, 8),
      v109,
      __ROR2__(a12, 8),
      *(_DWORD *)(a1 + 24));
    goto LABEL_71;
  }
LABEL_70:
  v85 = v109;
  v86 = a5;
LABEL_71:
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    *v117 = 0;
  }
  else
  {
    LOBYTE(v104) = v59;
    IsFilterPresent = WfpStreamIsFilterPresent(*(unsigned __int16 *)(a1 + 40), a7, a12, v86, v85, a16, v104, &v112);
    *v117 = IsFilterPresent;
  }
LABEL_74:
  if ( v114 )
  {
    WfpPoolFree(&v114);
    v114 = 0LL;
    LODWORD(v113) = 0;
  }
  if ( v106 )
    KfdAleReleaseFlowHandleForFlow(a1);
  if ( v24 )
    WfpReportError(v24, (int)"WfpAlepFlowEstablishedNotification");
  return v24;
}
