/*
 * XREFs of WfpAlepAuthorizeAccept @ 0x1C00B7210
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C00B39B0 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00093C0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleDecrementWaitRef @ 0x1C0063B54 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0089930 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0089994 (WfpAleQueryEndpointHandle.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0098590 (WfpGetProfileIdFromPacketInbound.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0158624 (IndicateAleSuccessAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C015C424 (WfpAleTransferAleIpsecContext.c)
 *     AleSetFlowPreclassified @ 0x1C015E0C4 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015F440 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C015F52C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C015F608 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0169A88 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepAuthorizeAccept(
        unsigned int *SpinLock,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        __int16 a6,
        char a7,
        __int64 a8,
        __int64 a9,
        _OWORD *a10,
        __int16 a11,
        int a12,
        int a13,
        int **a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        _SLIST_ENTRY *a21,
        char a22,
        char a23,
        char a24,
        __int64 a25,
        __int64 a26)
{
  unsigned int *v28; // r15
  _QWORD *v29; // rax
  _QWORD *v30; // rdx
  _QWORD *v31; // rdi
  unsigned int *v32; // rax
  const void *v33; // rdi
  unsigned int *v34; // rdx
  __int64 CurrentIrql; // rax
  KIRQL v36; // di
  char *v37; // rcx
  __int16 v38; // r13
  int v39; // edi
  int v40; // r12d
  __int64 v41; // rcx
  unsigned int v42; // r8d
  __int64 v43; // r9
  __int64 v44; // rax
  __int64 v45; // rbx
  _DWORD *v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rsi
  char v49; // bl
  int v50; // r15d
  char *v51; // rdx
  _DWORD *v52; // rcx
  int v53; // eax
  __int16 v54; // ax
  __int64 v55; // rcx
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rax
  int v59; // eax
  PSLIST_ENTRY v60; // rdi
  KSPIN_LOCK v61; // rcx
  void *v62; // rdx
  KSPIN_LOCK v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rdx
  unsigned int *v66; // rax
  int v67; // ecx
  unsigned int *v68; // rax
  unsigned int *v69; // rax
  unsigned int v70; // ecx
  unsigned int *v71; // rax
  _DWORD **v72; // rsi
  int v73; // eax
  int v74; // ecx
  int v75; // eax
  int v76; // ecx
  int **v77; // r9
  unsigned int ProfileIdFromPacketInbound; // r15d
  __int64 v79; // r12
  __int64 v80; // rcx
  int v81; // r12d
  int v82; // eax
  int v83; // edx
  int ThreadObjectCompartmentId; // esi
  KIRQL v85; // r13
  _QWORD **v86; // rcx
  _QWORD *v87; // rax
  _QWORD *v88; // rdi
  __int64 v89; // rdx
  KIRQL v90; // r13
  _QWORD *v91; // rax
  _QWORD *v92; // rsi
  bool v93; // cc
  int v94; // esi
  KIRQL v95; // r13
  _QWORD **v96; // rcx
  _QWORD *v97; // rax
  _QWORD *v98; // rdi
  KIRQL v99; // r13
  _QWORD *v100; // rax
  volatile signed __int32 *v101; // rsi
  int **v102; // r15
  __int64 v103; // rax
  __int64 *v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rcx
  int v107; // eax
  PSLIST_ENTRY v108; // rdi
  KSPIN_LOCK v109; // rcx
  __int64 v110; // rcx
  __int64 EndpointHandle; // rsi
  __int64 v112; // rcx
  __int64 v113; // rax
  int v114; // eax
  _SLIST_ENTRY *v115; // rax
  _SLIST_ENTRY *v116; // rax
  __int64 v117; // r14
  __int64 v118; // rcx
  int v119; // eax
  int v120; // r8d
  const char *v121; // rdx
  void (__fastcall *v122)(__int64, _QWORD); // rax
  __int64 v123; // rax
  __int64 v124; // rdx
  __int64 v125; // rax
  PSLIST_ENTRY *v126; // rbx
  unsigned int v127; // r8d
  __int64 v128; // r9
  __int64 v129; // rax
  __int64 v130; // rbx
  unsigned int v131; // r8d
  __int64 v132; // r9
  __int64 v133; // rax
  __int64 v134; // rbx
  _DWORD *v135; // rcx
  int v137; // [rsp+48h] [rbp-B8h]
  char v138; // [rsp+60h] [rbp-A0h]
  KIRQL v139; // [rsp+61h] [rbp-9Fh]
  __int16 v140; // [rsp+62h] [rbp-9Eh]
  __int16 v141; // [rsp+62h] [rbp-9Eh]
  __int16 v142; // [rsp+64h] [rbp-9Ch]
  __int16 v143; // [rsp+64h] [rbp-9Ch]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v145; // [rsp+70h] [rbp-90h]
  unsigned int v146; // [rsp+74h] [rbp-8Ch]
  int v147; // [rsp+78h] [rbp-88h]
  PSLIST_ENTRY v148; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v149; // [rsp+88h] [rbp-78h] BYREF
  int v150; // [rsp+8Ch] [rbp-74h]
  __int64 v151; // [rsp+90h] [rbp-70h] BYREF
  PSLIST_ENTRY v152; // [rsp+98h] [rbp-68h]
  int **v153; // [rsp+A0h] [rbp-60h]
  __int128 v154; // [rsp+A8h] [rbp-58h] BYREF
  int v155; // [rsp+B8h] [rbp-48h]
  __int64 v156; // [rsp+C0h] [rbp-40h]
  __int64 v157; // [rsp+C8h] [rbp-38h]
  __int64 v158; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v159; // [rsp+D8h] [rbp-28h]
  __int64 v160; // [rsp+E0h] [rbp-20h] BYREF
  void *v161; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v162; // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v163; // [rsp+F8h] [rbp-8h]
  __int64 v164; // [rsp+100h] [rbp+0h]
  __int64 v165; // [rsp+108h] [rbp+8h]
  KSPIN_LOCK v166; // [rsp+110h] [rbp+10h] BYREF
  __int64 v167; // [rsp+118h] [rbp+18h] BYREF
  __int64 v168; // [rsp+120h] [rbp+20h] BYREF
  _SLIST_ENTRY *v169; // [rsp+128h] [rbp+28h] BYREF
  __int64 v170; // [rsp+130h] [rbp+30h]
  __int64 v171; // [rsp+138h] [rbp+38h] BYREF
  __int128 *v172; // [rsp+140h] [rbp+40h]
  unsigned int *v173; // [rsp+148h] [rbp+48h] BYREF
  __int64 v174; // [rsp+150h] [rbp+50h]
  __int64 v175; // [rsp+158h] [rbp+58h]
  __int64 v176; // [rsp+160h] [rbp+60h] BYREF
  KSPIN_LOCK v177; // [rsp+168h] [rbp+68h]
  __int64 v178; // [rsp+170h] [rbp+70h] BYREF
  __int64 v179; // [rsp+178h] [rbp+78h]
  __int64 v180; // [rsp+180h] [rbp+80h] BYREF
  __int64 v181; // [rsp+188h] [rbp+88h]
  __int64 v182; // [rsp+190h] [rbp+90h] BYREF
  __int64 v183; // [rsp+198h] [rbp+98h]
  __int64 v184; // [rsp+1A0h] [rbp+A0h]
  __int64 v185; // [rsp+1A8h] [rbp+A8h]
  _SLIST_ENTRY *v186; // [rsp+1B0h] [rbp+B0h]
  __int64 v187; // [rsp+1B8h] [rbp+B8h]
  _SLIST_ENTRY *v188; // [rsp+1C0h] [rbp+C0h]
  __int64 v189; // [rsp+1C8h] [rbp+C8h]
  __int64 v190; // [rsp+1D0h] [rbp+D0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1D8h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v192; // [rsp+1F0h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v193; // [rsp+208h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE v194; // [rsp+220h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE v195; // [rsp+238h] [rbp+138h] BYREF
  _BYTE Source2[80]; // [rsp+250h] [rbp+150h] BYREF

  v165 = a9;
  v153 = a14;
  v28 = 0LL;
  v170 = a26;
  v173 = 0LL;
  v174 = 0LL;
  v175 = 0LL;
  v182 = 0LL;
  v183 = 0LL;
  v160 = 0LL;
  v161 = 0LL;
  v176 = 0LL;
  v177 = 0LL;
  v158 = 0LL;
  v159 = 0LL;
  v178 = 0LL;
  v179 = 0LL;
  v180 = 0LL;
  v181 = 0LL;
  v151 = 0LL;
  v152 = 0LL;
  v162 = 0LL;
  v163 = 0LL;
  v138 = 0;
  v184 = 0LL;
  v185 = 0LL;
  v186 = 0LL;
  v187 = 0LL;
  v188 = 0LL;
  v189 = 0LL;
  v190 = 0LL;
  v164 = a4;
  v145 = a2;
  v156 = a19;
  v157 = 0LL;
  v169 = 0LL;
  v29 = (_QWORD *)WfpNblInfoGet(a19);
  if ( !v29 || (v30 = MmBadPointer, v29 == MmBadPointer) )
  {
    v31 = 0LL;
    v30 = MmBadPointer;
    if ( v29 == MmBadPointer )
      v31 = MmBadPointer;
  }
  else
  {
    v31 = (_QWORD *)v29[1];
  }
  if ( a19 && v31 && v31 != v30 )
  {
    memset(Source2, 0, sizeof(Source2));
    v32 = (unsigned int *)v31[39];
    if ( v32 )
    {
      v31[39] = 0LL;
      v28 = v32;
      _InterlockedDecrement(&gAleASyncCount);
      v157 = (__int64)v32;
    }
    v33 = v31 + 22;
    if ( RtlCompareMemory(v33, Source2, 0x50uLL) != 80 )
    {
      v34 = SpinLock;
      if ( v28 )
        v34 = v28;
      WfpAleTransferAleIpsecContext(v33, v34 + 34);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    v36 = v139;
  }
  else
  {
    v36 = WfpRaiseIrqlToDispatchLevel();
    v139 = v36;
    v138 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v37 = (char *)gPerProcessorContext + 72 * CurrentIrql;
  if ( !v37[32] )
  {
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)v37 + 3);
    v148 = (PSLIST_ENTRY)*((_QWORD *)v37 + 2);
    v37[32] = 1;
LABEL_20:
    v38 = *((_WORD *)SpinLock + 20);
    if ( v38 == 2 )
    {
      v39 = 82;
      v40 = 85;
    }
    else
    {
      v39 = 86;
      v40 = 89;
    }
    v140 = a11;
    v142 = a6;
    do
    {
      v149 = 0;
      v48 = 0LL;
      v166 = 0LL;
      v50 = 0;
      v155 = 0;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v171 = 0LL;
      v172 = 0LL;
      if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)v39) )
      {
        LOWORD(v171) = v39;
        v51 = &aWfpalegettuple[4 * v39 + 8];
        v154 = 0uLL;
        HIDWORD(v171) = *(unsigned __int16 *)v51;
        v172 = &v154;
        switch ( v39 )
        {
          case 'R':
          case 'V':
            v52 = a5;
            goto LABEL_42;
          case 'S':
          case 'W':
            v52 = a10;
LABEL_42:
            if ( !v52 )
              goto LABEL_55;
            v53 = 3;
            if ( v38 != 2 )
              v53 = 11;
            if ( *v52 != v53 )
              goto LABEL_55;
            *(&v154 + *((unsigned __int16 *)v51 + 1)) = *(_OWORD *)v52;
            break;
          case 'T':
          case 'X':
            v54 = v142;
            goto LABEL_50;
          case 'U':
          case 'Y':
            v54 = v140;
LABEL_50:
            v55 = 2LL * *((unsigned __int16 *)v51 + 1);
            *((_DWORD *)&v154 + 2 * v55) = 2;
            *((_WORD *)&v154 + 4 * v55 + 4) = __ROR2__(v54, 8);
            break;
          default:
            __fastfail(0x25u);
        }
        v56 = KfdPreClassify((unsigned __int16)v39, &v171, &v166);
        if ( v56 )
        {
          v58 = WfpReportSysErrorAsNtStatus(v57, (int)"KfdPreClassify", v56);
          v48 = v58;
          if ( v58 )
            WfpReportError(v58, (int)"WfpAlePreClassifyForLayer");
        }
        else
        {
          v50 = 1;
          v155 = 1;
        }
      }
LABEL_55:
      if ( v48 )
      {
        v47 = (__int64)WfpReportError(v48, (int)"WfpAlePreClassify");
        goto LABEL_224;
      }
      if ( v50 )
      {
        AleSetFlowPreclassified(SpinLock, (unsigned int)v39);
        KfdGetLayerPreclassifyEpoch((unsigned __int16)v39, &v149);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( SpinLock[2] )
          ;
        v59 = (v39 - 82) % 4;
        *(_QWORD *)&SpinLock[2 * v59 + 112] = v166;
        SpinLock[v59 + 96] = v149;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v140 = a11;
        v142 = a6;
      }
      ++v39;
    }
    while ( v39 <= v40 );
    v60 = ListEntry;
    memset(ListEntry, 0, 0x270uLL);
    v61 = *((_QWORD *)SpinLock + 61);
    v62 = &gAleNullSid;
    LOWORD(v151) = v145;
    HIDWORD(v151) = *a3;
    v152 = v60;
    v183 = *(_QWORD *)(v61 + 16);
    LODWORD(v182) = *(unsigned __int16 *)(v61 + 10);
    LODWORD(v60[a3[1]].Next) = 12;
    *((_QWORD *)&v60[a3[1]].Next + 1) = &v182;
    v63 = *((_QWORD *)SpinLock + 62);
    v177 = v63 + 136;
    LODWORD(v176) = *(_DWORD *)(v63 + 48);
    LODWORD(v60[a3[2]].Next) = 16;
    *((_QWORD *)&v60[a3[2]].Next + 1) = &v176;
    if ( *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 200LL) )
      v62 = *(void **)(*((_QWORD *)SpinLock + 62) + 200LL);
    LODWORD(v60[a3[37]].Next) = 13;
    *((_QWORD *)&v60[a3[37]].Next + 1) = v62;
    v64 = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 96LL);
    if ( v64 )
    {
      v47 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v64 + 8) + 32LL), &v160);
      v48 = v47;
      if ( v47 )
        goto LABEL_224;
    }
    v65 = v157;
    LODWORD(v60[a3[38]].Next) = 12;
    *((_QWORD *)&v60[a3[38]].Next + 1) = &v160;
    v60[a3[3]] = *(PSLIST_ENTRY)a5;
    v60[a3[7]] = *(PSLIST_ENTRY)a10;
    LODWORD(v60[a3[41]].Next) = 20;
    *((_QWORD *)&v60[a3[41]].Next + 1) = SpinLock + 112;
    LODWORD(v60[a3[43]].Next) = 20;
    *((_QWORD *)&v60[a3[43]].Next + 1) = SpinLock + 114;
    v174 = 0LL;
    v175 = 0LL;
    v66 = (unsigned int *)v65;
    if ( !v65 )
      v66 = SpinLock;
    LOBYTE(v174) = 0;
    v173 = v66;
    LODWORD(v60[a3[6]].Next) = 1;
    *((_BYTE *)&v60[a3[6]].Next + 8) = *((_BYTE *)SpinLock + 24);
    v67 = 0;
    LODWORD(v60[a3[16]].Next) = 3;
    v68 = (unsigned int *)v65;
    if ( !v65 )
      v68 = SpinLock;
    if ( v68 != (unsigned int *)-136LL )
    {
      v69 = (unsigned int *)v65;
      if ( !v65 )
        v69 = SpinLock;
      v70 = v69[42];
      v71 = (unsigned int *)v65;
      v67 = 2 * (v70 & 1);
      if ( !v65 )
        v71 = SpinLock;
      if ( (v71[42] & 0x800) != 0 )
        v67 |= 0x10000u;
    }
    v72 = (_DWORD **)a8;
    v73 = v67 | 1;
    if ( !a16 )
      v73 = v67;
    v74 = v73 | 0x400000;
    if ( !a22 )
      v74 = v73;
    v75 = v74 | 0x800000;
    if ( !a23 )
      v75 = v74;
    v76 = v75 | 0x1000000;
    if ( !a24 )
      v76 = v75;
    *((_DWORD *)&v60[a3[16]].Next + 2) = v76;
    v143 = __ROR2__(v142, 8);
    LODWORD(v60[a3[5]].Next) = 2;
    *((_WORD *)&v60[a3[5]].Next + 4) = v143;
    v141 = __ROR2__(v140, 8);
    LODWORD(v60[a3[8]].Next) = 2;
    *((_WORD *)&v60[a3[8]].Next + 4) = v141;
    LODWORD(v60[a3[42]].Next) = 20;
    *((_QWORD *)&v60[a3[42]].Next + 1) = SpinLock + 116;
    LODWORD(v60[a3[44]].Next) = 20;
    *((_QWORD *)&v60[a3[44]].Next + 1) = SpinLock + 118;
    LODWORD(v60[a3[4]].Next) = 1;
    *((_BYTE *)&v60[a3[4]].Next + 8) = a7;
    LODWORD(v60[a3[12]].Next) = 4;
    *((_QWORD *)&v60[a3[12]].Next + 1) = a8 + 16;
    LODWORD(v60[a3[13]].Next) = 3;
    *((_DWORD *)&v60[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 40) + 20LL);
    LODWORD(v60[a3[14]].Next) = 3;
    v77 = v153;
    ProfileIdFromPacketInbound = 0;
    v79 = v156;
    *((_DWORD *)&v60[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 40) + 24LL);
    LODWORD(v60[a3[19]].Next) = 3;
    v80 = 2LL * a3[19];
    *((_DWORD *)&v60[a3[19]].Next + 2) = *(_DWORD *)(a8 + 8);
    if ( v77[5][5] == 131 )
    {
      if ( v79 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((unsigned int **)v77, v65, v79);
LABEL_155:
      v137 = ProfileIdFromPacketInbound;
      v102 = v153;
      AlepFillEdgeInterfaceRelatedFields(v80, a3, v153, v79, 0LL, 0LL, 0LL, a15, 0, v137, 0, (__int64)v60);
      v103 = a3[34];
      v167 = 0LL;
      v168 = 0LL;
      LODWORD(v60[v103].Next) = 0;
      LODWORD(v60[a3[35]].Next) = 4;
      *((_QWORD *)&v60[a3[35]].Next + 1) = v102 + 9;
      if ( *((_QWORD *)SpinLock + 27) )
      {
        WfpAleQueryPeerTokenInformation(SpinLock, &v168, &v167);
        if ( v167 )
        {
          v159 = v167 + 136;
          LODWORD(v158) = *(_DWORD *)(v167 + 48);
          LODWORD(v60[a3[9]].Next) = 16;
          *((_QWORD *)&v60[a3[9]].Next + 1) = &v158;
        }
        if ( v168 )
        {
          v179 = v168 + 136;
          v104 = &v178;
          LODWORD(v178) = *(_DWORD *)(v168 + 48);
          LODWORD(v60[a3[10]].Next) = 16;
          v105 = a3[10];
          goto LABEL_163;
        }
      }
      else if ( a16 && a25 )
      {
        v106 = *(_QWORD *)(a25 + 496);
        v159 = v106 + 136;
        v107 = *(_DWORD *)(v106 + 48);
        v104 = &v158;
        LODWORD(v158) = v107;
        LODWORD(v60[a3[9]].Next) = 16;
        v105 = a3[9];
LABEL_163:
        *((_QWORD *)&v60[v105].Next + 1) = v104;
      }
      if ( (SpinLock[8] & 0x2000) != 0 )
      {
        LODWORD(v60[a3[17]].Next) = 3;
        *((_DWORD *)&v60[a3[17]].Next + 2) = SpinLock[129];
      }
      LODWORD(v60[a3[18]].Next) = 3;
      *((_DWORD *)&v60[a3[18]].Next + 2) = SpinLock[66];
      LODWORD(v60[a3[40]].Next) = 3;
      *((_DWORD *)&v60[a3[40]].Next + 2) = **v72;
      v108 = v148;
      memset(v148, 0, 0x280uLL);
      v163 = &v162;
      v162 = (__int64)&v162;
      v108[39].Next = (_SLIST_ENTRY *)&v162;
      if ( SpinLock[172] == 1 )
        HIDWORD(v108->Next) |= 0x80000u;
      LODWORD(v108->Next) |= 0x80u;
      *((_QWORD *)&v108->Next + 1) = &v173;
      LODWORD(v108->Next) |= 0x20u;
      v108[4].Next = *(_SLIST_ENTRY **)(*((_QWORD *)SpinLock + 61) + 32LL);
      LODWORD(v108->Next) |= 4u;
      *((_DWORD *)&v108[2].Next + 2) = a12;
      LODWORD(v108->Next) |= 0x400u;
      *((_DWORD *)&v108[2].Next + 3) = a13;
      LODWORD(v108->Next) |= 0x800u;
      LODWORD(v108[5].Next) = **v72;
      v109 = *((_QWORD *)SpinLock + 61);
      v181 = *(_QWORD *)(v109 + 16);
      LODWORD(v180) = *(unsigned __int16 *)(v109 + 10);
      LODWORD(v108->Next) |= 8u;
      v108[3].Next = (_SLIST_ENTRY *)&v180;
      LODWORD(v108->Next) |= 0x10u;
      *((_QWORD *)&v108[3].Next + 1) = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 40LL);
      LODWORD(v108->Next) |= 0x4000u;
      *((_QWORD *)&v108[6].Next + 1) = a18;
      v110 = v145;
      *((_WORD *)SpinLock + 200) = v145;
      KfdGetLayerCacheEpoch(v110, SpinLock + 94);
      if ( gSkipUninitializedEndpoint )
      {
        EndpointHandle = WfpAleQueryEndpointHandle((__int64)SpinLock);
        v184 = EndpointHandle;
      }
      else
      {
        EndpointHandle = a20;
        v184 = a20;
      }
      v112 = *((_QWORD *)SpinLock + 69);
      if ( v112 )
        v113 = WfpAleQueryEndpointHandle(v112);
      else
        v113 = 0LL;
      LODWORD(v108->Next) |= 0x8000u;
      v190 = v113;
      v108[7].Next = (_SLIST_ENTRY *)EndpointHandle;
      if ( v113 )
      {
        LODWORD(v108->Next) |= 0x4000000u;
        v108[12].Next = (_SLIST_ENTRY *)v113;
      }
      v114 = v185;
      if ( (_DWORD)v185 )
      {
        LODWORD(v108->Next) |= 0x20000u;
        *((_DWORD *)&v108[7].Next + 2) = v114;
      }
      v115 = v186;
      if ( v186 )
      {
        LODWORD(v108->Next) |= 0x10000u;
        v108[8].Next = v115;
        *((_DWORD *)&v108[8].Next + 2) = v187;
      }
      v116 = v188;
      if ( v188 )
      {
        LODWORD(v108->Next) |= 0x800000u;
        v108[9].Next = v116;
        *((_DWORD *)&v108[9].Next + 2) = v189;
      }
      v108[17].Next = a21;
      if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, 0LL, &v169) )
      {
        LODWORD(v108->Next) |= 2u;
        v108[2].Next = v169;
        KfdAleReleaseFlowHandleForFlow(SpinLock);
      }
      v48 = 0LL;
      v117 = v170;
      LOBYTE(v108[37].Next) = *(_BYTE *)(*((_QWORD *)SpinLock + 62) + 104LL);
      *(PSLIST_ENTRY)((char *)v108 + 600) = *(PSLIST_ENTRY)(*((_QWORD *)SpinLock + 62) + 112LL);
      v118 = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 128LL);
      *((_QWORD *)&v108[38].Next + 1) = v118;
      if ( a17 )
      {
        *(_DWORD *)v117 = 4097;
        goto LABEL_196;
      }
      v119 = KfdClassify((unsigned __int16)v151, &v151, v108, v79, 0LL, v117);
      if ( v119 )
      {
        v120 = v119;
        v121 = "KfdClassify";
        goto LABEL_197;
      }
      v118 = *((_QWORD *)&v108[6].Next + 1);
      if ( v118 && *(_BYTE *)(v118 + 81) )
      {
        if ( !*(_DWORD *)(v118 + 8) )
          v118 = *(_QWORD *)(v118 + 336);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v118 + 84), 0xFFFFFFFF) == 1 )
        {
          v122 = *(void (__fastcall **)(__int64, _QWORD))(v118 + 24);
          *(_BYTE *)(v118 + 81) = 0;
          v122(v118, 0LL);
        }
        v123 = WfpReportSysErrorAsNtStatus(v118, (int)"WfpAleClassify", 259);
        v108 = v148;
        goto LABEL_198;
      }
      if ( *(_DWORD *)v117 == 4097 )
      {
LABEL_196:
        v120 = -1073741790;
        v121 = "WfpAleClassify";
LABEL_197:
        v123 = WfpReportSysErrorAsNtStatus(v118, (int)v121, v120);
LABEL_198:
        v48 = v123;
        if ( v123 && (_DWORD)v123 != 259 )
        {
          WfpShimIndicateDiscardGeneral((unsigned __int16)v151, (int)&v151, (int)v108, v79, 0, v117);
          goto LABEL_209;
        }
      }
      v124 = 0LL;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
        v124 = 16LL;
      if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v124) )
      {
        if ( v79 )
          v125 = *(_QWORD *)(v79 + 248) & 0x7FFFFFFFFFFFFFFFLL;
        else
          v125 = *((_QWORD *)&v108[31].Next + 1);
        IndicateAleSuccessAudit((unsigned __int16)v151, (unsigned int)&v151, (_DWORD)v108, *(_QWORD *)(v117 + 16), v125);
      }
LABEL_209:
      if ( v48 )
      {
        v47 = (__int64)WfpReportError(v48, (int)"WfpAleClassify");
      }
      else
      {
        if ( (SpinLock[42] & 0x2000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)SpinLock + 42, 0xFFFFEFFF);
        if ( *((_WORD *)SpinLock + 20) == 2 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_S_IPV4_d_IPV4_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              14,
              (unsigned int)&WPP_1d071fadeef238e82d635e035bd1699d_Traceguids,
              *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
              **(_QWORD **)(v164 + 16),
              v143,
              v165,
              v141,
              SpinLock[6]);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_1d071fadeef238e82d635e035bd1699d_Traceguids,
            *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
            **(_QWORD **)(v164 + 16),
            v143,
            v165,
            v141,
            SpinLock[6]);
        }
        v47 = SpinLock[8];
        if ( (v47 & 0x40) == 0 )
          _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x40u);
      }
LABEL_224:
      v49 = 1;
      goto LABEL_225;
    }
    if ( !v79 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)v77 + 12);
      goto LABEL_155;
    }
    v81 = *(_DWORD *)(v79 + 272);
    v80 = 0LL;
    v146 = 0;
    v82 = 0;
    v150 = 0;
    v83 = 0;
    if ( !v81 )
      goto LABEL_149;
    ThreadObjectCompartmentId = **v77;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), 0LL);
    v85 = KfRaiseIrql(2u);
    memset(&v192, 0, sizeof(v192));
    _InterlockedIncrement(&dword_1C0201830);
    if ( !KeTestSpinLock(&qword_1C0201828) )
    {
      _InterlockedDecrement(&dword_1C0201830);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v192);
      _InterlockedIncrement(&dword_1C0201830);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v192);
    }
    v86 = (_QWORD **)(qword_1C0201820 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020181C - 1)));
    v87 = *v86;
    if ( *v86 == v86 )
    {
LABEL_99:
      v88 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v88 = v87 - 6;
        if ( *((_DWORD *)v87 - 12) == ThreadObjectCompartmentId )
          break;
        v87 = (_QWORD *)*v87;
        if ( v87 == v86 )
          goto LABEL_99;
      }
      _InterlockedIncrement((volatile signed __int32 *)v88 + 8);
    }
    _InterlockedDecrement(&dword_1C0201830);
    KeLowerIrql(v85);
    if ( v88 )
    {
      v90 = KfRaiseIrql(2u);
      memset(&v193, 0, sizeof(v193));
      _InterlockedIncrement((volatile signed __int32 *)v88 + 38);
      if ( !KeTestSpinLock(v88 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v88 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v88 + 18, &v193);
        _InterlockedIncrement((volatile signed __int32 *)v88 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v193);
      }
      v91 = (_QWORD *)v88[20];
      if ( v91 == v88 + 20 )
      {
LABEL_106:
        v92 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v92 = v91 - 21;
          if ( *((_DWORD *)v91 - 40) == v81 )
            break;
          v91 = (_QWORD *)*v91;
          if ( v91 == v88 + 20 )
            goto LABEL_106;
        }
        _InterlockedIncrement((volatile signed __int32 *)v92 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v88 + 38);
      KeLowerIrql(v90);
      if ( *((int *)v88 + 8) <= 0 )
        goto LABEL_138;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v88 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v88[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v88);
      if ( v92 )
      {
        v93 = *((_DWORD *)v92 + 36) <= 0;
        ProfileIdFromPacketInbound = *((_DWORD *)v92 + 12);
        v150 = 1;
        if ( !v93 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v92 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem((PIO_WORKITEM)v92[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v92);
          goto LABEL_114;
        }
LABEL_138:
        KeBugCheck(0x1Cu);
      }
    }
LABEL_114:
    v94 = **v153;
    if ( !v94 )
      v94 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v89);
    v95 = KfRaiseIrql(2u);
    memset(&v194, 0, sizeof(v194));
    _InterlockedIncrement(&dword_1C01FC550);
    if ( !KeTestSpinLock(&qword_1C01FC548) )
    {
      _InterlockedDecrement(&dword_1C01FC550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v194);
      _InterlockedIncrement(&dword_1C01FC550);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v194);
    }
    v96 = (_QWORD **)(qword_1C01FC540 + 16LL * (v94 & (unsigned int)(dword_1C01FC53C - 1)));
    v97 = *v96;
    if ( *v96 == v96 )
    {
LABEL_121:
      v98 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v98 = v97 - 6;
        if ( *((_DWORD *)v97 - 12) == v94 )
          break;
        v97 = (_QWORD *)*v97;
        if ( v97 == v96 )
          goto LABEL_121;
      }
      _InterlockedIncrement((volatile signed __int32 *)v98 + 8);
    }
    _InterlockedDecrement(&dword_1C01FC550);
    KeLowerIrql(v95);
    if ( v98 )
    {
      v99 = KfRaiseIrql(2u);
      memset(&v195, 0, sizeof(v195));
      _InterlockedIncrement((volatile signed __int32 *)v98 + 38);
      if ( !KeTestSpinLock(v98 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v98 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v98 + 18, &v195);
        _InterlockedIncrement((volatile signed __int32 *)v98 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v195);
      }
      v100 = (_QWORD *)v98[20];
      if ( v100 == v98 + 20 )
      {
LABEL_128:
        v101 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v101 = (volatile signed __int32 *)(v100 - 21);
          if ( *((_DWORD *)v100 - 40) == v81 )
            break;
          v100 = (_QWORD *)*v100;
          if ( v100 == v98 + 20 )
            goto LABEL_128;
        }
        _InterlockedIncrement(v101 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v98 + 38);
      KeLowerIrql(v99);
      if ( *((int *)v98 + 8) <= 0 )
        goto LABEL_141;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v98 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v98[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v98);
      if ( v101 )
      {
        v93 = *((_DWORD *)v101 + 36) <= 0;
        v83 = 1;
        v80 = *((unsigned int *)v101 + 12);
        v147 = 1;
        v146 = v80;
        if ( !v93 )
        {
          if ( _InterlockedExchangeAdd(v101 + 36, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v101 + 17),
              IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v101);
            v80 = v146;
            v83 = v147;
          }
LABEL_143:
          v82 = v150;
          if ( v150 )
          {
            if ( !v83 )
            {
              v60 = ListEntry;
              goto LABEL_150;
            }
          }
          else if ( v83 )
          {
            v60 = ListEntry;
            ProfileIdFromPacketInbound = v80;
            goto LABEL_151;
          }
          v60 = ListEntry;
          if ( ProfileIdFromPacketInbound < (unsigned int)v80 )
          {
LABEL_150:
            if ( v82 )
            {
LABEL_153:
              v79 = v156;
              v72 = (_DWORD **)a8;
              goto LABEL_155;
            }
LABEL_151:
            if ( !v83 )
              ProfileIdFromPacketInbound = *((_DWORD *)v153 + 12);
            goto LABEL_153;
          }
LABEL_149:
          ProfileIdFromPacketInbound = v80;
          goto LABEL_150;
        }
LABEL_141:
        KeBugCheck(0x1Cu);
      }
    }
    v80 = v146;
    v83 = v146;
    goto LABEL_143;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v148) )
      goto LABEL_20;
    v42 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v43 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v44 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v42 < *(_DWORD *)gIncomingValuesLookasideList )
      v44 = v42;
    v45 = *(_QWORD *)(v43 + 8 * v44);
    if ( !*(_BYTE *)(v45 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v43 + 8 * v44));
    ++*(_DWORD *)(v45 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v45) < *(_WORD *)(v45 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v45, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v45 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v45 + 56))(ListEntry, v45);
    }
  }
  ListEntry = 0LL;
  v148 = 0LL;
  if ( v138 )
  {
    if ( gWfpPerProContext )
    {
      v46 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v46 - 4) <= 1 )
        *v46 = 0;
    }
    KeLowerIrql(v36);
  }
  v47 = WfpReportSysErrorAsNtStatus(v41, (int)"WfpAlepAuthorizeAccept", -1073741670);
  v48 = v47;
  v49 = 0;
LABEL_225:
  if ( v161 )
  {
    v47 = WfpPoolFree(&v161);
    v161 = 0LL;
    LODWORD(v160) = 0;
  }
  if ( v157 )
    v47 = WfpAleDecrementWaitRef(v157 + 104);
  if ( v49 )
  {
    LODWORD(v47) = HIDWORD(KeGetPcr()[1].LockArray);
    v126 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v47);
    KfdReleaseTerminatingFilters(v148[39].Next);
    if ( ListEntry == v126[3] )
    {
      *((_BYTE *)v126 + 32) = 0;
    }
    else
    {
      v127 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v128 = *((_QWORD *)gMetadataLookasideList + 4);
      v129 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v127 < *(_DWORD *)gMetadataLookasideList )
        v129 = v127;
      v130 = *(_QWORD *)(v128 + 8 * v129);
      if ( !*(_BYTE *)(v130 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v128 + 8 * v129));
      ++*(_DWORD *)(v130 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v130) < *(_WORD *)(v130 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v130, v148);
      }
      else
      {
        ++*(_DWORD *)(v130 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v130 + 56))(v148, v130);
      }
      v131 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v132 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v133 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v131 < *(_DWORD *)gIncomingValuesLookasideList )
        v133 = v131;
      v134 = *(_QWORD *)(v132 + 8 * v133);
      if ( !*(_BYTE *)(v134 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v132 + 8 * v133));
      ++*(_DWORD *)(v134 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v134) < *(_WORD *)(v134 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v134, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v134 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v134 + 56))(ListEntry, v134);
      }
    }
    if ( v138 )
    {
      if ( gWfpPerProContext )
      {
        v135 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v135 - 4) <= 1 )
          *v135 = 0;
      }
      KeLowerIrql(v139);
    }
  }
  if ( v48 )
    WfpReportError(v48, (int)"WfpAlepAuthorizeAccept");
  return v48;
}
