/*
 * XREFs of WfpAlepAuthorizeConnect @ 0x1C0055D60
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0057860 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000D3E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlepFreePeerInformation @ 0x1C0041C1C (WfpAlepFreePeerInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C004F3E0 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C00556E8 (WfpAleFindPeerInformationForPeerName.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0094398 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C009B620 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C00AED9C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleClassify @ 0x1C00AEDC8 (WfpAleClassify.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D0904 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TraceLoggingProviderEnabled @ 0x1C013EF84 (TraceLoggingProviderEnabled.c)
 *     IndicateAleSuccessAudit @ 0x1C01571F0 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C015B5C8 (AleFindOriginalRedirectRecordInList.c)
 *     AleGetOriginalAppId @ 0x1C015B5E4 (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C015F844 (WfpAleSecureSocketAdd.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0161E88 (INETADDR_ISLOOPBACK.c)
 *     WPP_SF_sS_IPV4_q @ 0x1C0162184 (WPP_SF_sS_IPV4_q.c)
 *     WPP_SF_sS_IPV6_q @ 0x1C0162244 (WPP_SF_sS_IPV6_q.c)
 *     WPP_SF_sqS_IPV4_q @ 0x1C0162304 (WPP_SF_sqS_IPV4_q.c)
 *     WPP_SF_sqS_IPV6_q @ 0x1C01623E0 (WPP_SF_sqS_IPV6_q.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C0162A30 (WfpAleLogEndpointNrtRecordInfo.c)
 *     WfpAlepAuthOutboundFlowRestoreDestinationInformation @ 0x1C0162E74 (WfpAlepAuthOutboundFlowRestoreDestinationInformation.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0162F00 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0168420 (WfpAleQueryPeerTokenInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01C0BE4 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpAlepAuthorizeConnect(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int128 *a5,
        __int16 a6,
        char a7,
        char a8,
        unsigned __int8 *a9,
        __int128 *a10,
        __int16 a11,
        __int64 a12,
        __int64 a13,
        _SLIST_ENTRY *a14,
        int a15,
        KIRQL a16,
        _SLIST_ENTRY *a17,
        _BYTE *a18,
        _SLIST_ENTRY *a19,
        _DWORD *a20)
{
  __int64 PeerInformationForPeerName; // rsi
  __int64 OriginalRedirectRecordInList; // r14
  char v24; // r12
  KSPIN_LOCK v25; // rbx
  __int64 v26; // r13
  __int64 v27; // rax
  KIRQL v28; // r15
  __int64 CurrentIrql; // rax
  __int64 v30; // rcx
  int v31; // ecx
  KSPIN_LOCK v32; // rcx
  __int64 v33; // r8
  unsigned int v34; // r8d
  __int64 v35; // r9
  __int64 v36; // rax
  __int64 v37; // rbx
  _DWORD *v38; // rcx
  __int64 v39; // rax
  __int16 v40; // r12
  int v41; // ebx
  int v42; // r13d
  int v43; // r14d
  __int16 v44; // ax
  __int64 v45; // rcx
  __int128 *v46; // rcx
  int v47; // eax
  unsigned int v48; // eax
  __int64 v49; // rcx
  unsigned int v50; // eax
  int v51; // eax
  PSLIST_ENTRY v52; // r14
  int v53; // r8d
  KSPIN_LOCK v54; // rcx
  __int16 v55; // r12
  int v56; // esi
  __int64 v57; // rax
  void *v58; // rbx
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rax
  KSPIN_LOCK v63; // rcx
  __int64 v64; // rax
  KSPIN_LOCK v65; // rcx
  __int16 v66; // ax
  const wchar_t *v67; // rdx
  __int64 v68; // rdx
  const wchar_t *v69; // rdx
  const wchar_t *v70; // rdx
  const wchar_t *v71; // rdx
  __int16 v72; // cx
  KIRQL v73; // al
  __int64 v74; // r8
  __int64 v75; // r10
  __int64 v76; // r10
  __int64 v77; // rsi
  __int64 v78; // r13
  int v79; // ebx
  PVOID v80; // rcx
  __int64 v81; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v83; // rdx
  __int64 v84; // r8
  int v85; // r12d
  KSPIN_LOCK v86; // rcx
  __int64 OriginalAppId; // rax
  __int64 v88; // rbx
  ULONG_PTR *v89; // rdx
  int v90; // edx
  int v91; // ecx
  int v92; // eax
  int v93; // ecx
  int v94; // edx
  PSLIST_ENTRY v95; // rbx
  _SLIST_ENTRY *v96; // r12
  KSPIN_LOCK v97; // rcx
  KSPIN_LOCK v98; // rcx
  KSPIN_LOCK v99; // rsi
  __int64 v100; // rbx
  char *v101; // r14
  int v102; // edx
  _DWORD *v103; // rcx
  ULONG_PTR v104; // r8
  _RTL_DYNAMIC_HASH_TABLE *v105; // rcx
  __int64 v106; // rcx
  __int64 v107; // rax
  _RTL_DYNAMIC_HASH_TABLE *v108; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // r14d
  _SLIST_ENTRY *v111; // rax
  int v112; // eax
  _SLIST_ENTRY *v113; // rax
  _SLIST_ENTRY *v114; // rax
  KSPIN_LOCK v115; // rcx
  __int64 v116; // r13
  unsigned int v117; // eax
  __int64 v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // r8
  const char *v121; // rdx
  void (*v122)(void); // rax
  __int64 v123; // rax
  __int64 v124; // rdx
  KSPIN_LOCK v125; // rcx
  __int64 v126; // rax
  __int64 *v127; // rdx
  KSPIN_LOCK v128; // rax
  KSPIN_LOCK v129; // rcx
  __int64 *v130; // r8
  int v131; // r9d
  int v132; // edx
  _BYTE *v133; // r14
  __int64 v134; // rax
  KSPIN_LOCK v135; // rcx
  ULONG_PTR *v136; // rdx
  int v137; // eax
  int v138; // r9d
  __int64 v139; // rcx
  PSLIST_ENTRY v140; // rax
  _SLIST_ENTRY v141; // xmm1
  __int64 v142; // rax
  unsigned int v143; // r8d
  __int64 v144; // r9
  __int64 v145; // rax
  __int64 v146; // rbx
  unsigned int v147; // r8d
  __int64 v148; // r9
  __int64 v149; // rax
  __int64 v150; // rbx
  _DWORD *v151; // r9
  char v153; // [rsp+68h] [rbp-A0h]
  char v154; // [rsp+69h] [rbp-9Fh]
  __int64 v155; // [rsp+70h] [rbp-98h]
  __int64 v156; // [rsp+78h] [rbp-90h]
  int v157; // [rsp+80h] [rbp-88h]
  PSLIST_ENTRY ListEntry; // [rsp+88h] [rbp-80h] BYREF
  int v159; // [rsp+90h] [rbp-78h]
  PSLIST_ENTRY v160; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v161; // [rsp+A0h] [rbp-68h]
  __int64 v162; // [rsp+A8h] [rbp-60h] BYREF
  PSLIST_ENTRY v163; // [rsp+B0h] [rbp-58h]
  int v164; // [rsp+B8h] [rbp-50h] BYREF
  KSPIN_LOCK v165; // [rsp+C0h] [rbp-48h]
  int v166; // [rsp+C8h] [rbp-40h] BYREF
  int v167; // [rsp+CCh] [rbp-3Ch]
  ULONG_PTR *v168; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v169; // [rsp+D8h] [rbp-30h] BYREF
  void *v170; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v171; // [rsp+E8h] [rbp-20h] BYREF
  int v172; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v173; // [rsp+100h] [rbp-8h]
  int v174; // [rsp+108h] [rbp+0h] BYREF
  const wchar_t *v175; // [rsp+110h] [rbp+8h]
  int v176; // [rsp+118h] [rbp+10h]
  __int64 *v177; // [rsp+120h] [rbp+18h]
  KSPIN_LOCK v178; // [rsp+128h] [rbp+20h]
  _SLIST_ENTRY *v179; // [rsp+130h] [rbp+28h] BYREF
  KSPIN_LOCK v180; // [rsp+138h] [rbp+30h] BYREF
  PVOID Context; // [rsp+140h] [rbp+38h] BYREF
  __int64 v182; // [rsp+148h] [rbp+40h] BYREF
  __int128 *v183; // [rsp+150h] [rbp+48h]
  __int64 v184; // [rsp+158h] [rbp+50h] BYREF
  PSLIST_ENTRY v185; // [rsp+160h] [rbp+58h] BYREF
  __int64 v186; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v187[3]; // [rsp+170h] [rbp+68h] BYREF
  int v188; // [rsp+188h] [rbp+80h] BYREF
  __int64 v189; // [rsp+190h] [rbp+88h]
  int v190; // [rsp+198h] [rbp+90h] BYREF
  __int64 v191; // [rsp+1A0h] [rbp+98h]
  int v192; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v193; // [rsp+1B0h] [rbp+A8h]
  int v194; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v195; // [rsp+1C0h] [rbp+B8h]
  _QWORD v196[7]; // [rsp+1C8h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+200h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v198; // [rsp+218h] [rbp+110h] BYREF
  KIRQL NewIrql; // [rsp+278h] [rbp+170h]

  PeerInformationForPeerName = 0LL;
  OriginalRedirectRecordInList = 0LL;
  v168 = 0LL;
  v24 = 0;
  v25 = SpinLock[54];
  v26 = 0LL;
  v178 = v25;
  v156 = 0LL;
  ListEntry = 0LL;
  v160 = 0LL;
  v154 = 0;
  v155 = 0LL;
  v169 = 0LL;
  v170 = 0LL;
  if ( a16 && v25 && (!*(_DWORD *)(v25 + 328) || !*(_QWORD *)(v25 + 336)) )
  {
    *a20 = 4097;
    v27 = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizeConnect", 3221225506LL);
    v28 = a16;
    PeerInformationForPeerName = v27;
    goto LABEL_302;
  }
  *((_WORD *)SpinLock + 200) = a2;
  KfdGetLayerCacheEpoch(a2, SpinLock + 47);
  if ( a15 && (SpinLock[4] & 0x4000) == 0 && !gAleEnableNameOnSecureSocket )
  {
    v28 = a16;
    goto LABEL_302;
  }
  v162 = 0LL;
  v163 = 0LL;
  memset(v196, 0, sizeof(v196));
  v24 = 1;
  v179 = 0LL;
  v167 = 0;
  v153 = 1;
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
      v30 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      HIDWORD(CurrentIrql) = MEMORY[0xFFFFF7800000000C];
      *(_QWORD *)(v30 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v30 = 5;
    }
    v154 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v160) )
        goto LABEL_37;
      v34 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v35 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v36 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v34 < *(_DWORD *)gIncomingValuesLookasideList )
        v36 = v34;
      v37 = *(_QWORD *)(v35 + 8 * v36);
      if ( !*(_BYTE *)(v37 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v35 + 8 * v36));
      ++*(_DWORD *)(v37 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v37) < *(_WORD *)(v37 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v37, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v37 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v37 + 56))(ListEntry, v37);
      }
      v25 = v178;
    }
    v24 = 0;
    ListEntry = 0LL;
    v160 = 0LL;
    v153 = 0;
    if ( v154 )
    {
      if ( gWfpPerProContext )
      {
        v38 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v38 - 4) <= 1 )
          *v38 = 0;
      }
      KeLowerIrql(NewIrql);
      v24 = 0;
      v153 = 0;
    }
LABEL_37:
    if ( !v24 )
    {
      v33 = 3221225626LL;
LABEL_39:
      PeerInformationForPeerName = WfpReportSysErrorAsNtStatus(v32, "WfpAlepAuthorizeConnect", v33);
LABEL_301:
      v28 = NewIrql;
      goto LABEL_302;
    }
    goto LABEL_17;
  }
  v24 = 1;
  ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
  v160 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
  *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
  v153 = 1;
LABEL_17:
  v31 = *((_DWORD *)SpinLock + 9);
  if ( (v31 & 0x10000) == 0 || (v31 & 0x2000) != 0 && (SpinLock[4] & 0x1000000) != 0 )
  {
    if ( (v31 & 0x12000) == 0x2000 )
    {
      OriginalRedirectRecordInList = v25;
      v156 = v25;
    }
  }
  else
  {
    v32 = SpinLock[54];
    if ( !v32 )
    {
      v33 = 3221225506LL;
      *a20 = 4097;
      goto LABEL_39;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v32, 0x1000000LL, 0x2000LL);
    v156 = OriginalRedirectRecordInList;
    v39 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v155 = v39;
    v26 = v39;
    if ( v39 )
    {
      OriginalRedirectRecordInList = *(_QWORD *)(v39 + 432);
      v156 = OriginalRedirectRecordInList;
    }
    v31 = *((_DWORD *)SpinLock + 9);
  }
  if ( (v31 & 0x12000) != 0x2000 || (SpinLock[4] & 0x1000000) != 0 || (v159 = 1, !OriginalRedirectRecordInList) )
    v159 = 0;
  if ( (v31 & 0x10000) == 0 || (SpinLock[4] & 0x1000000) != 0 || !v26 || (v157 = 1, !OriginalRedirectRecordInList) )
    v157 = 0;
  v40 = *((_WORD *)SpinLock + 20);
  if ( v40 == 2 )
  {
    v41 = 82;
    v42 = 85;
  }
  else
  {
    v41 = 86;
    v42 = 89;
  }
  do
  {
    v166 = 0;
    v182 = 0LL;
    v183 = 0LL;
    PeerInformationForPeerName = 0LL;
    v180 = 0LL;
    v43 = 0;
    v176 = 0;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v41) )
      goto LABEL_80;
    v171 = 0uLL;
    LOWORD(v182) = v41;
    HIDWORD(v182) = word_1C01C98C0[2 * v41 - 164];
    v183 = &v171;
    if ( v41 == 82 )
    {
LABEL_69:
      v46 = a5;
      goto LABEL_70;
    }
    if ( v41 != 83 )
    {
      switch ( v41 )
      {
        case 'T':
          goto LABEL_67;
        case 'U':
          goto LABEL_65;
        case 'V':
          goto LABEL_69;
      }
      if ( v41 != 87 )
      {
        if ( v41 == 88 )
LABEL_67:
          v44 = a6;
        else
LABEL_65:
          v44 = a11;
        v45 = 2LL * word_1C01C98C0[2 * v41 - 163];
        *((_DWORD *)&v171 + 2 * v45) = 2;
        *((_WORD *)&v171 + 4 * v45 + 4) = __ROR2__(v44, 8);
LABEL_75:
        v48 = KfdPreClassify((unsigned __int16)v41, &v182, &v180);
        if ( v48 )
        {
          PeerInformationForPeerName = WfpReportSysErrorAsNtStatus(v49, "KfdPreClassify", v48);
        }
        else
        {
          v43 = 1;
          v176 = 1;
        }
        if ( PeerInformationForPeerName )
          WfpReportError(PeerInformationForPeerName, "WfpAlePreClassifyForLayer");
        goto LABEL_80;
      }
    }
    v46 = a10;
LABEL_70:
    if ( v46 )
    {
      v47 = 3;
      if ( v40 != 2 )
        v47 = 11;
      if ( *(_DWORD *)v46 == v47 )
      {
        *(&v171 + word_1C01C98C0[2 * v41 - 163]) = *v46;
        goto LABEL_75;
      }
    }
LABEL_80:
    if ( PeerInformationForPeerName )
    {
      WfpReportError(PeerInformationForPeerName, "WfpAlePreClassify");
      goto LABEL_299;
    }
    if ( v43 )
    {
      if ( v41 != 82 )
      {
        switch ( v41 )
        {
          case 'S':
            goto LABEL_91;
          case 'T':
            goto LABEL_90;
          case 'U':
            goto LABEL_89;
        }
        if ( v41 != 86 )
        {
          if ( v41 != 87 )
          {
            if ( v41 != 88 )
            {
LABEL_89:
              v50 = 8;
              goto LABEL_93;
            }
LABEL_90:
            v50 = 2;
LABEL_93:
            _InterlockedOr((volatile signed __int32 *)SpinLock + 111, v50);
            KfdGetLayerPreclassifyEpoch((unsigned __int16)v41, &v166);
            KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
            while ( *((_DWORD *)SpinLock + 2) )
              ;
            v51 = (v41 - 82) % 4;
            SpinLock[v51 + 56] = v180;
            *((_DWORD *)SpinLock + v51 + 96) = v166;
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            goto LABEL_96;
          }
LABEL_91:
          v50 = 4;
          goto LABEL_93;
        }
      }
      v50 = 1;
      goto LABEL_93;
    }
LABEL_96:
    ++v41;
  }
  while ( v41 <= v42 );
  v52 = ListEntry;
  memset(ListEntry, 0, 0x290uLL);
  v54 = SpinLock[61];
  v55 = a2;
  v56 = v157;
  HIDWORD(v162) = *a3;
  LOWORD(v162) = a2;
  v163 = v52;
  v175 = *(const wchar_t **)(v54 + 16);
  v174 = *(unsigned __int16 *)(v54 + 10);
  LODWORD(v52[a3[1]].Next) = 12;
  *((_QWORD *)&v52[a3[1]].Next + 1) = &v174;
  if ( !v157 )
  {
    v63 = SpinLock[62];
    v173 = v63 + 104;
    v172 = *(_DWORD *)(v63 + 48);
    v64 = *(_QWORD *)(v63 + 96);
    v58 = *(void **)(v63 + 168);
    if ( v64 )
    {
      PeerInformationForPeerName = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v64 + 8) + 32LL), &v169);
      if ( PeerInformationForPeerName )
        goto LABEL_299;
      v56 = 0;
    }
    v65 = SpinLock[91];
    v165 = v65 + 104;
    if ( v65 )
    {
      v68 = -1LL;
      do
        ++v68;
      while ( *(_WORD *)(v65 + 104 + 2 * v68) );
      v164 = 2 * v68 + 2;
    }
    else
    {
      v165 = 0LL;
      v164 = 0;
    }
    v66 = *((_WORD *)SpinLock + 20);
    if ( v65 )
    {
      if ( v66 == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v70 = L"App info not available";
          if ( v175 )
            v70 = v175;
          WPP_SF_sqS_IPV4_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            (_DWORD)v70,
            (_DWORD)WPP_GLOBAL_Control,
            0,
            v65,
            (__int64)v70,
            (__int64)a9,
            (char)&v162);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v71 = L"App info not available";
        if ( v175 )
          v71 = v175;
        WPP_SF_sqS_IPV6_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          (_DWORD)v71,
          (_DWORD)WPP_GLOBAL_Control,
          0,
          v65,
          (__int64)v71,
          (__int64)a9,
          (char)&v162);
      }
    }
    else if ( v66 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v67 = L"App info not available";
        if ( v175 )
          v67 = v175;
        WPP_SF_sS_IPV4_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          (_DWORD)v67,
          v53,
          0,
          (__int64)v67,
          (__int64)a9,
          (char)&v162);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v69 = L"App info not available";
      if ( v175 )
        v69 = v175;
      WPP_SF_sS_IPV6_q(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)v69, v53, 0, (__int64)v69, (__int64)a9, (char)&v162);
    }
    v26 = v155;
    goto LABEL_148;
  }
  v26 = v155;
  v173 = *(_QWORD *)(v155 + 496) + 104LL;
  v172 = *(_DWORD *)(*(_QWORD *)(v155 + 496) + 48LL);
  v57 = *(_QWORD *)(v155 + 496);
  v58 = *(void **)(v57 + 168);
  v59 = *(_QWORD *)(v57 + 96);
  if ( !v59 )
    goto LABEL_103;
  PeerInformationForPeerName = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v59 + 8) + 32LL), &v169);
  if ( PeerInformationForPeerName )
    goto LABEL_300;
  v56 = v157;
LABEL_103:
  v60 = *(_QWORD *)(v155 + 728);
  if ( v60 )
    v165 = v60 + 104;
  else
    v165 = 0LL;
  v61 = *(_QWORD *)(v155 + 728);
  if ( v61 )
  {
    v62 = -1LL;
    do
      ++v62;
    while ( *(_WORD *)(v61 + 2 * v62 + 104) );
    v164 = 2 * v62 + 2;
  }
  else
  {
    v164 = 0;
  }
  WfpAleLogEndpointNrtRecordInfo(
    (_DWORD)a9,
    *(unsigned __int16 *)(v155 + 40),
    (_DWORD)v175,
    *(_QWORD *)(v155 + 728),
    (__int64)&v162);
LABEL_148:
  if ( v58 )
  {
    if ( (*(_DWORD *)(v173 + 52) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x2000000u);
      v52 = ListEntry;
    }
  }
  else
  {
    v58 = &gAleNullSid;
  }
  LODWORD(v52[a3[39]].Next) = 12;
  *((_QWORD *)&v52[a3[39]].Next + 1) = &v164;
  LODWORD(v52[a3[2]].Next) = 16;
  *((_QWORD *)&v52[a3[2]].Next + 1) = &v172;
  LODWORD(v52[a3[37]].Next) = 13;
  *((_QWORD *)&v52[a3[37]].Next + 1) = v58;
  LODWORD(v52[a3[38]].Next) = 12;
  *((_QWORD *)&v52[a3[38]].Next + 1) = &v169;
  v52[a3[3]] = (_SLIST_ENTRY)*a5;
  LODWORD(v52[a3[41]].Next) = 20;
  *((_QWORD *)&v52[a3[41]].Next + 1) = SpinLock + 56;
  if ( !v159 && !v56 )
  {
    v72 = __ROR2__(a11, 8);
    v52[a3[7]] = (_SLIST_ENTRY)*a10;
    LODWORD(v52[a3[8]].Next) = 2;
    *((_WORD *)&v52[a3[8]].Next + 4) = v72;
    LODWORD(v52[a3[43]].Next) = 20;
    *((_QWORD *)&v52[a3[43]].Next + 1) = SpinLock + 57;
    LODWORD(v52[a3[44]].Next) = 20;
    *((_QWORD *)&v52[a3[44]].Next + 1) = SpinLock + 59;
    goto LABEL_156;
  }
  v167 = a16;
  v73 = INETADDR_ISLOOPBACK(v156 + 72, 2LL, 12LL, 0LL);
  v74 = *((unsigned __int16 *)SpinLock + 20);
  a16 = v73;
  PeerInformationForPeerName = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(a3, v75, v74, a10, v52);
  if ( PeerInformationForPeerName )
    goto LABEL_300;
LABEL_156:
  v76 = a4;
  v77 = a13;
  v78 = a12;
  LODWORD(v52[a3[6]].Next) = 1;
  *((_BYTE *)&v52[a3[6]].Next + 8) = *((_BYTE *)SpinLock + 24);
  LODWORD(v52[a3[5]].Next) = 2;
  *((_WORD *)&v52[a3[5]].Next + 4) = __ROR2__(a6, 8);
  LODWORD(v52[a3[42]].Next) = 20;
  v79 = 0;
  *((_QWORD *)&v52[a3[42]].Next + 1) = SpinLock + 58;
  LODWORD(v52[a3[4]].Next) = 1;
  *((_BYTE *)&v52[a3[4]].Next + 8) = a7;
  LODWORD(v52[a3[11]].Next) = 1;
  *((_BYTE *)&v52[a3[11]].Next + 8) = a7;
  LODWORD(v52[a3[12]].Next) = 4;
  *((_QWORD *)&v52[a3[12]].Next + 1) = &a8;
  LODWORD(v52[a3[13]].Next) = 3;
  *((_DWORD *)&v52[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 40LL) + 20LL);
  LODWORD(v52[a3[14]].Next) = 3;
  *((_DWORD *)&v52[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 40LL) + 24LL);
  LODWORD(v52[a3[19]].Next) = 3;
  v80 = (PVOID)(2LL * a3[19]);
  *((_DWORD *)&v52[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
  if ( v77 )
  {
    v81 = *(_QWORD *)(v77 + 40);
    Context = 0LL;
    if ( *(_DWORD *)(v81 + 20) == 131 )
    {
      if ( v78 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               v77,
                                               a4,
                                               0,
                                               v78,
                                               (__int64)&Context,
                                               0LL);
        v80 = Context;
        v85 = OutgoingPhysicalInterfaceForTunnel;
        if ( Context )
        {
          v79 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( v85 == -1073741802 || v85 == -1073741267 )
        {
          LOBYTE(v84) = 1;
          IppResolveNeighbor(v78, 0LL, v84, 0LL);
        }
        if ( !v79 && *(_DWORD *)(*(_QWORD *)(v77 + 40) + 24LL) == 14 )
          v79 = WfpQueryForSingleProfile(v80, v83, v84);
        v55 = a2;
        v76 = a4;
      }
    }
    else
    {
      v79 = *(_DWORD *)(v77 + 48);
    }
  }
  AlepFillEdgeInterfaceRelatedFields((__int64)v80, a3, 0LL, 0LL, v77, v76, v78, 0, 0, v79, 0, (__int64)v52);
  LODWORD(v52[a3[34]].Next) = 0;
  if ( v77 )
  {
    LODWORD(v52[a3[35]].Next) = 4;
    *((_QWORD *)&v52[a3[35]].Next + 1) = v77 + 72;
  }
  else
  {
    LODWORD(v52[a3[35]].Next) = 0;
  }
  v86 = SpinLock[54];
  if ( v86 && (*((_DWORD *)SpinLock + 9) & 0x10000) != 0 )
  {
    OriginalAppId = AleGetOriginalAppId(v86);
    v88 = OriginalAppId;
    if ( OriginalAppId )
    {
      v195 = *(_QWORD *)(OriginalAppId + 8);
      v194 = *(unsigned __int16 *)(OriginalAppId + 2);
      LODWORD(v52[a3[36]].Next) = 12;
      *((_QWORD *)&v52[a3[36]].Next + 1) = &v194;
      goto LABEL_178;
    }
  }
  else
  {
    v88 = 0LL;
  }
  LODWORD(v52[a3[36]].Next) = 0;
LABEL_178:
  PeerInformationForPeerName = WfpAleFindPeerInformationForPeerName((__int64)SpinLock, v55, a9, a11, &v168);
  if ( PeerInformationForPeerName )
    goto LABEL_299;
  v89 = v168;
  if ( v168 )
  {
    LODWORD(v52[a3[33]].Next) = 12;
    *((_QWORD *)&v52[a3[33]].Next + 1) = v89[8];
    v90 = *((unsigned __int8 *)v89 + 2);
  }
  else
  {
    v90 = 0;
  }
  v91 = 0;
  LODWORD(v52[a3[16]].Next) = 3;
  if ( SpinLock != (PKSPIN_LOCK)-136LL )
  {
    v91 = 2 * (SpinLock[21] & 1);
    if ( (SpinLock[21] & 0x800) != 0 )
      v91 |= 0x10000u;
  }
  v92 = v91 | 1;
  if ( !a16 )
    v92 = v91;
  v93 = v92 | 0x4000;
  if ( !v90 )
    v93 = v92;
  v94 = v93 | 0x100000;
  if ( (*((_DWORD *)SpinLock + 9) & 0x2000) == 0 )
    v94 = v93;
  if ( v88 )
    v94 |= 0x200000u;
  *((_DWORD *)&v52[a3[16]].Next + 2) = v94;
  if ( v159 || v157 )
    *((_DWORD *)&v52[a3[16]].Next + 2) |= 0x2000000u;
  v95 = v160;
  LODWORD(v52[a3[40]].Next) = 3;
  *((_DWORD *)&v52[a3[40]].Next + 2) = ***(_DWORD ***)(a4 + 8);
  v187[1] = 1LL;
  v187[2] = 0LL;
  v187[0] = SpinLock;
  memset(v95, 0, 0x250uLL);
  v95[35].Next = (_SLIST_ENTRY *)SpinLock;
  if ( *((_DWORD *)SpinLock + 172) == 1 )
    HIDWORD(v95->Next) |= 0x80000u;
  LODWORD(v95->Next) |= 0x80u;
  *((_QWORD *)&v95->Next + 1) = v187;
  LODWORD(v95->Next) |= 0x20u;
  v95[4].Next = *(_SLIST_ENTRY **)(SpinLock[61] + 32);
  LODWORD(v95->Next) |= 0x800u;
  v96 = a14;
  LODWORD(v95[5].Next) = ***(_DWORD ***)(a4 + 8);
  LODWORD(v95->Next) |= 0x4000u;
  *((_QWORD *)&v95[6].Next + 1) = v96;
  v97 = SpinLock[61];
  v177 = (__int64 *)(&v95[6].Next + 1);
  v189 = *(_QWORD *)(v97 + 16);
  v188 = *(unsigned __int16 *)(v97 + 10);
  LODWORD(v95->Next) |= 8u;
  v95[3].Next = (_SLIST_ENTRY *)&v188;
  LODWORD(v95->Next) |= 0x10u;
  *((_QWORD *)&v95[3].Next + 1) = *(_QWORD *)(SpinLock[62] + 40);
  if ( (*((_DWORD *)SpinLock + 9) & 0x2000) != 0 )
  {
    v98 = v178;
    LODWORD(v95->Next) |= 0x20000000u;
    v95[13].Next = (_SLIST_ENTRY *)(v98 + 72);
    if ( *(_DWORD *)(v98 + 328) )
    {
      LODWORD(v95->Next) |= 0x10000000u;
      *((_DWORD *)&v95[12].Next + 3) = *(_DWORD *)(v98 + 328);
    }
    LODWORD(v95->Next) |= 0x40000000u;
    *((_QWORD *)&v95[13].Next + 1) = v98;
  }
  if ( SpinLock[27] )
  {
    WfpAleQueryPeerTokenInformation(SpinLock, &v184, &v186);
    if ( v186 )
    {
      v191 = v186 + 104;
      v190 = *(_DWORD *)(v186 + 48);
      LODWORD(v52[a3[9]].Next) = 16;
      *((_QWORD *)&v52[a3[9]].Next + 1) = &v190;
    }
    if ( v184 )
    {
      v193 = v184 + 104;
      v192 = *(_DWORD *)(v184 + 48);
      LODWORD(v52[a3[10]].Next) = 16;
      *((_QWORD *)&v52[a3[10]].Next + 1) = &v192;
    }
  }
  v99 = SpinLock[69];
  if ( v99 )
  {
    v100 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v101 = (char *)endpointHandleTable + v100;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v100 + 64), &v198);
    v102 = 0;
    if ( *((int *)v101 + 18) >= 0 )
    {
      v103 = v101 + 128;
      do
      {
        while ( *v103 )
          ;
        ++v102;
        v103 += 16;
      }
      while ( v102 <= *((_DWORD *)v101 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v99 + 544),
            *(_QWORD *)((char *)endpointHandleTable + v100 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v100 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v99 + 536) = *(_QWORD *)(v99 + 544);
      v104 = *(_QWORD *)(v99 + 536);
      v105 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v100 + 384);
      if ( !v104 )
      {
        *(_QWORD *)(v99 + 536) = -1LL;
        v104 = -1LL;
      }
      if ( !RtlInsertEntryHashTable(v105, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v99 + 520), v104, 0LL) )
      {
        v107 = WfpReportSysErrorAsNtStatus(v106, "RtlCreateHashTable", 3221225495LL);
        if ( v107 )
          WfpReportError(v107, "WfpHashtableInsert");
      }
      v108 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v100 + 384);
      TableSize = v108->TableSize;
      NumEntries = v108->NumEntries;
      if ( NumEntries <= 3 * TableSize )
      {
        if ( NumEntries < TableSize )
        {
          while ( RtlContractHashTable(v108) && NumEntries < v108->TableSize )
            ;
        }
      }
      else
      {
        while ( RtlExpandHashTable(v108) && NumEntries > 3 * v108->TableSize )
          ;
      }
      v161 = (__int64 *)(v99 + 104);
      WfpAleIncrementWaitRefEx(v99 + 104, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&v198);
    v111 = *(_SLIST_ENTRY **)(v99 + 544);
    v52 = ListEntry;
    v95 = v160;
  }
  else
  {
    v111 = 0LL;
  }
  LODWORD(v95->Next) |= 0x8000u;
  v196[6] = v111;
  v95[7].Next = a17;
  if ( v111 )
  {
    LODWORD(v95->Next) |= 0x4000000u;
    v95[12].Next = v111;
  }
  v112 = v196[1];
  if ( LODWORD(v196[1]) )
  {
    LODWORD(v95->Next) |= 0x20000u;
    *((_DWORD *)&v95[7].Next + 2) = v112;
  }
  v113 = (_SLIST_ENTRY *)v196[2];
  if ( v196[2] )
  {
    LODWORD(v95->Next) |= 0x10000u;
    v95[8].Next = v113;
    *((_DWORD *)&v95[8].Next + 2) = v196[3];
  }
  v114 = (_SLIST_ENTRY *)v196[4];
  if ( v196[4] )
  {
    LODWORD(v95->Next) |= 0x800000u;
    v95[9].Next = v114;
    *((_DWORD *)&v95[9].Next + 2) = v196[5];
  }
  v95[17].Next = a19;
  *((_QWORD *)&v95[31].Next + 1) = SpinLock[40];
  v161 = (__int64 *)(&v95[31].Next + 1);
  if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, 0LL, &v179) )
  {
    LODWORD(v95->Next) |= 2u;
    v95[2].Next = v179;
    if ( (*((_DWORD *)SpinLock + 9) & 0x2000) != 0 )
    {
      v115 = SpinLock[54];
      if ( v115 )
        *(_QWORD *)(v115 + 416) = v179;
    }
    KfdAleReleaseFlowHandleForFlow(SpinLock);
  }
  PeerInformationForPeerName = 0LL;
  v116 = (__int64)a20;
  v117 = KfdClassify((unsigned __int16)v162, &v162, v95, 0LL, 0LL, a20);
  v119 = 0LL;
  if ( v117 )
  {
    v120 = v117;
    v121 = "KfdClassify";
    goto LABEL_254;
  }
  v118 = *v177;
  if ( *v177 && *(_BYTE *)(v118 + 81) )
  {
    if ( a18 )
      *a18 = 1;
    if ( !*(_DWORD *)(v118 + 8) )
      v118 = *(_QWORD *)(v118 + 336);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v118 + 84), 0xFFFFFFFF) == 1 )
    {
      v122 = *(void (**)(void))(v118 + 24);
      *(_BYTE *)(v118 + 81) = 0;
      v122();
    }
    v123 = WfpReportSysErrorAsNtStatus(v118, "WfpAleClassify", 259LL);
    v52 = ListEntry;
    v95 = v160;
    goto LABEL_255;
  }
  if ( *(_DWORD *)v116 != 4097 )
    goto LABEL_259;
  v120 = 3221225506LL;
  v121 = "WfpAleClassify";
LABEL_254:
  v123 = WfpReportSysErrorAsNtStatus(v118, v121, v120);
LABEL_255:
  PeerInformationForPeerName = v123;
  v119 = 0LL;
  if ( v123 && (_DWORD)v123 != 259 )
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)v162, (unsigned int)&v162, (_DWORD)v95, 0, 0, v116);
  }
  else
  {
LABEL_259:
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
      v119 = 16LL;
    if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v119) )
      IndicateAleSuccessAudit((unsigned __int16)v162, (unsigned int)&v162, (_DWORD)v95, *(_QWORD *)(v116 + 16), *v161);
  }
  if ( PeerInformationForPeerName )
  {
    WfpReportError(PeerInformationForPeerName, "WfpAleClassify");
    goto LABEL_299;
  }
  if ( *(_DWORD *)v116 != 4097 && (v159 || v157) )
  {
    if ( v167 )
      *((_DWORD *)&v52[a3[16]].Next + 2) |= 1u;
    *((_DWORD *)&v52[a3[16]].Next + 2) &= ~0x2000000u;
    WfpAleFreeMarshaledFqbnValue(&v169, v124);
    v125 = SpinLock[62];
    v173 = v125 + 104;
    v172 = *(_DWORD *)(v125 + 48);
    v126 = *(_QWORD *)(v125 + 96);
    v127 = *(__int64 **)(v125 + 168);
    v161 = v127;
    if ( v126 )
    {
      PeerInformationForPeerName = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v126 + 8) + 32LL), &v169);
      if ( !PeerInformationForPeerName )
      {
        v127 = v161;
        goto LABEL_273;
      }
LABEL_299:
      v26 = v155;
LABEL_300:
      OriginalRedirectRecordInList = v156;
      v24 = v153;
      goto LABEL_301;
    }
LABEL_273:
    v128 = SpinLock[91];
    v129 = v128 + 104;
    v165 = v128 + 104;
    if ( v128 )
    {
      v134 = -1LL;
      do
        ++v134;
      while ( *(_WORD *)(v129 + 2 * v134) );
      v164 = 2 * v134 + 2;
    }
    else
    {
      v165 = 0LL;
      v164 = 0;
    }
    v130 = (__int64 *)&gAleNullSid;
    LODWORD(v52[a3[2]].Next) = 16;
    if ( v127 )
      v130 = v127;
    *((_QWORD *)&v52[a3[2]].Next + 1) = &v172;
    LODWORD(v52[a3[37]].Next) = 13;
    *((_QWORD *)&v52[a3[37]].Next + 1) = v130;
    LODWORD(v52[a3[39]].Next) = 12;
    *((_QWORD *)&v52[a3[39]].Next + 1) = &v164;
    WfpAleLogEndpointNrtRecordInfo(
      (_DWORD)a9,
      *((unsigned __int16 *)SpinLock + 20),
      (_DWORD)v175,
      SpinLock[91],
      (__int64)&v162);
    v131 = (int)a10;
    LODWORD(v52[a3[38]].Next) = 12;
    *((_QWORD *)&v52[a3[38]].Next + 1) = &v169;
    WfpAlepAuthOutboundFlowRestoreDestinationInformation((_DWORD)a3, v132, (_DWORD)SpinLock, v131, a11, (__int64)v52);
    v133 = a18;
    PeerInformationForPeerName = WfpAleClassify((unsigned int)&v162, (_DWORD)v95, 0, 0, (__int64)a18, v116);
  }
  else
  {
    v133 = a18;
  }
  if ( PeerInformationForPeerName )
    goto LABEL_299;
  PeerInformationForPeerName = WfpAleProcessPostClassifySocketOptions((__int64)SpinLock, (__int64)v95);
  if ( PeerInformationForPeerName )
    goto LABEL_299;
  if ( v168 && *((_BYTE *)v168 + 1) && gAleEnableNameOnSecureSocket )
  {
    v135 = SpinLock[28];
    if ( v135 && _InterlockedExchangeAdd((volatile signed __int32 *)(v135 + 24), 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v135);
    v136 = v168;
    SpinLock[28] = (KSPIN_LOCK)v168;
    _InterlockedIncrement((volatile signed __int32 *)v136 + 6);
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFFFFFFE);
  }
  v137 = *((_DWORD *)SpinLock + 8);
  PeerInformationForPeerName = 0LL;
  if ( (v137 & 0x4000) != 0 )
  {
    PeerInformationForPeerName = WfpAllocateFromPerProcessorLookasideList(
                                   (__int64)authorizeContextPPLookasideList,
                                   &v185);
    if ( PeerInformationForPeerName )
      goto LABEL_299;
    v138 = (int)v185;
    v139 = 2LL;
    v140 = v185;
    do
    {
      *v140 = *v96;
      v140[1] = v96[1];
      v140[2] = v96[2];
      v140[3] = v96[3];
      v140[4] = v96[4];
      v140[5] = v96[5];
      v140[6] = v96[6];
      v140 += 8;
      v141 = v96[7];
      v96 += 8;
      v140[-1] = v141;
      --v139;
    }
    while ( v139 );
    *v140 = *v96;
    v140[1] = v96[1];
    v140[2] = v96[2];
    v140[3] = v96[3];
    v140[4] = v96[4];
    PeerInformationForPeerName = WfpAleSecureSocketAdd(
                                   (_DWORD)SpinLock,
                                   *((unsigned __int16 *)SpinLock + 20),
                                   (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                                   v138,
                                   0LL);
    if ( PeerInformationForPeerName )
      goto LABEL_299;
    *v133 = 1;
    v137 = *((_DWORD *)SpinLock + 8);
  }
  v26 = v155;
  OriginalRedirectRecordInList = v156;
  v24 = v153;
  v28 = NewIrql;
  if ( (v137 & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x40u);
LABEL_302:
  if ( v170 )
  {
    WfpPoolFree(&v170);
    v170 = 0LL;
    LODWORD(v169) = 0;
  }
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&unk_1C01FF918, 3u, 4uLL) )
    v142 = WfpCalloutDiagTraceRedirectedAuthConnect(
             SpinLock,
             v26,
             a17,
             OriginalRedirectRecordInList,
             PeerInformationForPeerName);
  if ( v26 )
    v142 = KfdAleReleaseFlowHandleForFlow(v26);
  if ( v168 )
    v142 = WfpAleDerefPeerInformationFromEndpoint(SpinLock);
  if ( v24 )
  {
    LODWORD(v142) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * v142 + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * v142 + 32) = 0;
    }
    else
    {
      v143 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v144 = *((_QWORD *)gMetadataLookasideList + 4);
      v145 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v143 < *(_DWORD *)gMetadataLookasideList )
        v145 = v143;
      v146 = *(_QWORD *)(v144 + 8 * v145);
      if ( !*(_BYTE *)(v146 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v144 + 8 * v145));
      ++*(_DWORD *)(v146 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v146) < *(_WORD *)(v146 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v146, v160);
      }
      else
      {
        ++*(_DWORD *)(v146 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v146 + 56))(v160, v146);
      }
      v147 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v148 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v149 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v147 < *(_DWORD *)gIncomingValuesLookasideList )
        v149 = v147;
      v150 = *(_QWORD *)(v148 + 8 * v149);
      if ( !*(_BYTE *)(v150 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v148 + 8 * v149));
      ++*(_DWORD *)(v150 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v150) < *(_WORD *)(v150 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v150, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v150 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v150 + 56))(ListEntry, v150);
      }
    }
    if ( v154 )
    {
      if ( gWfpPerProContext )
      {
        v151 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v151 - 4) <= 1 )
          *v151 = 0;
      }
      KeLowerIrql(v28);
    }
  }
  if ( PeerInformationForPeerName )
    WfpReportError(PeerInformationForPeerName, "WfpAlepAuthorizeConnect");
  return PeerInformationForPeerName;
}
