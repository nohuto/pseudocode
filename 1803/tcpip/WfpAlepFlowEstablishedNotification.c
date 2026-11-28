/*
 * XREFs of WfpAlepFlowEstablishedNotification @ 0x1C00737B0
 * Callers:
 *     WfpAleAuthorizeAcceptComplete @ 0x1C003EFEC (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0041694 (WfpAleAuthorizeConnectComplete.c)
 *     ProcessALEForTransportPacket @ 0x1C0051B30 (ProcessALEForTransportPacket.c)
 *     WfpAleConnectCompletionNotification @ 0x1C012AE78 (WfpAleConnectCompletionNotification.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00065D0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     WfpAlePreClassify @ 0x1C004C3A0 (WfpAlePreClassify.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007960C (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpHashtableInsert @ 0x1C0091A3C (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0123BD4 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C012837C (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C012A97C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C012AA54 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0134BF4 (WfpAleQueryPeerTokenInformation.c)
 *     WfpRestructureHashtable @ 0x1C01439C4 (WfpRestructureHashtable.c)
 */

__int64 __fastcall WfpAlepFlowEstablishedNotification(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        _DWORD *a6,
        unsigned __int16 a7,
        char a8,
        char a9,
        __int64 a10,
        _DWORD *a11,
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
  __int64 v23; // r14
  __int64 v26; // rdi
  bool v27; // zf
  __int64 v28; // rax
  int v29; // r12d
  char v30; // r12
  _OWORD *v31; // r12
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  void *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int128 v41; // xmm0
  __int16 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int16 v49; // ax
  __int64 v50; // rcx
  __int16 v51; // ax
  __int64 v52; // rcx
  __int64 v53; // rcx
  char v54; // al
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rax
  __int64 v61; // rcx
  int v62; // r10d
  __int64 v63; // r9
  int v64; // edx
  __int64 v65; // rax
  __int64 v66; // r8
  int v67; // eax
  int v68; // ecx
  int v69; // edx
  int v70; // r8d
  __int64 v71; // rax
  __int64 v72; // rcx
  int v73; // edx
  __int64 v74; // rdi
  char *v75; // rsi
  int v76; // edx
  _DWORD *v77; // rcx
  __int64 v78; // rdi
  __int64 v79; // r15
  __int64 v80; // rsi
  char *v81; // r14
  int v82; // edx
  _DWORD *v83; // rcx
  __int64 v84; // rax
  int v85; // ecx
  __int64 v86; // r14
  __int64 v87; // rsi
  __int64 v88; // rax
  unsigned int v89; // eax
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rsi
  char IsFilterPresent; // al
  char v95; // al
  __int64 v96; // r9
  __int64 v97; // rax
  __int64 v98; // rcx
  unsigned int v99; // edx
  int v100; // ecx
  int v101; // eax
  __int64 OriginalAppId; // rax
  __int64 v103; // rcx
  __int64 v104; // rax
  __int64 v105; // rax
  __int64 v106; // r8
  const char *v107; // rdx
  void (__fastcall *v108)(__int64, _QWORD); // rax
  __int64 v109; // rax
  __int64 v110; // rax
  int v111; // [rsp+30h] [rbp-D0h]
  char v112; // [rsp+50h] [rbp-B0h]
  char v114; // [rsp+54h] [rbp-ACh]
  __int64 v115; // [rsp+58h] [rbp-A8h]
  __int64 v116; // [rsp+68h] [rbp-98h] BYREF
  _OWORD *v117; // [rsp+70h] [rbp-90h]
  _QWORD v118[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v119; // [rsp+88h] [rbp-78h]
  __int64 v120; // [rsp+90h] [rbp-70h] BYREF
  __int64 v121; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v122; // [rsp+A0h] [rbp-60h]
  __int64 v123; // [rsp+A8h] [rbp-58h] BYREF
  void *v124; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v125; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v126; // [rsp+C0h] [rbp-40h]
  __int64 v127; // [rsp+C8h] [rbp-38h]
  __int64 v128; // [rsp+D0h] [rbp-30h]
  __int64 v129; // [rsp+D8h] [rbp-28h]
  __int64 v130; // [rsp+E0h] [rbp-20h]
  int v131; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v132; // [rsp+F0h] [rbp-10h]
  int v133; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v134; // [rsp+100h] [rbp+0h]
  int v135; // [rsp+108h] [rbp+8h] BYREF
  __int64 v136; // [rsp+110h] [rbp+10h]
  int v137; // [rsp+118h] [rbp+18h] BYREF
  __int64 v138; // [rsp+120h] [rbp+20h]
  int v139; // [rsp+128h] [rbp+28h] BYREF
  __int64 v140; // [rsp+130h] [rbp+30h]
  int v141; // [rsp+138h] [rbp+38h] BYREF
  __int64 v142; // [rsp+140h] [rbp+40h]
  _QWORD v143[7]; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v145; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v146[74]; // [rsp+1B0h] [rbp+B0h] BYREF
  _OWORD v147[24]; // [rsp+400h] [rbp+300h] BYREF

  v21 = a5;
  v23 = a15;
  v115 = a10;
  v128 = a14;
  v26 = 0LL;
  v130 = a18;
  v122 = a20;
  v129 = a21;
  v118[0] = 0LL;
  v112 = 0;
  v120 = 0LL;
  v121 = 0LL;
  memset(v143, 0, sizeof(v143));
  v27 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v123 = 0LL;
  v124 = 0LL;
  if ( v27 )
  {
    v26 = InitializeEndpointContextFromParentContext(a1);
    if ( v26 )
      goto LABEL_74;
  }
  if ( (*(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0) && !v23 )
    goto LABEL_6;
  v26 = KfdAleAcquireFlowHandleForFlow(a1, v23, v118);
  if ( v26 )
    goto LABEL_74;
  v112 = 1;
  if ( v23 )
  {
    LOBYTE(v29) = *(_BYTE *)(v23 + 35);
    v28 = v23 + 136;
  }
  else
  {
LABEL_6:
    v28 = a1 + 136;
    v29 = HIBYTE(*(_DWORD *)(a1 + 32));
  }
  v30 = v29 & 1;
  v119 = v28;
  v114 = v30;
  if ( a19 )
    goto LABEL_70;
  v31 = a11;
  v116 = 0LL;
  v117 = 0LL;
  v125 = 0LL;
  v126 = 0LL;
  v127 = 0LL;
  v26 = WfpAlePreClassify(a1, v147, a6, &a7, a11, &a12, 0LL);
  if ( !v26 )
  {
    memset(v147, 0, sizeof(v147));
    memset(v146, 0, sizeof(v146));
    v34 = *(_QWORD *)(a1 + 496);
    v35 = *(_QWORD *)(a1 + 488);
    LOWORD(v116) = a2;
    HIDWORD(v116) = *a3;
    v117 = v147;
    v132 = *(_QWORD *)(v35 + 16);
    v131 = *(unsigned __int16 *)(v35 + 10);
    v36 = a3[1];
    LODWORD(v147[v36]) = 12;
    *((_QWORD *)&v147[v36] + 1) = &v131;
    v134 = v34 + 104;
    v133 = *(_DWORD *)(v34 + 48);
    v37 = a3[2];
    LODWORD(v147[v37]) = 16;
    *((_QWORD *)&v147[v37] + 1) = &v133;
    v38 = &gAleNullSid;
    if ( *(_QWORD *)(v34 + 160) )
      v38 = *(void **)(v34 + 160);
    v39 = a3[37];
    LODWORD(v147[v39]) = 13;
    *((_QWORD *)&v147[v39] + 1) = v38;
    v40 = *(_QWORD *)(v34 + 96);
    if ( !v40 || (v26 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v40 + 8) + 32LL), &v123, v32, v33)) == 0 )
    {
      v41 = *(_OWORD *)a6;
      v42 = *(_WORD *)(a1 + 40);
      v43 = 2LL * a3[38];
      *((_DWORD *)v147 + 2 * v43) = 12;
      *((_QWORD *)v147 + v43 + 1) = &v123;
      v44 = a3[41];
      v147[a3[3]] = v41;
      v147[a3[7]] = *v31;
      LODWORD(v147[v44]) = 20;
      *((_QWORD *)&v147[v44] + 1) = a1 + 445;
      v45 = a3[43];
      LODWORD(v147[v45]) = 20;
      *((_QWORD *)&v147[v45] + 1) = a1 + 461;
      LOBYTE(v43) = a13;
      v46 = a3[11];
      LODWORD(v147[v46]) = 1;
      BYTE8(v147[v46]) = v43;
      v47 = a3[6];
      LODWORD(v147[v47]) = 1;
      BYTE8(v147[v47]) = a4;
      if ( v42 == 2 && a4 == 1 || a4 == 58 && v42 == 23 )
      {
        v96 = v128;
        v97 = 2LL * a3[5];
        v98 = a3[8];
        v99 = *(unsigned __int8 *)(v128 + 4);
        *((_DWORD *)v147 + 2 * v97) = 2;
        *((_WORD *)v147 + 4 * v97 + 4) = v99;
        LOWORD(v97) = *(unsigned __int8 *)(v96 + 5);
        LODWORD(v147[v98]) = 2;
        WORD4(v147[v98]) = v97;
        if ( v42 == 2 )
        {
          if ( (unsigned __int8)v99 <= 0x12u )
          {
            v100 = 418049;
            if ( _bittest(&v100, v99) )
              goto LABEL_105;
          }
        }
        else if ( (unsigned __int8)(v99 + 0x80) <= 1u )
        {
LABEL_105:
          v101 = *(_DWORD *)v96;
          LODWORD(v146[0]) |= 0x8000000u;
          LODWORD(v146[25]) = v101;
        }
      }
      else
      {
        v48 = a3[5];
        v49 = __ROR2__(a7, 8);
        LODWORD(v147[v48]) = 2;
        WORD4(v147[v48]) = v49;
        v50 = a3[8];
        v51 = __ROR2__(a12, 8);
        LODWORD(v147[v50]) = 2;
        WORD4(v147[v50]) = v51;
        v52 = a3[42];
        LODWORD(v147[v52]) = 20;
        *((_QWORD *)&v147[v52] + 1) = a1 + 453;
        v53 = a3[44];
        LODWORD(v147[v53]) = 20;
        *((_QWORD *)&v147[v53] + 1) = a1 + 469;
      }
      v54 = a8;
      v21 = a5;
      v55 = 2LL * a3[4];
      v56 = a3[13];
      v57 = *(_QWORD *)(a5 + 8);
      *((_DWORD *)v147 + 2 * v55) = 1;
      *((_BYTE *)v147 + 8 * v55 + 8) = v54;
      v58 = a3[12];
      LODWORD(v147[v58]) = 4;
      *((_QWORD *)&v147[v58] + 1) = &a9;
      LODWORD(v147[v56]) = 3;
      DWORD2(v147[v56]) = *(_DWORD *)(*(_QWORD *)(v57 + 40) + 20LL);
      v59 = a3[14];
      LODWORD(v147[v59]) = 3;
      v60 = a3[15];
      v27 = *(_DWORD *)(a1 + 24) == 6;
      DWORD2(v147[v59]) = *(_DWORD *)(*(_QWORD *)(v57 + 40) + 24LL);
      LODWORD(v55) = a16;
      LODWORD(v147[v60]) = 3;
      DWORD2(v147[v60]) = v55;
      if ( !v27 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      {
        v95 = *(_BYTE *)(v23 + 501);
        if ( v95 == 1 )
          HIDWORD(v146[0]) |= 0x40u;
        if ( v95 == 2 )
          HIDWORD(v146[0]) |= 0x80u;
      }
      else
      {
        v23 = a1;
      }
      v61 = *(_QWORD *)(v23 + 432);
      v62 = 0x10000;
      if ( v61 && (*(_DWORD *)(v23 + 36) & 0x10000) != 0 )
      {
        OriginalAppId = AleGetOriginalAppId(v61);
        v63 = OriginalAppId;
        if ( OriginalAppId )
        {
          v136 = *(_QWORD *)(OriginalAppId + 8);
          v135 = *(unsigned __int16 *)(OriginalAppId + 2);
          v103 = a3[36];
          LODWORD(v147[v103]) = 12;
          *((_QWORD *)&v147[v103] + 1) = &v135;
          goto LABEL_21;
        }
      }
      else
      {
        v63 = 0LL;
      }
      LODWORD(v147[a3[36]]) = 0;
LABEL_21:
      v64 = 0;
      v65 = v119;
      v66 = a3[16];
      LODWORD(v147[a3[16]]) = 3;
      if ( v65 )
      {
        v67 = *(_DWORD *)(v65 + 32);
        v64 = 2 * (v67 & 1);
        if ( (v67 & 0x800) != 0 )
          v64 |= v62;
      }
      v30 = v114;
      v68 = v64 | 1;
      if ( !v114 )
        v68 = v64;
      v69 = v68 | 0x10;
      if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
        v69 = v68;
      if ( v63 )
        v69 |= 0x200000u;
      DWORD2(v147[v66]) = v69;
      if ( *(_QWORD *)(v23 + 216) )
      {
        WfpAleQueryPeerTokenInformation(v23, &v121, &v120);
        if ( v120 )
        {
          v138 = v120 + 104;
          v137 = *(_DWORD *)(v120 + 48);
          v104 = a3[9];
          LODWORD(v147[v104]) = 16;
          *((_QWORD *)&v147[v104] + 1) = &v137;
        }
        if ( v121 )
        {
          v140 = v121 + 104;
          v139 = *(_DWORD *)(v121 + 48);
          v105 = a3[10];
          LODWORD(v147[v105]) = 16;
          *((_QWORD *)&v147[v105] + 1) = &v139;
        }
      }
      v70 = *(_DWORD *)(a1 + 620);
      v71 = a3[40];
      v125 = a1;
      v146[70] = a1;
      LODWORD(v147[v71]) = 3;
      DWORD2(v147[v71]) = v70;
      v126 = 0LL;
      v127 = 0LL;
      if ( *(_DWORD *)(a1 + 688) == 1 )
        HIDWORD(v146[0]) |= 0x80000u;
      v72 = *(_QWORD *)(a1 + 488);
      v73 = LODWORD(v146[0]) | 0x80;
      v146[1] = &v125;
      LODWORD(v146[0]) |= 0xA0u;
      v146[8] = *(_QWORD *)(v72 + 32);
      v142 = *(_QWORD *)(v72 + 16);
      v141 = *(unsigned __int16 *)(v72 + 10);
      v146[6] = &v141;
      LODWORD(v146[0]) = v73 | 0x38;
      v146[7] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
      LODWORD(v146[0]) = v73 | 0x83A;
      v146[4] = v118[0];
      LODWORD(v146[35]) = a17;
      LODWORD(v146[10]) = v70;
      v74 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v75 = (char *)endpointHandleTable + v74;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v74 + 64), &LockHandle);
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
              (volatile signed __int64 *)(a1 + 544),
              *(_QWORD *)((char *)endpointHandleTable + v74 + 424),
              0LL) )
      {
        *(_QWORD *)((char *)endpointHandleTable + v74 + 424) += *(unsigned int *)endpointHandleTable;
        *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
        WfpHashtableInsert((char *)endpointHandleTable + v74 + 384, a1 + 520);
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v74 + 384));
        WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v78 = *(_QWORD *)(a1 + 552);
      v79 = *(_QWORD *)(a1 + 544);
      if ( v78 )
      {
        v80 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
        v81 = (char *)endpointHandleTable + v80;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v80 + 64), &v145);
        v82 = 0;
        if ( *((int *)v81 + 18) >= 0 )
        {
          v83 = v81 + 128;
          do
          {
            while ( *v83 )
              ;
            ++v82;
            v83 += 16;
          }
          while ( v82 <= *((_DWORD *)v81 + 18) );
        }
        if ( !_InterlockedCompareExchange64(
                (volatile signed __int64 *)(v78 + 544),
                *(_QWORD *)((char *)endpointHandleTable + v80 + 424),
                0LL) )
        {
          *(_QWORD *)((char *)endpointHandleTable + v80 + 424) += *(unsigned int *)endpointHandleTable;
          *(_QWORD *)(v78 + 536) = *(_QWORD *)(v78 + 544);
          WfpHashtableInsert((char *)endpointHandleTable + v80 + 384, v78 + 520);
          WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v80 + 384));
          WfpAleIncrementWaitRefEx(v78 + 104, 1LL);
        }
        KeReleaseInStackQueuedSpinLock(&v145);
        v84 = *(_QWORD *)(v78 + 544);
      }
      else
      {
        v84 = 0LL;
      }
      v85 = LODWORD(v146[0]) | 0x8000;
      v143[6] = v84;
      LODWORD(v146[0]) |= 0x8000u;
      v146[14] = v79;
      if ( v84 )
      {
        v85 |= 0x4000000u;
        v146[24] = v84;
        LODWORD(v146[0]) = v85;
      }
      if ( LODWORD(v143[1]) )
      {
        v85 |= 0x20000u;
        LODWORD(v146[15]) = v143[1];
        LODWORD(v146[0]) = v85;
      }
      if ( v143[2] )
      {
        v85 |= 0x10000u;
        v146[16] = v143[2];
        LODWORD(v146[0]) = v85;
        LODWORD(v146[17]) = v143[3];
      }
      if ( v143[4] )
      {
        v85 |= 0x800000u;
        v146[18] = v143[4];
        LODWORD(v146[0]) = v85;
        LODWORD(v146[19]) = v143[5];
      }
      if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
        v146[63] = *(_QWORD *)(a1 + 320);
      if ( *(_QWORD *)(a1 + 704) )
      {
        v146[33] = *(_QWORD *)(a1 + 704);
        LODWORD(v146[0]) = v85 | 0x80000000;
      }
      v86 = v129;
      v87 = v130;
      v26 = 0LL;
      v88 = *(_QWORD *)(a1 + 712);
      v146[71] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 88LL);
      v146[73] = v88;
      v89 = KfdClassify((unsigned __int16)v116, &v116, v146, v130, 0LL, v129);
      if ( v89 )
      {
        v106 = v89;
        v107 = "KfdClassify";
      }
      else
      {
        v90 = v146[13];
        if ( v146[13] && *(_BYTE *)(v146[13] + 73LL) )
        {
          if ( !*(_DWORD *)(v146[13] + 8LL) )
            v90 = *(_QWORD *)(v146[13] + 328LL);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v90 + 76), 0xFFFFFFFF) == 1 )
          {
            v108 = *(void (__fastcall **)(__int64, _QWORD))(v90 + 24);
            *(_BYTE *)(v90 + 73) = 0;
            v108(v90, 0LL);
          }
          v106 = 259LL;
        }
        else
        {
          if ( *(_DWORD *)v86 != 4097 )
            goto LABEL_63;
          v106 = 3221225506LL;
        }
        v107 = "WfpAleClassify";
      }
      v109 = WfpReportSysErrorAsNtStatus(v90, v107, v106);
      v26 = v109;
      if ( v109 && (_DWORD)v109 != 259 )
      {
        WfpShimIndicateDiscardGeneral((unsigned __int16)v116, (int)&v116, (int)v146, v87, 0, v86);
        goto LABEL_66;
      }
LABEL_63:
      v91 = 0LL;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
        v91 = 16LL;
      if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v91) )
      {
        if ( v87 )
          v110 = *(_QWORD *)(v87 + 248) & 0x7FFFFFFFFFFFFFFFLL;
        else
          v110 = v146[63];
        IndicateAleSuccessAudit(
          (unsigned __int16)v116,
          (unsigned int)&v116,
          (unsigned int)v146,
          *(_QWORD *)(v86 + 16),
          v110);
      }
LABEL_66:
      if ( v26 )
      {
        WfpReportError(v26, (int)"WfpAleClassify");
        goto LABEL_74;
      }
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v92 = v115;
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            19,
            (unsigned int)&WPP_a0246e18aadc3f7ccf69a41c522cf7d5_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(a5 + 16),
            __ROR2__(a7, 8),
            v115,
            __ROR2__(a12, 8),
            *(_DWORD *)(a1 + 24));
          goto LABEL_71;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v92 = v115;
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          20,
          (unsigned int)&WPP_a0246e18aadc3f7ccf69a41c522cf7d5_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          **(_QWORD **)(a5 + 16),
          __ROR2__(a7, 8),
          v115,
          __ROR2__(a12, 8),
          *(_DWORD *)(a1 + 24));
        goto LABEL_71;
      }
LABEL_70:
      v92 = v115;
LABEL_71:
      if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      {
        *v122 = 0;
      }
      else
      {
        LOBYTE(v111) = v30;
        IsFilterPresent = WfpStreamIsFilterPresent(*(unsigned __int16 *)(a1 + 40), a7, a12, v21, v92, a16, v111, v118);
        *v122 = IsFilterPresent;
      }
    }
  }
LABEL_74:
  if ( v124 )
    WfpPoolFree(&v124);
  if ( v112 )
    KfdAleReleaseFlowHandleForFlow(a1);
  if ( v26 )
    WfpReportError(v26, (int)"WfpAlepFlowEstablishedNotification");
  return v26;
}
