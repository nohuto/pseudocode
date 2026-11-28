/*
 * XREFs of WfpAlepAuthorizeReceive @ 0x1C0045A2C
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C0046EAC (WfpAleAuthorizeReceive.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     IndicateDropAudit @ 0x1C000571C (IndicateDropAudit.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0044B30 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C004909C (WfpAleInsertRemoteEndpoint.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0081834 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepFreePeerInformation @ 0x1C0082E00 (WfpAlepFreePeerInformation.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0088614 (WfpRaiseIrqlToDispatchLevel.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C008A2C4 (SetEndpointLocalOnlyFiltering.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0096EC0 (WfpGetProfileIdFromPacketInbound.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0158C54 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C0159338 (IndicateVetoAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C015CA54 (WfpAleTransferAleIpsecContext.c)
 *     AleSetFlowPreclassified @ 0x1C015E6F4 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015FA70 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C0163F04 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C0163F84 (WPP_SF__IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C016A098 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C016A550 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C016B320 (WfpAleReleasePeerInformation.c)
 *     WPP_SF_sD @ 0x1C01768A4 (WPP_SF_sD.c)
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
  KIRQL v82; // si
  _QWORD *j; // rax
  _QWORD *v84; // rbx
  int v85; // ebx
  KIRQL v86; // si
  _QWORD **v87; // rcx
  _QWORD *v88; // rax
  KIRQL v89; // si
  _QWORD *k; // rax
  _QWORD *v91; // rbx
  int **v92; // rdx
  __int64 v93; // r12
  int v94; // r13d
  __int64 *v95; // rdi
  int v96; // eax
  __int64 v97; // rax
  __int64 v98; // rcx
  _QWORD *v99; // rcx
  __int64 v100; // rax
  PSLIST_ENTRY v101; // rbx
  __int64 v102; // rcx
  int v103; // eax
  __int64 v104; // rcx
  __int64 v105; // rcx
  _DWORD *v106; // rdi
  unsigned __int16 v107; // r12
  __int64 v108; // rcx
  int v109; // edi
  __int64 v110; // rax
  int IsLayerEmpty; // eax
  KSPIN_LOCK v112; // r10
  char v113; // bl
  KSPIN_LOCK v114; // rcx
  __int64 v115; // rax
  _BYTE *v116; // rdi
  __int64 v117; // rbx
  __int64 v119; // r8
  __int64 v120; // rax
  int v121; // ecx
  __int64 v122; // rdx
  int IsDiagnoseEventEnabled; // eax
  __int16 v124; // r14
  int v125; // edx
  int v126; // ecx
  char v127; // r15
  int v128; // eax
  __int64 v129; // rbx
  __int64 inserted; // rax
  volatile signed __int32 *v131; // rdx
  int *v132; // r8
  __int64 v133; // rax
  const void *v134; // rdx
  const void *v135; // rcx
  bool v136; // zf
  __int16 v137; // ax
  __int64 v138; // rax
  __int64 v139; // rcx
  unsigned int v140; // edx
  __int64 v141; // r8
  __int64 v142; // rax
  __int64 v143; // rbx
  _DWORD *v144; // rcx
  __int64 v145; // rax
  __int64 v146; // rcx
  __int16 v147; // ax
  int v148; // eax
  __int128 v149; // xmm0
  int v150; // eax
  int v151; // eax
  __int64 v152; // rcx
  PKSPIN_LOCK v153; // rdi
  int v154; // edx
  __int64 v155; // rax
  __int64 v156; // rcx
  int v157; // eax
  __int64 *v158; // rcx
  __int64 v159; // rax
  __int64 v160; // rax
  void (__fastcall *v161)(__int64, _QWORD); // rax
  _OWORD *v162; // rcx
  _OWORD *v163; // rax
  __int64 v164; // rdx
  __int128 v165; // xmm1
  __int128 v166; // xmm0
  __int128 v167; // xmm1
  __int128 v168; // xmm0
  __int128 v169; // xmm1
  __int128 v170; // xmm0
  __int128 v171; // xmm1
  int v172; // eax
  __int64 v173; // rcx
  __int64 v174; // rax
  int v175; // edx
  __int64 v176; // r8
  __int64 v177; // r9
  __int64 v178; // rax
  __int64 v179; // rbx
  __int64 v180; // r8
  __int64 v181; // r9
  __int64 v182; // rax
  __int64 v183; // rbx
  _DWORD *v184; // rcx
  char v185; // [rsp+C1h] [rbp-7Fh]
  KIRQL NewIrql; // [rsp+C2h] [rbp-7Eh]
  PSLIST_ENTRY v189; // [rsp+C8h] [rbp-78h] BYREF
  int v190; // [rsp+D0h] [rbp-70h]
  PKSPIN_LOCK SpinLock; // [rsp+D8h] [rbp-68h]
  PSLIST_ENTRY ListEntry; // [rsp+E0h] [rbp-60h] BYREF
  int v193; // [rsp+E8h] [rbp-58h]
  int v194; // [rsp+ECh] [rbp-54h]
  int **v195; // [rsp+F0h] [rbp-50h]
  __int64 v196; // [rsp+F8h] [rbp-48h]
  unsigned int v197; // [rsp+100h] [rbp-40h]
  int v198; // [rsp+104h] [rbp-3Ch]
  __int64 v199; // [rsp+108h] [rbp-38h]
  __int64 v200; // [rsp+110h] [rbp-30h] BYREF
  PSLIST_ENTRY v201; // [rsp+118h] [rbp-28h]
  int v202; // [rsp+120h] [rbp-20h] BYREF
  int v203; // [rsp+124h] [rbp-1Ch]
  int v204; // [rsp+128h] [rbp-18h] BYREF
  _DWORD *v205; // [rsp+130h] [rbp-10h]
  __int64 v206; // [rsp+138h] [rbp-8h]
  PKSPIN_LOCK v207; // [rsp+140h] [rbp+0h]
  __int128 v208; // [rsp+148h] [rbp+8h] BYREF
  int v209; // [rsp+158h] [rbp+18h]
  int v210; // [rsp+15Ch] [rbp+1Ch] BYREF
  __int64 v211; // [rsp+160h] [rbp+20h]
  __int64 *v212; // [rsp+168h] [rbp+28h]
  __int64 v213; // [rsp+170h] [rbp+30h]
  __int64 v214; // [rsp+178h] [rbp+38h] BYREF
  __int64 v215; // [rsp+180h] [rbp+40h]
  __int64 v216; // [rsp+188h] [rbp+48h] BYREF
  __int64 v217; // [rsp+190h] [rbp+50h] BYREF
  __int64 v218; // [rsp+198h] [rbp+58h] BYREF
  __int64 *v219; // [rsp+1A0h] [rbp+60h]
  KSPIN_LOCK v220; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v221; // [rsp+1B0h] [rbp+70h] BYREF
  _SLIST_ENTRY *v222; // [rsp+1B8h] [rbp+78h] BYREF
  __int64 v223; // [rsp+1C0h] [rbp+80h]
  _QWORD *v224; // [rsp+1C8h] [rbp+88h]
  __int64 v225; // [rsp+1D0h] [rbp+90h] BYREF
  __int64 v226; // [rsp+1D8h] [rbp+98h]
  __int64 v227; // [rsp+1E0h] [rbp+A0h] BYREF
  __int64 v228; // [rsp+1E8h] [rbp+A8h] BYREF
  __int128 *v229; // [rsp+1F0h] [rbp+B0h]
  __int128 v230; // [rsp+1F8h] [rbp+B8h] BYREF
  PKSPIN_LOCK v231; // [rsp+208h] [rbp+C8h] BYREF
  __int64 v232; // [rsp+210h] [rbp+D0h]
  __int64 v233; // [rsp+218h] [rbp+D8h]
  __int64 v234; // [rsp+220h] [rbp+E0h] BYREF
  __int64 v235; // [rsp+228h] [rbp+E8h]
  __int64 v236; // [rsp+230h] [rbp+F0h] BYREF
  __int64 v237; // [rsp+238h] [rbp+F8h]
  __int64 v238; // [rsp+240h] [rbp+100h] BYREF
  __int64 v239; // [rsp+248h] [rbp+108h]
  __int64 v240; // [rsp+250h] [rbp+110h] BYREF
  __int64 v241; // [rsp+258h] [rbp+118h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+260h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE v243; // [rsp+278h] [rbp+138h] BYREF
  struct _KLOCK_QUEUE_HANDLE v244; // [rsp+290h] [rbp+150h] BYREF
  struct _KLOCK_QUEUE_HANDLE v245; // [rsp+2A8h] [rbp+168h] BYREF
  struct _KLOCK_QUEUE_HANDLE v246; // [rsp+2C0h] [rbp+180h] BYREF
  _DWORD v247[2]; // [rsp+2D8h] [rbp+198h] BYREF
  __int64 v248; // [rsp+2E0h] [rbp+1A0h]
  __int64 v249; // [rsp+2E8h] [rbp+1A8h]
  __int128 v250; // [rsp+2F0h] [rbp+1B0h]
  _BYTE Source2[80]; // [rsp+300h] [rbp+1C0h] BYREF
  _OWORD v252[40]; // [rsp+350h] [rbp+210h] BYREF
  _QWORD v253[2]; // [rsp+5D0h] [rbp+490h] BYREF

  v34 = a23;
  v37 = a25;
  v193 = a5;
  v195 = a6;
  v211 = a12;
  v199 = a1;
  v212 = a15;
  v223 = a34;
  v205 = a32;
  v38 = a33;
  v234 = 0LL;
  v235 = 0LL;
  v216 = 0LL;
  v217 = 0LL;
  v236 = 0LL;
  v237 = 0LL;
  v214 = 0LL;
  v215 = 0LL;
  v238 = 0LL;
  v239 = 0LL;
  v240 = 0LL;
  v241 = 0LL;
  v200 = 0LL;
  v201 = 0LL;
  v218 = 0LL;
  v219 = 0LL;
  v231 = 0LL;
  v232 = 0LL;
  v233 = 0LL;
  v39 = a23;
  *a33 = 0LL;
  v206 = a7;
  v196 = v39;
  SpinLock = v37;
  v224 = v38;
  v213 = 0LL;
  v226 = 0LL;
  v227 = 0LL;
  v221 = 0LL;
  v185 = 0;
  v194 = 0;
  v222 = 0LL;
  LOBYTE(v198) = 0;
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
      v134 = **(const void ***)(a7 + 16);
      v135 = **(const void ***)(*((_QWORD *)v41 + 37) + 16LL);
      if ( a4 == 2 )
        v136 = RtlCompareMemory(v135, v134, 4uLL) == 4;
      else
        v136 = RtlCompareMemory(v135, v134, 0x10uLL) == 16;
      if ( !v136 )
        v206 = *((_QWORD *)v41 + 37);
      v137 = a9;
      if ( a9 != *((_WORD *)v41 + 152) )
        v137 = *((_WORD *)v41 + 152);
      a9 = v137;
      v226 = *((_QWORD *)v41 + 37);
      v138 = *((_QWORD *)v41 + 39);
      *((_QWORD *)v41 + 39) = 0LL;
      *((_QWORD *)v41 + 37) = 0LL;
      _InterlockedDecrement(&gAleASyncCount);
      v213 = v138;
    }
  }
  v43 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v45 = CurrentIrql;
    NewIrql = CurrentIrql;
    v185 = 1;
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
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v189) )
        goto LABEL_10;
      v140 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v141 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v142 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v140 < *(_DWORD *)gIncomingValuesLookasideList )
        v142 = v140;
      v143 = *(_QWORD *)(v141 + 8 * v142);
      if ( !*(_BYTE *)(v143 + 112) )
        PplpLazyInitializeLookasideList(
          gIncomingValuesLookasideList,
          *(_QWORD *)(v141 + 8 * v142),
          v141,
          gIncomingValuesLookasideList);
      ++*(_DWORD *)(v143 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v143) < *(_WORD *)(v143 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v143, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v143 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v143 + 56))(ListEntry, v143);
      }
    }
    ListEntry = 0LL;
    v189 = 0LL;
    if ( v185 )
    {
      if ( gWfpPerProContext )
      {
        v144 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v144 - 4) <= 1 )
          *v144 = 0;
      }
      KeLowerIrql(v45);
    }
    v145 = WfpReportSysErrorAsNtStatus(v139, (int)"WfpAlepAuthorizeReceive", -1073741670);
    v112 = 0LL;
    v49 = v145;
    v113 = 0;
    goto LABEL_138;
  }
  ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
  v189 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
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
    v190 = v46;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v49 = 0LL;
    v50 = 0;
    v228 = 0LL;
    v229 = 0LL;
    v202 = 0;
    v220 = 0LL;
    v209 = 0;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v46) )
      goto LABEL_14;
    v208 = 0uLL;
    LOWORD(v228) = v46;
    HIDWORD(v228) = word_1C01CF5A0[2 * v46 - 164];
    v229 = &v208;
    switch ( v46 )
    {
      case 'R':
LABEL_258:
        if ( !a8 )
          goto LABEL_14;
        v150 = 3;
        if ( a4 != 2 )
          v150 = 11;
        if ( *a8 != v150 )
          goto LABEL_14;
        v149 = *(_OWORD *)a8;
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
        v148 = 3;
        if ( a4 != 2 )
          v148 = 11;
        if ( *v48 != v148 )
          goto LABEL_14;
        v149 = *(_OWORD *)v48;
LABEL_263:
        *(&v208 + word_1C01CF5A0[2 * v46 - 163]) = v149;
        goto LABEL_264;
      case 'X':
LABEL_251:
        v146 = 2LL * word_1C01CF5A0[2 * v46 - 163];
        *((_DWORD *)&v208 + 4 * word_1C01CF5A0[2 * v46 - 163]) = 2;
        v147 = a9;
        break;
      default:
LABEL_250:
        v146 = 2LL * word_1C01CF5A0[2 * v46 - 163];
        *((_DWORD *)&v208 + 4 * word_1C01CF5A0[2 * v46 - 163]) = 2;
        v147 = a14;
        break;
    }
    *((_WORD *)&v208 + 4 * v146 + 4) = __ROR2__(v147, 8);
LABEL_264:
    v151 = KfdPreClassify((unsigned __int16)v46, &v228, &v220);
    if ( v151 )
    {
      v49 = WfpReportSysErrorAsNtStatus(v152, (int)"KfdPreClassify", v151);
    }
    else
    {
      v50 = 1;
      v209 = 1;
    }
    if ( !v49 )
      goto LABEL_15;
    WfpReportError(v49, (int)"WfpAlePreClassifyForLayer");
LABEL_14:
    if ( v49 )
    {
      WfpReportError(v49, (int)"WfpAlePreClassify");
      v112 = 0LL;
      goto LABEL_136;
    }
LABEL_15:
    if ( v50 )
    {
      v153 = SpinLock;
      AleSetFlowPreclassified(SpinLock, v46);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v46, &v202);
      KeAcquireInStackQueuedSpinLock(v153, &LockHandle);
      while ( *((_DWORD *)v153 + 2) )
        ;
      v154 = (int)(v46 - 82) % 4;
      v153[v154 + 56] = v220;
      *((_DWORD *)v153 + v154 + 96) = v202;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    ++v46;
  }
  while ( v190 < v47 );
  v51 = ListEntry;
  memset(ListEntry, 0, 0x270uLL);
  v52 = v189;
  memset(v189, 0, 0x280uLL);
  v53 = v199;
  v219 = &v218;
  v54 = &gAleNullSid;
  v218 = (__int64)&v218;
  v52[39].Next = (_SLIST_ENTRY *)&v218;
  v55 = *(_QWORD *)(v53 + 488);
  v56 = 13;
  LOWORD(v200) = a2;
  HIDWORD(v200) = *a3;
  v201 = v51;
  v235 = *(_QWORD *)(v55 + 16);
  LODWORD(v234) = *(unsigned __int16 *)(v55 + 10);
  LODWORD(v51[a3[1]].Next) = 12;
  *((_QWORD *)&v51[a3[1]].Next + 1) = &v234;
  v57 = *(_QWORD *)(v53 + 496);
  v237 = v57 + 136;
  LODWORD(v236) = *(_DWORD *)(v57 + 48);
  LODWORD(v51[a3[2]].Next) = 16;
  *((_QWORD *)&v51[a3[2]].Next + 1) = &v236;
  if ( *(_QWORD *)(*(_QWORD *)(v53 + 496) + 200LL) )
    v54 = *(void **)(*(_QWORD *)(v53 + 496) + 200LL);
  LODWORD(v51[a3[37]].Next) = 13;
  *((_QWORD *)&v51[a3[37]].Next + 1) = v54;
  v58 = *(_QWORD *)(*(_QWORD *)(v53 + 496) + 96LL);
  if ( v58 )
  {
    v155 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v58 + 8) + 32LL), &v216);
    v112 = 0LL;
    v49 = v155;
    if ( !v155 )
    {
      v53 = v199;
      goto LABEL_20;
    }
    goto LABEL_136;
  }
LABEL_20:
  v59 = SpinLock;
  v60 = v193;
  LODWORD(v51[a3[38]].Next) = 12;
  *((_QWORD *)&v51[a3[38]].Next + 1) = &v216;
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
    v119 = (__int64)v212;
    *((_WORD *)&v51[a3[5]].Next + 4) = *((unsigned __int8 *)v212 + 4);
    LODWORD(v51[a3[8]].Next) = 2;
    *((_WORD *)&v51[a3[8]].Next + 4) = *(unsigned __int8 *)(v119 + 5);
    LODWORD(v51[a3[34]].Next) = 2;
    v120 = 16LL * a3[34];
    *(_WORD *)((char *)&v51->Next + v120 + 8) = *(unsigned __int8 *)(v119 + 4);
    LOBYTE(v120) = *(_BYTE *)(v119 + 4);
    if ( a4 == 2 )
    {
      if ( (unsigned __int8)v120 <= 0x12u )
      {
        v121 = 418049;
        if ( _bittest(&v121, v120) )
        {
LABEL_163:
          LODWORD(v52->Next) |= 0x8000000u;
          *((_DWORD *)&v52[12].Next + 2) = *(_DWORD *)v119;
        }
      }
    }
    else if ( (unsigned __int8)(v120 + 0x80) <= 1u )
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
  v69 = v206;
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
  v71 = v195;
  v72 = 2LL * a3[14];
  v73 = *(_QWORD *)(*(_QWORD *)(v69 + 8) + 40LL);
  *((_DWORD *)&v51[a3[14]].Next + 2) = *(_DWORD *)(v73 + 24);
  if ( v71[5][5] == 131 )
  {
    if ( v196 )
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v71, v72, v196);
  }
  else
  {
    if ( v196 )
    {
      v74 = *(_DWORD *)(v196 + 272);
      v73 = 0LL;
      v197 = 0;
      v75 = 0;
      v203 = 0;
      v76 = 0;
      if ( !v74 )
        goto LABEL_91;
      ThreadObjectCompartmentId = **v71;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v78 = KfRaiseIrql(2u);
      memset(&v243, 0, sizeof(v243));
      _InterlockedAdd(&dword_1C0201830, 1u);
      if ( !KeTestSpinLock(&qword_1C0201828) )
      {
        _InterlockedDecrement(&dword_1C0201830);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v243);
        _InterlockedAdd(&dword_1C0201830, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v243);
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
        v82 = KfRaiseIrql(2u);
        memset(&v244, 0, sizeof(v244));
        _InterlockedIncrement((volatile signed __int32 *)v81 + 38);
        if ( !KeTestSpinLock(v81 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v81 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v81 + 18, &v244);
          _InterlockedIncrement((volatile signed __int32 *)v81 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v244);
        }
        for ( j = (_QWORD *)v81[20]; ; j = (_QWORD *)*j )
        {
          if ( j == v81 + 20 )
          {
            v84 = 0LL;
            goto LABEL_56;
          }
          v84 = j - 21;
          if ( *((_DWORD *)j - 40) == v74 )
            break;
        }
        _InterlockedIncrement((volatile signed __int32 *)v84 + 36);
LABEL_56:
        _InterlockedDecrement((volatile signed __int32 *)v81 + 38);
        KeLowerIrql(v82);
        if ( *((int *)v81 + 8) <= 0 )
          goto LABEL_278;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v81 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v81[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v81);
        v81 = 0LL;
        if ( v84 )
        {
LABEL_60:
          if ( !v84 )
            goto LABEL_64;
          ProfileIdFromPacketInbound = *((_DWORD *)v84 + 12);
          v203 = 1;
          if ( *((_DWORD *)v84 + 36) > (int)v81 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v84 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v84[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v84);
LABEL_64:
            v85 = **v195;
            if ( !v85 )
              v85 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
            v86 = KfRaiseIrql(2u);
            memset(&v245, 0, sizeof(v245));
            _InterlockedIncrement(&dword_1C01FC550);
            if ( !KeTestSpinLock(&qword_1C01FC548) )
            {
              _InterlockedDecrement(&dword_1C01FC550);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v245);
              _InterlockedIncrement(&dword_1C01FC550);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v245);
            }
            v87 = (_QWORD **)(qword_1C01FC540 + 16LL * (v85 & (unsigned int)(dword_1C01FC53C - 1)));
            v88 = *v87;
            if ( *v87 != v87 )
            {
              do
              {
                v81 = v88 - 6;
                if ( *((_DWORD *)v88 - 12) == v85 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)v81 + 8);
                  goto LABEL_71;
                }
                v88 = (_QWORD *)*v88;
              }
              while ( v88 != v87 );
              v81 = 0LL;
            }
LABEL_71:
            _InterlockedDecrement(&dword_1C01FC550);
            KeLowerIrql(v86);
            if ( v81 )
            {
              v89 = KfRaiseIrql(2u);
              memset(&v246, 0, sizeof(v246));
              _InterlockedIncrement((volatile signed __int32 *)v81 + 38);
              if ( !KeTestSpinLock(v81 + 18) )
              {
                _InterlockedDecrement((volatile signed __int32 *)v81 + 38);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v81 + 18, &v246);
                _InterlockedIncrement((volatile signed __int32 *)v81 + 38);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v246);
              }
              for ( k = (_QWORD *)v81[20]; ; k = (_QWORD *)*k )
              {
                if ( k == v81 + 20 )
                {
                  v91 = 0LL;
                  goto LABEL_80;
                }
                v91 = k - 21;
                if ( *((_DWORD *)k - 40) == v74 )
                  break;
              }
              _InterlockedAdd((volatile signed __int32 *)v91 + 36, 1u);
LABEL_80:
              _InterlockedDecrement((volatile signed __int32 *)v81 + 38);
              KeLowerIrql(v89);
              if ( *((int *)v81 + 8) <= 0 )
                goto LABEL_282;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v81 + 8, 0xFFFFFFFF) == 1 )
                IoQueueWorkItem((PIO_WORKITEM)v81[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v81);
              if ( v91 )
              {
                v73 = *((unsigned int *)v91 + 12);
                v76 = 1;
                v197 = *((_DWORD *)v91 + 12);
                v190 = 1;
                if ( *((int *)v91 + 36) > 0 )
                {
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v91 + 36, 0xFFFFFFFF) == 1 )
                  {
                    IoQueueWorkItem((PIO_WORKITEM)v91[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v91);
                    v73 = v197;
                    v76 = v190;
                  }
LABEL_87:
                  v75 = v203;
                  if ( v203 )
                  {
                    if ( v76 )
                      goto LABEL_89;
                    v52 = v189;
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
                      ProfileIdFromPacketInbound = *((_DWORD *)v195 + 12);
                    goto LABEL_93;
                  }
                  if ( v76 )
                  {
LABEL_89:
                    if ( !v203 )
                    {
                      v52 = v189;
                      ProfileIdFromPacketInbound = v73;
                      v51 = ListEntry;
                      goto LABEL_287;
                    }
                  }
                  v52 = v189;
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
            v73 = v197;
            v76 = v197;
            goto LABEL_87;
          }
LABEL_278:
          KeBugCheck(0x1Cu);
        }
      }
      v84 = v81;
      goto LABEL_60;
    }
    ProfileIdFromPacketInbound = *((_DWORD *)v71 + 12);
  }
LABEL_94:
  AlepFillEdgeInterfaceRelatedFields(
    v73,
    a3,
    v195,
    v196,
    0LL,
    0LL,
    0LL,
    a21,
    0,
    ProfileIdFromPacketInbound,
    0,
    (__int64)v51);
  v92 = v195;
  LODWORD(v51[a3[35]].Next) = 4;
  *((_QWORD *)&v51[a3[35]].Next + 1) = v92 + 9;
  if ( v59[27] )
  {
    WfpAleQueryPeerTokenInformation(v59, &v221, &v227);
    if ( v227 )
    {
      v215 = v227 + 136;
      LODWORD(v214) = *(_DWORD *)(v227 + 48);
      LODWORD(v51[a3[9]].Next) = 16;
      *((_QWORD *)&v51[a3[9]].Next + 1) = &v214;
    }
    v92 = v195;
    if ( v221 )
    {
      v239 = v221 + 136;
      v158 = &v238;
      LODWORD(v238) = *(_DWORD *)(v221 + 48);
      LODWORD(v51[a3[10]].Next) = 16;
      v159 = a3[10];
LABEL_294:
      *((_QWORD *)&v51[v159].Next + 1) = v158;
    }
  }
  else if ( v62 && a31 )
  {
    v156 = *(_QWORD *)(a31 + 496);
    v215 = v156 + 136;
    v157 = *(_DWORD *)(v156 + 48);
    v158 = &v214;
    LODWORD(v214) = v157;
    LODWORD(v51[a3[9]].Next) = 16;
    v159 = a3[9];
    goto LABEL_294;
  }
  v93 = v199;
  v94 = a24;
  LODWORD(v51[a3[18]].Next) = 3;
  *((_DWORD *)&v51[a3[18]].Next + 2) = v94;
  if ( (*(_DWORD *)(v93 + 32) & 0x2000) != 0 )
  {
    LODWORD(v51[a3[17]].Next) = 3;
    *((_DWORD *)&v51[a3[17]].Next + 2) = *(_DWORD *)(v93 + 516);
  }
  LODWORD(v51[a3[40]].Next) = 3;
  *((_DWORD *)&v51[a3[40]].Next + 2) = **v92;
  v136 = *(_DWORD *)(v93 + 688) == 1;
  v232 = 0LL;
  v233 = 0LL;
  v231 = v59;
  if ( v136 )
    HIDWORD(v52->Next) |= 0x80000u;
  LODWORD(v52->Next) |= 0x80u;
  *((_QWORD *)&v52->Next + 1) = &v231;
  v95 = (__int64 *)(&v52[6].Next + 1);
  LODWORD(v52->Next) |= 0x20u;
  v96 = a19;
  v52[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v93 + 488) + 32LL);
  LODWORD(v52->Next) |= 4u;
  *((_DWORD *)&v52[2].Next + 2) = v96;
  LODWORD(v52->Next) |= 0x400u;
  *((_DWORD *)&v52[2].Next + 3) = a20;
  LODWORD(v52->Next) |= 0x800u;
  v97 = a16;
  LODWORD(v52[5].Next) = **v92;
  LODWORD(v52->Next) |= 0x4000u;
  *((_QWORD *)&v52[6].Next + 1) = v97;
  v98 = *(_QWORD *)(v93 + 488);
  v241 = *(_QWORD *)(v98 + 16);
  LODWORD(v240) = *(unsigned __int16 *)(v98 + 10);
  LODWORD(v52->Next) |= 8u;
  v52[3].Next = (_SLIST_ENTRY *)&v240;
  LODWORD(v52->Next) |= 0x10u;
  LODWORD(v97) = a22;
  *((_QWORD *)&v52[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v93 + 496) + 40LL);
  *((_DWORD *)&v52[17].Next + 2) = v97;
  *(_WORD *)(v93 + 400) = a2;
  KfdGetLayerCacheEpoch(a2, v93 + 376);
  if ( (*(_DWORD *)(v93 + 32) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v93 + 32), 0x40u);
    v52 = v189;
  }
  KfdGetLayerCacheEpoch(a2, &v204);
  LODWORD(v52->Next) |= 0x8000u;
  v99 = a27;
  v52[7].Next = (_SLIST_ENTRY *)*a27;
  if ( v99[6] )
  {
    LODWORD(v52->Next) |= 0x4000000u;
    v52[12].Next = (_SLIST_ENTRY *)v99[6];
  }
  if ( *((_DWORD *)v99 + 2) )
  {
    LODWORD(v52->Next) |= 0x20000u;
    *((_DWORD *)&v52[7].Next + 2) = *((_DWORD *)v99 + 2);
  }
  if ( v99[2] )
  {
    LODWORD(v52->Next) |= 0x10000u;
    v52[8].Next = (_SLIST_ENTRY *)v99[2];
    *((_DWORD *)&v52[8].Next + 2) = *((_DWORD *)v99 + 6);
  }
  if ( v99[4] )
  {
    LODWORD(v52->Next) |= 0x800000u;
    v52[9].Next = (_SLIST_ENTRY *)v99[4];
    *((_DWORD *)&v52[9].Next + 2) = *((_DWORD *)v99 + 10);
  }
  *((_DWORD *)v59 + 26) = 1;
  v207 = v59 + 13;
  *((_WORD *)v59 + 54) = 256;
  v59[14] = 0LL;
  v59[15] = 0LL;
  *((_DWORD *)v59 + 26) += 4;
  KfdAleInitializeFlowTable(v59 + 6, 0LL);
  v100 = KfdAleAcquireFlowHandleForFlow(v93, v59, &v222);
  v101 = v189;
  if ( !v100 )
  {
    LODWORD(v189->Next) |= 2u;
    v101[2].Next = v222;
    KfdAleReleaseFlowHandleForFlow(v93);
  }
  v49 = 0LL;
  LOBYTE(v101[37].Next) = *(_BYTE *)(*(_QWORD *)(v93 + 496) + 104LL);
  *(PSLIST_ENTRY)((char *)v101 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(v93 + 496) + 112LL);
  v102 = *(_QWORD *)(*(_QWORD *)(v93 + 496) + 128LL);
  *((_QWORD *)&v101[38].Next + 1) = v102;
  if ( a18 )
  {
    v106 = v205;
    *v205 = 4097;
    v49 = WfpReportSysErrorAsNtStatus(v102, (int)"WfpAleClassify", -1073741790);
    goto LABEL_119;
  }
  v103 = KfdClassify((unsigned __int16)v200, &v200, v101, v196, 0LL, v205);
  if ( v103 )
  {
    v160 = WfpReportSysErrorAsNtStatus(v104, (int)"KfdClassify", v103);
LABEL_297:
    v106 = v205;
    v49 = v160;
    goto LABEL_119;
  }
  v105 = *v95;
  if ( *v95 && *(_BYTE *)(v105 + 81) )
  {
    if ( !*(_DWORD *)(v105 + 8) )
      v105 = *(_QWORD *)(v105 + 336);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v105 + 84), 0xFFFFFFFF) == 1 )
    {
      v161 = *(void (__fastcall **)(__int64, _QWORD))(v105 + 24);
      *(_BYTE *)(v105 + 81) = 0;
      v161(v105, 0LL);
    }
    v160 = WfpReportSysErrorAsNtStatus(v105, (int)"WfpAleClassify", 259);
    v101 = v189;
    goto LABEL_297;
  }
  v106 = v205;
  if ( *v205 != 4097 )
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
    v122 = 0LL;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
      v122 = 16LL;
    IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, v122);
    v112 = 0LL;
    if ( IsDiagnoseEventEnabled )
    {
      if ( v196 )
        v174 = *(_QWORD *)(v196 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      else
        v174 = *((_QWORD *)&v101[31].Next + 1);
      IndicateAleSuccessAudit((unsigned __int16)v200, (unsigned int)&v200, (_DWORD)v101, *((_QWORD *)v106 + 2), v174);
      v112 = 0LL;
    }
    goto LABEL_132;
  }
  v107 = v200;
  v108 = 0LL;
  *((_QWORD *)&v230 + 1) = *((_QWORD *)v106 + 2);
  *(_QWORD *)&v230 = 2LL;
  if ( (unsigned __int16)v200 <= 0x1Cu )
  {
    if ( (unsigned __int16)v200 == 28 )
    {
      v56 = 29;
      goto LABEL_126;
    }
    if ( (unsigned __int16)v200 > 0xEu )
    {
      switch ( (unsigned __int16)v200 )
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
      if ( (unsigned __int16)v200 == 14 )
      {
        v56 = 15;
        goto LABEL_126;
      }
      if ( !(_WORD)v200 )
      {
        v56 = 1;
        goto LABEL_126;
      }
      if ( (unsigned __int16)v200 == 2 )
      {
        v56 = 3;
        goto LABEL_126;
      }
      v108 = 4LL;
      switch ( (unsigned __int16)v200 )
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
  if ( (unsigned __int16)v200 <= 0x2Au )
  {
    switch ( (unsigned __int16)v200 )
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
  if ( (unsigned __int16)v200 != 44 )
  {
    switch ( (unsigned __int16)v200 )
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
    v108 = WfpReportSysErrorAsNtStatus(v108, (int)"DetermineDiscardLayerId", -1073741811);
  }
  v56 = 45;
  if ( v108 )
  {
    WfpReportError(v108, (int)"DetermineDiscardLayerId");
    v56 = 45;
  }
LABEL_126:
  v109 = v106[8];
  v247[1] = 0;
  v250 = 0LL;
  memset(v252, 0, sizeof(v252));
  if ( v196 )
    v110 = *(_QWORD *)(v196 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  else
    v110 = *((_QWORD *)&v101[31].Next + 1);
  IndicateDropAudit(v107, (__int64)&v200, (__int64)v101, (unsigned int *)&v230, v110);
  if ( (v109 & 0x10000000) != 0 )
    IndicateVetoAudit(v107, &v200, v252, &v230);
  IsLayerEmpty = KfdIsLayerEmpty(v56);
  v112 = 0LL;
  if ( !IsLayerEmpty )
  {
    HIDWORD(v101->Next) &= ~1u;
    v162 = v252;
    v247[0] = 4097;
    v163 = v101;
    v248 = 0LL;
    v164 = 5LL;
    v249 = 0LL;
    do
    {
      v165 = v163[1];
      *v162 = *v163;
      v166 = v163[2];
      v162[1] = v165;
      v167 = v163[3];
      v162[2] = v166;
      v168 = v163[4];
      v162[3] = v167;
      v169 = v163[5];
      v162[4] = v168;
      v170 = v163[6];
      v162[5] = v169;
      v171 = v163[7];
      v163 += 8;
      v162[6] = v170;
      v162 += 8;
      *(v162 - 1) = v171;
      --v164;
    }
    while ( v164 );
    LODWORD(v252[0]) |= 1u;
    LOWORD(v200) = v56;
    v252[1] = v230;
    v172 = KfdClassify(v56, &v200, v252, v196, 0LL, v247);
    v112 = 0LL;
    if ( v172 )
    {
      WfpReportSysErrorAsNtStatus(v173, (int)"KfdClassify", v172);
      v112 = 0LL;
    }
  }
  v93 = v199;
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
    v112 = 0LL;
  }
  if ( v49 )
  {
LABEL_136:
    v37 = SpinLock;
LABEL_137:
    v113 = 1;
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
  v101 = v189;
LABEL_174:
  v124 = a14;
  if ( *(_WORD *)(v93 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF__IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (unsigned __int16)__ROR2__(a14, 8),
        (_DWORD)WPP_GLOBAL_Control,
        **(_QWORD **)(v206 + 16),
        (unsigned __int16)__ROR2__(a9, 8),
        v211);
      goto LABEL_375;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v175 = (unsigned __int16)__ROR2__(a14, 8);
    WPP_SF__IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v175,
      (_DWORD)WPP_GLOBAL_Control,
      **(_QWORD **)(v206 + 16),
      __ROR2__(a9, 8),
      v211,
      v175,
      v193);
LABEL_375:
    v112 = 0LL;
  }
  if ( v213 && v213 != v93 )
    v93 = v213;
  v125 = 1;
  v126 = *(_DWORD *)(v206 + 24);
  if ( v126 == 1 )
  {
    if ( LODWORD(v101[21].Next) )
      v194 = *((_DWORD *)&v101[21].Next + 2);
    v127 = v198;
    if ( LODWORD(v101[20].Next) && *((_DWORD *)&v101[20].Next + 2) == 1 )
      v127 = 1;
  }
  else
  {
    v127 = v198;
  }
  if ( (*(_DWORD *)(v93 + 32) & 0x40) != 0 && v126 == 1 && !v127 )
  {
    if ( LODWORD(v101[21].Next) )
      v128 = *((_DWORD *)&v101[21].Next + 2);
    else
      v128 = v194;
    v129 = (__int64)v224;
    inserted = WfpAleInsertRemoteEndpoint(
                 v93,
                 a4,
                 v193,
                 (_DWORD)v195,
                 v206,
                 a9,
                 v211,
                 v124,
                 a17,
                 (__int64)v212,
                 a2,
                 v204,
                 0,
                 0LL,
                 v196,
                 (__int64)SpinLock,
                 v128,
                 v94,
                 1,
                 0,
                 0LL,
                 (__int64)v224,
                 v223);
    v37 = SpinLock;
    v112 = 0LL;
    v49 = inserted;
    v43 = 1;
    if ( !inserted )
    {
      v131 = *(volatile signed __int32 **)(a26 + 16);
      *(_QWORD *)(*(_QWORD *)v129 + 256LL) = v131;
      _InterlockedAdd(v131, 1u);
    }
    v113 = 1;
  }
  else
  {
    if ( (unsigned int)(v126 - 3) <= 1 || v127 )
    {
      v210 = 0;
      v132 = (int *)v253;
      v253[0] = 0LL;
      v253[1] = 0LL;
      v225 = *v212;
      if ( a4 == 2 )
        v132 = &v210;
      if ( LODWORD(v101[22].Next) )
        v194 = *((_DWORD *)&v101[22].Next + 2);
      v37 = SpinLock;
      LODWORD(v225) = 0;
      v133 = WfpAleInsertRemoteEndpoint(
               v93,
               a4,
               v193,
               (_DWORD)v195,
               v206,
               a9,
               (__int64)v132,
               0,
               a17,
               (__int64)&v225,
               a2,
               v204,
               0,
               0LL,
               v196,
               (__int64)SpinLock,
               v194,
               v94,
               v127 != 0 ? 1 : 4,
               2 * v127,
               0LL,
               (__int64)v224,
               v223);
      v112 = 0LL;
      v49 = v133;
      if ( v133 )
        goto LABEL_137;
      if ( (*(_DWORD *)(v93 + 32) & 0x80u) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v93 + 32), 0x80u);
      if ( !v127 )
        goto LABEL_137;
      SetEndpointLocalOnlyFiltering(v93, 1LL);
    }
    else
    {
      v37 = SpinLock;
    }
    v113 = v125;
    v43 = v125;
  }
LABEL_138:
  if ( v217 != v112 )
  {
    WfpPoolFree(&v217);
    v112 = 0LL;
    v217 = 0LL;
    LODWORD(v216) = 0;
  }
  if ( v37[27] != v112 )
  {
    WfpAlepFreePeerTokenInformation(v37 + 27);
    v112 = 0LL;
  }
  v114 = v37[28];
  if ( v114 )
  {
    if ( *(_BYTE *)(v114 + 72) == (_BYTE)v112 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v114 + 24), 0xFFFFFFFF) != 1 )
      {
LABEL_392:
        v37[28] = v112;
        goto LABEL_143;
      }
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v114);
    }
    else
    {
      WfpAleReleasePeerInformation((PSLIST_ENTRY)v114);
    }
    v112 = 0LL;
    goto LABEL_392;
  }
LABEL_143:
  if ( v37[9] != v112 )
    KfdAleNotifyFlowDeletion(v37 + 6);
  if ( v213 )
    WfpAleDecrementWaitRef(v213 + 104);
  HIDWORD(v115) = HIDWORD(v226);
  if ( v226 )
    v115 = IppDereferenceLocalAddress(v226);
  if ( v113 )
  {
    LODWORD(v115) = HIDWORD(KeGetPcr()[1].LockArray);
    v116 = gPerProcessorContext;
    v117 = 9 * v115;
    KfdReleaseTerminatingFilters(v189[39].Next);
    if ( ListEntry == *(PSLIST_ENTRY *)&v116[8 * v117 + 24] )
    {
      v116[8 * v117 + 32] = 0;
    }
    else
    {
      v176 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      v177 = *((_QWORD *)gMetadataLookasideList + 4);
      v178 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( (unsigned int)v176 < *(_DWORD *)gMetadataLookasideList )
        v178 = (unsigned int)v176;
      v179 = *(_QWORD *)(v177 + 8 * v178);
      if ( !*(_BYTE *)(v179 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v177 + 8 * v178), v176, v177);
      *(_DWORD *)(v179 + 28) += v43;
      if ( ExQueryDepthSList((PSLIST_HEADER)v179) < *(_WORD *)(v179 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v179, v189);
      }
      else
      {
        *(_DWORD *)(v179 + 32) += v43;
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v179 + 56))(v189, v179);
      }
      v180 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      v181 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v182 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( (unsigned int)v180 < *(_DWORD *)gIncomingValuesLookasideList )
        v182 = (unsigned int)v180;
      v183 = *(_QWORD *)(v181 + 8 * v182);
      if ( !*(_BYTE *)(v183 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v181 + 8 * v182), v180, v181);
      *(_DWORD *)(v183 + 28) += v43;
      if ( ExQueryDepthSList((PSLIST_HEADER)v183) < *(_WORD *)(v183 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v183, ListEntry);
      }
      else
      {
        *(_DWORD *)(v183 + 32) += v43;
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v183 + 56))(ListEntry, v183);
      }
    }
    if ( v185 )
    {
      if ( gWfpPerProContext )
      {
        v184 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v184 - 4 <= v43 )
          *v184 = 0;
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
