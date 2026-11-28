/*
 * XREFs of WfpAlepAuthorizeReceive @ 0x1C000A2BC
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C000B73C (WfpAleAuthorizeReceive.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00093C0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C000D92C (WfpAleInsertRemoteEndpoint.c)
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     IndicateDropAudit @ 0x1C0014EFC (IndicateDropAudit.c)
 *     WfpAleDecrementWaitRef @ 0x1C0063B54 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepFreePeerInformation @ 0x1C0083DF0 (WfpAlepFreePeerInformation.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0089930 (WfpRaiseIrqlToDispatchLevel.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C008B994 (SetEndpointLocalOnlyFiltering.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0098590 (WfpGetProfileIdFromPacketInbound.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0158624 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C0158D08 (IndicateVetoAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C015C424 (WfpAleTransferAleIpsecContext.c)
 *     AleSetFlowPreclassified @ 0x1C015E0C4 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015F440 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C01638F4 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C0163974 (WPP_SF__IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0169A88 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0169F40 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C016AD10 (WfpAleReleasePeerInformation.c)
 *     WPP_SF_sD @ 0x1C0176294 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpAlepAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        int **a6,
        __int64 a7,
        _DWORD *a8,
        __int16 a9,
        char a10,
        char a11,
        __int64 a12,
        _DWORD *a13,
        __int16 a14,
        __int64 *a15,
        __int64 a16,
        char a17,
        char a18,
        int a19,
        int a20,
        int a21,
        int a22,
        __int64 a23,
        int a24,
        KSPIN_LOCK *a25,
        __int64 a26,
        _QWORD *a27,
        char a28,
        char a29,
        char a30,
        __int64 a31,
        _DWORD *a32,
        _QWORD *a33,
        __int64 a34)
{
  __int64 v34; // rdi
  PKSPIN_LOCK v37; // r14
  _QWORD *v38; // rax
  __int64 v39; // rcx
  _QWORD *v40; // rax
  char *v41; // rbx
  char *v42; // rdx
  unsigned int v43; // r12d
  __int64 CurrentIrql; // rax
  KIRQL v45; // di
  unsigned int v46; // ebx
  int v47; // r14d
  _DWORD *v48; // r12
  __int64 v49; // rsi
  int v50; // edi
  PSLIST_ENTRY v51; // rdi
  PSLIST_ENTRY v52; // rbx
  __int64 v53; // r8
  void *v54; // rdx
  __int64 v55; // rcx
  unsigned __int16 v56; // r14
  __int64 v57; // rcx
  __int64 v58; // rax
  PKSPIN_LOCK v59; // rsi
  int v60; // r9d
  int v61; // ecx
  char v62; // r13
  int v63; // edx
  int v64; // ecx
  int v65; // eax
  int v66; // edx
  int v67; // ecx
  __int16 v68; // cx
  __int64 v69; // r8
  unsigned int ProfileIdFromPacketInbound; // r12d
  int **v71; // r9
  __int64 v72; // rdx
  __int64 v73; // rcx
  int v74; // r13d
  int v75; // eax
  int v76; // edx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v78; // si
  _QWORD **v79; // rcx
  _QWORD *i; // rax
  _QWORD *v81; // rdi
  __int64 v82; // rdx
  KIRQL v83; // si
  _QWORD *j; // rax
  _QWORD *v85; // rbx
  int v86; // ebx
  KIRQL v87; // si
  _QWORD **v88; // rcx
  _QWORD *v89; // rax
  KIRQL v90; // si
  _QWORD *k; // rax
  _QWORD *v92; // rbx
  int **v93; // rdx
  __int64 v94; // r12
  int v95; // r13d
  __int64 *v96; // rdi
  int v97; // eax
  __int64 v98; // rax
  __int64 v99; // rcx
  _QWORD *v100; // rcx
  __int64 v101; // rax
  PSLIST_ENTRY v102; // rbx
  __int64 v103; // rcx
  unsigned int v104; // eax
  __int64 v105; // rcx
  __int64 v106; // rcx
  _DWORD *v107; // rdi
  unsigned __int16 v108; // r12
  __int64 v109; // rcx
  int v110; // edi
  __int64 v111; // rax
  int IsLayerEmpty; // eax
  KSPIN_LOCK v113; // r10
  char v114; // bl
  KSPIN_LOCK v115; // rcx
  __int64 v116; // rax
  _BYTE *v117; // rdi
  __int64 v118; // rbx
  __int64 v120; // r8
  __int64 v121; // rax
  int v122; // ecx
  __int64 v123; // rdx
  int IsDiagnoseEventEnabled; // eax
  __int16 v125; // r14
  int v126; // edx
  int v127; // ecx
  char v128; // r15
  int v129; // eax
  __int64 v130; // rbx
  __int64 inserted; // rax
  volatile signed __int32 *v132; // rdx
  int *v133; // r8
  __int64 v134; // rax
  const void *v135; // rdx
  const void *v136; // rcx
  bool v137; // zf
  __int16 v138; // ax
  __int64 v139; // rax
  __int64 v140; // rcx
  unsigned int v141; // edx
  __int64 v142; // r8
  __int64 v143; // rax
  __int64 v144; // rbx
  _DWORD *v145; // rcx
  __int64 v146; // rax
  __int64 v147; // rcx
  __int16 v148; // ax
  int v149; // eax
  __int128 v150; // xmm0
  int v151; // eax
  unsigned int v152; // eax
  __int64 v153; // rcx
  PKSPIN_LOCK v154; // rdi
  int v155; // edx
  __int64 v156; // rax
  __int64 v157; // rcx
  int v158; // eax
  __int64 *v159; // rcx
  __int64 v160; // rax
  __int64 v161; // rax
  void (__fastcall *v162)(__int64, _QWORD); // rax
  _OWORD *v163; // rcx
  _OWORD *v164; // rax
  __int64 v165; // rdx
  __int128 v166; // xmm1
  __int128 v167; // xmm0
  __int128 v168; // xmm1
  __int128 v169; // xmm0
  __int128 v170; // xmm1
  __int128 v171; // xmm0
  __int128 v172; // xmm1
  unsigned int v173; // eax
  __int64 v174; // rcx
  __int64 v175; // rax
  int v176; // edx
  unsigned int v177; // r8d
  __int64 v178; // r9
  __int64 v179; // rax
  __int64 v180; // rbx
  unsigned int v181; // r8d
  __int64 v182; // r9
  __int64 v183; // rax
  __int64 v184; // rbx
  _DWORD *v185; // rcx
  char v186; // [rsp+C1h] [rbp-7Fh]
  KIRQL NewIrql; // [rsp+C2h] [rbp-7Eh]
  PSLIST_ENTRY v190; // [rsp+C8h] [rbp-78h] BYREF
  int v191; // [rsp+D0h] [rbp-70h]
  PKSPIN_LOCK SpinLock; // [rsp+D8h] [rbp-68h]
  PSLIST_ENTRY ListEntry; // [rsp+E0h] [rbp-60h] BYREF
  int v194; // [rsp+E8h] [rbp-58h]
  int v195; // [rsp+ECh] [rbp-54h]
  int **v196; // [rsp+F0h] [rbp-50h]
  __int64 v197; // [rsp+F8h] [rbp-48h]
  unsigned int v198; // [rsp+100h] [rbp-40h]
  int v199; // [rsp+104h] [rbp-3Ch]
  __int64 v200; // [rsp+108h] [rbp-38h]
  __int64 v201; // [rsp+110h] [rbp-30h] BYREF
  PSLIST_ENTRY v202; // [rsp+118h] [rbp-28h]
  int v203; // [rsp+120h] [rbp-20h] BYREF
  int v204; // [rsp+124h] [rbp-1Ch]
  int v205; // [rsp+128h] [rbp-18h] BYREF
  _DWORD *v206; // [rsp+130h] [rbp-10h]
  __int64 v207; // [rsp+138h] [rbp-8h]
  PKSPIN_LOCK v208; // [rsp+140h] [rbp+0h]
  __int128 v209; // [rsp+148h] [rbp+8h] BYREF
  int v210; // [rsp+158h] [rbp+18h]
  int v211; // [rsp+15Ch] [rbp+1Ch] BYREF
  __int64 v212; // [rsp+160h] [rbp+20h]
  __int64 *v213; // [rsp+168h] [rbp+28h]
  __int64 v214; // [rsp+170h] [rbp+30h]
  __int64 v215; // [rsp+178h] [rbp+38h] BYREF
  __int64 v216; // [rsp+180h] [rbp+40h]
  __int64 v217; // [rsp+188h] [rbp+48h] BYREF
  __int64 v218; // [rsp+190h] [rbp+50h] BYREF
  __int64 v219; // [rsp+198h] [rbp+58h] BYREF
  __int64 *v220; // [rsp+1A0h] [rbp+60h]
  KSPIN_LOCK v221; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v222; // [rsp+1B0h] [rbp+70h] BYREF
  _SLIST_ENTRY *v223; // [rsp+1B8h] [rbp+78h] BYREF
  __int64 v224; // [rsp+1C0h] [rbp+80h]
  _QWORD *v225; // [rsp+1C8h] [rbp+88h]
  __int64 v226; // [rsp+1D0h] [rbp+90h] BYREF
  __int64 v227; // [rsp+1D8h] [rbp+98h]
  __int64 v228; // [rsp+1E0h] [rbp+A0h] BYREF
  __int64 v229; // [rsp+1E8h] [rbp+A8h] BYREF
  __int128 *v230; // [rsp+1F0h] [rbp+B0h]
  __int128 v231; // [rsp+1F8h] [rbp+B8h] BYREF
  PKSPIN_LOCK v232; // [rsp+208h] [rbp+C8h] BYREF
  __int64 v233; // [rsp+210h] [rbp+D0h]
  __int64 v234; // [rsp+218h] [rbp+D8h]
  __int64 v235; // [rsp+220h] [rbp+E0h] BYREF
  __int64 v236; // [rsp+228h] [rbp+E8h]
  __int64 v237; // [rsp+230h] [rbp+F0h] BYREF
  __int64 v238; // [rsp+238h] [rbp+F8h]
  __int64 v239; // [rsp+240h] [rbp+100h] BYREF
  __int64 v240; // [rsp+248h] [rbp+108h]
  __int64 v241; // [rsp+250h] [rbp+110h] BYREF
  __int64 v242; // [rsp+258h] [rbp+118h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+260h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE v244; // [rsp+278h] [rbp+138h] BYREF
  struct _KLOCK_QUEUE_HANDLE v245; // [rsp+290h] [rbp+150h] BYREF
  struct _KLOCK_QUEUE_HANDLE v246; // [rsp+2A8h] [rbp+168h] BYREF
  struct _KLOCK_QUEUE_HANDLE v247; // [rsp+2C0h] [rbp+180h] BYREF
  _DWORD v248[2]; // [rsp+2D8h] [rbp+198h] BYREF
  __int64 v249; // [rsp+2E0h] [rbp+1A0h]
  __int64 v250; // [rsp+2E8h] [rbp+1A8h]
  __int128 v251; // [rsp+2F0h] [rbp+1B0h]
  _BYTE Source2[80]; // [rsp+300h] [rbp+1C0h] BYREF
  _OWORD v253[40]; // [rsp+350h] [rbp+210h] BYREF
  _QWORD v254[2]; // [rsp+5D0h] [rbp+490h] BYREF

  v34 = a23;
  v37 = a25;
  v194 = a5;
  v196 = a6;
  v212 = a12;
  v200 = a1;
  v213 = a15;
  v224 = a34;
  v206 = a32;
  v38 = a33;
  v235 = 0LL;
  v236 = 0LL;
  v217 = 0LL;
  v218 = 0LL;
  v237 = 0LL;
  v238 = 0LL;
  v215 = 0LL;
  v216 = 0LL;
  v239 = 0LL;
  v240 = 0LL;
  v241 = 0LL;
  v242 = 0LL;
  v201 = 0LL;
  v202 = 0LL;
  v219 = 0LL;
  v220 = 0LL;
  v232 = 0LL;
  v233 = 0LL;
  v234 = 0LL;
  v39 = a23;
  *a33 = 0LL;
  v207 = a7;
  v197 = v39;
  SpinLock = v37;
  v225 = v38;
  v214 = 0LL;
  v227 = 0LL;
  v228 = 0LL;
  v222 = 0LL;
  v186 = 0;
  v195 = 0;
  v223 = 0LL;
  LOBYTE(v199) = 0;
  v40 = (_QWORD *)WfpNblInfoGet(v39);
  if ( !v40 || (v42 = (char *)MmBadPointer, v40 == MmBadPointer) )
  {
    v41 = 0LL;
    v42 = (char *)MmBadPointer;
    if ( v40 == MmBadPointer )
      v41 = (char *)MmBadPointer;
  }
  else
  {
    v41 = (char *)v40[1];
  }
  if ( v34 && v41 && v41 != v42 )
  {
    memset(Source2, 0, sizeof(Source2));
    if ( RtlCompareMemory(v41 + 176, Source2, 0x50uLL) != 80 )
    {
      WfpAleTransferAleIpsecContext(v41 + 176, v37 + 17);
      _InterlockedDecrement(&gAleASyncCount);
    }
    if ( *((_QWORD *)v41 + 39) )
    {
      v135 = **(const void ***)(a7 + 16);
      v136 = **(const void ***)(*((_QWORD *)v41 + 37) + 16LL);
      if ( a4 == 2 )
        v137 = RtlCompareMemory(v136, v135, 4uLL) == 4;
      else
        v137 = RtlCompareMemory(v136, v135, 0x10uLL) == 16;
      if ( !v137 )
        v207 = *((_QWORD *)v41 + 37);
      v138 = a9;
      if ( a9 != *((_WORD *)v41 + 152) )
        v138 = *((_WORD *)v41 + 152);
      a9 = v138;
      v227 = *((_QWORD *)v41 + 37);
      v139 = *((_QWORD *)v41 + 39);
      *((_QWORD *)v41 + 39) = 0LL;
      *((_QWORD *)v41 + 37) = 0LL;
      _InterlockedDecrement(&gAleASyncCount);
      v214 = v139;
    }
  }
  v43 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v45 = CurrentIrql;
    NewIrql = CurrentIrql;
    v186 = 1;
  }
  else
  {
    v45 = NewIrql;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v190) )
        goto LABEL_10;
      v141 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v142 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v143 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v141 < *(_DWORD *)gIncomingValuesLookasideList )
        v143 = v141;
      v144 = *(_QWORD *)(v142 + 8 * v143);
      if ( !*(_BYTE *)(v144 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v142 + 8 * v143));
      ++*(_DWORD *)(v144 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v144) < *(_WORD *)(v144 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v144, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v144 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v144 + 56))(ListEntry, v144);
      }
    }
    ListEntry = 0LL;
    v190 = 0LL;
    if ( v186 )
    {
      if ( gWfpPerProContext )
      {
        v145 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v145 - 4) <= 1 )
          *v145 = 0;
      }
      KeLowerIrql(v45);
    }
    v146 = WfpReportSysErrorAsNtStatus(v140, "WfpAlepAuthorizeReceive", 3221225626LL);
    v113 = 0LL;
    v49 = v146;
    v114 = 0;
    goto LABEL_138;
  }
  ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
  v190 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
  *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
LABEL_10:
  if ( a4 == 2 )
  {
    v46 = 82;
    v47 = 85;
  }
  else
  {
    v46 = 86;
    v47 = 89;
  }
  v48 = a13;
  do
  {
    v191 = v46;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v49 = 0LL;
    v50 = 0;
    v229 = 0LL;
    v230 = 0LL;
    v203 = 0;
    v221 = 0LL;
    v210 = 0;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v46) )
      goto LABEL_14;
    v209 = 0uLL;
    LOWORD(v229) = v46;
    HIDWORD(v229) = word_1C01CF8B0[2 * v46 - 164];
    v230 = &v209;
    switch ( v46 )
    {
      case 'R':
LABEL_258:
        if ( !a8 )
          goto LABEL_14;
        v151 = 3;
        if ( a4 != 2 )
          v151 = 11;
        if ( *a8 != v151 )
          goto LABEL_14;
        v150 = *(_OWORD *)a8;
        goto LABEL_263;
      case 'S':
        goto LABEL_253;
      case 'T':
        goto LABEL_251;
      case 'U':
        goto LABEL_250;
      case 'V':
        goto LABEL_258;
      case 'W':
LABEL_253:
        if ( !v48 )
          goto LABEL_14;
        v149 = 3;
        if ( a4 != 2 )
          v149 = 11;
        if ( *v48 != v149 )
          goto LABEL_14;
        v150 = *(_OWORD *)v48;
LABEL_263:
        *(&v209 + word_1C01CF8B0[2 * v46 - 163]) = v150;
        goto LABEL_264;
      case 'X':
LABEL_251:
        v147 = 2LL * word_1C01CF8B0[2 * v46 - 163];
        *((_DWORD *)&v209 + 4 * word_1C01CF8B0[2 * v46 - 163]) = 2;
        v148 = a9;
        break;
      default:
LABEL_250:
        v147 = 2LL * word_1C01CF8B0[2 * v46 - 163];
        *((_DWORD *)&v209 + 4 * word_1C01CF8B0[2 * v46 - 163]) = 2;
        v148 = a14;
        break;
    }
    *((_WORD *)&v209 + 4 * v147 + 4) = __ROR2__(v148, 8);
LABEL_264:
    v152 = KfdPreClassify((unsigned __int16)v46, &v229, &v221);
    if ( v152 )
    {
      v49 = WfpReportSysErrorAsNtStatus(v153, "KfdPreClassify", v152);
    }
    else
    {
      v50 = 1;
      v210 = 1;
    }
    if ( !v49 )
      goto LABEL_15;
    WfpReportError(v49, "WfpAlePreClassifyForLayer");
LABEL_14:
    if ( v49 )
    {
      WfpReportError(v49, "WfpAlePreClassify");
      v113 = 0LL;
      goto LABEL_136;
    }
LABEL_15:
    if ( v50 )
    {
      v154 = SpinLock;
      AleSetFlowPreclassified(SpinLock, v46);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v46, &v203);
      KeAcquireInStackQueuedSpinLock(v154, &LockHandle);
      while ( *((_DWORD *)v154 + 2) )
        ;
      v155 = (int)(v46 - 82) % 4;
      v154[v155 + 56] = v221;
      *((_DWORD *)v154 + v155 + 96) = v203;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    ++v46;
  }
  while ( v191 < v47 );
  v51 = ListEntry;
  memset(ListEntry, 0, 0x270uLL);
  v52 = v190;
  memset(v190, 0, 0x280uLL);
  v53 = v200;
  v220 = &v219;
  v54 = &gAleNullSid;
  v219 = (__int64)&v219;
  v52[39].Next = (_SLIST_ENTRY *)&v219;
  v55 = *(_QWORD *)(v53 + 488);
  v56 = 13;
  LOWORD(v201) = a2;
  HIDWORD(v201) = *a3;
  v202 = v51;
  v236 = *(_QWORD *)(v55 + 16);
  LODWORD(v235) = *(unsigned __int16 *)(v55 + 10);
  LODWORD(v51[a3[1]].Next) = 12;
  *((_QWORD *)&v51[a3[1]].Next + 1) = &v235;
  v57 = *(_QWORD *)(v53 + 496);
  v238 = v57 + 136;
  LODWORD(v237) = *(_DWORD *)(v57 + 48);
  LODWORD(v51[a3[2]].Next) = 16;
  *((_QWORD *)&v51[a3[2]].Next + 1) = &v237;
  if ( *(_QWORD *)(*(_QWORD *)(v53 + 496) + 200LL) )
    v54 = *(void **)(*(_QWORD *)(v53 + 496) + 200LL);
  LODWORD(v51[a3[37]].Next) = 13;
  *((_QWORD *)&v51[a3[37]].Next + 1) = v54;
  v58 = *(_QWORD *)(*(_QWORD *)(v53 + 496) + 96LL);
  if ( v58 )
  {
    v156 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v58 + 8) + 32LL), &v217);
    v113 = 0LL;
    v49 = v156;
    if ( !v156 )
    {
      v53 = v200;
      goto LABEL_20;
    }
    goto LABEL_136;
  }
LABEL_20:
  v59 = SpinLock;
  v60 = v194;
  LODWORD(v51[a3[38]].Next) = 12;
  *((_QWORD *)&v51[a3[38]].Next + 1) = &v217;
  v51[a3[3]] = *(PSLIST_ENTRY)a8;
  v51[a3[7]] = *(PSLIST_ENTRY)v48;
  LODWORD(v51[a3[41]].Next) = 20;
  *((_QWORD *)&v51[a3[41]].Next + 1) = v59 + 56;
  LODWORD(v51[a3[43]].Next) = 20;
  *((_QWORD *)&v51[a3[43]].Next + 1) = v59 + 57;
  v61 = 0;
  LODWORD(v51[a3[6]].Next) = 1;
  *((_BYTE *)&v51[a3[6]].Next + 8) = v60;
  LODWORD(v51[a3[16]].Next) = 3;
  if ( v59 != (PKSPIN_LOCK)-136LL )
  {
    v61 = 2 * (v59[21] & 1);
    if ( (v59[21] & 0x800) != 0 )
      v61 |= 0x10000u;
  }
  v62 = a17;
  v63 = v61 | 1;
  if ( !a17 )
    v63 = v61;
  v64 = v63 | 0x10;
  if ( (*(_DWORD *)(v53 + 32) & 0x10) == 0 )
    v64 = v63;
  v65 = v64 | 0x400000;
  if ( !a28 )
    v65 = v64;
  v66 = v65 | 0x800000;
  if ( !a29 )
    v66 = v65;
  v67 = v66 | 0x1000000;
  if ( !a30 )
    v67 = v66;
  *((_DWORD *)&v51[a3[16]].Next + 2) = v67;
  if ( v60 == 1 && a4 == 2 || a4 == 23 && v60 == 58 )
  {
    LODWORD(v51[a3[5]].Next) = 2;
    v120 = (__int64)v213;
    *((_WORD *)&v51[a3[5]].Next + 4) = *((unsigned __int8 *)v213 + 4);
    LODWORD(v51[a3[8]].Next) = 2;
    *((_WORD *)&v51[a3[8]].Next + 4) = *(unsigned __int8 *)(v120 + 5);
    LODWORD(v51[a3[34]].Next) = 2;
    v121 = 16LL * a3[34];
    *(_WORD *)((char *)&v51->Next + v121 + 8) = *(unsigned __int8 *)(v120 + 4);
    LOBYTE(v121) = *(_BYTE *)(v120 + 4);
    if ( a4 == 2 )
    {
      if ( (unsigned __int8)v121 <= 0x12u )
      {
        v122 = 418049;
        if ( _bittest(&v122, v121) )
        {
LABEL_163:
          LODWORD(v52->Next) |= 0x8000000u;
          *((_DWORD *)&v52[12].Next + 2) = *(_DWORD *)v120;
        }
      }
    }
    else if ( (unsigned __int8)(v121 + 0x80) <= 1u )
    {
      goto LABEL_163;
    }
  }
  else
  {
    LODWORD(v51[a3[5]].Next) = 2;
    *((_WORD *)&v51[a3[5]].Next + 4) = __ROR2__(a9, 8);
    v68 = __ROR2__(a14, 8);
    LODWORD(v51[a3[8]].Next) = 2;
    *((_WORD *)&v51[a3[8]].Next + 4) = v68;
    LODWORD(v51[a3[42]].Next) = 20;
    *((_QWORD *)&v51[a3[42]].Next + 1) = v59 + 58;
    LODWORD(v51[a3[44]].Next) = 20;
    *((_QWORD *)&v51[a3[44]].Next + 1) = v59 + 59;
  }
  v69 = v207;
  ProfileIdFromPacketInbound = 0;
  LODWORD(v51[a3[4]].Next) = 1;
  *((_BYTE *)&v51[a3[4]].Next + 8) = a10;
  LODWORD(v51[a3[12]].Next) = 4;
  *((_QWORD *)&v51[a3[12]].Next + 1) = &a11;
  LODWORD(v51[a3[19]].Next) = 3;
  *((_DWORD *)&v51[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v69 + 8) + 8LL);
  LODWORD(v51[a3[13]].Next) = 3;
  *((_DWORD *)&v51[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v69 + 8) + 40LL) + 20LL);
  LODWORD(v51[a3[14]].Next) = 3;
  v71 = v196;
  v72 = 2LL * a3[14];
  v73 = *(_QWORD *)(*(_QWORD *)(v69 + 8) + 40LL);
  *((_DWORD *)&v51[a3[14]].Next + 2) = *(_DWORD *)(v73 + 24);
  if ( v71[5][5] == 131 )
  {
    if ( v197 )
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v71, v72, v197);
  }
  else
  {
    if ( v197 )
    {
      v74 = *(_DWORD *)(v197 + 272);
      v73 = 0LL;
      v198 = 0;
      v75 = 0;
      v204 = 0;
      v76 = 0;
      if ( !v74 )
        goto LABEL_91;
      ThreadObjectCompartmentId = **v71;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), 0LL);
      v78 = KfRaiseIrql(2u);
      memset(&v244, 0, sizeof(v244));
      _InterlockedAdd(&dword_1C0201830, 1u);
      if ( !KeTestSpinLock(&qword_1C0201828) )
      {
        _InterlockedDecrement(&dword_1C0201830);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v244);
        _InterlockedAdd(&dword_1C0201830, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v244);
      }
      v79 = (_QWORD **)(qword_1C0201820 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020181C - 1)));
      for ( i = *v79; i != v79; i = (_QWORD *)*i )
      {
        v81 = i - 6;
        if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        {
          _InterlockedIncrement((volatile signed __int32 *)v81 + 8);
          goto LABEL_47;
        }
      }
      v81 = 0LL;
LABEL_47:
      _InterlockedDecrement(&dword_1C0201830);
      KeLowerIrql(v78);
      if ( v81 )
      {
        v83 = KfRaiseIrql(2u);
        memset(&v245, 0, sizeof(v245));
        _InterlockedIncrement((volatile signed __int32 *)v81 + 38);
        if ( !KeTestSpinLock(v81 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v81 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v81 + 18, &v245);
          _InterlockedIncrement((volatile signed __int32 *)v81 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v245);
        }
        for ( j = (_QWORD *)v81[20]; ; j = (_QWORD *)*j )
        {
          if ( j == v81 + 20 )
          {
            v85 = 0LL;
            goto LABEL_56;
          }
          v85 = j - 21;
          if ( *((_DWORD *)j - 40) == v74 )
            break;
        }
        _InterlockedIncrement((volatile signed __int32 *)v85 + 36);
LABEL_56:
        _InterlockedDecrement((volatile signed __int32 *)v81 + 38);
        KeLowerIrql(v83);
        if ( *((int *)v81 + 8) <= 0 )
          goto LABEL_278;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v81 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v81[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v81);
        v81 = 0LL;
        if ( v85 )
        {
LABEL_60:
          if ( !v85 )
            goto LABEL_64;
          ProfileIdFromPacketInbound = *((_DWORD *)v85 + 12);
          v204 = 1;
          if ( *((_DWORD *)v85 + 36) > (int)v81 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v85 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v85[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v85);
LABEL_64:
            v86 = **v196;
            if ( !v86 )
              v86 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v82);
            v87 = KfRaiseIrql(2u);
            memset(&v246, 0, sizeof(v246));
            _InterlockedIncrement(&dword_1C01FC550);
            if ( !KeTestSpinLock(&qword_1C01FC548) )
            {
              _InterlockedDecrement(&dword_1C01FC550);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v246);
              _InterlockedIncrement(&dword_1C01FC550);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v246);
            }
            v88 = (_QWORD **)(qword_1C01FC540 + 16LL * (v86 & (unsigned int)(dword_1C01FC53C - 1)));
            v89 = *v88;
            if ( *v88 != v88 )
            {
              do
              {
                v81 = v89 - 6;
                if ( *((_DWORD *)v89 - 12) == v86 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)v81 + 8);
                  goto LABEL_71;
                }
                v89 = (_QWORD *)*v89;
              }
              while ( v89 != v88 );
              v81 = 0LL;
            }
LABEL_71:
            _InterlockedDecrement(&dword_1C01FC550);
            KeLowerIrql(v87);
            if ( v81 )
            {
              v90 = KfRaiseIrql(2u);
              memset(&v247, 0, sizeof(v247));
              _InterlockedIncrement((volatile signed __int32 *)v81 + 38);
              if ( !KeTestSpinLock(v81 + 18) )
              {
                _InterlockedDecrement((volatile signed __int32 *)v81 + 38);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v81 + 18, &v247);
                _InterlockedIncrement((volatile signed __int32 *)v81 + 38);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v247);
              }
              for ( k = (_QWORD *)v81[20]; ; k = (_QWORD *)*k )
              {
                if ( k == v81 + 20 )
                {
                  v92 = 0LL;
                  goto LABEL_80;
                }
                v92 = k - 21;
                if ( *((_DWORD *)k - 40) == v74 )
                  break;
              }
              _InterlockedAdd((volatile signed __int32 *)v92 + 36, 1u);
LABEL_80:
              _InterlockedDecrement((volatile signed __int32 *)v81 + 38);
              KeLowerIrql(v90);
              if ( *((int *)v81 + 8) <= 0 )
                goto LABEL_282;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v81 + 8, 0xFFFFFFFF) == 1 )
                IoQueueWorkItem((PIO_WORKITEM)v81[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v81);
              if ( v92 )
              {
                v73 = *((unsigned int *)v92 + 12);
                v76 = 1;
                v198 = *((_DWORD *)v92 + 12);
                v191 = 1;
                if ( *((int *)v92 + 36) > 0 )
                {
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v92 + 36, 0xFFFFFFFF) == 1 )
                  {
                    IoQueueWorkItem((PIO_WORKITEM)v92[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v92);
                    v73 = v198;
                    v76 = v191;
                  }
LABEL_87:
                  v75 = v204;
                  if ( v204 )
                  {
                    if ( v76 )
                      goto LABEL_89;
                    v52 = v190;
                    v51 = ListEntry;
LABEL_92:
                    if ( v75 )
                    {
LABEL_93:
                      v59 = SpinLock;
                      v62 = a17;
                      goto LABEL_94;
                    }
LABEL_287:
                    if ( !v76 )
                      ProfileIdFromPacketInbound = *((_DWORD *)v196 + 12);
                    goto LABEL_93;
                  }
                  if ( v76 )
                  {
LABEL_89:
                    if ( !v204 )
                    {
                      v52 = v190;
                      ProfileIdFromPacketInbound = v73;
                      v51 = ListEntry;
                      goto LABEL_287;
                    }
                  }
                  v52 = v190;
                  v51 = ListEntry;
                  if ( ProfileIdFromPacketInbound < (unsigned int)v73 )
                    goto LABEL_92;
LABEL_91:
                  ProfileIdFromPacketInbound = v73;
                  goto LABEL_92;
                }
LABEL_282:
                KeBugCheck(0x1Cu);
              }
            }
            v73 = v198;
            v76 = v198;
            goto LABEL_87;
          }
LABEL_278:
          KeBugCheck(0x1Cu);
        }
      }
      v85 = v81;
      goto LABEL_60;
    }
    ProfileIdFromPacketInbound = *((_DWORD *)v71 + 12);
  }
LABEL_94:
  AlepFillEdgeInterfaceRelatedFields(
    v73,
    a3,
    v196,
    v197,
    0LL,
    0LL,
    0LL,
    a21,
    0,
    ProfileIdFromPacketInbound,
    0,
    (__int64)v51);
  v93 = v196;
  LODWORD(v51[a3[35]].Next) = 4;
  *((_QWORD *)&v51[a3[35]].Next + 1) = v93 + 9;
  if ( v59[27] )
  {
    WfpAleQueryPeerTokenInformation(v59, &v222, &v228);
    if ( v228 )
    {
      v216 = v228 + 136;
      LODWORD(v215) = *(_DWORD *)(v228 + 48);
      LODWORD(v51[a3[9]].Next) = 16;
      *((_QWORD *)&v51[a3[9]].Next + 1) = &v215;
    }
    v93 = v196;
    if ( v222 )
    {
      v240 = v222 + 136;
      v159 = &v239;
      LODWORD(v239) = *(_DWORD *)(v222 + 48);
      LODWORD(v51[a3[10]].Next) = 16;
      v160 = a3[10];
LABEL_294:
      *((_QWORD *)&v51[v160].Next + 1) = v159;
    }
  }
  else if ( v62 && a31 )
  {
    v157 = *(_QWORD *)(a31 + 496);
    v216 = v157 + 136;
    v158 = *(_DWORD *)(v157 + 48);
    v159 = &v215;
    LODWORD(v215) = v158;
    LODWORD(v51[a3[9]].Next) = 16;
    v160 = a3[9];
    goto LABEL_294;
  }
  v94 = v200;
  v95 = a24;
  LODWORD(v51[a3[18]].Next) = 3;
  *((_DWORD *)&v51[a3[18]].Next + 2) = v95;
  if ( (*(_DWORD *)(v94 + 32) & 0x2000) != 0 )
  {
    LODWORD(v51[a3[17]].Next) = 3;
    *((_DWORD *)&v51[a3[17]].Next + 2) = *(_DWORD *)(v94 + 516);
  }
  LODWORD(v51[a3[40]].Next) = 3;
  *((_DWORD *)&v51[a3[40]].Next + 2) = **v93;
  v137 = *(_DWORD *)(v94 + 688) == 1;
  v233 = 0LL;
  v234 = 0LL;
  v232 = v59;
  if ( v137 )
    HIDWORD(v52->Next) |= 0x80000u;
  LODWORD(v52->Next) |= 0x80u;
  *((_QWORD *)&v52->Next + 1) = &v232;
  v96 = (__int64 *)(&v52[6].Next + 1);
  LODWORD(v52->Next) |= 0x20u;
  v97 = a19;
  v52[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v94 + 488) + 32LL);
  LODWORD(v52->Next) |= 4u;
  *((_DWORD *)&v52[2].Next + 2) = v97;
  LODWORD(v52->Next) |= 0x400u;
  *((_DWORD *)&v52[2].Next + 3) = a20;
  LODWORD(v52->Next) |= 0x800u;
  v98 = a16;
  LODWORD(v52[5].Next) = **v93;
  LODWORD(v52->Next) |= 0x4000u;
  *((_QWORD *)&v52[6].Next + 1) = v98;
  v99 = *(_QWORD *)(v94 + 488);
  v242 = *(_QWORD *)(v99 + 16);
  LODWORD(v241) = *(unsigned __int16 *)(v99 + 10);
  LODWORD(v52->Next) |= 8u;
  v52[3].Next = (_SLIST_ENTRY *)&v241;
  LODWORD(v52->Next) |= 0x10u;
  LODWORD(v98) = a22;
  *((_QWORD *)&v52[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v94 + 496) + 40LL);
  *((_DWORD *)&v52[17].Next + 2) = v98;
  *(_WORD *)(v94 + 400) = a2;
  KfdGetLayerCacheEpoch(a2, v94 + 376);
  if ( (*(_DWORD *)(v94 + 32) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v94 + 32), 0x40u);
    v52 = v190;
  }
  KfdGetLayerCacheEpoch(a2, &v205);
  LODWORD(v52->Next) |= 0x8000u;
  v100 = a27;
  v52[7].Next = (_SLIST_ENTRY *)*a27;
  if ( v100[6] )
  {
    LODWORD(v52->Next) |= 0x4000000u;
    v52[12].Next = (_SLIST_ENTRY *)v100[6];
  }
  if ( *((_DWORD *)v100 + 2) )
  {
    LODWORD(v52->Next) |= 0x20000u;
    *((_DWORD *)&v52[7].Next + 2) = *((_DWORD *)v100 + 2);
  }
  if ( v100[2] )
  {
    LODWORD(v52->Next) |= 0x10000u;
    v52[8].Next = (_SLIST_ENTRY *)v100[2];
    *((_DWORD *)&v52[8].Next + 2) = *((_DWORD *)v100 + 6);
  }
  if ( v100[4] )
  {
    LODWORD(v52->Next) |= 0x800000u;
    v52[9].Next = (_SLIST_ENTRY *)v100[4];
    *((_DWORD *)&v52[9].Next + 2) = *((_DWORD *)v100 + 10);
  }
  *((_DWORD *)v59 + 26) = 1;
  v208 = v59 + 13;
  *((_WORD *)v59 + 54) = 256;
  v59[14] = 0LL;
  v59[15] = 0LL;
  *((_DWORD *)v59 + 26) += 4;
  KfdAleInitializeFlowTable(v59 + 6, 0LL);
  v101 = KfdAleAcquireFlowHandleForFlow(v94, v59, &v223);
  v102 = v190;
  if ( !v101 )
  {
    LODWORD(v190->Next) |= 2u;
    v102[2].Next = v223;
    KfdAleReleaseFlowHandleForFlow(v94);
  }
  v49 = 0LL;
  LOBYTE(v102[37].Next) = *(_BYTE *)(*(_QWORD *)(v94 + 496) + 104LL);
  *(PSLIST_ENTRY)((char *)v102 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(v94 + 496) + 112LL);
  v103 = *(_QWORD *)(*(_QWORD *)(v94 + 496) + 128LL);
  *((_QWORD *)&v102[38].Next + 1) = v103;
  if ( a18 )
  {
    v107 = v206;
    *v206 = 4097;
    v49 = WfpReportSysErrorAsNtStatus(v103, "WfpAleClassify", -1073741790LL);
    goto LABEL_119;
  }
  v104 = KfdClassify((unsigned __int16)v201, &v201, v102, v197, 0LL, v206);
  if ( v104 )
  {
    v161 = WfpReportSysErrorAsNtStatus(v105, "KfdClassify", v104);
LABEL_297:
    v107 = v206;
    v49 = v161;
    goto LABEL_119;
  }
  v106 = *v96;
  if ( *v96 && *(_BYTE *)(v106 + 81) )
  {
    if ( !*(_DWORD *)(v106 + 8) )
      v106 = *(_QWORD *)(v106 + 336);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v106 + 84), 0xFFFFFFFF) == 1 )
    {
      v162 = *(void (__fastcall **)(__int64, _QWORD))(v106 + 24);
      *(_BYTE *)(v106 + 81) = 0;
      v162(v106, 0LL);
    }
    v161 = WfpReportSysErrorAsNtStatus(v106, "WfpAleClassify", 259LL);
    v102 = v190;
    goto LABEL_297;
  }
  v107 = v206;
  if ( *v206 != 4097 )
    goto LABEL_168;
  v49 = -1073741790LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10,
      (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
      (unsigned int)"WfpAleClassify",
      34);
  }
LABEL_119:
  if ( !v49 || (_DWORD)v49 == 259 )
  {
LABEL_168:
    v123 = 0LL;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
      v123 = 16LL;
    IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, v123);
    v113 = 0LL;
    if ( IsDiagnoseEventEnabled )
    {
      if ( v197 )
        v175 = *(_QWORD *)(v197 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      else
        v175 = *((_QWORD *)&v102[31].Next + 1);
      IndicateAleSuccessAudit((unsigned __int16)v201, (unsigned int)&v201, (_DWORD)v102, *((_QWORD *)v107 + 2), v175);
      v113 = 0LL;
    }
    goto LABEL_132;
  }
  v108 = v201;
  v109 = 0LL;
  *((_QWORD *)&v231 + 1) = *((_QWORD *)v107 + 2);
  *(_QWORD *)&v231 = 2LL;
  if ( (unsigned __int16)v201 <= 0x1Cu )
  {
    if ( (unsigned __int16)v201 == 28 )
    {
      v56 = 29;
      goto LABEL_126;
    }
    if ( (unsigned __int16)v201 > 0xEu )
    {
      switch ( (unsigned __int16)v201 )
      {
        case 0x10u:
          v56 = 17;
          goto LABEL_126;
        case 0x12u:
          v56 = 19;
          goto LABEL_126;
        case 0x14u:
          v56 = 21;
          goto LABEL_126;
        case 0x16u:
          v56 = 23;
          goto LABEL_126;
        case 0x18u:
          v56 = 25;
          goto LABEL_126;
        case 0x1Au:
          v56 = 27;
          goto LABEL_126;
      }
    }
    else
    {
      if ( (unsigned __int16)v201 == 14 )
      {
        v56 = 15;
        goto LABEL_126;
      }
      if ( !(_WORD)v201 )
      {
        v56 = 1;
        goto LABEL_126;
      }
      if ( (unsigned __int16)v201 == 2 )
      {
        v56 = 3;
        goto LABEL_126;
      }
      v109 = 4LL;
      switch ( (unsigned __int16)v201 )
      {
        case 4u:
          v56 = 5;
          goto LABEL_126;
        case 6u:
          v56 = 7;
          goto LABEL_126;
        case 8u:
          v56 = 9;
          goto LABEL_126;
        case 0xAu:
          v56 = 11;
          goto LABEL_126;
        case 0xCu:
          goto LABEL_126;
      }
    }
    goto LABEL_314;
  }
  if ( (unsigned __int16)v201 <= 0x2Au )
  {
    switch ( (unsigned __int16)v201 )
    {
      case 0x2Au:
        v56 = 43;
        goto LABEL_126;
      case 0x1Eu:
        v56 = 31;
        goto LABEL_126;
      case 0x20u:
        v56 = 33;
        goto LABEL_126;
      case 0x22u:
        v56 = 35;
        goto LABEL_126;
      case 0x24u:
        v56 = 37;
        goto LABEL_126;
      case 0x26u:
        v56 = 39;
        goto LABEL_126;
      case 0x28u:
        v56 = 41;
        goto LABEL_126;
    }
    goto LABEL_314;
  }
  if ( (unsigned __int16)v201 != 44 )
  {
    switch ( (unsigned __int16)v201 )
    {
      case '.':
        v56 = 47;
        goto LABEL_126;
      case '0':
        v56 = 49;
        goto LABEL_126;
      case '2':
        v56 = 51;
        goto LABEL_126;
      case '4':
        v56 = 53;
        goto LABEL_126;
      case '6':
        v56 = 55;
        goto LABEL_126;
    }
LABEL_314:
    v109 = WfpReportSysErrorAsNtStatus(v109, "DetermineDiscardLayerId", 3221225485LL);
  }
  v56 = 45;
  if ( v109 )
  {
    WfpReportError(v109, "DetermineDiscardLayerId");
    v56 = 45;
  }
LABEL_126:
  v110 = v107[8];
  v248[1] = 0;
  v251 = 0LL;
  memset(v253, 0, sizeof(v253));
  if ( v197 )
    v111 = *(_QWORD *)(v197 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  else
    v111 = *((_QWORD *)&v102[31].Next + 1);
  IndicateDropAudit(v108, (unsigned int)&v201, (_DWORD)v102, (unsigned int)&v231, v111);
  if ( (v110 & 0x10000000) != 0 )
    IndicateVetoAudit(v108, &v201, v253, &v231);
  IsLayerEmpty = KfdIsLayerEmpty(v56);
  v113 = 0LL;
  if ( !IsLayerEmpty )
  {
    HIDWORD(v102->Next) &= ~1u;
    v163 = v253;
    v248[0] = 4097;
    v164 = v102;
    v249 = 0LL;
    v165 = 5LL;
    v250 = 0LL;
    do
    {
      v166 = v164[1];
      *v163 = *v164;
      v167 = v164[2];
      v163[1] = v166;
      v168 = v164[3];
      v163[2] = v167;
      v169 = v164[4];
      v163[3] = v168;
      v170 = v164[5];
      v163[4] = v169;
      v171 = v164[6];
      v163[5] = v170;
      v172 = v164[7];
      v164 += 8;
      v163[6] = v171;
      v163 += 8;
      *(v163 - 1) = v172;
      --v165;
    }
    while ( v165 );
    LODWORD(v253[0]) |= 1u;
    LOWORD(v201) = v56;
    v253[1] = v231;
    v173 = KfdClassify(v56, &v201, v253, v197, 0LL, v248);
    v113 = 0LL;
    if ( v173 )
    {
      WfpReportSysErrorAsNtStatus(v174, "KfdClassify", v173);
      v113 = 0LL;
    }
  }
  v94 = v200;
LABEL_132:
  if ( v49
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
      (unsigned int)"WfpAleClassify",
      v49);
    v113 = 0LL;
  }
  if ( v49 )
  {
LABEL_136:
    v37 = SpinLock;
LABEL_137:
    v114 = 1;
    v43 = 1;
    goto LABEL_138;
  }
  if ( a28 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x4000000u);
  }
  else
  {
    if ( !a29 )
      goto LABEL_174;
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000000u);
  }
  v102 = v190;
LABEL_174:
  v125 = a14;
  if ( *(_WORD *)(v94 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF__IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (unsigned __int16)__ROR2__(a14, 8),
        (_DWORD)WPP_GLOBAL_Control,
        **(_QWORD **)(v207 + 16),
        (unsigned __int16)__ROR2__(a9, 8),
        v212);
      goto LABEL_375;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v176 = (unsigned __int16)__ROR2__(a14, 8);
    WPP_SF__IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v176,
      (_DWORD)WPP_GLOBAL_Control,
      **(_QWORD **)(v207 + 16),
      __ROR2__(a9, 8),
      v212,
      v176,
      v194);
LABEL_375:
    v113 = 0LL;
  }
  if ( v214 && v214 != v94 )
    v94 = v214;
  v126 = 1;
  v127 = *(_DWORD *)(v207 + 24);
  if ( v127 == 1 )
  {
    if ( LODWORD(v102[21].Next) )
      v195 = *((_DWORD *)&v102[21].Next + 2);
    v128 = v199;
    if ( LODWORD(v102[20].Next) && *((_DWORD *)&v102[20].Next + 2) == 1 )
      v128 = 1;
  }
  else
  {
    v128 = v199;
  }
  if ( (*(_DWORD *)(v94 + 32) & 0x40) != 0 && v127 == 1 && !v128 )
  {
    if ( LODWORD(v102[21].Next) )
      v129 = *((_DWORD *)&v102[21].Next + 2);
    else
      v129 = v195;
    v130 = (__int64)v225;
    inserted = WfpAleInsertRemoteEndpoint(
                 v94,
                 a4,
                 v194,
                 (_DWORD)v196,
                 v207,
                 a9,
                 v212,
                 v125,
                 a17,
                 (__int64)v213,
                 a2,
                 v205,
                 0,
                 0LL,
                 v197,
                 (__int64)SpinLock,
                 v129,
                 v95,
                 1,
                 0,
                 0LL,
                 (__int64)v225,
                 v224);
    v37 = SpinLock;
    v113 = 0LL;
    v49 = inserted;
    v43 = 1;
    if ( !inserted )
    {
      v132 = *(volatile signed __int32 **)(a26 + 16);
      *(_QWORD *)(*(_QWORD *)v130 + 256LL) = v132;
      _InterlockedAdd(v132, 1u);
    }
    v114 = 1;
  }
  else
  {
    if ( (unsigned int)(v127 - 3) <= 1 || v128 )
    {
      v211 = 0;
      v133 = (int *)v254;
      v254[0] = 0LL;
      v254[1] = 0LL;
      v226 = *v213;
      if ( a4 == 2 )
        v133 = &v211;
      if ( LODWORD(v102[22].Next) )
        v195 = *((_DWORD *)&v102[22].Next + 2);
      v37 = SpinLock;
      LODWORD(v226) = 0;
      v134 = WfpAleInsertRemoteEndpoint(
               v94,
               a4,
               v194,
               (_DWORD)v196,
               v207,
               a9,
               (__int64)v133,
               0,
               a17,
               (__int64)&v226,
               a2,
               v205,
               0,
               0LL,
               v197,
               (__int64)SpinLock,
               v195,
               v95,
               v128 != 0 ? 1 : 4,
               2 * v128,
               0LL,
               (__int64)v225,
               v224);
      v113 = 0LL;
      v49 = v134;
      if ( v134 )
        goto LABEL_137;
      if ( (*(_DWORD *)(v94 + 32) & 0x80u) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v94 + 32), 0x80u);
      if ( !v128 )
        goto LABEL_137;
      SetEndpointLocalOnlyFiltering(v94, 1LL);
    }
    else
    {
      v37 = SpinLock;
    }
    v114 = v126;
    v43 = v126;
  }
LABEL_138:
  if ( v218 != v113 )
  {
    WfpPoolFree(&v218);
    v113 = 0LL;
    v218 = 0LL;
    LODWORD(v217) = 0;
  }
  if ( v37[27] != v113 )
  {
    WfpAlepFreePeerTokenInformation();
    v113 = 0LL;
  }
  v115 = v37[28];
  if ( v115 )
  {
    if ( *(_BYTE *)(v115 + 72) == (_BYTE)v113 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v115 + 24), 0xFFFFFFFF) != 1 )
      {
LABEL_392:
        v37[28] = v113;
        goto LABEL_143;
      }
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v115);
    }
    else
    {
      WfpAleReleasePeerInformation((PSLIST_ENTRY)v115);
    }
    v113 = 0LL;
    goto LABEL_392;
  }
LABEL_143:
  if ( v37[9] != v113 )
    KfdAleNotifyFlowDeletion(v37 + 6);
  if ( v214 )
    WfpAleDecrementWaitRef(v214 + 104);
  HIDWORD(v116) = HIDWORD(v227);
  if ( v227 )
    v116 = IppDereferenceLocalAddress(v227);
  if ( v114 )
  {
    LODWORD(v116) = HIDWORD(KeGetPcr()[1].LockArray);
    v117 = gPerProcessorContext;
    v118 = 9 * v116;
    KfdReleaseTerminatingFilters(v190[39].Next);
    if ( ListEntry == *(PSLIST_ENTRY *)&v117[8 * v118 + 24] )
    {
      v117[8 * v118 + 32] = 0;
    }
    else
    {
      v177 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v178 = *((_QWORD *)gMetadataLookasideList + 4);
      v179 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v177 < *(_DWORD *)gMetadataLookasideList )
        v179 = v177;
      v180 = *(_QWORD *)(v178 + 8 * v179);
      if ( !*(_BYTE *)(v180 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v178 + 8 * v179));
      *(_DWORD *)(v180 + 28) += v43;
      if ( ExQueryDepthSList((PSLIST_HEADER)v180) < *(_WORD *)(v180 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v180, v190);
      }
      else
      {
        *(_DWORD *)(v180 + 32) += v43;
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v180 + 56))(v190, v180);
      }
      v181 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v182 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v183 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v181 < *(_DWORD *)gIncomingValuesLookasideList )
        v183 = v181;
      v184 = *(_QWORD *)(v182 + 8 * v183);
      if ( !*(_BYTE *)(v184 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v182 + 8 * v183));
      *(_DWORD *)(v184 + 28) += v43;
      if ( ExQueryDepthSList((PSLIST_HEADER)v184) < *(_WORD *)(v184 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v184, ListEntry);
      }
      else
      {
        *(_DWORD *)(v184 + 32) += v43;
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v184 + 56))(ListEntry, v184);
      }
    }
    if ( v186 )
    {
      if ( gWfpPerProContext )
      {
        v185 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v185 - 4 <= v43 )
          *v185 = 0;
      }
      KeLowerIrql(NewIrql);
    }
  }
  if ( v49
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
      (unsigned int)"WfpAlepAuthorizeReceive",
      v49);
  }
  return v49;
}
