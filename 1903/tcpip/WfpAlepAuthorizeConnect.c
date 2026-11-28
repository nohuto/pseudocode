/*
 * XREFs of WfpAlepAuthorizeConnect @ 0x1C004C2A0
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C004D108 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0002350 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C000CB54 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0044B30 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C004BEE0 (WfpAleFindPeerInformationForPeerName.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     WfpAleClassify @ 0x1C0080F98 (WfpAleClassify.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0081834 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepFreePeerInformation @ 0x1C0082E00 (WfpAlepFreePeerInformation.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0086B4C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpRestructureHashtable @ 0x1C00910A0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00910F0 (WfpHashtableInsert.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00C5A64 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C6BFC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0158C54 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C015D070 (AleFindOriginalRedirectRecordInList.c)
 *     AleGetOriginalAppId @ 0x1C015D0DC (AleGetOriginalAppId.c)
 *     AleSetFlowPreclassified @ 0x1C015E6F4 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015FA70 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C01617A0 (WfpAleSecureSocketAdd.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0163D28 (INETADDR_ISLOOPBACK.c)
 *     WPP_SF_sS_IPV4_q @ 0x1C0164024 (WPP_SF_sS_IPV4_q.c)
 *     WPP_SF_sS_IPV6_q @ 0x1C01640E4 (WPP_SF_sS_IPV6_q.c)
 *     WPP_SF_sqS_IPV4_q @ 0x1C01641A4 (WPP_SF_sqS_IPV4_q.c)
 *     WPP_SF_sqS_IPV6_q @ 0x1C0164280 (WPP_SF_sqS_IPV6_q.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C016482C (WfpAleLogEndpointNrtRecordInfo.c)
 *     WfpAlepAuthOutboundFlowRestoreDestinationInformation @ 0x1C0164C6C (WfpAlepAuthOutboundFlowRestoreDestinationInformation.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0164CF8 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C016A098 (WfpAleQueryPeerTokenInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4960 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpAlepAuthorizeConnect(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5,
        __int16 a6,
        char a7,
        char a8,
        unsigned __int8 *a9,
        _DWORD *a10,
        __int16 a11,
        __int64 a12,
        __int64 a13,
        _OWORD *a14,
        int a15,
        unsigned __int8 a16,
        _SLIST_ENTRY *a17,
        _BYTE *a18,
        _SLIST_ENTRY *a19,
        _DWORD *a20)
{
  __int64 OriginalRedirectRecordInList; // rbx
  __int64 v23; // rsi
  char v24; // r12
  KSPIN_LOCK v25; // r14
  __int64 v26; // r13
  __int64 LayerCacheEpoch; // rax
  __int64 CurrentIrql; // rax
  __int64 v29; // rcx
  int v30; // edx
  int v31; // ecx
  int v32; // edx
  __int16 v33; // r12
  unsigned int v34; // ebx
  int v35; // r13d
  int v36; // r14d
  _SLIST_ENTRY *v37; // r14
  int v38; // r8d
  int v39; // r9d
  KSPIN_LOCK v40; // rcx
  KSPIN_LOCK v41; // rcx
  __int64 v42; // rax
  void *v43; // rbx
  KSPIN_LOCK v44; // rcx
  KSPIN_LOCK v45; // rax
  _SLIST_ENTRY v46; // xmm0
  __int16 v47; // ax
  int v48; // ebx
  __int16 v49; // cx
  __int64 v50; // rsi
  __int64 v51; // r13
  __int64 v52; // r12
  PVOID v53; // rcx
  __int64 v54; // rax
  KSPIN_LOCK v55; // rcx
  __int64 v56; // rbx
  ULONG_PTR *v57; // rdx
  int v58; // edx
  int v59; // ecx
  int v60; // eax
  int v61; // ecx
  int v62; // edx
  PSLIST_ENTRY v63; // rbx
  _DWORD **v64; // rax
  _OWORD *v65; // r12
  KSPIN_LOCK v66; // rcx
  KSPIN_LOCK v67; // rsi
  __int64 v68; // rbx
  char *v69; // r14
  int v70; // edx
  _DWORD *v71; // rcx
  _SLIST_ENTRY *v72; // rcx
  int v73; // eax
  _SLIST_ENTRY *v74; // rax
  _SLIST_ENTRY *v75; // rax
  _SLIST_ENTRY v76; // xmm0
  __int64 v77; // r13
  int v78; // eax
  __int64 v79; // rcx
  __int64 v80; // rdx
  _BYTE *v81; // r14
  KIRQL v82; // r14
  _BYTE *v83; // rdi
  __int64 v84; // rbx
  _DWORD *v85; // r9
  int v87; // r8d
  const char *v88; // rdx
  __int64 v89; // rax
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // r9
  __int64 v93; // rax
  __int64 v94; // rbx
  _DWORD *v95; // rcx
  KSPIN_LOCK v96; // rcx
  __int64 v97; // rax
  __int16 v98; // ax
  __int64 v99; // rcx
  int v100; // eax
  __int128 v101; // xmm0
  int v102; // eax
  int v103; // eax
  __int64 v104; // rcx
  int v105; // edx
  __int64 v106; // rax
  __int64 v107; // rax
  __int64 v108; // rax
  __int64 v109; // rcx
  __int64 v110; // rax
  __int64 v111; // rax
  __int64 v112; // r9
  int v113; // edx
  char v114; // si
  __int64 v115; // xmm1_8
  __int64 v116; // rdx
  const wchar_t *v117; // rdx
  const wchar_t *v118; // rdx
  const wchar_t *v119; // rdx
  const wchar_t *v120; // rdx
  unsigned __int8 v121; // al
  __int64 v122; // r8
  __int64 v123; // r10
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v125; // r8
  int v126; // r12d
  __int64 OriginalAppId; // rax
  __int64 *v128; // rcx
  KSPIN_LOCK v129; // rcx
  void (*v130)(void); // rax
  KSPIN_LOCK v131; // rcx
  __int64 v132; // rax
  __int64 *v133; // rdx
  KSPIN_LOCK v134; // rax
  KSPIN_LOCK v135; // rcx
  __int64 v136; // rax
  KSPIN_LOCK v137; // rax
  char v138; // cl
  _SLIST_ENTRY v139; // xmm1
  __int64 v140; // xmm0_8
  __int64 v141; // rax
  __int64 *v142; // r8
  _QWORD *v143; // rcx
  int v144; // r9d
  int v145; // edx
  KSPIN_LOCK v146; // rcx
  ULONG_PTR *v147; // rdx
  int v148; // r9d
  __int64 v149; // rcx
  _OWORD *v150; // rax
  __int128 v151; // xmm1
  __int64 v152; // r8
  __int64 v153; // r9
  __int64 v154; // rax
  __int64 v155; // rbx
  __int64 v156; // r8
  __int64 v157; // r9
  __int64 v158; // rax
  __int64 v159; // rbx
  char v160; // [rsp+68h] [rbp-A0h]
  char v161; // [rsp+69h] [rbp-9Fh]
  __int64 v162; // [rsp+70h] [rbp-98h]
  char v163; // [rsp+78h] [rbp-90h]
  int v164; // [rsp+7Ch] [rbp-8Ch]
  _SLIST_ENTRY *v165; // [rsp+80h] [rbp-88h] BYREF
  int v166; // [rsp+88h] [rbp-80h]
  PSLIST_ENTRY ListEntry; // [rsp+90h] [rbp-78h] BYREF
  _SLIST_ENTRY *v168; // [rsp+98h] [rbp-70h]
  __int64 v169; // [rsp+A0h] [rbp-68h] BYREF
  _SLIST_ENTRY *v170; // [rsp+A8h] [rbp-60h]
  __int64 *v171; // [rsp+B0h] [rbp-58h]
  __int64 v172; // [rsp+B8h] [rbp-50h] BYREF
  KSPIN_LOCK v173; // [rsp+C0h] [rbp-48h]
  int v174; // [rsp+C8h] [rbp-40h] BYREF
  int v175; // [rsp+CCh] [rbp-3Ch]
  ULONG_PTR *v176; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v177; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v178; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v179; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v180; // [rsp+F0h] [rbp-18h]
  __int64 v181; // [rsp+F8h] [rbp-10h] BYREF
  const wchar_t *v182; // [rsp+100h] [rbp-8h]
  _QWORD *v183; // [rsp+108h] [rbp+0h]
  __int64 *v184; // [rsp+110h] [rbp+8h]
  __int128 v185; // [rsp+118h] [rbp+10h] BYREF
  int v186; // [rsp+128h] [rbp+20h]
  _SLIST_ENTRY *v187; // [rsp+130h] [rbp+28h]
  _SLIST_ENTRY *v188; // [rsp+138h] [rbp+30h] BYREF
  __int64 v189; // [rsp+140h] [rbp+38h] BYREF
  __int64 *v190; // [rsp+148h] [rbp+40h]
  PVOID Context; // [rsp+150h] [rbp+48h] BYREF
  KSPIN_LOCK v192; // [rsp+158h] [rbp+50h] BYREF
  __int64 v193; // [rsp+160h] [rbp+58h] BYREF
  __int128 *v194; // [rsp+168h] [rbp+60h]
  PKSPIN_LOCK v195; // [rsp+170h] [rbp+68h] BYREF
  __int64 v196; // [rsp+178h] [rbp+70h]
  __int64 v197; // [rsp+180h] [rbp+78h]
  _SLIST_ENTRY v198; // [rsp+188h] [rbp+80h]
  __int64 v199; // [rsp+198h] [rbp+90h]
  __int64 v200; // [rsp+1A0h] [rbp+98h] BYREF
  __int64 v201; // [rsp+1A8h] [rbp+A0h]
  __int64 v202; // [rsp+1B0h] [rbp+A8h] BYREF
  __int64 v203; // [rsp+1B8h] [rbp+B0h]
  __int64 v204; // [rsp+1C0h] [rbp+B8h] BYREF
  __int64 v205; // [rsp+1C8h] [rbp+C0h]
  __int64 v206; // [rsp+1D0h] [rbp+C8h] BYREF
  __int64 v207; // [rsp+1D8h] [rbp+D0h]
  _OWORD *v208; // [rsp+1E0h] [rbp+D8h] BYREF
  __int64 v209; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v210; // [rsp+1F0h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v211; // [rsp+1F8h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+210h] [rbp+108h] BYREF
  _QWORD v213[7]; // [rsp+228h] [rbp+120h] BYREF
  char NewIrql; // [rsp+2A8h] [rbp+1A0h]

  OriginalRedirectRecordInList = 0LL;
  v176 = 0LL;
  v23 = 0LL;
  v189 = 0LL;
  v24 = 0;
  v25 = SpinLock[54];
  v26 = 0LL;
  v171 = (__int64 *)v25;
  v190 = 0LL;
  v161 = 0;
  v162 = 0LL;
  v177 = 0LL;
  v178 = 0LL;
  if ( a16 && v25 && (!*(_DWORD *)(v25 + 328) || !*(_QWORD *)(v25 + 336)) )
  {
    *a20 = 4097;
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAlepAuthorizeConnect", -1073741790);
    v23 = LayerCacheEpoch;
LABEL_141:
    v82 = a16;
    goto LABEL_102;
  }
  *((_WORD *)SpinLock + 200) = a2;
  LayerCacheEpoch = KfdGetLayerCacheEpoch(a2, SpinLock + 47);
  if ( a15 && (SpinLock[4] & 0x4000) == 0 && !gAleEnableNameOnSecureSocket )
    goto LABEL_141;
  v195 = 0LL;
  v196 = 0LL;
  v197 = 0LL;
  v181 = 0LL;
  v182 = 0LL;
  v204 = 0LL;
  v205 = 0LL;
  v179 = 0LL;
  v180 = 0LL;
  v200 = 0LL;
  v201 = 0LL;
  v202 = 0LL;
  v203 = 0LL;
  v206 = 0LL;
  v207 = 0LL;
  v169 = 0LL;
  v170 = 0LL;
  memset(v213, 0, sizeof(v213));
  v188 = 0LL;
  v168 = 0LL;
  v24 = 1;
  v172 = 0LL;
  v173 = 0LL;
  v175 = 0;
  v160 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    NewIrql = a16;
  }
  else
  {
    NewIrql = KfRaiseIrql(2u);
    if ( gWfpPerProContext )
    {
      v29 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      HIDWORD(CurrentIrql) = MEMORY[0xFFFFF7800000000C];
      *(_QWORD *)(v29 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v29 = 5;
    }
    v161 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &v165) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &ListEntry) )
        goto LABEL_161;
      v91 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      v92 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v93 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( (unsigned int)v91 < *(_DWORD *)gIncomingValuesLookasideList )
        v93 = (unsigned int)v91;
      v94 = *(_QWORD *)(v92 + 8 * v93);
      if ( !*(_BYTE *)(v94 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v92 + 8 * v93), v91, v92);
      ++*(_DWORD *)(v94 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v94) < *(_WORD *)(v94 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v94, v165);
      }
      else
      {
        ++*(_DWORD *)(v94 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v94 + 56))(v165, v94);
      }
      OriginalRedirectRecordInList = 0LL;
    }
    v24 = 0;
    v165 = 0LL;
    ListEntry = 0LL;
    v160 = 0;
    if ( v161 )
    {
      if ( gWfpPerProContext )
      {
        v95 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v95 - 4) <= 1 )
          *v95 = 0;
      }
      KeLowerIrql(NewIrql);
      v24 = 0;
      v160 = 0;
    }
LABEL_161:
    if ( !v24 )
    {
      LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v90, (int)"WfpAlepAuthorizeConnect", -1073741670);
      v23 = LayerCacheEpoch;
LABEL_137:
      v82 = NewIrql;
      goto LABEL_102;
    }
    goto LABEL_10;
  }
  v24 = 1;
  v165 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
  ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
  *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
  v160 = 1;
LABEL_10:
  v30 = *((_DWORD *)SpinLock + 9) & 0x2000;
  if ( (*((_DWORD *)SpinLock + 9) & 0x10000) == 0 || v30 && (SpinLock[4] & 0x1000000) != 0 )
  {
    v31 = *((_DWORD *)SpinLock + 9);
    if ( v30 && (*((_DWORD *)SpinLock + 9) & 0x10000) == 0 )
    {
      OriginalRedirectRecordInList = v25;
      v168 = (_SLIST_ENTRY *)v25;
    }
  }
  else
  {
    v96 = SpinLock[54];
    if ( !v96 )
    {
      *a20 = 4097;
      LayerCacheEpoch = WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAlepAuthorizeConnect", -1073741790);
      v23 = LayerCacheEpoch;
      goto LABEL_137;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v96);
    v168 = (_SLIST_ENTRY *)OriginalRedirectRecordInList;
    v97 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v162 = v97;
    v26 = v97;
    if ( v97 )
    {
      OriginalRedirectRecordInList = *(_QWORD *)(v97 + 432);
      v168 = (_SLIST_ENTRY *)OriginalRedirectRecordInList;
    }
    v31 = *((_DWORD *)SpinLock + 9);
  }
  if ( (v31 & 0x2000) == 0
    || (v32 = v31 & 0x10000, (v31 & 0x10000) != 0)
    || (SpinLock[4] & 0x1000000) != 0
    || !OriginalRedirectRecordInList )
  {
    v166 = 0;
    v32 = v31 & 0x10000;
  }
  else
  {
    v166 = 1;
  }
  if ( !v32 || (SpinLock[4] & 0x1000000) != 0 || !v26 || (v164 = 1, !OriginalRedirectRecordInList) )
    v164 = 0;
  v33 = *((_WORD *)SpinLock + 20);
  if ( v33 == 2 )
  {
    v34 = 82;
    v35 = 85;
  }
  else
  {
    v34 = 86;
    v35 = 89;
  }
  do
  {
    LODWORD(v183) = v34;
    memset(&v211, 0, sizeof(v211));
    v23 = 0LL;
    v36 = 0;
    v193 = 0LL;
    v194 = 0LL;
    v174 = 0;
    v192 = 0LL;
    v186 = 0;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v34) )
      goto LABEL_19;
    v185 = 0uLL;
    LOWORD(v193) = v34;
    HIDWORD(v193) = word_1C01CF5A0[2 * v34 - 164];
    v194 = &v185;
    switch ( v34 )
    {
      case 'R':
LABEL_195:
        if ( !a5 )
          goto LABEL_19;
        v102 = 3;
        if ( v33 != 2 )
          v102 = 11;
        if ( *a5 != v102 )
          goto LABEL_19;
        v101 = *(_OWORD *)a5;
        goto LABEL_200;
      case 'S':
        goto LABEL_190;
      case 'T':
        goto LABEL_188;
      case 'U':
        goto LABEL_187;
      case 'V':
        goto LABEL_195;
      case 'W':
LABEL_190:
        if ( !a10 )
          goto LABEL_19;
        v100 = 3;
        if ( v33 != 2 )
          v100 = 11;
        if ( *a10 != v100 )
          goto LABEL_19;
        v101 = *(_OWORD *)a10;
LABEL_200:
        *(&v185 + word_1C01CF5A0[2 * v34 - 163]) = v101;
        goto LABEL_201;
      case 'X':
LABEL_188:
        v98 = a6;
        break;
      default:
LABEL_187:
        v98 = a11;
        break;
    }
    v99 = 2LL * word_1C01CF5A0[2 * v34 - 163];
    *((_DWORD *)&v185 + 2 * v99) = 2;
    *((_WORD *)&v185 + 4 * v99 + 4) = __ROR2__(v98, 8);
LABEL_201:
    v103 = KfdPreClassify((unsigned __int16)v34, &v193, &v192);
    if ( v103 )
    {
      v23 = WfpReportSysErrorAsNtStatus(v104, (int)"KfdPreClassify", v103);
    }
    else
    {
      v36 = 1;
      v186 = 1;
    }
    if ( !v23 )
      goto LABEL_20;
    WfpReportError(v23, (int)"WfpAlePreClassifyForLayer");
LABEL_19:
    if ( v23 )
    {
      LayerCacheEpoch = (__int64)WfpReportError(v23, (int)"WfpAlePreClassify");
      goto LABEL_210;
    }
LABEL_20:
    if ( v36 )
    {
      AleSetFlowPreclassified(SpinLock, v34);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v34, &v174);
      KeAcquireInStackQueuedSpinLock(SpinLock, &v211);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v105 = (int)(v34 - 82) % 4;
      SpinLock[v105 + 56] = v192;
      *((_DWORD *)SpinLock + v105 + 96) = v174;
      KeReleaseInStackQueuedSpinLock(&v211);
    }
    ++v34;
  }
  while ( (int)v183 < v35 );
  v37 = v165;
  memset(v165, 0, 0x290uLL);
  v40 = SpinLock[61];
  LOWORD(v169) = a2;
  HIDWORD(v169) = *a3;
  v170 = v37;
  v182 = *(const wchar_t **)(v40 + 16);
  LODWORD(v181) = *(unsigned __int16 *)(v40 + 10);
  LODWORD(v37[a3[1]].Next) = 12;
  *((_QWORD *)&v37[a3[1]].Next + 1) = &v181;
  if ( v164 )
  {
    v26 = v162;
    v180 = *(_QWORD *)(v162 + 496) + 136LL;
    LODWORD(v179) = *(_DWORD *)(*(_QWORD *)(v162 + 496) + 48LL);
    v106 = *(_QWORD *)(v162 + 496);
    v43 = *(void **)(v106 + 200);
    v107 = *(_QWORD *)(v106 + 96);
    if ( !v107
      || (LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v107 + 8) + 32LL), &v177),
          (v23 = LayerCacheEpoch) == 0) )
    {
      v108 = *(_QWORD *)(v162 + 728);
      if ( v108 )
        v173 = v108 + 104;
      else
        v173 = 0LL;
      v109 = *(_QWORD *)(v162 + 728);
      if ( v109 )
      {
        v110 = -1LL;
        do
          ++v110;
        while ( *(_WORD *)(v109 + 2 * v110 + 104) );
        LODWORD(v172) = 2 * v110 + 2;
      }
      else
      {
        LODWORD(v172) = 0;
      }
      v111 = *(_QWORD *)(v162 + 496);
      v112 = *(_QWORD *)(v162 + 728);
      v113 = *(unsigned __int16 *)(v162 + 40);
      v114 = *(_BYTE *)(v111 + 104);
      v115 = *(_QWORD *)(v111 + 128);
      v198 = *(_SLIST_ENTRY *)(v111 + 112);
      v163 = v114;
      v199 = v115;
      WfpAleLogEndpointNrtRecordInfo((_DWORD)a9, v113, (_DWORD)v182, v112, (__int64)&v169);
      goto LABEL_31;
    }
    goto LABEL_136;
  }
  v41 = SpinLock[62];
  v180 = v41 + 136;
  LODWORD(v179) = *(_DWORD *)(v41 + 48);
  v42 = *(_QWORD *)(v41 + 96);
  v43 = *(void **)(v41 + 200);
  if ( v42 )
  {
    LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 32LL), &v177);
    v23 = LayerCacheEpoch;
    if ( LayerCacheEpoch )
      goto LABEL_135;
  }
  v44 = SpinLock[91];
  v173 = v44 + 104;
  if ( v44 )
  {
    v116 = -1LL;
    do
      ++v116;
    while ( *(_WORD *)(v44 + 104 + 2 * v116) );
    LODWORD(v172) = 2 * v116 + 2;
  }
  else
  {
    v173 = 0LL;
    LODWORD(v172) = 0;
  }
  v45 = SpinLock[62];
  v163 = *(_BYTE *)(v45 + 104);
  v199 = *(_QWORD *)(v45 + 128);
  v46 = *(_SLIST_ENTRY *)(v45 + 112);
  v47 = *((_WORD *)SpinLock + 20);
  v198 = v46;
  if ( v44 )
  {
    if ( v47 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v119 = L"App info not available";
        if ( v182 )
          v119 = v182;
        WPP_SF_sqS_IPV4_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          (_DWORD)v119,
          (_DWORD)WPP_GLOBAL_Control,
          v39,
          v44,
          (__int64)v119,
          (__int64)a9,
          (char)&v169);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v120 = L"App info not available";
      if ( v182 )
        v120 = v182;
      WPP_SF_sqS_IPV6_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (_DWORD)v120,
        (_DWORD)WPP_GLOBAL_Control,
        v39,
        v44,
        (__int64)v120,
        (__int64)a9,
        (char)&v169);
    }
  }
  else if ( v47 == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v117 = L"App info not available";
      if ( v182 )
        v117 = v182;
      WPP_SF_sS_IPV4_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (_DWORD)v117,
        v38,
        v39,
        (__int64)v117,
        (__int64)a9,
        (char)&v169);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v118 = L"App info not available";
    if ( v182 )
      v118 = v182;
    WPP_SF_sS_IPV6_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      (_DWORD)v118,
      v38,
      v39,
      (__int64)v118,
      (__int64)a9,
      (char)&v169);
  }
  v26 = v162;
LABEL_31:
  if ( v43 )
  {
    if ( (*(_DWORD *)(v180 + 52) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x2000000u);
      v37 = v165;
    }
  }
  else
  {
    v43 = &gAleNullSid;
  }
  LODWORD(v37[a3[39]].Next) = 12;
  *((_QWORD *)&v37[a3[39]].Next + 1) = &v172;
  LODWORD(v37[a3[2]].Next) = 16;
  *((_QWORD *)&v37[a3[2]].Next + 1) = &v179;
  LODWORD(v37[a3[37]].Next) = 13;
  *((_QWORD *)&v37[a3[37]].Next + 1) = v43;
  v48 = 0;
  LODWORD(v37[a3[38]].Next) = 12;
  *((_QWORD *)&v37[a3[38]].Next + 1) = &v177;
  v37[a3[3]] = *(_SLIST_ENTRY *)a5;
  LODWORD(v37[a3[41]].Next) = 20;
  *((_QWORD *)&v37[a3[41]].Next + 1) = SpinLock + 56;
  if ( !v166 && !v164 )
  {
    v49 = __ROR2__(a11, 8);
    v37[a3[7]] = *(_SLIST_ENTRY *)a10;
    LODWORD(v37[a3[8]].Next) = 2;
    *((_WORD *)&v37[a3[8]].Next + 4) = v49;
    LODWORD(v37[a3[43]].Next) = 20;
    *((_QWORD *)&v37[a3[43]].Next + 1) = SpinLock + 57;
    LODWORD(v37[a3[44]].Next) = 20;
    *((_QWORD *)&v37[a3[44]].Next + 1) = SpinLock + 59;
    goto LABEL_36;
  }
  v175 = a16;
  v121 = INETADDR_ISLOOPBACK(&v168[4].Next + 1);
  v122 = *((unsigned __int16 *)SpinLock + 20);
  a16 = v121;
  LayerCacheEpoch = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(a3, v123, v122, a10, v37);
  v23 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
  {
LABEL_136:
    v24 = v160;
    goto LABEL_137;
  }
LABEL_36:
  v50 = a13;
  v51 = a12;
  LODWORD(v37[a3[6]].Next) = 1;
  *((_BYTE *)&v37[a3[6]].Next + 8) = *((_BYTE *)SpinLock + 24);
  LODWORD(v37[a3[5]].Next) = 2;
  v52 = a4;
  *((_WORD *)&v37[a3[5]].Next + 4) = __ROR2__(a6, 8);
  LODWORD(v37[a3[42]].Next) = 20;
  *((_QWORD *)&v37[a3[42]].Next + 1) = SpinLock + 58;
  LODWORD(v37[a3[4]].Next) = 1;
  *((_BYTE *)&v37[a3[4]].Next + 8) = a7;
  LODWORD(v37[a3[11]].Next) = 1;
  *((_BYTE *)&v37[a3[11]].Next + 8) = a7;
  LODWORD(v37[a3[12]].Next) = 4;
  *((_QWORD *)&v37[a3[12]].Next + 1) = &a8;
  LODWORD(v37[a3[13]].Next) = 3;
  *((_DWORD *)&v37[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 40LL) + 20LL);
  LODWORD(v37[a3[14]].Next) = 3;
  *((_DWORD *)&v37[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 40LL) + 24LL);
  LODWORD(v37[a3[19]].Next) = 3;
  v53 = (PVOID)(2LL * a3[19]);
  *((_DWORD *)&v37[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
  if ( v50 )
  {
    v54 = *(_QWORD *)(v50 + 40);
    Context = 0LL;
    if ( *(_DWORD *)(v54 + 20) == 131 )
    {
      if ( v51 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               v50,
                                               a4,
                                               0,
                                               v51,
                                               (__int64)&Context,
                                               0LL);
        v53 = Context;
        v126 = OutgoingPhysicalInterfaceForTunnel;
        if ( Context )
        {
          v48 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( v126 == -1073741802 || v126 == -1073741267 )
        {
          LOBYTE(v125) = 1;
          IppResolveNeighbor(v51, 0LL, v125, 0LL);
        }
        if ( !v48 && *(_DWORD *)(*(_QWORD *)(v50 + 40) + 24LL) == 14 )
          v48 = WfpQueryForSingleProfile(v53);
        v52 = a4;
      }
    }
    else
    {
      v48 = *(_DWORD *)(v50 + 48);
    }
  }
  AlepFillEdgeInterfaceRelatedFields((__int64)v53, a3, 0LL, 0LL, v50, v52, v51, 0, 0, v48, 0, (__int64)v37);
  LODWORD(v37[a3[34]].Next) = 0;
  if ( v50 )
  {
    LODWORD(v37[a3[35]].Next) = 4;
    *((_QWORD *)&v37[a3[35]].Next + 1) = v50 + 72;
  }
  else
  {
    LODWORD(v37[a3[35]].Next) = 0;
  }
  v55 = SpinLock[54];
  if ( !v55 || (*((_DWORD *)SpinLock + 9) & 0x10000) == 0 )
  {
    v56 = 0LL;
LABEL_43:
    LODWORD(v37[a3[36]].Next) = 0;
    goto LABEL_44;
  }
  OriginalAppId = AleGetOriginalAppId(v55);
  v56 = OriginalAppId;
  if ( !OriginalAppId )
    goto LABEL_43;
  v205 = *(_QWORD *)(OriginalAppId + 8);
  LODWORD(v204) = *(unsigned __int16 *)(OriginalAppId + 2);
  LODWORD(v37[a3[36]].Next) = 12;
  *((_QWORD *)&v37[a3[36]].Next + 1) = &v204;
LABEL_44:
  LayerCacheEpoch = WfpAleFindPeerInformationForPeerName((__int64)SpinLock, a2, a9, a11, &v176);
  v23 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_135;
  v57 = v176;
  if ( v176 )
  {
    LODWORD(v37[a3[33]].Next) = 12;
    *((_QWORD *)&v37[a3[33]].Next + 1) = v57[8];
    v58 = *((unsigned __int8 *)v57 + 2);
  }
  else
  {
    v58 = 0;
  }
  v59 = 0;
  LODWORD(v37[a3[16]].Next) = 3;
  if ( SpinLock != (PKSPIN_LOCK)-136LL )
  {
    v59 = 2 * (SpinLock[21] & 1);
    if ( (SpinLock[21] & 0x800) != 0 )
      v59 |= 0x10000u;
  }
  v60 = v59 | 1;
  if ( !a16 )
    v60 = v59;
  v61 = v60 | 0x4000;
  if ( !v58 )
    v61 = v60;
  v62 = v61 | 0x100000;
  if ( (*((_DWORD *)SpinLock + 9) & 0x2000) == 0 )
    v62 = v61;
  if ( v56 )
    v62 |= 0x200000u;
  *((_DWORD *)&v37[a3[16]].Next + 2) = v62;
  if ( v166 || v164 )
    *((_DWORD *)&v37[a3[16]].Next + 2) |= 0x2000000u;
  v63 = ListEntry;
  LODWORD(v37[a3[40]].Next) = 3;
  *((_DWORD *)&v37[a3[40]].Next + 2) = ***(_DWORD ***)(v52 + 8);
  v196 = 1LL;
  v197 = 0LL;
  v195 = SpinLock;
  memset(v63, 0, 0x280uLL);
  v190 = &v189;
  v189 = (__int64)&v189;
  v63[39].Next = (_SLIST_ENTRY *)&v189;
  v63[35].Next = (_SLIST_ENTRY *)SpinLock;
  if ( *((_DWORD *)SpinLock + 172) == 1 )
    HIDWORD(v63->Next) |= 0x80000u;
  LODWORD(v63->Next) |= 0x80u;
  *((_QWORD *)&v63->Next + 1) = &v195;
  LODWORD(v63->Next) |= 0x20u;
  v63[4].Next = *(_SLIST_ENTRY **)(SpinLock[61] + 32);
  LODWORD(v63->Next) |= 0x800u;
  v64 = *(_DWORD ***)(v52 + 8);
  v65 = a14;
  LODWORD(v63[5].Next) = **v64;
  LODWORD(v63->Next) |= 0x4000u;
  *((_QWORD *)&v63[6].Next + 1) = v65;
  v66 = SpinLock[61];
  v184 = (__int64 *)(&v63[6].Next + 1);
  v207 = *(_QWORD *)(v66 + 16);
  LODWORD(v206) = *(unsigned __int16 *)(v66 + 10);
  LODWORD(v63->Next) |= 8u;
  v63[3].Next = (_SLIST_ENTRY *)&v206;
  LODWORD(v63->Next) |= 0x10u;
  *((_QWORD *)&v63[3].Next + 1) = *(_QWORD *)(SpinLock[62] + 40);
  if ( (*((_DWORD *)SpinLock + 9) & 0x2000) != 0 )
  {
    v128 = v171;
    LODWORD(v63->Next) |= 0x20000000u;
    v63[13].Next = (_SLIST_ENTRY *)(v128 + 9);
    if ( *((_DWORD *)v128 + 82) )
    {
      LODWORD(v63->Next) |= 0x10000000u;
      *((_DWORD *)&v63[12].Next + 3) = *((_DWORD *)v128 + 82);
    }
    LODWORD(v63->Next) |= 0x40000000u;
    *((_QWORD *)&v63[13].Next + 1) = v128;
  }
  if ( SpinLock[27] )
  {
    WfpAleQueryPeerTokenInformation(SpinLock, &v210, &v209);
    if ( v209 )
    {
      v201 = v209 + 136;
      LODWORD(v200) = *(_DWORD *)(v209 + 48);
      LODWORD(v37[a3[9]].Next) = 16;
      *((_QWORD *)&v37[a3[9]].Next + 1) = &v200;
    }
    if ( v210 )
    {
      v203 = v210 + 136;
      LODWORD(v202) = *(_DWORD *)(v210 + 48);
      LODWORD(v37[a3[10]].Next) = 16;
      *((_QWORD *)&v37[a3[10]].Next + 1) = &v202;
    }
  }
  v67 = SpinLock[69];
  if ( v67 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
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
            (volatile signed __int64 *)(v67 + 544),
            *(_QWORD *)((char *)endpointHandleTable + v68 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v68 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v67 + 536) = *(_QWORD *)(v67 + 544);
      WfpHashtableInsert((char *)endpointHandleTable + v68 + 384, v67 + 520);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v68 + 384));
      v171 = (__int64 *)(v67 + 104);
      WfpAleIncrementWaitRefEx(v67 + 104, 1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v72 = *(_SLIST_ENTRY **)(v67 + 544);
    v63 = ListEntry;
    v37 = v165;
  }
  else
  {
    v72 = 0LL;
  }
  LODWORD(v63->Next) |= 0x8000u;
  v213[6] = v72;
  v63[7].Next = a17;
  if ( v72 )
  {
    LODWORD(v63->Next) |= 0x4000000u;
    v63[12].Next = v72;
  }
  v73 = v213[1];
  if ( LODWORD(v213[1]) )
  {
    LODWORD(v63->Next) |= 0x20000u;
    *((_DWORD *)&v63[7].Next + 2) = v73;
  }
  v74 = (_SLIST_ENTRY *)v213[2];
  if ( v213[2] )
  {
    LODWORD(v63->Next) |= 0x10000u;
    v63[8].Next = v74;
    *((_DWORD *)&v63[8].Next + 2) = v213[3];
  }
  v75 = (_SLIST_ENTRY *)v213[4];
  if ( v213[4] )
  {
    LODWORD(v63->Next) |= 0x800000u;
    v63[9].Next = v75;
    *((_DWORD *)&v63[9].Next + 2) = v213[5];
  }
  v63[17].Next = a19;
  *((_QWORD *)&v63[31].Next + 1) = SpinLock[40];
  v171 = (__int64 *)(&v63[31].Next + 1);
  if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, 0LL, &v188) )
  {
    LODWORD(v63->Next) |= 2u;
    v63[2].Next = v188;
    if ( (*((_DWORD *)SpinLock + 9) & 0x2000) != 0 )
    {
      v129 = SpinLock[54];
      if ( v129 )
        *(_QWORD *)(v129 + 416) = v188;
    }
    KfdAleReleaseFlowHandleForFlow(SpinLock);
  }
  v76 = v198;
  LOBYTE(v63[37].Next) = v163;
  v168 = v63 + 37;
  v183 = &v63[38].Next + 1;
  *(PSLIST_ENTRY)((char *)v63 + 600) = v76;
  v187 = (PSLIST_ENTRY)((char *)v63 + 600);
  v23 = 0LL;
  v77 = (__int64)a20;
  *((_QWORD *)&v63[38].Next + 1) = v199;
  v78 = KfdClassify((unsigned __int16)v169, &v169, v63, 0LL, 0LL, v77);
  v80 = 0LL;
  if ( v78 )
  {
    v87 = v78;
    v88 = "KfdClassify";
    goto LABEL_130;
  }
  v79 = *v184;
  if ( *v184 && *(_BYTE *)(v79 + 81) )
  {
    if ( a18 )
      *a18 = 1;
    if ( !*(_DWORD *)(v79 + 8) )
      v79 = *(_QWORD *)(v79 + 336);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v79 + 84), 0xFFFFFFFF) == 1 )
    {
      v130 = *(void (**)(void))(v79 + 24);
      *(_BYTE *)(v79 + 81) = 0;
      v130();
    }
    v89 = WfpReportSysErrorAsNtStatus(v79, (int)"WfpAleClassify", 259);
    v63 = ListEntry;
    v37 = v165;
  }
  else
  {
    if ( *(_DWORD *)v77 != 4097 )
      goto LABEL_87;
    v87 = -1073741790;
    v88 = "WfpAleClassify";
LABEL_130:
    v89 = WfpReportSysErrorAsNtStatus(v79, (int)v88, v87);
  }
  v23 = v89;
  v80 = 0LL;
  if ( !v89 || (_DWORD)v89 == 259 )
  {
LABEL_87:
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
      v80 = 16LL;
    if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v80) )
      IndicateAleSuccessAudit((unsigned __int16)v169, (unsigned int)&v169, (_DWORD)v63, *(_QWORD *)(v77 + 16), *v171);
  }
  else
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)v169, (int)&v169, (int)v63, 0LL, 0, v77);
  }
  HIDWORD(LayerCacheEpoch) = 0;
  if ( v23 )
  {
    WfpReportError(v23, (int)"WfpAleClassify");
    HIDWORD(LayerCacheEpoch) = 0;
    goto LABEL_135;
  }
  if ( *(_DWORD *)v77 == 4097 || !v166 && !v164 )
  {
    v81 = a18;
    goto LABEL_96;
  }
  if ( v175 )
    *((_DWORD *)&v37[a3[16]].Next + 2) |= 1u;
  *((_DWORD *)&v37[a3[16]].Next + 2) &= ~0x2000000u;
  WfpAleFreeMarshaledFqbnValue(&v177);
  v131 = SpinLock[62];
  v180 = v131 + 136;
  LODWORD(v179) = *(_DWORD *)(v131 + 48);
  v132 = *(_QWORD *)(v131 + 96);
  v133 = *(__int64 **)(v131 + 200);
  v171 = v133;
  if ( v132 )
  {
    LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v132 + 8) + 32LL), &v177);
    v23 = LayerCacheEpoch;
    if ( !LayerCacheEpoch )
    {
      v133 = v171;
      goto LABEL_290;
    }
LABEL_135:
    v26 = v162;
    goto LABEL_136;
  }
LABEL_290:
  v134 = SpinLock[91];
  v135 = v134 + 104;
  v173 = v134 + 104;
  if ( v134 )
  {
    v136 = -1LL;
    do
      ++v136;
    while ( *(_WORD *)(v135 + 2 * v136) );
    LODWORD(v172) = 2 * v136 + 2;
  }
  else
  {
    v173 = 0LL;
    LODWORD(v172) = 0;
  }
  v137 = SpinLock[62];
  v138 = *(_BYTE *)(v137 + 104);
  v139 = *(_SLIST_ENTRY *)(v137 + 112);
  v140 = *(_QWORD *)(v137 + 128);
  v141 = a3[2];
  v199 = v140;
  v198 = v139;
  LODWORD(v37[v141].Next) = 16;
  *((_QWORD *)&v37[a3[2]].Next + 1) = &v179;
  v142 = (__int64 *)&gAleNullSid;
  if ( v133 )
    v142 = v133;
  LOBYTE(v168->Next) = v138;
  v143 = v183;
  *v187 = v139;
  *v143 = v199;
  LODWORD(v37[a3[37]].Next) = 13;
  *((_QWORD *)&v37[a3[37]].Next + 1) = v142;
  LODWORD(v37[a3[39]].Next) = 12;
  *((_QWORD *)&v37[a3[39]].Next + 1) = &v172;
  WfpAleLogEndpointNrtRecordInfo(
    (_DWORD)a9,
    *((unsigned __int16 *)SpinLock + 20),
    (_DWORD)v182,
    SpinLock[91],
    (__int64)&v169);
  v144 = (int)a10;
  LODWORD(v37[a3[38]].Next) = 12;
  *((_QWORD *)&v37[a3[38]].Next + 1) = &v177;
  WfpAlepAuthOutboundFlowRestoreDestinationInformation((_DWORD)a3, v145, (_DWORD)SpinLock, v144, a11, (__int64)v37);
  v81 = a18;
  LayerCacheEpoch = WfpAleClassify((unsigned int)&v169, (_DWORD)v63, 0, 0, (__int64)a18, v77);
  v23 = LayerCacheEpoch;
LABEL_96:
  if ( v23 )
    goto LABEL_135;
  LayerCacheEpoch = WfpAleProcessPostClassifySocketOptions((__int64)SpinLock, (__int64)v63);
  v23 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_210;
  if ( v176 && gAleEnableNameOnSecureSocket && *((_BYTE *)v176 + 1) )
  {
    v146 = SpinLock[28];
    if ( v146 && _InterlockedExchangeAdd((volatile signed __int32 *)(v146 + 24), 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v146);
    v147 = v176;
    SpinLock[28] = (KSPIN_LOCK)v176;
    _InterlockedIncrement((volatile signed __int32 *)v147 + 6);
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFFFFFFE);
  }
  LayerCacheEpoch = *((unsigned int *)SpinLock + 8);
  v23 = 0LL;
  if ( (LayerCacheEpoch & 0x4000) != 0 )
  {
    LayerCacheEpoch = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v208);
    v23 = LayerCacheEpoch;
    if ( !LayerCacheEpoch )
    {
      v148 = (int)v208;
      v149 = 2LL;
      v150 = v208;
      do
      {
        *v150 = *v65;
        v150[1] = v65[1];
        v150[2] = v65[2];
        v150[3] = v65[3];
        v150[4] = v65[4];
        v150[5] = v65[5];
        v150[6] = v65[6];
        v150 += 8;
        v151 = v65[7];
        v65 += 8;
        *(v150 - 1) = v151;
        --v149;
      }
      while ( v149 );
      *v150 = *v65;
      v150[1] = v65[1];
      v150[2] = v65[2];
      v150[3] = v65[3];
      v150[4] = v65[4];
      LayerCacheEpoch = WfpAleSecureSocketAdd(
                          (_DWORD)SpinLock,
                          *((unsigned __int16 *)SpinLock + 20),
                          (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                          v148,
                          0LL);
      v23 = LayerCacheEpoch;
      if ( !LayerCacheEpoch )
      {
        *v81 = 1;
        LayerCacheEpoch = *((unsigned int *)SpinLock + 8);
        goto LABEL_100;
      }
    }
LABEL_210:
    v26 = v162;
    goto LABEL_136;
  }
LABEL_100:
  v26 = v162;
  v24 = v160;
  v82 = NewIrql;
  if ( (LayerCacheEpoch & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x40u);
LABEL_102:
  if ( v178 )
  {
    LayerCacheEpoch = WfpPoolFree(&v178);
    v178 = 0LL;
    LODWORD(v177) = 0;
  }
  if ( v26 )
    LayerCacheEpoch = KfdAleReleaseFlowHandleForFlow(v26);
  if ( v176 )
    LayerCacheEpoch = WfpAleDerefPeerInformationFromEndpoint(SpinLock);
  if ( v24 )
  {
    LODWORD(LayerCacheEpoch) = HIDWORD(KeGetPcr()[1].LockArray);
    v83 = gPerProcessorContext;
    v84 = 9 * LayerCacheEpoch;
    KfdReleaseTerminatingFilters(ListEntry[39].Next);
    if ( v165 == *(_SLIST_ENTRY **)&v83[8 * v84 + 24] )
    {
      v83[8 * v84 + 32] = 0;
    }
    else
    {
      v152 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      v153 = *((_QWORD *)gMetadataLookasideList + 4);
      v154 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( (unsigned int)v152 < *(_DWORD *)gMetadataLookasideList )
        v154 = (unsigned int)v152;
      v155 = *(_QWORD *)(v153 + 8 * v154);
      if ( !*(_BYTE *)(v155 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v153 + 8 * v154), v152, v153);
      ++*(_DWORD *)(v155 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v155) < *(_WORD *)(v155 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v155, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v155 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v155 + 56))(ListEntry, v155);
      }
      v156 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      v157 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v158 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( (unsigned int)v156 < *(_DWORD *)gIncomingValuesLookasideList )
        v158 = (unsigned int)v156;
      v159 = *(_QWORD *)(v157 + 8 * v158);
      if ( !*(_BYTE *)(v159 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v157 + 8 * v158), v156, v157);
      ++*(_DWORD *)(v159 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v159) < *(_WORD *)(v159 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v159, v165);
      }
      else
      {
        ++*(_DWORD *)(v159 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v159 + 56))(v165, v159);
      }
    }
    if ( v161 )
    {
      if ( gWfpPerProContext )
      {
        v85 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v85 - 4) <= 1 )
          *v85 = 0;
      }
      KeLowerIrql(v82);
    }
  }
  if ( v23 )
    WfpReportError(v23, (int)"WfpAlepAuthorizeConnect");
  return v23;
}
