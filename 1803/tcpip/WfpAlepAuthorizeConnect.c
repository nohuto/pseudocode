/*
 * XREFs of WfpAlepAuthorizeConnect @ 0x1C0061EE4
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C00616F0 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C000277C (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0002AC0 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAleClassify @ 0x1C000627C (WfpAleClassify.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00065D0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000C884 (WfpAleFindPeerInformationForPeerName.c)
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0048F98 (WfpAleProcessPostClassifySocketOptions.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C004BD90 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C004C3A0 (WfpAlePreClassify.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007960C (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepFreePeerInformation @ 0x1C0079D24 (WfpAlepFreePeerInformation.c)
 *     WfpHashtableInsert @ 0x1C0091A3C (WfpHashtableInsert.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0123BD4 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0128318 (AleFindOriginalRedirectRecordInList.c)
 *     AleGetOriginalAppId @ 0x1C012837C (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C012C398 (WfpAleSecureSocketAdd.c)
 *     INETADDR_ISLOOPBACK @ 0x1C012EA80 (INETADDR_ISLOOPBACK.c)
 *     WPP_SF_sS_IPV4_q @ 0x1C012ED78 (WPP_SF_sS_IPV4_q.c)
 *     WPP_SF_sS_IPV6_q @ 0x1C012EE34 (WPP_SF_sS_IPV6_q.c)
 *     WPP_SF_sqS_IPV4_q @ 0x1C012EEF0 (WPP_SF_sqS_IPV4_q.c)
 *     WPP_SF_sqS_IPV6_q @ 0x1C012EFC8 (WPP_SF_sqS_IPV6_q.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C012F630 (WfpAleLogEndpointNrtRecordInfo.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0134BF4 (WfpAleQueryPeerTokenInformation.c)
 *     WfpRestructureHashtable @ 0x1C01439C4 (WfpRestructureHashtable.c)
 *     WfpQueryForSingleProfile @ 0x1C01A8AE4 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A8B88 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 WfpAlepAuthorizeConnect(__int64 a1, unsigned __int16 a2, unsigned __int16 *a3, __int64 a4, _DWORD *a5, ...)
{
  __int64 OriginalRedirectRecordInList; // r13
  __int64 v7; // rbx
  __int64 v9; // r14
  char v10; // si
  __int64 v11; // r12
  __int64 LayerCacheEpoch; // rax
  PSLIST_ENTRY v13; // rsi
  char v14; // r14
  __int64 CurrentIrql; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  _SLIST_ENTRY *v18; // rbx
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  int v22; // edx
  PDEVICE_OBJECT v23; // r8
  __int64 v24; // rcx
  void *v25; // r9
  __int64 v26; // rcx
  void *v27; // r14
  __int64 v28; // rcx
  __int16 v29; // ax
  __int64 v30; // rax
  _SLIST_ENTRY v31; // xmm0
  int v32; // r10d
  int v33; // r11d
  __int16 v34; // cx
  __int64 v35; // rcx
  __int64 v36; // r13
  int v37; // r14d
  __int16 v38; // cx
  __int64 v39; // r10
  PVOID v40; // rcx
  __int64 v41; // rax
  __int64 v42; // r12
  __int64 v43; // rcx
  __int64 v44; // r13
  __int64 v45; // rdx
  int v46; // edx
  int v47; // ecx
  int v48; // eax
  int v49; // ecx
  int v50; // edx
  _SLIST_ENTRY *v51; // r13
  __int64 v52; // rcx
  __int64 v53; // r14
  __int64 v54; // rbx
  char *v55; // rsi
  int v56; // edx
  _DWORD *v57; // rcx
  _SLIST_ENTRY *v58; // rcx
  int v59; // eax
  _SLIST_ENTRY *v60; // rax
  _SLIST_ENTRY *v61; // rax
  __int64 v62; // r12
  unsigned int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rdx
  _BYTE *v66; // rbx
  KIRQL v67; // r15
  _DWORD *v68; // rcx
  __int64 v70; // r8
  const char *v71; // rdx
  __int64 v72; // rax
  __int64 v73; // rcx
  unsigned int v74; // r8d
  __int64 v75; // r9
  __int64 v76; // rax
  __int64 v77; // rbx
  _DWORD *v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rax
  __int64 v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rdx
  const wchar_t *v85; // rdx
  const wchar_t *v86; // rdx
  const wchar_t *v87; // rdx
  const wchar_t *v88; // rdx
  char v89; // al
  _WORD *v90; // r8
  __int64 v91; // rdx
  _DWORD *v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v96; // rdx
  __int64 v97; // r8
  int v98; // r12d
  int v99; // eax
  __int64 OriginalAppId; // rax
  __int64 *v101; // rcx
  __int64 v102; // rcx
  void (*v103)(void); // rax
  void *v104; // rdx
  _DWORD *v105; // roff
  __int64 v106; // rcx
  __int64 v107; // rax
  __int64 v108; // rcx
  __int64 v109; // rax
  __int16 v110; // cx
  __int64 v111; // rcx
  __int64 v112; // rdx
  int v113; // r9d
  __int64 v114; // rax
  PSLIST_ENTRY v115; // rcx
  _SLIST_ENTRY v116; // xmm1
  unsigned int v117; // r8d
  __int64 v118; // r9
  __int64 v119; // rax
  __int64 v120; // rbx
  unsigned int v121; // r8d
  __int64 v122; // r9
  __int64 v123; // rax
  __int64 v124; // rbx
  KIRQL NewIrql; // [rsp+68h] [rbp-A0h]
  char NewIrql_1; // [rsp+69h] [rbp-9Fh]
  __int64 v127; // [rsp+70h] [rbp-98h]
  int v128; // [rsp+78h] [rbp-90h]
  PSLIST_ENTRY v129; // [rsp+80h] [rbp-88h] BYREF
  int v130; // [rsp+88h] [rbp-80h]
  PSLIST_ENTRY ListEntry; // [rsp+90h] [rbp-78h] BYREF
  __int64 v132; // [rsp+98h] [rbp-70h] BYREF
  _SLIST_ENTRY *v133; // [rsp+A0h] [rbp-68h]
  int v134; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v135; // [rsp+B0h] [rbp-58h]
  int v136; // [rsp+B8h] [rbp-50h]
  __int64 v137; // [rsp+C0h] [rbp-48h] BYREF
  __int64 *v138; // [rsp+C8h] [rbp-40h]
  __int64 *v139; // [rsp+D0h] [rbp-38h]
  int v140; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v141; // [rsp+E0h] [rbp-28h]
  int v142; // [rsp+E8h] [rbp-20h] BYREF
  const wchar_t *v143; // [rsp+F0h] [rbp-18h]
  _SLIST_ENTRY *v144; // [rsp+100h] [rbp-8h] BYREF
  __int64 v145; // [rsp+108h] [rbp+0h] BYREF
  void *v146; // [rsp+110h] [rbp+8h] BYREF
  PVOID Context; // [rsp+118h] [rbp+10h] BYREF
  __int64 v148; // [rsp+120h] [rbp+18h] BYREF
  __int64 v149; // [rsp+128h] [rbp+20h] BYREF
  PSLIST_ENTRY v150; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v151[3]; // [rsp+138h] [rbp+30h] BYREF
  int v152; // [rsp+150h] [rbp+48h] BYREF
  __int64 v153; // [rsp+158h] [rbp+50h]
  int v154; // [rsp+160h] [rbp+58h] BYREF
  __int64 v155; // [rsp+168h] [rbp+60h]
  int v156; // [rsp+170h] [rbp+68h] BYREF
  __int64 v157; // [rsp+178h] [rbp+70h]
  int v158; // [rsp+180h] [rbp+78h] BYREF
  __int64 v159; // [rsp+188h] [rbp+80h]
  _QWORD v160[7]; // [rsp+190h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C8h] [rbp+C0h] BYREF
  char v162; // [rsp+228h] [rbp+120h]
  __int64 v165; // [rsp+250h] [rbp+148h] BYREF
  va_list va; // [rsp+250h] [rbp+148h]
  __int64 v167; // [rsp+258h] [rbp+150h]
  __int64 v168; // [rsp+260h] [rbp+158h] BYREF
  va_list va1; // [rsp+260h] [rbp+158h]
  unsigned __int8 *v170; // [rsp+268h] [rbp+160h]
  _DWORD *v171; // [rsp+270h] [rbp+168h]
  __int64 v172; // [rsp+278h] [rbp+170h] BYREF
  va_list va2; // [rsp+278h] [rbp+170h]
  __int64 v174; // [rsp+280h] [rbp+178h]
  __int64 v175; // [rsp+288h] [rbp+180h]
  _SLIST_ENTRY *v176; // [rsp+290h] [rbp+188h]
  __int64 v177; // [rsp+298h] [rbp+190h]
  __int64 v178; // [rsp+2A0h] [rbp+198h]
  _SLIST_ENTRY *v179; // [rsp+2A8h] [rbp+1A0h]
  _BYTE *v180; // [rsp+2B0h] [rbp+1A8h]
  _SLIST_ENTRY *v181; // [rsp+2B8h] [rbp+1B0h]
  _DWORD *v182; // [rsp+2C0h] [rbp+1B8h]
  va_list va3; // [rsp+2C8h] [rbp+1C0h] BYREF

  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v165 = va_arg(va1, _QWORD);
  v167 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v168 = va_arg(va2, _QWORD);
  v170 = va_arg(va2, unsigned __int8 *);
  v171 = va_arg(va2, _DWORD *);
  va_copy(va3, va2);
  v172 = va_arg(va3, _QWORD);
  v174 = va_arg(va3, _QWORD);
  v175 = va_arg(va3, _QWORD);
  v176 = va_arg(va3, _SLIST_ENTRY *);
  v177 = va_arg(va3, _QWORD);
  v178 = va_arg(va3, _QWORD);
  v179 = va_arg(va3, _SLIST_ENTRY *);
  v180 = va_arg(va3, _BYTE *);
  v181 = va_arg(va3, _SLIST_ENTRY *);
  v182 = va_arg(va3, _DWORD *);
  OriginalRedirectRecordInList = 0LL;
  v137 = 0LL;
  v7 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = *(_QWORD *)(a1 + 432);
  v138 = (__int64 *)v11;
  NewIrql_1 = 0;
  v127 = 0LL;
  v145 = 0LL;
  v146 = 0LL;
  if ( (_BYTE)v178 && v11 && (!*(_DWORD *)(v11 + 312) || !*(_QWORD *)(v11 + 320)) )
  {
    *v182 = 4097;
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizeConnect", 3221225506LL);
    v9 = LayerCacheEpoch;
LABEL_116:
    v67 = v178;
    goto LABEL_97;
  }
  *(_WORD *)(a1 + 400) = a2;
  LayerCacheEpoch = KfdGetLayerCacheEpoch(a2, a1 + 376);
  if ( (_DWORD)v177 && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 && !gAleEnableNameOnSecureSocket )
    goto LABEL_116;
  v132 = 0LL;
  v133 = 0LL;
  memset(v160, 0, sizeof(v160));
  v13 = 0LL;
  v144 = 0LL;
  v14 = 1;
  v136 = 0;
  v162 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    NewIrql = v178;
  }
  else
  {
    NewIrql = KfRaiseIrql(2u);
    if ( gWfpPerProContext )
    {
      v16 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      HIDWORD(CurrentIrql) = MEMORY[0xFFFFF7800000000C];
      *(_QWORD *)(v16 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v16 = 5;
    }
    NewIrql_1 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v17 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v17 + 32) )
  {
    v18 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v17 + 3);
    v13 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v17 + 2);
    v129 = v18;
    ListEntry = v13;
    *((_BYTE *)gPerProcessorContext + 8 * v17 + 32) = 1;
    v162 = 1;
    goto LABEL_9;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v129) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &ListEntry) )
    {
      v13 = ListEntry;
      v18 = v129;
      goto LABEL_152;
    }
    v74 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v75 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v76 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v74 < *(_DWORD *)gIncomingValuesLookasideList )
      v76 = v74;
    v77 = *(_QWORD *)(v75 + 8 * v76);
    if ( !*(_BYTE *)(v77 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v75 + 8 * v76));
    ++*(_DWORD *)(v77 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v77) < *(_WORD *)(v77 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v77, v129);
    }
    else
    {
      ++*(_DWORD *)(v77 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v77 + 56))(v129, v77);
    }
  }
  ListEntry = 0LL;
  v18 = 0LL;
  v14 = 0;
  v129 = 0LL;
  v162 = 0;
  if ( NewIrql_1 )
  {
    if ( gWfpPerProContext )
    {
      v78 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v78 == 4 || *v78 == 5 )
        *v78 = 0;
    }
    KeLowerIrql(NewIrql);
    v14 = 0;
    v162 = 0;
  }
LABEL_152:
  if ( !v14 )
  {
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v73, "WfpAlepAuthorizeConnect", 3221225626LL);
    v9 = LayerCacheEpoch;
    v7 = 0LL;
    goto LABEL_129;
  }
LABEL_9:
  v19 = *(_DWORD *)(a1 + 36) & 0x2000;
  if ( (*(_DWORD *)(a1 + 36) & 0x10000) == 0 || v19 && (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 )
  {
    v20 = *(_DWORD *)(a1 + 36);
    if ( !v19 || (*(_DWORD *)(a1 + 36) & 0x10000) != 0 )
    {
      v21 = 0LL;
    }
    else
    {
      v21 = 0LL;
      OriginalRedirectRecordInList = v11;
    }
  }
  else
  {
    v79 = *(_QWORD *)(a1 + 432);
    if ( !v79 )
    {
      *v182 = 4097;
      LayerCacheEpoch = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizeConnect", 3221225506LL);
      v9 = LayerCacheEpoch;
      v7 = 0LL;
      goto LABEL_129;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v79);
    v80 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 368));
    v127 = v80;
    v21 = v80;
    if ( v80 )
      OriginalRedirectRecordInList = *(_QWORD *)(v80 + 432);
    v20 = *(_DWORD *)(a1 + 36);
  }
  if ( (v20 & 0x2000) == 0
    || (v22 = v20 & 0x10000, (v20 & 0x10000) != 0)
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || !OriginalRedirectRecordInList )
  {
    v130 = 0;
    v22 = v20 & 0x10000;
  }
  else
  {
    v130 = 1;
  }
  if ( !v22 || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 || !v21 || (v128 = 1, !OriginalRedirectRecordInList) )
    v128 = 0;
  LayerCacheEpoch = WfpAlePreClassify(a1, v18, a5, (__int64 *)va, v171, (__int64 *)va2, 0LL);
  v9 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_128;
  memset(v18, 0, 0x290uLL);
  v24 = *(_QWORD *)(a1 + 488);
  v25 = 0LL;
  LOWORD(v132) = a2;
  HIDWORD(v132) = *a3;
  v133 = v18;
  v143 = *(const wchar_t **)(v24 + 16);
  v142 = *(unsigned __int16 *)(v24 + 10);
  LODWORD(v18[a3[1]].Next) = 12;
  *((_QWORD *)&v18[a3[1]].Next + 1) = &v142;
  if ( v128 )
  {
    v141 = *(_QWORD *)(v127 + 496) + 104LL;
    v140 = *(_DWORD *)(*(_QWORD *)(v127 + 496) + 48LL);
    v27 = *(void **)(*(_QWORD *)(v127 + 496) + 160LL);
    v81 = *(_QWORD *)(v127 + 728);
    if ( v81 )
      v135 = v81 + 104;
    else
      v135 = 0LL;
    v82 = *(_QWORD *)(v127 + 728);
    if ( v82 )
    {
      v83 = -1LL;
      do
        ++v83;
      while ( *(_WORD *)(v82 + 2 * v83 + 104) );
      v134 = 2 * v83 + 2;
    }
    else
    {
      v134 = 0;
    }
    WfpAleLogEndpointNrtRecordInfo(
      (_DWORD)v170,
      *(unsigned __int16 *)(v127 + 40),
      (_DWORD)v143,
      *(_QWORD *)(v127 + 728),
      (__int64)&v132);
LABEL_206:
    v25 = 0LL;
    goto LABEL_24;
  }
  v26 = *(_QWORD *)(a1 + 496);
  v141 = v26 + 104;
  v140 = *(_DWORD *)(v26 + 48);
  v27 = *(void **)(v26 + 160);
  v28 = *(_QWORD *)(a1 + 728);
  v135 = v28 + 104;
  if ( v28 )
  {
    v84 = -1LL;
    do
      ++v84;
    while ( *(_WORD *)(v28 + 104 + 2 * v84) );
    v134 = 2 * v84 + 2;
  }
  else
  {
    v135 = 0LL;
    v134 = 0;
  }
  v29 = *(_WORD *)(a1 + 40);
  if ( v28 )
  {
    if ( v29 == 2 )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v87 = L"App info not available";
        if ( v143 )
          v87 = v143;
        WPP_SF_sqS_IPV4_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          (_DWORD)v87,
          (_DWORD)WPP_GLOBAL_Control,
          0,
          v28,
          (__int64)v87,
          (__int64)v170,
          (char)&v132);
        goto LABEL_206;
      }
    }
    else
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v88 = L"App info not available";
        if ( v143 )
          v88 = v143;
        WPP_SF_sqS_IPV6_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          (_DWORD)v88,
          (_DWORD)WPP_GLOBAL_Control,
          0,
          v28,
          (__int64)v88,
          (__int64)v170,
          (char)&v132);
        goto LABEL_206;
      }
    }
  }
  else if ( v29 == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v85 = L"App info not available";
      if ( v143 )
        v85 = v143;
      WPP_SF_sS_IPV4_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (_DWORD)v85,
        (_DWORD)v23,
        0,
        (__int64)v85,
        (__int64)v170,
        (char)&v132);
      goto LABEL_206;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v86 = L"App info not available";
    if ( v143 )
      v86 = v143;
    WPP_SF_sS_IPV6_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      (_DWORD)v86,
      (_DWORD)v23,
      0,
      (__int64)v86,
      (__int64)v170,
      (char)&v132);
    goto LABEL_206;
  }
LABEL_24:
  if ( v27 )
  {
    if ( (*(_DWORD *)(v141 + 44) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000000u);
      v13 = ListEntry;
      v18 = v129;
    }
  }
  else
  {
    v27 = &gAleNullSid;
  }
  LODWORD(v18[a3[39]].Next) = 12;
  *((_QWORD *)&v18[a3[39]].Next + 1) = &v134;
  LODWORD(v18[a3[2]].Next) = 16;
  *((_QWORD *)&v18[a3[2]].Next + 1) = &v140;
  LODWORD(v18[a3[37]].Next) = 13;
  *((_QWORD *)&v18[a3[37]].Next + 1) = v27;
  v30 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
  if ( v30 )
  {
    LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 32LL), &v145, v23, 0LL);
    v25 = 0LL;
    v9 = LayerCacheEpoch;
    if ( LayerCacheEpoch )
      goto LABEL_128;
  }
  v31 = *(_SLIST_ENTRY *)a5;
  v32 = 20;
  LODWORD(v18[a3[38]].Next) = 12;
  v33 = 3;
  *((_QWORD *)&v18[a3[38]].Next + 1) = &v145;
  v18[a3[3]] = v31;
  LODWORD(v18[a3[41]].Next) = 20;
  *((_QWORD *)&v18[a3[41]].Next + 1) = a1 + 445;
  if ( v130 || v128 )
  {
    v136 = (unsigned __int8)v178;
    v89 = INETADDR_ISLOOPBACK(OriginalRedirectRecordInList + 56);
    v91 = a3[7];
    LOBYTE(v178) = v89;
    v92 = v171;
    LODWORD(v18[v91].Next) = *v171;
    if ( *v92 == v33 )
    {
      v93 = 4LL;
      if ( *v90 != 23 )
        v93 = 2LL;
      *((_DWORD *)&v18[a3[7]].Next + 2) = _byteswap_ulong(*(_DWORD *)&v90[v93]);
    }
    else if ( *v92 == 11 )
    {
      v94 = 4LL;
      if ( *v90 != 23 )
        v94 = 2LL;
      *((_QWORD *)&v18[a3[7]].Next + 1) = &v90[v94];
    }
    LODWORD(v18[a3[43]].Next) = v32;
    *((_QWORD *)&v18[a3[43]].Next + 1) = OriginalRedirectRecordInList + 348;
    LODWORD(v18[a3[8]].Next) = 2;
    *((_WORD *)&v18[a3[8]].Next + 4) = __ROR2__(v90[1], 8);
    v35 = OriginalRedirectRecordInList + 356;
  }
  else
  {
    v34 = __ROR2__(v172, 8);
    v18[a3[7]] = *(_SLIST_ENTRY *)v171;
    LODWORD(v18[a3[8]].Next) = 2;
    *((_WORD *)&v18[a3[8]].Next + 4) = v34;
    LODWORD(v18[a3[43]].Next) = 20;
    *((_QWORD *)&v18[a3[43]].Next + 1) = a1 + 461;
    v35 = a1 + 469;
  }
  v36 = v175;
  v37 = (int)v25;
  LODWORD(v18[a3[44]].Next) = v32;
  *((_QWORD *)&v18[a3[44]].Next + 1) = v35;
  LODWORD(v18[a3[6]].Next) = 1;
  *((_BYTE *)&v18[a3[6]].Next + 8) = *(_BYTE *)(a1 + 24);
  v38 = __ROR2__(v165, 8);
  LODWORD(v18[a3[5]].Next) = 2;
  *((_WORD *)&v18[a3[5]].Next + 4) = v38;
  LODWORD(v18[a3[42]].Next) = v32;
  v39 = a4;
  *((_QWORD *)&v18[a3[42]].Next + 1) = a1 + 453;
  LOBYTE(v38) = v167;
  LODWORD(v18[a3[4]].Next) = 1;
  *((_BYTE *)&v18[a3[4]].Next + 8) = v38;
  LODWORD(v18[a3[11]].Next) = 1;
  *((_BYTE *)&v18[a3[11]].Next + 8) = v38;
  LODWORD(v18[a3[12]].Next) = 4;
  *((_QWORD *)&v18[a3[12]].Next + 1) = va1;
  LODWORD(v18[a3[13]].Next) = v33;
  *((_DWORD *)&v18[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 40LL) + 20LL);
  LODWORD(v18[a3[14]].Next) = v33;
  *((_DWORD *)&v18[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 40LL) + 24LL);
  LODWORD(v18[a3[19]].Next) = v33;
  v40 = (PVOID)(2LL * a3[19]);
  *((_DWORD *)&v18[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
  if ( !v36 )
    goto LABEL_33;
  v41 = *(_QWORD *)(v36 + 40);
  Context = v25;
  if ( *(_DWORD *)(v41 + 20) != 131 )
  {
    v37 = *(_DWORD *)(v36 + 48);
LABEL_33:
    v42 = v174;
    goto LABEL_34;
  }
  if ( v174 )
  {
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           v36,
                                           a4,
                                           0,
                                           v174,
                                           (__int64)&Context,
                                           (__int64)v25);
    v40 = Context;
    v98 = OutgoingPhysicalInterfaceForTunnel;
    if ( Context )
    {
      v37 = *((_DWORD *)Context + 12);
      IppDereferenceInterface(Context);
    }
    if ( v98 == -1073741802 || v98 == -1073741267 )
    {
      v42 = v174;
      IppResolveNeighbor(v174, 0LL, 1, 0);
    }
    else
    {
      v42 = v174;
    }
    LODWORD(v25) = 0;
    if ( v37 || *(_DWORD *)(*(_QWORD *)(v36 + 40) + 24LL) != 14 )
    {
      v39 = a4;
    }
    else
    {
      v99 = WfpQueryForSingleProfile(v40, v96, v97);
      v39 = a4;
      v37 = v99;
      LODWORD(v25) = 0;
    }
  }
  else
  {
    v42 = 0LL;
  }
LABEL_34:
  AlepFillEdgeInterfaceRelatedFields(
    (__int64)v40,
    a3,
    0LL,
    0LL,
    v36,
    v39,
    v42,
    (int)v25,
    (int)v25,
    v37,
    (unsigned int)v25,
    (__int64)v18);
  LODWORD(v18[a3[34]].Next) = 0;
  if ( v36 )
  {
    LODWORD(v18[a3[35]].Next) = 4;
    *((_QWORD *)&v18[a3[35]].Next + 1) = v36 + 72;
  }
  else
  {
    LODWORD(v18[a3[35]].Next) = 0;
  }
  v43 = *(_QWORD *)(a1 + 432);
  if ( !v43 || (*(_DWORD *)(a1 + 36) & 0x10000) == 0 )
  {
    v44 = 0LL;
LABEL_38:
    LODWORD(v18[a3[36]].Next) = 0;
    goto LABEL_39;
  }
  OriginalAppId = AleGetOriginalAppId(v43);
  v44 = OriginalAppId;
  if ( !OriginalAppId )
    goto LABEL_38;
  v153 = *(_QWORD *)(OriginalAppId + 8);
  v152 = *(unsigned __int16 *)(OriginalAppId + 2);
  LODWORD(v18[a3[36]].Next) = 12;
  *((_QWORD *)&v18[a3[36]].Next + 1) = &v152;
LABEL_39:
  LayerCacheEpoch = WfpAleFindPeerInformationForPeerName(a1, a2, v170, v172, &v137);
  v9 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
  {
LABEL_128:
    v7 = v127;
LABEL_129:
    v67 = NewIrql;
    v10 = v162;
    goto LABEL_97;
  }
  v45 = v137;
  if ( v137 )
  {
    LODWORD(v18[a3[33]].Next) = 12;
    *((_QWORD *)&v18[a3[33]].Next + 1) = *(_QWORD *)(v45 + 64);
    v46 = *(unsigned __int8 *)(v45 + 2);
  }
  else
  {
    v46 = 0;
  }
  v47 = 0;
  LODWORD(v18[a3[16]].Next) = 3;
  if ( a1 != -136 )
  {
    v47 = 2 * (*(_DWORD *)(a1 + 168) & 1);
    if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
      v47 |= 0x10000u;
  }
  v48 = v47 | 1;
  if ( !(_BYTE)v178 )
    v48 = v47;
  v49 = v48 | 0x4000;
  if ( !v46 )
    v49 = v48;
  v50 = v49 | 0x100000;
  if ( (*(_DWORD *)(a1 + 36) & 0x2000) == 0 )
    v50 = v49;
  if ( v44 )
    v50 |= 0x200000u;
  *((_DWORD *)&v18[a3[16]].Next + 2) = v50;
  if ( v130 || v128 )
    *((_DWORD *)&v18[a3[16]].Next + 2) |= 0x2000000u;
  LODWORD(v18[a3[40]].Next) = 3;
  *((_DWORD *)&v18[a3[40]].Next + 2) = ***(_DWORD ***)(a4 + 8);
  v151[1] = 1LL;
  v151[2] = 0LL;
  v151[0] = a1;
  memset(v13, 0, 0x250uLL);
  v13[35].Next = (_SLIST_ENTRY *)a1;
  if ( *(_DWORD *)(a1 + 688) == 1 )
    HIDWORD(v13->Next) |= 0x80000u;
  LODWORD(v13->Next) |= 0x80u;
  v51 = v176;
  *((_QWORD *)&v13->Next + 1) = v151;
  LODWORD(v13->Next) |= 0x20u;
  v13[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
  LODWORD(v13->Next) |= 0x800u;
  LODWORD(v13[5].Next) = ***(_DWORD ***)(a4 + 8);
  LODWORD(v13->Next) |= 0x4000u;
  *((_QWORD *)&v13[6].Next + 1) = v51;
  v52 = *(_QWORD *)(a1 + 488);
  v139 = (__int64 *)(&v13[6].Next + 1);
  v155 = *(_QWORD *)(v52 + 16);
  v154 = *(unsigned __int16 *)(v52 + 10);
  LODWORD(v13->Next) |= 8u;
  v13[3].Next = (_SLIST_ENTRY *)&v154;
  LODWORD(v13->Next) |= 0x10u;
  *((_QWORD *)&v13[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
  {
    v101 = v138;
    LODWORD(v13->Next) |= 0x20000000u;
    v13[13].Next = (_SLIST_ENTRY *)(v101 + 7);
    if ( *((_DWORD *)v101 + 78) )
    {
      LODWORD(v13->Next) |= 0x10000000u;
      *((_DWORD *)&v13[12].Next + 3) = *((_DWORD *)v101 + 78);
    }
    LODWORD(v13->Next) |= 0x40000000u;
    *((_QWORD *)&v13[13].Next + 1) = v101;
  }
  if ( *(_QWORD *)(a1 + 216) )
  {
    WfpAleQueryPeerTokenInformation(a1, &v149, &v148);
    if ( v148 )
    {
      v157 = v148 + 104;
      v156 = *(_DWORD *)(v148 + 48);
      LODWORD(v18[a3[9]].Next) = 16;
      *((_QWORD *)&v18[a3[9]].Next + 1) = &v156;
    }
    if ( v149 )
    {
      v159 = v149 + 104;
      v158 = *(_DWORD *)(v149 + 48);
      LODWORD(v18[a3[10]].Next) = 16;
      *((_QWORD *)&v18[a3[10]].Next + 1) = &v158;
    }
  }
  v53 = *(_QWORD *)(a1 + 552);
  if ( v53 )
  {
    v54 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v55 = (char *)endpointHandleTable + v54;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v54 + 64), &LockHandle);
    v56 = 0;
    if ( *((int *)v55 + 18) >= 0 )
    {
      v57 = v55 + 128;
      do
      {
        while ( *v57 )
          ;
        ++v56;
        v57 += 16;
      }
      while ( v56 <= *((_DWORD *)v55 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v53 + 544),
            *(_QWORD *)((char *)endpointHandleTable + v54 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v54 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v53 + 536) = *(_QWORD *)(v53 + 544);
      WfpHashtableInsert((char *)endpointHandleTable + v54 + 384, v53 + 520);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v54 + 384));
      v138 = (__int64 *)(v53 + 104);
      WfpAleIncrementWaitRefEx(v53 + 104, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v58 = *(_SLIST_ENTRY **)(v53 + 544);
    v13 = ListEntry;
    v18 = v129;
  }
  else
  {
    v58 = 0LL;
  }
  LODWORD(v13->Next) |= 0x8000u;
  v160[6] = v58;
  v13[7].Next = v179;
  if ( v58 )
  {
    LODWORD(v13->Next) |= 0x4000000u;
    v13[12].Next = v58;
  }
  v59 = v160[1];
  if ( LODWORD(v160[1]) )
  {
    LODWORD(v13->Next) |= 0x20000u;
    *((_DWORD *)&v13[7].Next + 2) = v59;
  }
  v60 = (_SLIST_ENTRY *)v160[2];
  if ( v160[2] )
  {
    LODWORD(v13->Next) |= 0x10000u;
    v13[8].Next = v60;
    *((_DWORD *)&v13[8].Next + 2) = v160[3];
  }
  v61 = (_SLIST_ENTRY *)v160[4];
  if ( v160[4] )
  {
    LODWORD(v13->Next) |= 0x800000u;
    v13[9].Next = v61;
    *((_DWORD *)&v13[9].Next + 2) = v160[5];
  }
  v13[17].Next = v181;
  *((_QWORD *)&v13[31].Next + 1) = *(_QWORD *)(a1 + 320);
  v138 = (__int64 *)(&v13[31].Next + 1);
  if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v144) )
  {
    LODWORD(v13->Next) |= 2u;
    v13[2].Next = v144;
    if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
    {
      v102 = *(_QWORD *)(a1 + 432);
      if ( v102 )
        *(_QWORD *)(v102 + 368) = v144;
    }
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v9 = 0LL;
  v62 = (__int64)v182;
  v63 = KfdClassify((unsigned __int16)v132, &v132, v13, 0LL, 0LL, v182);
  v65 = 0LL;
  if ( v63 )
  {
    v70 = v63;
    v71 = "KfdClassify";
LABEL_123:
    v72 = WfpReportSysErrorAsNtStatus(v64, v71, v70);
    goto LABEL_124;
  }
  v64 = *v139;
  if ( !*v139 || !*(_BYTE *)(v64 + 73) )
  {
    if ( *(_DWORD *)v62 != 4097 )
      goto LABEL_82;
    v70 = 3221225506LL;
    v71 = "WfpAleClassify";
    goto LABEL_123;
  }
  if ( v180 )
    *v180 = 1;
  if ( !*(_DWORD *)(v64 + 8) )
    v64 = *(_QWORD *)(v64 + 328);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v64 + 76), 0xFFFFFFFF) == 1 )
  {
    v103 = *(void (**)(void))(v64 + 24);
    *(_BYTE *)(v64 + 73) = 0;
    v103();
  }
  v72 = WfpReportSysErrorAsNtStatus(v64, "WfpAleClassify", 259LL);
  v13 = ListEntry;
  v18 = v129;
LABEL_124:
  v9 = v72;
  v65 = 0LL;
  if ( v72 && (_DWORD)v72 != 259 )
  {
    LayerCacheEpoch = WfpShimIndicateDiscardGeneral((unsigned __int16)v132, (int)&v132, (int)v13, 0LL, 0, v62);
    goto LABEL_86;
  }
LABEL_82:
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v65 = 16LL;
  LayerCacheEpoch = KfdIsDiagnoseEventEnabled(0LL, v65);
  if ( (_DWORD)LayerCacheEpoch )
    LayerCacheEpoch = IndicateAleSuccessAudit(
                        (unsigned __int16)v132,
                        (unsigned int)&v132,
                        (_DWORD)v13,
                        *(_QWORD *)(v62 + 16),
                        *v138);
LABEL_86:
  if ( v9 )
  {
    LayerCacheEpoch = (__int64)WfpReportError(v9, (int)"WfpAleClassify");
    goto LABEL_128;
  }
  if ( *(_DWORD *)v62 != 4097 && (v130 || v128) )
  {
    if ( v136 )
      *((_DWORD *)&v18[a3[16]].Next + 2) |= 1u;
    v104 = &gAleNullSid;
    v105 = &v18[a3[16]].Next + 1;
    *v105 &= ~0x2000000u;
    v106 = *(_QWORD *)(a1 + 496);
    v141 = v106 + 104;
    v140 = *(_DWORD *)(v106 + 48);
    LODWORD(v18[a3[2]].Next) = 16;
    *((_QWORD *)&v18[a3[2]].Next + 1) = &v140;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 160LL) )
      v104 = *(void **)(*(_QWORD *)(a1 + 496) + 160LL);
    LODWORD(v18[a3[37]].Next) = 13;
    *((_QWORD *)&v18[a3[37]].Next + 1) = v104;
    v107 = *(_QWORD *)(a1 + 728);
    v108 = v107 + 104;
    v135 = v107 + 104;
    if ( v107 )
    {
      v109 = -1LL;
      do
        ++v109;
      while ( *(_WORD *)(v108 + 2 * v109) );
      v134 = 2 * v109 + 2;
    }
    else
    {
      v135 = 0LL;
      v134 = 0;
    }
    LODWORD(v18[a3[39]].Next) = 12;
    *((_QWORD *)&v18[a3[39]].Next + 1) = &v134;
    WfpAleLogEndpointNrtRecordInfo(
      (_DWORD)v170,
      *(unsigned __int16 *)(a1 + 40),
      (_DWORD)v143,
      *(_QWORD *)(a1 + 728),
      (__int64)&v132);
    LODWORD(v18[a3[38]].Next) = 12;
    *((_QWORD *)&v18[a3[38]].Next + 1) = &v145;
    v110 = __ROR2__(v172, 8);
    v18[a3[7]] = *(_SLIST_ENTRY *)v171;
    LODWORD(v18[a3[8]].Next) = 2;
    *((_WORD *)&v18[a3[8]].Next + 4) = v110;
    v66 = v180;
    LayerCacheEpoch = WfpAleClassify((unsigned __int16 *)&v132, (__int64)v13, 0LL, 0, v180, v62);
    v9 = LayerCacheEpoch;
  }
  else
  {
    v66 = v180;
  }
  if ( v9 )
    goto LABEL_128;
  LayerCacheEpoch = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v13);
  v9 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_128;
  if ( v137 && gAleEnableNameOnSecureSocket && *(_BYTE *)(v137 + 1) )
  {
    v111 = *(_QWORD *)(a1 + 224);
    if ( v111 && _InterlockedExchangeAdd((volatile signed __int32 *)(v111 + 24), 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v111);
    v112 = v137;
    *(_QWORD *)(a1 + 224) = v137;
    _InterlockedIncrement((volatile signed __int32 *)(v112 + 24));
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFFFFE);
  }
  LayerCacheEpoch = *(unsigned int *)(a1 + 32);
  v9 = 0LL;
  if ( (LayerCacheEpoch & 0x4000) == 0 )
    goto LABEL_95;
  LayerCacheEpoch = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v150);
  v9 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_128;
  v113 = (int)v150;
  v114 = 2LL;
  v115 = v150;
  do
  {
    *v115 = *v51;
    v115[1] = v51[1];
    v115[2] = v51[2];
    v115[3] = v51[3];
    v115[4] = v51[4];
    v115[5] = v51[5];
    v115[6] = v51[6];
    v115 += 8;
    v116 = v51[7];
    v51 += 8;
    v115[-1] = v116;
    --v114;
  }
  while ( v114 );
  *v115 = *v51;
  v115[1] = v51[1];
  v115[2] = v51[2];
  v115[3] = v51[3];
  v115[4].Next = v51[4].Next;
  LayerCacheEpoch = WfpAleSecureSocketAdd(
                      a1,
                      *(unsigned __int16 *)(a1 + 40),
                      (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                      v113,
                      0LL);
  v9 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_128;
  *v66 = 1;
  LayerCacheEpoch = *(unsigned int *)(a1 + 32);
LABEL_95:
  v7 = v127;
  v10 = v162;
  v67 = NewIrql;
  if ( (LayerCacheEpoch & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
LABEL_97:
  if ( v146 )
    LayerCacheEpoch = WfpPoolFree(&v146);
  if ( v7 )
    LayerCacheEpoch = KfdAleReleaseFlowHandleForFlow(v7);
  if ( v137 )
    LayerCacheEpoch = WfpAleDerefPeerInformationFromEndpoint(a1, v137);
  if ( v10 )
  {
    LODWORD(LayerCacheEpoch) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( v129 == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * LayerCacheEpoch + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * LayerCacheEpoch + 32) = 0;
    }
    else
    {
      v117 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v118 = *((_QWORD *)gMetadataLookasideList + 4);
      v119 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v117 < *(_DWORD *)gMetadataLookasideList )
        v119 = v117;
      v120 = *(_QWORD *)(v118 + 8 * v119);
      if ( !*(_BYTE *)(v120 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v118 + 8 * v119));
      ++*(_DWORD *)(v120 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v120) < *(_WORD *)(v120 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v120, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v120 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v120 + 56))(ListEntry, v120);
      }
      v121 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v122 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v123 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v121 < *(_DWORD *)gIncomingValuesLookasideList )
        v123 = v121;
      v124 = *(_QWORD *)(v122 + 8 * v123);
      if ( !*(_BYTE *)(v124 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v122 + 8 * v123));
      ++*(_DWORD *)(v124 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v124) < *(_WORD *)(v124 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v124, v129);
      }
      else
      {
        ++*(_DWORD *)(v124 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v124 + 56))(v129, v124);
      }
    }
    if ( NewIrql_1 )
    {
      if ( gWfpPerProContext )
      {
        v68 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v68 == 5 || *v68 == 4 )
          *v68 = 0;
      }
      KeLowerIrql(v67);
    }
  }
  if ( v9 )
    WfpReportError(v9, (int)"WfpAlepAuthorizeConnect");
  return v9;
}
