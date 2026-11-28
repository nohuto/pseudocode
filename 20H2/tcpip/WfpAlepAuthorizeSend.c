/*
 * XREFs of WfpAlepAuthorizeSend @ 0x1C00721D8
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C0073C70 (WfpAleAuthorizeSend.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C000387C (WfpAlepFreePeerInformation.c)
 *     WfpPoolAllocNonPaged @ 0x1C0005828 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C00180FC (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0020090 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C002CAD0 (WfpShimIndicateDiscardGeneral.c)
 *     IppDereferenceInterface @ 0x1C003454C (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0040780 (IppResolveNeighbor.c)
 *     SetEndpointLooseFiltering @ 0x1C0064074 (SetEndpointLooseFiltering.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C00640A0 (SetEndpointLocalOnlyFiltering.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C007133C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0074650 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C0088810 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0095944 (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012B4F4 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C0130078 (AleGetOriginalAppId.c)
 *     AleSetFlowPreclassified @ 0x1C0131854 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132C14 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C0134844 (WfpAleSecureSocketAdd.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013E174 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleAcquirePeerInformation @ 0x1C013E9F8 (WfpAleAcquirePeerInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01C128C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C133C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAlepAuthorizeSend(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        _DWORD *a7,
        __int16 a8,
        char a9,
        char a10,
        _SLIST_ENTRY *a11,
        _DWORD *a12,
        __int16 a13,
        _QWORD *a14,
        unsigned int **a15,
        int a16,
        char a17,
        __int64 a18,
        __int64 a19,
        int a20,
        int a21,
        __int64 a22,
        __int64 a23,
        KSPIN_LOCK *a24,
        _DWORD *a25,
        PSLIST_ENTRY *a26,
        _BYTE *a27,
        __int64 a28)
{
  char v28; // r13
  _DWORD *v29; // r12
  PSLIST_ENTRY v32; // rbx
  __int64 v34; // rcx
  __int64 inserted; // rdi
  char v36; // si
  __int64 v37; // rcx
  int v38; // eax
  KIRQL v39; // r12
  _SLIST_ENTRY *v40; // rax
  unsigned int v41; // ebx
  int v42; // r12d
  __int64 v43; // rcx
  unsigned int v44; // edx
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // rbx
  _DWORD *v48; // rcx
  _DWORD *v49; // r13
  int v50; // esi
  __int16 v51; // ax
  __int64 v52; // rcx
  int v53; // eax
  __int128 v54; // xmm0
  int v55; // eax
  unsigned int v56; // eax
  __int64 v57; // rcx
  int v58; // eax
  PSLIST_ENTRY v59; // rsi
  PSLIST_ENTRY v60; // rbx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rax
  void *v64; // rcx
  __int64 v65; // rax
  __int64 v66; // r12
  int v67; // ecx
  _QWORD *v68; // r8
  unsigned int v69; // eax
  int v70; // ecx
  __int16 v71; // r13
  __int64 v72; // r10
  __int64 v73; // rax
  int v74; // edi
  char v75; // cl
  unsigned int **v76; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v78; // rdx
  int v79; // r12d
  __int64 v80; // rdi
  unsigned int **v81; // rcx
  unsigned __int8 *v82; // r8
  ULONG_PTR *v83; // rdx
  int v84; // r9d
  char v85; // r10
  __int64 v86; // r8
  __int64 v87; // rax
  __int64 v88; // r11
  int v89; // ecx
  int v90; // edx
  int v91; // ecx
  int v92; // eax
  int v93; // ecx
  bool v94; // zf
  __int64 v95; // r14
  __int64 *v96; // rsi
  int v97; // eax
  _DWORD **v98; // rax
  __int64 v99; // rcx
  KSPIN_LOCK *v100; // r13
  __int64 v101; // rax
  __int64 v102; // rdx
  __int64 v103; // r8
  PSLIST_ENTRY v104; // rbx
  __int64 v105; // rcx
  __int64 v106; // r14
  unsigned int v107; // eax
  __int64 v108; // rcx
  __int64 v109; // r8
  const char *v110; // rdx
  __int64 OriginalAppId; // rax
  void (__fastcall *v112)(__int64, _QWORD); // rax
  __int64 v113; // rax
  __int64 v114; // rdx
  __int64 v115; // rax
  __int64 v116; // rcx
  unsigned int v117; // edx
  __int64 v118; // r8
  __int64 v119; // rax
  __int64 v120; // rbx
  __int64 v121; // r9
  char v122; // al
  char v123; // si
  int v124; // ecx
  unsigned __int16 v125; // r14
  unsigned int v126; // r10d
  __int16 v127; // dx
  _SLIST_ENTRY *v128; // rcx
  char v129; // dl
  __int64 v130; // rcx
  PSLIST_ENTRY *v131; // rdi
  PSLIST_ENTRY v132; // rbx
  PSLIST_ENTRY v133; // rsi
  _SLIST_ENTRY *v134; // rcx
  ULONG_PTR *v135; // rdx
  int v136; // eax
  __int64 v137; // rax
  int v138; // r8d
  __int64 v139; // rax
  unsigned int v140; // eax
  unsigned int v141; // eax
  __int64 v142; // r14
  _OWORD *v143; // rax
  _OWORD *v144; // rcx
  __int128 v145; // xmm1
  __int64 v146; // rcx
  PSLIST_ENTRY *v147; // r8
  _BYTE *v148; // rax
  __int64 v149; // rcx
  volatile signed __int32 *v150; // rax
  int Next; // ecx
  _SLIST_ENTRY *v152; // rdx
  int v153; // r11d
  char v154; // al
  __int64 v155; // rax
  _BYTE *v156; // rsi
  __int64 v157; // rbx
  unsigned int v158; // r8d
  __int64 v159; // r9
  __int64 v160; // rax
  __int64 v161; // rbx
  unsigned int v162; // r8d
  __int64 v163; // r9
  __int64 v164; // rax
  __int64 v165; // rbx
  _DWORD *v166; // rcx
  int v168; // [rsp+48h] [rbp-F8h]
  char v169; // [rsp+C0h] [rbp-80h]
  char v170; // [rsp+C1h] [rbp-7Fh]
  char v171; // [rsp+C2h] [rbp-7Eh]
  __int16 v172; // [rsp+C8h] [rbp-78h]
  char v173; // [rsp+D0h] [rbp-70h]
  KIRQL NewIrql; // [rsp+D1h] [rbp-6Fh]
  PSLIST_ENTRY v177; // [rsp+E0h] [rbp-60h] BYREF
  PSLIST_ENTRY v178; // [rsp+E8h] [rbp-58h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+F0h] [rbp-50h] BYREF
  int v180; // [rsp+F8h] [rbp-48h] BYREF
  int v181; // [rsp+FCh] [rbp-44h]
  PSLIST_ENTRY *v182; // [rsp+100h] [rbp-40h]
  unsigned int **v183; // [rsp+108h] [rbp-38h]
  __int64 v184; // [rsp+110h] [rbp-30h]
  int v185; // [rsp+118h] [rbp-28h] BYREF
  int v186; // [rsp+11Ch] [rbp-24h]
  int v187; // [rsp+120h] [rbp-20h]
  _SLIST_ENTRY *v188; // [rsp+128h] [rbp-18h] BYREF
  _SLIST_ENTRY *v189; // [rsp+130h] [rbp-10h] BYREF
  ULONG_PTR *v190; // [rsp+138h] [rbp-8h] BYREF
  __int64 v191; // [rsp+140h] [rbp+0h]
  __int64 v192; // [rsp+148h] [rbp+8h]
  _QWORD *v193; // [rsp+150h] [rbp+10h]
  __int128 v194; // [rsp+158h] [rbp+18h] BYREF
  __int64 v195; // [rsp+168h] [rbp+28h]
  __int64 v196; // [rsp+170h] [rbp+30h]
  _SLIST_ENTRY *v197; // [rsp+178h] [rbp+38h]
  int v198; // [rsp+180h] [rbp+40h]
  int v199; // [rsp+184h] [rbp+44h] BYREF
  int v200; // [rsp+188h] [rbp+48h] BYREF
  KSPIN_LOCK *v201; // [rsp+190h] [rbp+50h]
  _BYTE *v202; // [rsp+198h] [rbp+58h]
  __int128 v203; // [rsp+1A0h] [rbp+60h] BYREF
  __int128 v204; // [rsp+1B0h] [rbp+70h] BYREF
  KSPIN_LOCK v205; // [rsp+1C0h] [rbp+80h] BYREF
  PVOID Context; // [rsp+1C8h] [rbp+88h] BYREF
  _SLIST_ENTRY *v207; // [rsp+1D0h] [rbp+90h] BYREF
  __int64 v208; // [rsp+1D8h] [rbp+98h] BYREF
  __int128 v209; // [rsp+1E0h] [rbp+A0h] BYREF
  __int128 v210; // [rsp+1F0h] [rbp+B0h] BYREF
  __int64 v211; // [rsp+200h] [rbp+C0h]
  __int64 v212; // [rsp+208h] [rbp+C8h]
  __int128 v213; // [rsp+210h] [rbp+D0h] BYREF
  __int128 v214; // [rsp+220h] [rbp+E0h] BYREF
  __int128 v215; // [rsp+230h] [rbp+F0h] BYREF
  __int128 v216; // [rsp+240h] [rbp+100h] BYREF
  __int128 v217; // [rsp+250h] [rbp+110h] BYREF
  __int64 v218; // [rsp+260h] [rbp+120h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+268h] [rbp+128h] BYREF
  KSPIN_LOCK SpinLock[60]; // [rsp+280h] [rbp+140h] BYREF
  __int128 v221; // [rsp+460h] [rbp+320h] BYREF
  __int128 v222; // [rsp+470h] [rbp+330h] BYREF

  v28 = a17;
  v29 = a25;
  v195 = a6;
  v32 = 0LL;
  v197 = a11;
  v172 = a13;
  v193 = a14;
  v183 = a15;
  v192 = a19;
  v184 = a22;
  v196 = a23;
  v201 = a24;
  v202 = a27;
  v212 = a28;
  v181 = a5;
  v180 = 0;
  v177 = 0LL;
  ListEntry = 0LL;
  v170 = 0;
  v178 = 0LL;
  NewIrql = 0;
  v173 = 0;
  v218 = 0LL;
  v171 = a17;
  v211 = (__int64)a25;
  v182 = a26;
  v217 = 0LL;
  v213 = 0LL;
  v204 = 0LL;
  v215 = 0LL;
  v214 = 0LL;
  v216 = 0LL;
  v194 = 0LL;
  v209 = 0LL;
  memset(SpinLock, 0, sizeof(SpinLock));
  v187 = 0;
  v190 = 0LL;
  v186 = 0;
  v207 = 0LL;
  v188 = 0LL;
  v189 = 0LL;
  v191 = 0LL;
  *a26 = 0LL;
  if ( v28 && a18 && (!*(_DWORD *)(a18 + 328) || !*(_QWORD *)(a18 + 336)) )
  {
    *v29 = 4097;
    inserted = WfpReportSysErrorAsNtStatus(v34, "WfpAlepAuthorizeSend", 3221225506LL);
    v36 = 0;
    goto LABEL_172;
  }
  KeInitializeSpinLock(SpinLock);
  v38 = *(_DWORD *)(a1 + 32);
  LODWORD(SpinLock[1]) = 0;
  if ( (v38 & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x10u);
  v36 = 1;
  v169 = 1;
  if ( KeGetCurrentIrql() >= 2u )
  {
    v39 = 0;
  }
  else
  {
    NewIrql = WfpRaiseIrqlToDispatchLevel();
    v173 = 1;
    v39 = NewIrql;
  }
  LODWORD(v37) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *((_BYTE *)gPerProcessorContext + 72 * v37 + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v178) )
        goto LABEL_29;
      v44 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v45 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v46 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v44 < *(_DWORD *)gIncomingValuesLookasideList )
        v46 = v44;
      v47 = *(_QWORD *)(v45 + 8 * v46);
      if ( !*(_BYTE *)(v47 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v45 + 8 * v46));
      ++*(_DWORD *)(v47 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v47) < *(_WORD *)(v47 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v47, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v47 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v47 + 56))(ListEntry, v47);
      }
    }
    v36 = 0;
    ListEntry = 0LL;
    v178 = 0LL;
    v169 = 0;
    if ( v173 )
    {
      if ( gWfpPerProContext )
      {
        v48 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v48 - 4) <= 1 )
          *v48 = 0;
      }
      KeLowerIrql(v39);
      v169 = 0;
    }
LABEL_29:
    if ( !v36 )
    {
      v32 = v177;
      inserted = WfpReportSysErrorAsNtStatus(v43, "WfpAlepAuthorizeSend", 3221225626LL);
      goto LABEL_172;
    }
    goto LABEL_13;
  }
  v40 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * v37 + 2);
  ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v37 + 3);
  v178 = v40;
  *((_BYTE *)gPerProcessorContext + 72 * v37 + 32) = 1;
  v169 = 1;
LABEL_13:
  if ( a4 == 2 )
  {
    v41 = 82;
    v42 = 85;
  }
  else
  {
    v41 = 86;
    v42 = 89;
  }
  v49 = a12;
  while ( 1 )
  {
    v185 = 0;
    v50 = 0;
    v205 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    inserted = 0LL;
    v210 = 0LL;
    v198 = 0;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v41) )
      goto LABEL_60;
    LOWORD(v210) = v41;
    v203 = 0LL;
    DWORD1(v210) = word_1C01CCD30[2 * v41 - 164];
    *((_QWORD *)&v210 + 1) = &v203;
    switch ( v41 )
    {
      case 'R':
LABEL_49:
        if ( !a7 )
          goto LABEL_60;
        v55 = 3;
        if ( a4 != 2 )
          v55 = 11;
        if ( *a7 != v55 )
          goto LABEL_60;
        v54 = *(_OWORD *)a7;
        goto LABEL_54;
      case 'S':
        goto LABEL_44;
      case 'T':
        goto LABEL_43;
      case 'U':
        goto LABEL_41;
      case 'V':
        goto LABEL_49;
      case 'W':
LABEL_44:
        if ( !v49 )
          goto LABEL_60;
        v53 = 3;
        if ( a4 != 2 )
          v53 = 11;
        if ( *v49 != v53 )
          goto LABEL_60;
        v54 = *(_OWORD *)v49;
LABEL_54:
        *(&v203 + word_1C01CCD30[2 * v41 - 163]) = v54;
        goto LABEL_55;
      case 'X':
LABEL_43:
        v51 = a8;
        break;
      default:
LABEL_41:
        v51 = v172;
        break;
    }
    v52 = 2LL * word_1C01CCD30[2 * v41 - 163];
    *((_DWORD *)&v203 + 2 * v52) = 2;
    *((_WORD *)&v203 + 4 * v52 + 4) = __ROR2__(v51, 8);
LABEL_55:
    v56 = KfdPreClassify((unsigned __int16)v41, &v210, &v205);
    if ( v56 )
    {
      inserted = WfpReportSysErrorAsNtStatus(v57, "KfdPreClassify", v56);
    }
    else
    {
      v50 = 1;
      v198 = 1;
    }
    if ( !inserted )
      goto LABEL_61;
    WfpReportError(inserted, (int)"WfpAlePreClassifyForLayer");
LABEL_60:
    if ( inserted )
      break;
LABEL_61:
    if ( v50 )
    {
      AleSetFlowPreclassified(SpinLock, v41);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v41, &v185);
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( LODWORD(SpinLock[1]) )
        ;
      v58 = (int)(v41 - 82) % 4;
      SpinLock[v58 + 56] = v205;
      *((_DWORD *)&SpinLock[48] + v58) = v185;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( (int)++v41 > v42 )
      goto LABEL_68;
  }
  WfpReportError(inserted, (int)"WfpAlePreClassify");
LABEL_68:
  if ( inserted )
    goto LABEL_170;
  v59 = ListEntry;
  memset(ListEntry, 0, 0x290uLL);
  v60 = v178;
  memset(v178, 0, 0x290uLL);
  *((_QWORD *)&v209 + 1) = &v209;
  *(_QWORD *)&v209 = &v209;
  v60[39].Next = (_SLIST_ENTRY *)&v209;
  v61 = *(_QWORD *)(a1 + 488);
  LOWORD(v194) = a2;
  DWORD1(v194) = *a3;
  *((_QWORD *)&v194 + 1) = v59;
  *((_QWORD *)&v213 + 1) = *(_QWORD *)(v61 + 16);
  LODWORD(v213) = *(unsigned __int16 *)(v61 + 10);
  LODWORD(v59[a3[1]].Next) = 12;
  *((_QWORD *)&v59[a3[1]].Next + 1) = &v213;
  v62 = *(_QWORD *)(a1 + 496);
  *((_QWORD *)&v214 + 1) = v62 + 200;
  LODWORD(v214) = *(_DWORD *)(v62 + 64);
  LODWORD(v59[a3[2]].Next) = 16;
  *((_QWORD *)&v59[a3[2]].Next + 1) = &v214;
  v63 = *(_QWORD *)(a1 + 496);
  v64 = *(void **)(v63 + 256);
  if ( v64 )
  {
    if ( (*(_DWORD *)(v63 + 244) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x2000000u);
      v59 = ListEntry;
      v60 = v178;
    }
  }
  else
  {
    v64 = &gAleNullSid;
  }
  v60[35].Next = (_SLIST_ENTRY *)a1;
  LODWORD(v59[a3[37]].Next) = 13;
  *((_QWORD *)&v59[a3[37]].Next + 1) = v64;
  v65 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 136LL);
  if ( v65 )
  {
    inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v65 + 8) + 32LL), &v204);
    if ( inserted )
      goto LABEL_170;
  }
  LODWORD(v59[a3[38]].Next) = 12;
  v66 = 2LL;
  *((_QWORD *)&v59[a3[38]].Next + 1) = &v204;
  v59[a3[3]] = *(PSLIST_ENTRY)a7;
  v59[a3[7]] = *(PSLIST_ENTRY)v49;
  LODWORD(v59[a3[41]].Next) = 20;
  *((_QWORD *)&v59[a3[41]].Next + 1) = &SpinLock[56];
  LODWORD(v59[a3[43]].Next) = 20;
  *((_QWORD *)&v59[a3[43]].Next + 1) = &SpinLock[57];
  v67 = v181;
  LODWORD(v59[a3[6]].Next) = 1;
  *((_BYTE *)&v59[a3[6]].Next + 8) = v67;
  if ( a4 == 2 && v67 == 1 || a4 == 23 && v67 == 58 )
  {
    v68 = v193;
    LODWORD(v59[a3[5]].Next) = 2;
    *((_WORD *)&v59[a3[5]].Next + 4) = *((unsigned __int8 *)v68 + 4);
    LODWORD(v59[a3[8]].Next) = 2;
    *((_WORD *)&v59[a3[8]].Next + 4) = *((unsigned __int8 *)v68 + 5);
    LODWORD(v59[a3[34]].Next) = 2;
    *((_WORD *)&v59[a3[34]].Next + 4) = *((unsigned __int8 *)v68 + 4);
    v69 = *((unsigned __int8 *)v68 + 4);
    if ( a4 == 2 )
    {
      if ( (unsigned __int8)v69 > 0x12u || (v70 = 418049, !_bittest(&v70, v69)) )
      {
LABEL_82:
        v71 = v172;
        goto LABEL_83;
      }
    }
    else if ( (unsigned __int8)(v69 + 0x80) > 1u )
    {
      goto LABEL_82;
    }
    LODWORD(v60->Next) |= 0x8000000u;
    *((_DWORD *)&v60[12].Next + 2) = *(_DWORD *)v68;
    goto LABEL_82;
  }
  v71 = v172;
  LODWORD(v59[a3[5]].Next) = 2;
  *((_WORD *)&v59[a3[5]].Next + 4) = __ROR2__(a8, 8);
  LODWORD(v59[a3[8]].Next) = 2;
  *((_WORD *)&v59[a3[8]].Next + 4) = __ROR2__(v172, 8);
  LODWORD(v59[a3[42]].Next) = 20;
  *((_QWORD *)&v59[a3[42]].Next + 1) = &SpinLock[58];
  LODWORD(v59[a3[44]].Next) = 20;
  *((_QWORD *)&v59[a3[44]].Next + 1) = &SpinLock[59];
LABEL_83:
  v72 = v195;
  v73 = a3[4];
  Context = 0LL;
  v74 = 0;
  LODWORD(v59[v73].Next) = 1;
  *((_BYTE *)&v59[a3[4]].Next + 8) = a9;
  LODWORD(v59[a3[12]].Next) = 4;
  *((_QWORD *)&v59[a3[12]].Next + 1) = &a10;
  LODWORD(v59[a3[13]].Next) = 3;
  *((_DWORD *)&v59[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v72 + 8) + 48LL) + 20LL);
  LODWORD(v59[a3[14]].Next) = 3;
  v75 = a20;
  *((_DWORD *)&v59[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v72 + 8) + 48LL) + 24LL);
  LODWORD(v59[a3[11]].Next) = 1;
  *((_BYTE *)&v59[a3[11]].Next + 8) = v75;
  LODWORD(v59[a3[19]].Next) = 3;
  *((_DWORD *)&v59[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v72 + 8) + 8LL);
  v76 = v183;
  if ( v183[6][5] == 131 )
  {
    if ( v184 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v183,
                                             v72,
                                             0,
                                             v184,
                                             (__int64)&Context,
                                             0LL);
      v76 = (unsigned int **)Context;
      v79 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v74 = *((_DWORD *)Context + 14);
        IppDereferenceInterface(Context);
      }
      if ( v79 == -1073741802 || v79 == -1073741267 )
        IppResolveNeighbor(v184, 0LL, 1, 0);
      if ( !v74 && v183[6][6] == 14 )
        v74 = WfpQueryForSingleProfile(v76, v78);
      v66 = 2LL;
    }
  }
  else
  {
    v74 = *((_DWORD *)v183 + 14);
  }
  v168 = v74;
  v80 = v195;
  AlepFillEdgeInterfaceRelatedFields(
    (__int64)v76,
    a3,
    0LL,
    0LL,
    (__int64)v183,
    v195,
    v184,
    0,
    a16,
    v168,
    0,
    (__int64)v59);
  v81 = v183 + 10;
  v82 = (unsigned __int8 *)v197;
  LODWORD(v59[a3[35]].Next) = 4;
  *((_QWORD *)&v59[a3[35]].Next + 1) = v81;
  if ( WfpAleFindPeerInformationForPeerName(a1, a2, v82, v71, &v190) || (v83 = v190) == 0LL )
  {
    v84 = v186;
  }
  else
  {
    LODWORD(v59[a3[33]].Next) = 12;
    *((_QWORD *)&v59[a3[33]].Next + 1) = v83[8];
    v84 = *((unsigned __int8 *)v83 + 2);
  }
  v85 = v171;
  v86 = a18;
  if ( v171 && a18 )
  {
    v87 = a18;
    while ( *(_BYTE *)(v87 + 40) )
    {
      v87 = *(_QWORD *)(v87 + 48);
      if ( !v87 )
        goto LABEL_107;
    }
    OriginalAppId = AleGetOriginalAppId(a18, v83, a18);
    v191 = OriginalAppId;
    v88 = OriginalAppId;
    if ( OriginalAppId )
    {
      *((_QWORD *)&v215 + 1) = *(_QWORD *)(OriginalAppId + 8);
      LODWORD(v215) = *(unsigned __int16 *)(OriginalAppId + 2);
      LODWORD(v59[a3[36]].Next) = 12;
      *((_QWORD *)&v59[a3[36]].Next + 1) = &v215;
      goto LABEL_109;
    }
  }
  else
  {
LABEL_107:
    v88 = v191;
  }
  LODWORD(v59[a3[36]].Next) = 0;
LABEL_109:
  v89 = 0;
  LODWORD(v59[a3[16]].Next) = 3;
  if ( a1 != -136 )
  {
    v89 = 2 * (*(_DWORD *)(a1 + 168) & 1);
    if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
      v89 |= 0x10000u;
  }
  v90 = v89 | 1;
  if ( !v85 )
    v90 = v89;
  v91 = v90 | 0x10;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    v91 = v90;
  v92 = v91 | 0x4000;
  if ( !v84 )
    v92 = v91;
  v93 = v92 | 0x100000;
  if ( !v86 )
    v93 = v92;
  if ( v88 )
    v93 |= 0x200000u;
  *((_DWORD *)&v59[a3[16]].Next + 2) = v93;
  LODWORD(v59[a3[40]].Next) = 3;
  *((_DWORD *)&v59[a3[40]].Next + 2) = ***(_DWORD ***)(v80 + 8);
  v94 = *(_DWORD *)(a1 + 688) == 1;
  *(_QWORD *)&v217 = SpinLock;
  BYTE8(v217) = 0;
  if ( v94 )
    HIDWORD(v60->Next) |= 0x80000u;
  LODWORD(v60->Next) |= 0x80u;
  v95 = v192;
  v96 = (__int64 *)(&v60[6].Next + 1);
  *((_QWORD *)&v60->Next + 1) = &v217;
  LODWORD(v60->Next) |= 0x20u;
  v97 = a21;
  v60[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
  LODWORD(v60->Next) |= 0x400u;
  *((_DWORD *)&v60[2].Next + 3) = v97;
  LODWORD(v60->Next) |= 0x800u;
  v98 = *(_DWORD ***)(v80 + 8);
  inserted = 0LL;
  LODWORD(v60[5].Next) = **v98;
  LODWORD(v60->Next) |= 0x4000u;
  *((_QWORD *)&v60[6].Next + 1) = v95;
  if ( v86 )
  {
    LODWORD(v60->Next) |= 0x20000000u;
    v60[13].Next = (_SLIST_ENTRY *)(v86 + 72);
    if ( *(_DWORD *)(v86 + 328) )
    {
      LODWORD(v60->Next) |= 0x10000000u;
      *((_DWORD *)&v60[12].Next + 3) = *(_DWORD *)(v86 + 328);
    }
  }
  v99 = *(_QWORD *)(a1 + 488);
  *((_QWORD *)&v216 + 1) = *(_QWORD *)(v99 + 16);
  LODWORD(v216) = *(unsigned __int16 *)(v99 + 10);
  LODWORD(v60->Next) |= 8u;
  v60[3].Next = (_SLIST_ENTRY *)&v216;
  LODWORD(v60->Next) |= 0x10u;
  *((_QWORD *)&v60[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 56LL);
  *(_WORD *)(a1 + 400) = a2;
  KfdGetLayerCacheEpoch(a2, a1 + 376);
  if ( (*(_DWORD *)(a1 + 32) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
    v60 = v178;
  }
  KfdGetLayerCacheEpoch(a2, &v180);
  LODWORD(v60->Next) |= 0x8000u;
  v100 = v201;
  v60[7].Next = (_SLIST_ENTRY *)*v201;
  if ( v100[6] )
  {
    LODWORD(v60->Next) |= 0x4000000u;
    v60[12].Next = (_SLIST_ENTRY *)v100[6];
  }
  if ( *((_DWORD *)v100 + 2) )
  {
    LODWORD(v60->Next) |= 0x20000u;
    *((_DWORD *)&v60[7].Next + 2) = *((_DWORD *)v100 + 2);
  }
  if ( v100[2] )
  {
    LODWORD(v60->Next) |= 0x10000u;
    v60[8].Next = (_SLIST_ENTRY *)v100[2];
    *((_DWORD *)&v60[8].Next + 2) = *((_DWORD *)v100 + 6);
  }
  if ( v100[4] )
  {
    LODWORD(v60->Next) |= 0x800000u;
    v60[9].Next = (_SLIST_ENTRY *)v100[4];
    *((_DWORD *)&v60[9].Next + 2) = *((_DWORD *)v100 + 10);
  }
  WORD2(SpinLock[13]) = 256;
  SpinLock[14] = 0LL;
  v201 = &SpinLock[13];
  SpinLock[15] = 0LL;
  LODWORD(SpinLock[13]) = 5;
  KfdAleInitializeFlowTable(&SpinLock[6], 0LL);
  v101 = KfdAleAcquireFlowHandleForFlow(a1, SpinLock, &v207);
  v104 = v178;
  if ( !v101 )
  {
    LODWORD(v178->Next) |= 2u;
    v104[2].Next = v207;
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  LOBYTE(v104[37].Next) = *(_BYTE *)(*(_QWORD *)(a1 + 496) + 144LL);
  *(PSLIST_ENTRY)((char *)v104 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(a1 + 496) + 152LL);
  v105 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 168LL);
  *((_QWORD *)&v104[38].Next + 1) = v105;
  if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v105, v102, v103) )
    v104[40] = *(PSLIST_ENTRY)(*(_QWORD *)(a1 + 496) + 184LL);
  v106 = v211;
  v107 = KfdClassify((unsigned __int16)v194, &v194, v104, v196, 0LL, v211);
  if ( v107 )
  {
    v109 = v107;
    v110 = "KfdClassify";
    goto LABEL_154;
  }
  v108 = *v96;
  if ( *v96 && *(_BYTE *)(v108 + 81) )
  {
    v170 = 1;
    if ( !*(_DWORD *)(v108 + 8) )
      v108 = *(_QWORD *)(v108 + 336);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v108 + 84), 0xFFFFFFFF) == 1 )
    {
      v112 = *(void (__fastcall **)(__int64, _QWORD))(v108 + 24);
      *(_BYTE *)(v108 + 81) = 0;
      v112(v108, 0LL);
    }
    v113 = WfpReportSysErrorAsNtStatus(v108, "WfpAleClassify", 259LL);
    v104 = v178;
    goto LABEL_155;
  }
  if ( *(_DWORD *)v106 != 4097 )
    goto LABEL_158;
  v109 = 3221225506LL;
  v110 = "WfpAleClassify";
LABEL_154:
  v113 = WfpReportSysErrorAsNtStatus(v108, v110, v109);
LABEL_155:
  inserted = v113;
  if ( v113 && (_DWORD)v113 != 259 )
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)v194, (unsigned __int16 *)&v194, (__int64)v104, v196, 0, v106);
  }
  else
  {
LABEL_158:
    v114 = 0LL;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
      v114 = 16LL;
    if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v114) )
    {
      if ( v196 )
        v115 = *(_QWORD *)(v196 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      else
        v115 = *((_QWORD *)&v104[31].Next + 1);
      IndicateAleSuccessAudit((unsigned __int16)v194, (unsigned int)&v194, (_DWORD)v104, *(_QWORD *)(v106 + 16), v115);
    }
  }
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAleClassify");
  if ( v170 )
  {
    _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x8000u);
    v104 = v178;
  }
  else if ( inserted )
  {
    goto LABEL_170;
  }
  v121 = v195;
  if ( (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 480) = v195;
  if ( (unsigned int)(a20 - 3) <= 1 )
  {
    Next = (int)v104[18].Next;
    if ( !Next || Next == 3 && *((_DWORD *)&v104[18].Next + 2) != 1 )
    {
      v152 = (_SLIST_ENTRY *)&v222;
      v200 = 0;
      v222 = 0LL;
      v208 = *v193;
      if ( a4 == 2 )
        v152 = (_SLIST_ENTRY *)&v200;
      if ( LODWORD(v104[22].Next) )
        v153 = *((_DWORD *)&v104[22].Next + 2);
      else
        v153 = 0;
      if ( Next )
      {
        v154 = 2;
        if ( *((_DWORD *)&v104[18].Next + 2) == 2 )
          v154 = 10;
        LOBYTE(v66) = v154;
      }
      LODWORD(v208) = 0;
      inserted = WfpAleInsertRemoteEndpoint(
                   (KSPIN_LOCK *)a1,
                   a4,
                   v181,
                   v183,
                   v121,
                   a8,
                   v152,
                   0,
                   v171,
                   (__int64)&v208,
                   a2,
                   v180,
                   1,
                   v184,
                   0LL,
                   (__int64)SpinLock,
                   v153,
                   0,
                   v66,
                   0,
                   &v104->Next,
                   v182,
                   v202);
      if ( inserted )
        goto LABEL_253;
      if ( (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80u);
    }
LABEL_250:
    if ( *v182 && v191 )
      _InterlockedOr((volatile signed __int32 *)&(*v182)[2].Next + 1, 0x10000u);
LABEL_253:
    v32 = v177;
    goto LABEL_171;
  }
  v122 = 0;
  v123 = 0;
  if ( LODWORD(v104[21].Next) )
    v124 = *((_DWORD *)&v104[21].Next + 2);
  else
    v124 = v187;
  if ( LODWORD(v104[19].Next) && *((_DWORD *)&v104[19].Next + 2) == 1 )
    v122 = 1;
  if ( LODWORD(v104[20].Next) && *((_DWORD *)&v104[20].Next + 2) == 1 )
    v123 = 1;
  if ( v122 || v123 )
  {
    v125 = v172;
    v199 = 0;
    v127 = 0;
    if ( !v123 )
      v127 = v172;
    v128 = (_SLIST_ENTRY *)&v221;
    v221 = 0LL;
    if ( a4 == 2 )
      v128 = (_SLIST_ENTRY *)&v199;
    inserted = WfpAleInsertRemoteEndpoint(
                 (KSPIN_LOCK *)a1,
                 a4,
                 v181,
                 v183,
                 v121,
                 a8,
                 v128,
                 v127,
                 v171,
                 (__int64)v193,
                 a2,
                 v180,
                 1,
                 v184,
                 0LL,
                 (__int64)SpinLock,
                 0,
                 0,
                 1,
                 v123 + 1,
                 &v104->Next,
                 v182,
                 v202);
    if ( inserted )
      goto LABEL_170;
    SetEndpointLooseFiltering(a1, 1);
    if ( v123 )
      SetEndpointLocalOnlyFiltering(v130, v129);
LABEL_211:
    v131 = v182;
    v132 = *v182;
    v133 = *v182;
    if ( v190 && *((_BYTE *)v190 + 1) && gAleEnableNameOnSecureSocket )
    {
      v134 = v132[14].Next;
      if ( v134 && _InterlockedExchangeAdd((volatile signed __int32 *)&v134[1].Next + 2, 0xFFFFFFFF) == 1 )
      {
        WfpAlepFreePeerInformation(v134);
        v126 = 1;
      }
      v135 = v190;
      v132[14].Next = (_SLIST_ENTRY *)v190;
      _InterlockedAdd((volatile signed __int32 *)v135 + 6, v126);
      _InterlockedOr((volatile signed __int32 *)&v132[2], 0x10000u);
      _InterlockedAnd((volatile signed __int32 *)&v132[2].Next + 1, 0xFFFFFFFE);
      v133 = *v131;
      v125 = v172;
    }
    v136 = (int)v133[2].Next;
    inserted = 0LL;
    if ( (v136 & 0x4000) != 0 )
    {
      if ( (v136 & 0x8000) != 0 )
      {
        v147 = v182;
      }
      else
      {
        v137 = v192;
        v138 = (int)v197;
        *(_QWORD *)(v192 + 16) = v133;
        v133[16].Next = *(_SLIST_ENTRY **)(v137 + 64);
        if ( !WfpAleAcquirePeerInformation(a1, a4, v138, v125, (__int64)&v133[14]) )
          _InterlockedOr((volatile signed __int32 *)&v133[2], 0x10000u);
        v139 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v177);
        v32 = v177;
        inserted = v139;
        if ( v139 )
          goto LABEL_171;
        memset(v177, 0, 0x150uLL);
        v140 = *((_DWORD *)v100 + 6);
        if ( v140 )
        {
          inserted = WfpPoolAllocNonPaged(v140, 0x55656C41u, &v188);
          if ( inserted )
            goto LABEL_171;
        }
        v141 = *((_DWORD *)v100 + 10);
        if ( v141 )
        {
          inserted = WfpPoolAllocNonPaged(v141, 0x55656C41u, &v189);
          if ( inserted )
            goto LABEL_171;
        }
        v142 = v192;
        v143 = v32;
        v144 = (_OWORD *)v192;
        do
        {
          *v143 = *v144;
          v143[1] = v144[1];
          v143[2] = v144[2];
          v143[3] = v144[3];
          v143[4] = v144[4];
          v143[5] = v144[5];
          v143[6] = v144[6];
          v143 += 8;
          v145 = v144[7];
          v144 += 8;
          *(v143 - 1) = v145;
          --v66;
        }
        while ( v66 );
        *v143 = *v144;
        v143[1] = v144[1];
        v143[2] = v144[2];
        v143[3] = v144[3];
        v143[4] = v144[4];
        *((_QWORD *)&v32[17].Next + 1) = v196;
        v32[18].Next = v188;
        *((_DWORD *)&v32[18].Next + 2) = *((_DWORD *)v100 + 6);
        v32[19].Next = v189;
        *((_DWORD *)&v32[19].Next + 2) = *((_DWORD *)v100 + 10);
        v146 = *((_QWORD *)&v32[17].Next + 1);
        v188 = 0LL;
        v189 = 0LL;
        NetioReferenceNetBufferList(v146);
        inserted = WfpAleSecureSocketAdd(
                     (_DWORD)v133,
                     *((unsigned __int16 *)&v133[2].Next + 4),
                     (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                     (_DWORD)v32,
                     (__int64)v197);
        if ( inserted )
          goto LABEL_171;
        v147 = v182;
        v177 = 0LL;
        _InterlockedOr((volatile signed __int32 *)&(*v182)[2], 0x8000u);
        v148 = (_BYTE *)v212;
        *(_BYTE *)(v142 + 81) = 1;
        v170 = 1;
        *v148 = 1;
      }
    }
    else
    {
      v147 = v182;
      if ( !v170 )
      {
        v149 = v192;
        _InterlockedAdd(*(volatile signed __int32 **)(v192 + 48), v126);
        v150 = *(volatile signed __int32 **)(v149 + 64);
        v133[16].Next = (_SLIST_ENTRY *)v150;
        _InterlockedAdd(v150, v126);
      }
    }
    _InterlockedOr((volatile signed __int32 *)&(*v147)[2], 0x100000u);
    goto LABEL_250;
  }
  v125 = v172;
  inserted = WfpAleInsertRemoteEndpoint(
               (KSPIN_LOCK *)a1,
               a4,
               v181,
               v183,
               v121,
               a8,
               v197,
               v172,
               v171,
               (__int64)v193,
               a2,
               v180,
               1,
               v184,
               0LL,
               (__int64)SpinLock,
               v124,
               0,
               1,
               0,
               &v104->Next,
               v182,
               v202);
  if ( !inserted )
  {
    v126 = 1;
    goto LABEL_211;
  }
LABEL_170:
  v32 = v177;
LABEL_171:
  v36 = v169;
LABEL_172:
  if ( *((_QWORD *)&v204 + 1) )
  {
    WfpPoolFree((void **)&v204 + 1);
    *((_QWORD *)&v204 + 1) = 0LL;
    LODWORD(v204) = 0;
  }
  if ( v32 )
  {
    v116 = *((_QWORD *)&v32[17].Next + 1);
    if ( v116 )
      NetioDereferenceNetBufferList(v116, 0LL);
    if ( v32[18].Next )
      WfpPoolFree((void **)&v32[18].Next);
    if ( v32[19].Next )
      WfpPoolFree((void **)&v32[19].Next);
    v117 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v118 = *((_QWORD *)authorizeContextPPLookasideList + 4);
    v119 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    if ( v117 < *(_DWORD *)authorizeContextPPLookasideList )
      v119 = v117;
    v120 = *(_QWORD *)(v118 + 8 * v119);
    if ( !*(_BYTE *)(v120 + 112) )
      PplpLazyInitializeLookasideList(authorizeContextPPLookasideList, *(_QWORD *)(v118 + 8 * v119));
    ++*(_DWORD *)(v120 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v120) < *(_WORD *)(v120 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v120, v177);
    }
    else
    {
      ++*(_DWORD *)(v120 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v120 + 56))(v177, v120);
    }
  }
  if ( v188 )
    WfpPoolFree((void **)&v188);
  if ( v189 )
    WfpPoolFree((void **)&v189);
  if ( v190 )
    WfpAleDerefPeerInformationFromEndpoint(a1);
  if ( SpinLock[27] )
    WfpAlepFreePeerTokenInformation(&SpinLock[27]);
  if ( SpinLock[9] )
    KfdAleNotifyFlowDeletion(&SpinLock[6]);
  HIDWORD(v155) = 0;
  if ( v170 )
    inserted = 259LL;
  if ( v36 )
  {
    LODWORD(v155) = HIDWORD(KeGetPcr()[1].LockArray);
    v156 = gPerProcessorContext;
    v157 = 9 * v155;
    KfdReleaseTerminatingFilters(v178[39].Next);
    if ( ListEntry == *(PSLIST_ENTRY *)&v156[8 * v157 + 24] )
    {
      v156[8 * v157 + 32] = 0;
    }
    else
    {
      v158 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v159 = *((_QWORD *)gMetadataLookasideList + 4);
      v160 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v158 < *(_DWORD *)gMetadataLookasideList )
        v160 = v158;
      v161 = *(_QWORD *)(v159 + 8 * v160);
      if ( !*(_BYTE *)(v161 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v159 + 8 * v160));
      ++*(_DWORD *)(v161 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v161) < *(_WORD *)(v161 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v161, v178);
      }
      else
      {
        ++*(_DWORD *)(v161 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v161 + 56))(v178, v161);
      }
      v162 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v163 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v164 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v162 < *(_DWORD *)gIncomingValuesLookasideList )
        v164 = v162;
      v165 = *(_QWORD *)(v163 + 8 * v164);
      if ( !*(_BYTE *)(v165 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v163 + 8 * v164));
      ++*(_DWORD *)(v165 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v165) < *(_WORD *)(v165 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v165, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v165 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v165 + 56))(ListEntry, v165);
      }
    }
    if ( v173 )
    {
      if ( gWfpPerProContext )
      {
        v166 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v166 - 4) <= 1 )
          *v166 = 0;
      }
      KeLowerIrql(NewIrql);
    }
  }
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAlepAuthorizeSend");
  return inserted;
}
