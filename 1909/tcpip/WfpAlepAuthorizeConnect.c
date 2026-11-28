/*
 * XREFs of WfpAlepAuthorizeConnect @ 0x1C0010B30
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0006EC8 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00093C0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C0010770 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C001C334 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00651C4 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     WfpAleClassify @ 0x1C0081F8C (WfpAleClassify.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepFreePeerInformation @ 0x1C0083DF0 (WfpAlepFreePeerInformation.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0087B3C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpRestructureHashtable @ 0x1C0092770 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00927C0 (WfpHashtableInsert.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00C8114 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C92AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0158624 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C015CA40 (AleFindOriginalRedirectRecordInList.c)
 *     AleGetOriginalAppId @ 0x1C015CAAC (AleGetOriginalAppId.c)
 *     AleSetFlowPreclassified @ 0x1C015E0C4 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015F440 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C0161198 (WfpAleSecureSocketAdd.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0163718 (INETADDR_ISLOOPBACK.c)
 *     WPP_SF_sS_IPV4_q @ 0x1C0163A14 (WPP_SF_sS_IPV4_q.c)
 *     WPP_SF_sS_IPV6_q @ 0x1C0163AD4 (WPP_SF_sS_IPV6_q.c)
 *     WPP_SF_sqS_IPV4_q @ 0x1C0163B94 (WPP_SF_sqS_IPV4_q.c)
 *     WPP_SF_sqS_IPV6_q @ 0x1C0163C70 (WPP_SF_sqS_IPV6_q.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C016421C (WfpAleLogEndpointNrtRecordInfo.c)
 *     WfpAlepAuthOutboundFlowRestoreDestinationInformation @ 0x1C016465C (WfpAlepAuthOutboundFlowRestoreDestinationInformation.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C01646E8 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0169A88 (WfpAleQueryPeerTokenInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4420 (WfpQueryForSingleProfile.c)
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
  __int64 v55; // rdx
  __int64 v56; // r8
  KSPIN_LOCK v57; // rcx
  __int64 v58; // rbx
  ULONG_PTR *v59; // rdx
  int v60; // edx
  int v61; // ecx
  int v62; // eax
  int v63; // ecx
  int v64; // edx
  PSLIST_ENTRY v65; // rbx
  _DWORD **v66; // rax
  _OWORD *v67; // r12
  KSPIN_LOCK v68; // rcx
  KSPIN_LOCK v69; // rsi
  __int64 v70; // rbx
  char *v71; // r14
  int v72; // edx
  _DWORD *v73; // rcx
  _SLIST_ENTRY *v74; // rcx
  int v75; // eax
  _SLIST_ENTRY *v76; // rax
  _SLIST_ENTRY *v77; // rax
  _SLIST_ENTRY v78; // xmm0
  __int64 v79; // r13
  unsigned int v80; // eax
  __int64 v81; // rcx
  __int64 v82; // rdx
  _BYTE *v83; // r14
  KIRQL v84; // r14
  _BYTE *v85; // rdi
  __int64 v86; // rbx
  _DWORD *v87; // r9
  __int64 v89; // r8
  const char *v90; // rdx
  __int64 v91; // rax
  __int64 v92; // rcx
  unsigned int v93; // r8d
  __int64 v94; // r9
  __int64 v95; // rax
  __int64 v96; // rbx
  _DWORD *v97; // rcx
  KSPIN_LOCK v98; // rcx
  __int64 v99; // rax
  __int16 v100; // ax
  __int64 v101; // rcx
  int v102; // eax
  __int128 v103; // xmm0
  int v104; // eax
  unsigned int v105; // eax
  __int64 v106; // rcx
  int v107; // edx
  __int64 v108; // rax
  __int64 v109; // rax
  __int64 v110; // rax
  __int64 v111; // rcx
  __int64 v112; // rax
  __int64 v113; // rax
  __int64 v114; // r9
  int v115; // edx
  char v116; // si
  __int64 v117; // xmm1_8
  __int64 v118; // rdx
  const wchar_t *v119; // rdx
  const wchar_t *v120; // rdx
  const wchar_t *v121; // rdx
  const wchar_t *v122; // rdx
  unsigned __int8 v123; // al
  __int64 v124; // r8
  __int64 v125; // r10
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v127; // r8
  int v128; // r12d
  __int64 OriginalAppId; // rax
  __int64 *v130; // rcx
  KSPIN_LOCK v131; // rcx
  void (*v132)(void); // rax
  KSPIN_LOCK v133; // rcx
  __int64 v134; // rax
  __int64 *v135; // rdx
  KSPIN_LOCK v136; // rax
  KSPIN_LOCK v137; // rcx
  __int64 v138; // rax
  KSPIN_LOCK v139; // rax
  char v140; // cl
  _SLIST_ENTRY v141; // xmm1
  __int64 v142; // xmm0_8
  __int64 v143; // rax
  __int64 *v144; // r8
  _QWORD *v145; // rcx
  int v146; // r9d
  int v147; // edx
  KSPIN_LOCK v148; // rcx
  ULONG_PTR *v149; // rdx
  int v150; // r9d
  __int64 v151; // rcx
  _OWORD *v152; // rax
  __int128 v153; // xmm1
  unsigned int v154; // r8d
  __int64 v155; // r9
  __int64 v156; // rax
  __int64 v157; // rbx
  unsigned int v158; // r8d
  __int64 v159; // r9
  __int64 v160; // rax
  __int64 v161; // rbx
  char v162; // [rsp+68h] [rbp-A0h]
  char v163; // [rsp+69h] [rbp-9Fh]
  __int64 v164; // [rsp+70h] [rbp-98h]
  char v165; // [rsp+78h] [rbp-90h]
  int v166; // [rsp+7Ch] [rbp-8Ch]
  _SLIST_ENTRY *v167; // [rsp+80h] [rbp-88h] BYREF
  int v168; // [rsp+88h] [rbp-80h]
  PSLIST_ENTRY ListEntry; // [rsp+90h] [rbp-78h] BYREF
  _SLIST_ENTRY *v170; // [rsp+98h] [rbp-70h]
  __int64 v171; // [rsp+A0h] [rbp-68h] BYREF
  _SLIST_ENTRY *v172; // [rsp+A8h] [rbp-60h]
  __int64 *v173; // [rsp+B0h] [rbp-58h]
  __int64 v174; // [rsp+B8h] [rbp-50h] BYREF
  KSPIN_LOCK v175; // [rsp+C0h] [rbp-48h]
  int v176; // [rsp+C8h] [rbp-40h] BYREF
  int v177; // [rsp+CCh] [rbp-3Ch]
  ULONG_PTR *v178; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v179; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v180; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v181; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v182; // [rsp+F0h] [rbp-18h]
  __int64 v183; // [rsp+F8h] [rbp-10h] BYREF
  const wchar_t *v184; // [rsp+100h] [rbp-8h]
  _QWORD *v185; // [rsp+108h] [rbp+0h]
  __int64 *v186; // [rsp+110h] [rbp+8h]
  __int128 v187; // [rsp+118h] [rbp+10h] BYREF
  int v188; // [rsp+128h] [rbp+20h]
  _SLIST_ENTRY *v189; // [rsp+130h] [rbp+28h]
  _SLIST_ENTRY *v190; // [rsp+138h] [rbp+30h] BYREF
  __int64 v191; // [rsp+140h] [rbp+38h] BYREF
  __int64 *v192; // [rsp+148h] [rbp+40h]
  PVOID Context; // [rsp+150h] [rbp+48h] BYREF
  KSPIN_LOCK v194; // [rsp+158h] [rbp+50h] BYREF
  __int64 v195; // [rsp+160h] [rbp+58h] BYREF
  __int128 *v196; // [rsp+168h] [rbp+60h]
  PKSPIN_LOCK v197; // [rsp+170h] [rbp+68h] BYREF
  __int64 v198; // [rsp+178h] [rbp+70h]
  __int64 v199; // [rsp+180h] [rbp+78h]
  _SLIST_ENTRY v200; // [rsp+188h] [rbp+80h]
  __int64 v201; // [rsp+198h] [rbp+90h]
  __int64 v202; // [rsp+1A0h] [rbp+98h] BYREF
  __int64 v203; // [rsp+1A8h] [rbp+A0h]
  __int64 v204; // [rsp+1B0h] [rbp+A8h] BYREF
  __int64 v205; // [rsp+1B8h] [rbp+B0h]
  __int64 v206; // [rsp+1C0h] [rbp+B8h] BYREF
  __int64 v207; // [rsp+1C8h] [rbp+C0h]
  __int64 v208; // [rsp+1D0h] [rbp+C8h] BYREF
  __int64 v209; // [rsp+1D8h] [rbp+D0h]
  _OWORD *v210; // [rsp+1E0h] [rbp+D8h] BYREF
  __int64 v211; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v212; // [rsp+1F0h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v213; // [rsp+1F8h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+210h] [rbp+108h] BYREF
  _QWORD v215[7]; // [rsp+228h] [rbp+120h] BYREF
  char NewIrql; // [rsp+2A8h] [rbp+1A0h]

  OriginalRedirectRecordInList = 0LL;
  v178 = 0LL;
  v23 = 0LL;
  v191 = 0LL;
  v24 = 0;
  v25 = SpinLock[54];
  v26 = 0LL;
  v173 = (__int64 *)v25;
  v192 = 0LL;
  v163 = 0;
  v164 = 0LL;
  v179 = 0LL;
  v180 = 0LL;
  if ( a16 && v25 && (!*(_DWORD *)(v25 + 328) || !*(_QWORD *)(v25 + 336)) )
  {
    *a20 = 4097;
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizeConnect", 3221225506LL);
    v23 = LayerCacheEpoch;
LABEL_141:
    v84 = a16;
    goto LABEL_102;
  }
  *((_WORD *)SpinLock + 200) = a2;
  LayerCacheEpoch = KfdGetLayerCacheEpoch(a2, SpinLock + 47);
  if ( a15 && (SpinLock[4] & 0x4000) == 0 && !gAleEnableNameOnSecureSocket )
    goto LABEL_141;
  v197 = 0LL;
  v198 = 0LL;
  v199 = 0LL;
  v183 = 0LL;
  v184 = 0LL;
  v206 = 0LL;
  v207 = 0LL;
  v181 = 0LL;
  v182 = 0LL;
  v202 = 0LL;
  v203 = 0LL;
  v204 = 0LL;
  v205 = 0LL;
  v208 = 0LL;
  v209 = 0LL;
  v171 = 0LL;
  v172 = 0LL;
  memset(v215, 0, sizeof(v215));
  v190 = 0LL;
  v170 = 0LL;
  v24 = 1;
  v174 = 0LL;
  v175 = 0LL;
  v177 = 0;
  v162 = 1;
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
    v163 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &v167) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &ListEntry) )
        goto LABEL_161;
      v93 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v94 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v95 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v93 < *(_DWORD *)gIncomingValuesLookasideList )
        v95 = v93;
      v96 = *(_QWORD *)(v94 + 8 * v95);
      if ( !*(_BYTE *)(v96 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v94 + 8 * v95));
      ++*(_DWORD *)(v96 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v96) < *(_WORD *)(v96 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v96, v167);
      }
      else
      {
        ++*(_DWORD *)(v96 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v96 + 56))(v167, v96);
      }
      OriginalRedirectRecordInList = 0LL;
    }
    v24 = 0;
    v167 = 0LL;
    ListEntry = 0LL;
    v162 = 0;
    if ( v163 )
    {
      if ( gWfpPerProContext )
      {
        v97 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v97 - 4) <= 1 )
          *v97 = 0;
      }
      KeLowerIrql(NewIrql);
      v24 = 0;
      v162 = 0;
    }
LABEL_161:
    if ( !v24 )
    {
      LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v92, "WfpAlepAuthorizeConnect", 3221225626LL);
      v23 = LayerCacheEpoch;
LABEL_137:
      v84 = NewIrql;
      goto LABEL_102;
    }
    goto LABEL_10;
  }
  v24 = 1;
  v167 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
  ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
  *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
  v162 = 1;
LABEL_10:
  v30 = *((_DWORD *)SpinLock + 9) & 0x2000;
  if ( (*((_DWORD *)SpinLock + 9) & 0x10000) == 0 || v30 && (SpinLock[4] & 0x1000000) != 0 )
  {
    v31 = *((_DWORD *)SpinLock + 9);
    if ( v30 && (*((_DWORD *)SpinLock + 9) & 0x10000) == 0 )
    {
      OriginalRedirectRecordInList = v25;
      v170 = (_SLIST_ENTRY *)v25;
    }
  }
  else
  {
    v98 = SpinLock[54];
    if ( !v98 )
    {
      *a20 = 4097;
      LayerCacheEpoch = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizeConnect", 3221225506LL);
      v23 = LayerCacheEpoch;
      goto LABEL_137;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v98);
    v170 = (_SLIST_ENTRY *)OriginalRedirectRecordInList;
    v99 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v164 = v99;
    v26 = v99;
    if ( v99 )
    {
      OriginalRedirectRecordInList = *(_QWORD *)(v99 + 432);
      v170 = (_SLIST_ENTRY *)OriginalRedirectRecordInList;
    }
    v31 = *((_DWORD *)SpinLock + 9);
  }
  if ( (v31 & 0x2000) == 0
    || (v32 = v31 & 0x10000, (v31 & 0x10000) != 0)
    || (SpinLock[4] & 0x1000000) != 0
    || !OriginalRedirectRecordInList )
  {
    v168 = 0;
    v32 = v31 & 0x10000;
  }
  else
  {
    v168 = 1;
  }
  if ( !v32 || (SpinLock[4] & 0x1000000) != 0 || !v26 || (v166 = 1, !OriginalRedirectRecordInList) )
    v166 = 0;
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
    LODWORD(v185) = v34;
    memset(&v213, 0, sizeof(v213));
    v23 = 0LL;
    v36 = 0;
    v195 = 0LL;
    v196 = 0LL;
    v176 = 0;
    v194 = 0LL;
    v188 = 0;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v34) )
      goto LABEL_19;
    v187 = 0uLL;
    LOWORD(v195) = v34;
    HIDWORD(v195) = word_1C01CF8B0[2 * v34 - 164];
    v196 = &v187;
    switch ( v34 )
    {
      case 'R':
LABEL_195:
        if ( !a5 )
          goto LABEL_19;
        v104 = 3;
        if ( v33 != 2 )
          v104 = 11;
        if ( *a5 != v104 )
          goto LABEL_19;
        v103 = *(_OWORD *)a5;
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
        v102 = 3;
        if ( v33 != 2 )
          v102 = 11;
        if ( *a10 != v102 )
          goto LABEL_19;
        v103 = *(_OWORD *)a10;
LABEL_200:
        *(&v187 + word_1C01CF8B0[2 * v34 - 163]) = v103;
        goto LABEL_201;
      case 'X':
LABEL_188:
        v100 = a6;
        break;
      default:
LABEL_187:
        v100 = a11;
        break;
    }
    v101 = 2LL * word_1C01CF8B0[2 * v34 - 163];
    *((_DWORD *)&v187 + 2 * v101) = 2;
    *((_WORD *)&v187 + 4 * v101 + 4) = __ROR2__(v100, 8);
LABEL_201:
    v105 = KfdPreClassify((unsigned __int16)v34, &v195, &v194);
    if ( v105 )
    {
      v23 = WfpReportSysErrorAsNtStatus(v106, "KfdPreClassify", v105);
    }
    else
    {
      v36 = 1;
      v188 = 1;
    }
    if ( !v23 )
      goto LABEL_20;
    WfpReportError(v23, "WfpAlePreClassifyForLayer");
LABEL_19:
    if ( v23 )
    {
      LayerCacheEpoch = WfpReportError(v23, "WfpAlePreClassify");
      goto LABEL_210;
    }
LABEL_20:
    if ( v36 )
    {
      AleSetFlowPreclassified(SpinLock, v34);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v34, &v176);
      KeAcquireInStackQueuedSpinLock(SpinLock, &v213);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v107 = (int)(v34 - 82) % 4;
      SpinLock[v107 + 56] = v194;
      *((_DWORD *)SpinLock + v107 + 96) = v176;
      KeReleaseInStackQueuedSpinLock(&v213);
    }
    ++v34;
  }
  while ( (int)v185 < v35 );
  v37 = v167;
  memset(v167, 0, 0x290uLL);
  v40 = SpinLock[61];
  LOWORD(v171) = a2;
  HIDWORD(v171) = *a3;
  v172 = v37;
  v184 = *(const wchar_t **)(v40 + 16);
  LODWORD(v183) = *(unsigned __int16 *)(v40 + 10);
  LODWORD(v37[a3[1]].Next) = 12;
  *((_QWORD *)&v37[a3[1]].Next + 1) = &v183;
  if ( v166 )
  {
    v26 = v164;
    v182 = *(_QWORD *)(v164 + 496) + 136LL;
    LODWORD(v181) = *(_DWORD *)(*(_QWORD *)(v164 + 496) + 48LL);
    v108 = *(_QWORD *)(v164 + 496);
    v43 = *(void **)(v108 + 200);
    v109 = *(_QWORD *)(v108 + 96);
    if ( !v109
      || (LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v109 + 8) + 32LL), &v179),
          (v23 = LayerCacheEpoch) == 0) )
    {
      v110 = *(_QWORD *)(v164 + 728);
      if ( v110 )
        v175 = v110 + 104;
      else
        v175 = 0LL;
      v111 = *(_QWORD *)(v164 + 728);
      if ( v111 )
      {
        v112 = -1LL;
        do
          ++v112;
        while ( *(_WORD *)(v111 + 2 * v112 + 104) );
        LODWORD(v174) = 2 * v112 + 2;
      }
      else
      {
        LODWORD(v174) = 0;
      }
      v113 = *(_QWORD *)(v164 + 496);
      v114 = *(_QWORD *)(v164 + 728);
      v115 = *(unsigned __int16 *)(v164 + 40);
      v116 = *(_BYTE *)(v113 + 104);
      v117 = *(_QWORD *)(v113 + 128);
      v200 = *(_SLIST_ENTRY *)(v113 + 112);
      v165 = v116;
      v201 = v117;
      WfpAleLogEndpointNrtRecordInfo((_DWORD)a9, v115, (_DWORD)v184, v114, (__int64)&v171);
      goto LABEL_31;
    }
    goto LABEL_136;
  }
  v41 = SpinLock[62];
  v182 = v41 + 136;
  LODWORD(v181) = *(_DWORD *)(v41 + 48);
  v42 = *(_QWORD *)(v41 + 96);
  v43 = *(void **)(v41 + 200);
  if ( v42 )
  {
    LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 32LL), &v179);
    v23 = LayerCacheEpoch;
    if ( LayerCacheEpoch )
      goto LABEL_135;
  }
  v44 = SpinLock[91];
  v175 = v44 + 104;
  if ( v44 )
  {
    v118 = -1LL;
    do
      ++v118;
    while ( *(_WORD *)(v44 + 104 + 2 * v118) );
    LODWORD(v174) = 2 * v118 + 2;
  }
  else
  {
    v175 = 0LL;
    LODWORD(v174) = 0;
  }
  v45 = SpinLock[62];
  v165 = *(_BYTE *)(v45 + 104);
  v201 = *(_QWORD *)(v45 + 128);
  v46 = *(_SLIST_ENTRY *)(v45 + 112);
  v47 = *((_WORD *)SpinLock + 20);
  v200 = v46;
  if ( v44 )
  {
    if ( v47 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v121 = L"App info not available";
        if ( v184 )
          v121 = v184;
        WPP_SF_sqS_IPV4_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          (_DWORD)v121,
          (_DWORD)WPP_GLOBAL_Control,
          v39,
          v44,
          (__int64)v121,
          (__int64)a9,
          (char)&v171);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v122 = L"App info not available";
      if ( v184 )
        v122 = v184;
      WPP_SF_sqS_IPV6_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (_DWORD)v122,
        (_DWORD)WPP_GLOBAL_Control,
        v39,
        v44,
        (__int64)v122,
        (__int64)a9,
        (char)&v171);
    }
  }
  else if ( v47 == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v119 = L"App info not available";
      if ( v184 )
        v119 = v184;
      WPP_SF_sS_IPV4_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (_DWORD)v119,
        v38,
        v39,
        (__int64)v119,
        (__int64)a9,
        (char)&v171);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v120 = L"App info not available";
    if ( v184 )
      v120 = v184;
    WPP_SF_sS_IPV6_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      (_DWORD)v120,
      v38,
      v39,
      (__int64)v120,
      (__int64)a9,
      (char)&v171);
  }
  v26 = v164;
LABEL_31:
  if ( v43 )
  {
    if ( (*(_DWORD *)(v182 + 52) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x2000000u);
      v37 = v167;
    }
  }
  else
  {
    v43 = &gAleNullSid;
  }
  LODWORD(v37[a3[39]].Next) = 12;
  *((_QWORD *)&v37[a3[39]].Next + 1) = &v174;
  LODWORD(v37[a3[2]].Next) = 16;
  *((_QWORD *)&v37[a3[2]].Next + 1) = &v181;
  LODWORD(v37[a3[37]].Next) = 13;
  *((_QWORD *)&v37[a3[37]].Next + 1) = v43;
  v48 = 0;
  LODWORD(v37[a3[38]].Next) = 12;
  *((_QWORD *)&v37[a3[38]].Next + 1) = &v179;
  v37[a3[3]] = *(_SLIST_ENTRY *)a5;
  LODWORD(v37[a3[41]].Next) = 20;
  *((_QWORD *)&v37[a3[41]].Next + 1) = SpinLock + 56;
  if ( !v168 && !v166 )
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
  v177 = a16;
  v123 = INETADDR_ISLOOPBACK(&v170[4].Next + 1);
  v124 = *((unsigned __int16 *)SpinLock + 20);
  a16 = v123;
  LayerCacheEpoch = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(a3, v125, v124, a10, v37);
  v23 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
  {
LABEL_136:
    v24 = v162;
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
        v128 = OutgoingPhysicalInterfaceForTunnel;
        if ( Context )
        {
          v48 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( v128 == -1073741802 || v128 == -1073741267 )
        {
          LOBYTE(v127) = 1;
          IppResolveNeighbor(v51, 0LL, v127, 0LL);
        }
        if ( !v48 && *(_DWORD *)(*(_QWORD *)(v50 + 40) + 24LL) == 14 )
          v48 = WfpQueryForSingleProfile();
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
  v57 = SpinLock[54];
  if ( !v57 || (*((_DWORD *)SpinLock + 9) & 0x10000) == 0 )
  {
    v58 = 0LL;
LABEL_43:
    LODWORD(v37[a3[36]].Next) = 0;
    goto LABEL_44;
  }
  OriginalAppId = AleGetOriginalAppId(v57, v55, v56);
  v58 = OriginalAppId;
  if ( !OriginalAppId )
    goto LABEL_43;
  v207 = *(_QWORD *)(OriginalAppId + 8);
  LODWORD(v206) = *(unsigned __int16 *)(OriginalAppId + 2);
  LODWORD(v37[a3[36]].Next) = 12;
  *((_QWORD *)&v37[a3[36]].Next + 1) = &v206;
LABEL_44:
  LayerCacheEpoch = WfpAleFindPeerInformationForPeerName((__int64)SpinLock, a2, a9, a11, &v178);
  v23 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_135;
  v59 = v178;
  if ( v178 )
  {
    LODWORD(v37[a3[33]].Next) = 12;
    *((_QWORD *)&v37[a3[33]].Next + 1) = v59[8];
    v60 = *((unsigned __int8 *)v59 + 2);
  }
  else
  {
    v60 = 0;
  }
  v61 = 0;
  LODWORD(v37[a3[16]].Next) = 3;
  if ( SpinLock != (PKSPIN_LOCK)-136LL )
  {
    v61 = 2 * (SpinLock[21] & 1);
    if ( (SpinLock[21] & 0x800) != 0 )
      v61 |= 0x10000u;
  }
  v62 = v61 | 1;
  if ( !a16 )
    v62 = v61;
  v63 = v62 | 0x4000;
  if ( !v60 )
    v63 = v62;
  v64 = v63 | 0x100000;
  if ( (*((_DWORD *)SpinLock + 9) & 0x2000) == 0 )
    v64 = v63;
  if ( v58 )
    v64 |= 0x200000u;
  *((_DWORD *)&v37[a3[16]].Next + 2) = v64;
  if ( v168 || v166 )
    *((_DWORD *)&v37[a3[16]].Next + 2) |= 0x2000000u;
  v65 = ListEntry;
  LODWORD(v37[a3[40]].Next) = 3;
  *((_DWORD *)&v37[a3[40]].Next + 2) = ***(_DWORD ***)(v52 + 8);
  v198 = 1LL;
  v199 = 0LL;
  v197 = SpinLock;
  memset(v65, 0, 0x280uLL);
  v192 = &v191;
  v191 = (__int64)&v191;
  v65[39].Next = (_SLIST_ENTRY *)&v191;
  v65[35].Next = (_SLIST_ENTRY *)SpinLock;
  if ( *((_DWORD *)SpinLock + 172) == 1 )
    HIDWORD(v65->Next) |= 0x80000u;
  LODWORD(v65->Next) |= 0x80u;
  *((_QWORD *)&v65->Next + 1) = &v197;
  LODWORD(v65->Next) |= 0x20u;
  v65[4].Next = *(_SLIST_ENTRY **)(SpinLock[61] + 32);
  LODWORD(v65->Next) |= 0x800u;
  v66 = *(_DWORD ***)(v52 + 8);
  v67 = a14;
  LODWORD(v65[5].Next) = **v66;
  LODWORD(v65->Next) |= 0x4000u;
  *((_QWORD *)&v65[6].Next + 1) = v67;
  v68 = SpinLock[61];
  v186 = (__int64 *)(&v65[6].Next + 1);
  v209 = *(_QWORD *)(v68 + 16);
  LODWORD(v208) = *(unsigned __int16 *)(v68 + 10);
  LODWORD(v65->Next) |= 8u;
  v65[3].Next = (_SLIST_ENTRY *)&v208;
  LODWORD(v65->Next) |= 0x10u;
  *((_QWORD *)&v65[3].Next + 1) = *(_QWORD *)(SpinLock[62] + 40);
  if ( (*((_DWORD *)SpinLock + 9) & 0x2000) != 0 )
  {
    v130 = v173;
    LODWORD(v65->Next) |= 0x20000000u;
    v65[13].Next = (_SLIST_ENTRY *)(v130 + 9);
    if ( *((_DWORD *)v130 + 82) )
    {
      LODWORD(v65->Next) |= 0x10000000u;
      *((_DWORD *)&v65[12].Next + 3) = *((_DWORD *)v130 + 82);
    }
    LODWORD(v65->Next) |= 0x40000000u;
    *((_QWORD *)&v65[13].Next + 1) = v130;
  }
  if ( SpinLock[27] )
  {
    WfpAleQueryPeerTokenInformation(SpinLock, &v212, &v211);
    if ( v211 )
    {
      v203 = v211 + 136;
      LODWORD(v202) = *(_DWORD *)(v211 + 48);
      LODWORD(v37[a3[9]].Next) = 16;
      *((_QWORD *)&v37[a3[9]].Next + 1) = &v202;
    }
    if ( v212 )
    {
      v205 = v212 + 136;
      LODWORD(v204) = *(_DWORD *)(v212 + 48);
      LODWORD(v37[a3[10]].Next) = 16;
      *((_QWORD *)&v37[a3[10]].Next + 1) = &v204;
    }
  }
  v69 = SpinLock[69];
  if ( v69 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v70 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v71 = (char *)endpointHandleTable + v70;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v70 + 64), &LockHandle);
    v72 = 0;
    if ( *((int *)v71 + 18) >= 0 )
    {
      v73 = v71 + 128;
      do
      {
        while ( *v73 )
          ;
        ++v72;
        v73 += 16;
      }
      while ( v72 <= *((_DWORD *)v71 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v69 + 544),
            *(_QWORD *)((char *)endpointHandleTable + v70 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v70 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v69 + 536) = *(_QWORD *)(v69 + 544);
      WfpHashtableInsert((char *)endpointHandleTable + v70 + 384, v69 + 520);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v70 + 384));
      v173 = (__int64 *)(v69 + 104);
      WfpAleIncrementWaitRefEx(v69 + 104, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v74 = *(_SLIST_ENTRY **)(v69 + 544);
    v65 = ListEntry;
    v37 = v167;
  }
  else
  {
    v74 = 0LL;
  }
  LODWORD(v65->Next) |= 0x8000u;
  v215[6] = v74;
  v65[7].Next = a17;
  if ( v74 )
  {
    LODWORD(v65->Next) |= 0x4000000u;
    v65[12].Next = v74;
  }
  v75 = v215[1];
  if ( LODWORD(v215[1]) )
  {
    LODWORD(v65->Next) |= 0x20000u;
    *((_DWORD *)&v65[7].Next + 2) = v75;
  }
  v76 = (_SLIST_ENTRY *)v215[2];
  if ( v215[2] )
  {
    LODWORD(v65->Next) |= 0x10000u;
    v65[8].Next = v76;
    *((_DWORD *)&v65[8].Next + 2) = v215[3];
  }
  v77 = (_SLIST_ENTRY *)v215[4];
  if ( v215[4] )
  {
    LODWORD(v65->Next) |= 0x800000u;
    v65[9].Next = v77;
    *((_DWORD *)&v65[9].Next + 2) = v215[5];
  }
  v65[17].Next = a19;
  *((_QWORD *)&v65[31].Next + 1) = SpinLock[40];
  v173 = (__int64 *)(&v65[31].Next + 1);
  if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, 0LL, &v190) )
  {
    LODWORD(v65->Next) |= 2u;
    v65[2].Next = v190;
    if ( (*((_DWORD *)SpinLock + 9) & 0x2000) != 0 )
    {
      v131 = SpinLock[54];
      if ( v131 )
        *(_QWORD *)(v131 + 416) = v190;
    }
    KfdAleReleaseFlowHandleForFlow(SpinLock);
  }
  v78 = v200;
  LOBYTE(v65[37].Next) = v165;
  v170 = v65 + 37;
  v185 = &v65[38].Next + 1;
  *(PSLIST_ENTRY)((char *)v65 + 600) = v78;
  v189 = (PSLIST_ENTRY)((char *)v65 + 600);
  v23 = 0LL;
  v79 = (__int64)a20;
  *((_QWORD *)&v65[38].Next + 1) = v201;
  v80 = KfdClassify((unsigned __int16)v171, &v171, v65, 0LL, 0LL, v79);
  v82 = 0LL;
  if ( v80 )
  {
    v89 = v80;
    v90 = "KfdClassify";
    goto LABEL_130;
  }
  v81 = *v186;
  if ( *v186 && *(_BYTE *)(v81 + 81) )
  {
    if ( a18 )
      *a18 = 1;
    if ( !*(_DWORD *)(v81 + 8) )
      v81 = *(_QWORD *)(v81 + 336);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v81 + 84), 0xFFFFFFFF) == 1 )
    {
      v132 = *(void (**)(void))(v81 + 24);
      *(_BYTE *)(v81 + 81) = 0;
      v132();
    }
    v91 = WfpReportSysErrorAsNtStatus(v81, "WfpAleClassify", 259LL);
    v65 = ListEntry;
    v37 = v167;
  }
  else
  {
    if ( *(_DWORD *)v79 != 4097 )
      goto LABEL_87;
    v89 = 3221225506LL;
    v90 = "WfpAleClassify";
LABEL_130:
    v91 = WfpReportSysErrorAsNtStatus(v81, v90, v89);
  }
  v23 = v91;
  v82 = 0LL;
  if ( !v91 || (_DWORD)v91 == 259 )
  {
LABEL_87:
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
      v82 = 16LL;
    if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v82) )
      IndicateAleSuccessAudit((unsigned __int16)v171, (unsigned int)&v171, (_DWORD)v65, *(_QWORD *)(v79 + 16), *v173);
  }
  else
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)v171, (unsigned int)&v171, (_DWORD)v65, 0, 0, v79);
  }
  HIDWORD(LayerCacheEpoch) = 0;
  if ( v23 )
  {
    WfpReportError(v23, "WfpAleClassify");
    HIDWORD(LayerCacheEpoch) = 0;
    goto LABEL_135;
  }
  if ( *(_DWORD *)v79 == 4097 || !v168 && !v166 )
  {
    v83 = a18;
    goto LABEL_96;
  }
  if ( v177 )
    *((_DWORD *)&v37[a3[16]].Next + 2) |= 1u;
  *((_DWORD *)&v37[a3[16]].Next + 2) &= ~0x2000000u;
  WfpAleFreeMarshaledFqbnValue(&v179);
  v133 = SpinLock[62];
  v182 = v133 + 136;
  LODWORD(v181) = *(_DWORD *)(v133 + 48);
  v134 = *(_QWORD *)(v133 + 96);
  v135 = *(__int64 **)(v133 + 200);
  v173 = v135;
  if ( v134 )
  {
    LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v134 + 8) + 32LL), &v179);
    v23 = LayerCacheEpoch;
    if ( !LayerCacheEpoch )
    {
      v135 = v173;
      goto LABEL_290;
    }
LABEL_135:
    v26 = v164;
    goto LABEL_136;
  }
LABEL_290:
  v136 = SpinLock[91];
  v137 = v136 + 104;
  v175 = v136 + 104;
  if ( v136 )
  {
    v138 = -1LL;
    do
      ++v138;
    while ( *(_WORD *)(v137 + 2 * v138) );
    LODWORD(v174) = 2 * v138 + 2;
  }
  else
  {
    v175 = 0LL;
    LODWORD(v174) = 0;
  }
  v139 = SpinLock[62];
  v140 = *(_BYTE *)(v139 + 104);
  v141 = *(_SLIST_ENTRY *)(v139 + 112);
  v142 = *(_QWORD *)(v139 + 128);
  v143 = a3[2];
  v201 = v142;
  v200 = v141;
  LODWORD(v37[v143].Next) = 16;
  *((_QWORD *)&v37[a3[2]].Next + 1) = &v181;
  v144 = (__int64 *)&gAleNullSid;
  if ( v135 )
    v144 = v135;
  LOBYTE(v170->Next) = v140;
  v145 = v185;
  *v189 = v141;
  *v145 = v201;
  LODWORD(v37[a3[37]].Next) = 13;
  *((_QWORD *)&v37[a3[37]].Next + 1) = v144;
  LODWORD(v37[a3[39]].Next) = 12;
  *((_QWORD *)&v37[a3[39]].Next + 1) = &v174;
  WfpAleLogEndpointNrtRecordInfo(
    (_DWORD)a9,
    *((unsigned __int16 *)SpinLock + 20),
    (_DWORD)v184,
    SpinLock[91],
    (__int64)&v171);
  v146 = (int)a10;
  LODWORD(v37[a3[38]].Next) = 12;
  *((_QWORD *)&v37[a3[38]].Next + 1) = &v179;
  WfpAlepAuthOutboundFlowRestoreDestinationInformation((_DWORD)a3, v147, (_DWORD)SpinLock, v146, a11, (__int64)v37);
  v83 = a18;
  LayerCacheEpoch = WfpAleClassify((unsigned int)&v171, (_DWORD)v65, 0, 0, (__int64)a18, v79);
  v23 = LayerCacheEpoch;
LABEL_96:
  if ( v23 )
    goto LABEL_135;
  LayerCacheEpoch = WfpAleProcessPostClassifySocketOptions(SpinLock, v65);
  v23 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_210;
  if ( v178 && gAleEnableNameOnSecureSocket && *((_BYTE *)v178 + 1) )
  {
    v148 = SpinLock[28];
    if ( v148 && _InterlockedExchangeAdd((volatile signed __int32 *)(v148 + 24), 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v148);
    v149 = v178;
    SpinLock[28] = (KSPIN_LOCK)v178;
    _InterlockedIncrement((volatile signed __int32 *)v149 + 6);
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFFFFFFE);
  }
  LayerCacheEpoch = *((unsigned int *)SpinLock + 8);
  v23 = 0LL;
  if ( (LayerCacheEpoch & 0x4000) != 0 )
  {
    LayerCacheEpoch = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v210);
    v23 = LayerCacheEpoch;
    if ( !LayerCacheEpoch )
    {
      v150 = (int)v210;
      v151 = 2LL;
      v152 = v210;
      do
      {
        *v152 = *v67;
        v152[1] = v67[1];
        v152[2] = v67[2];
        v152[3] = v67[3];
        v152[4] = v67[4];
        v152[5] = v67[5];
        v152[6] = v67[6];
        v152 += 8;
        v153 = v67[7];
        v67 += 8;
        *(v152 - 1) = v153;
        --v151;
      }
      while ( v151 );
      *v152 = *v67;
      v152[1] = v67[1];
      v152[2] = v67[2];
      v152[3] = v67[3];
      v152[4] = v67[4];
      LayerCacheEpoch = WfpAleSecureSocketAdd(
                          (_DWORD)SpinLock,
                          *((unsigned __int16 *)SpinLock + 20),
                          (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                          v150,
                          0LL);
      v23 = LayerCacheEpoch;
      if ( !LayerCacheEpoch )
      {
        *v83 = 1;
        LayerCacheEpoch = *((unsigned int *)SpinLock + 8);
        goto LABEL_100;
      }
    }
LABEL_210:
    v26 = v164;
    goto LABEL_136;
  }
LABEL_100:
  v26 = v164;
  v24 = v162;
  v84 = NewIrql;
  if ( (LayerCacheEpoch & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x40u);
LABEL_102:
  if ( v180 )
  {
    LayerCacheEpoch = WfpPoolFree(&v180);
    v180 = 0LL;
    LODWORD(v179) = 0;
  }
  if ( v26 )
    LayerCacheEpoch = KfdAleReleaseFlowHandleForFlow(v26);
  if ( v178 )
    LayerCacheEpoch = WfpAleDerefPeerInformationFromEndpoint(SpinLock);
  if ( v24 )
  {
    LODWORD(LayerCacheEpoch) = HIDWORD(KeGetPcr()[1].LockArray);
    v85 = gPerProcessorContext;
    v86 = 9 * LayerCacheEpoch;
    KfdReleaseTerminatingFilters(ListEntry[39].Next);
    if ( v167 == *(_SLIST_ENTRY **)&v85[8 * v86 + 24] )
    {
      v85[8 * v86 + 32] = 0;
    }
    else
    {
      v154 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v155 = *((_QWORD *)gMetadataLookasideList + 4);
      v156 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v154 < *(_DWORD *)gMetadataLookasideList )
        v156 = v154;
      v157 = *(_QWORD *)(v155 + 8 * v156);
      if ( !*(_BYTE *)(v157 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v155 + 8 * v156));
      ++*(_DWORD *)(v157 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v157) < *(_WORD *)(v157 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v157, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v157 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v157 + 56))(ListEntry, v157);
      }
      v158 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v159 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v160 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v158 < *(_DWORD *)gIncomingValuesLookasideList )
        v160 = v158;
      v161 = *(_QWORD *)(v159 + 8 * v160);
      if ( !*(_BYTE *)(v161 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v159 + 8 * v160));
      ++*(_DWORD *)(v161 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v161) < *(_WORD *)(v161 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v161, v167);
      }
      else
      {
        ++*(_DWORD *)(v161 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v161 + 56))(v167, v161);
      }
    }
    if ( v163 )
    {
      if ( gWfpPerProContext )
      {
        v87 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v87 - 4) <= 1 )
          *v87 = 0;
      }
      KeLowerIrql(v84);
    }
  }
  if ( v23 )
    WfpReportError(v23, "WfpAlepAuthorizeConnect");
  return v23;
}
