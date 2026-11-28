/*
 * XREFs of WfpAlepAuthorizeSend @ 0x1C0053C44
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C0050FF4 (WfpAleAuthorizeSend.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000D3E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlepFreePeerInformation @ 0x1C0041C1C (WfpAlepFreePeerInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F5C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0053C2C (WfpAleModifyFlagsAtomic.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C00556E8 (WfpAleFindPeerInformationForPeerName.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00964BC (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C009B620 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleAcquirePeerInformation @ 0x1C009E4BC (WfpAleAcquirePeerInformation.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C00AA774 (SetEndpointLocalOnlyFiltering.c)
 *     SetEndpointLooseFiltering @ 0x1C00AA798 (SetEndpointLooseFiltering.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D0904 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01571F0 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C015B5E4 (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C015F844 (WfpAleSecureSocketAdd.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C016891C (WfpAlepFreePeerTokenInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01C0BE4 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpAlepAuthorizeSend(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        __int128 *a7,
        __int16 a8,
        char a9,
        char a10,
        _DWORD *a11,
        __int128 *a12,
        unsigned __int16 a13,
        _QWORD *a14,
        int **a15,
        int a16,
        char a17,
        __int64 a18,
        __int64 a19,
        int a20,
        int a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        _DWORD *a25,
        PSLIST_ENTRY *a26,
        _BYTE *a27,
        _BYTE *a28)
{
  _DWORD *v30; // rbx
  PSLIST_ENTRY v31; // rdi
  char v33; // r12
  KIRQL v34; // r15
  __int64 inserted; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  int v39; // eax
  __int64 CurrentIrql; // rax
  int v41; // edi
  int v42; // r12d
  __int64 v43; // rcx
  unsigned int v44; // edx
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // rbx
  _DWORD *v48; // rcx
  __int16 v49; // r15
  int v50; // esi
  __int16 v51; // ax
  __int64 v52; // rcx
  __int128 *v53; // rcx
  int v54; // eax
  unsigned int v55; // eax
  __int64 v56; // rcx
  unsigned int v57; // eax
  int v58; // eax
  PSLIST_ENTRY v59; // rsi
  PSLIST_ENTRY v60; // rdi
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rax
  void *v64; // r9
  __int64 v65; // rax
  __int64 v66; // r12
  _SLIST_ENTRY *v67; // rcx
  int v68; // ecx
  _QWORD *v69; // r8
  __int64 v70; // rax
  int v71; // ecx
  __int64 v72; // r10
  __int64 v73; // rax
  int v74; // r15d
  int v75; // ebx
  int **v76; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v78; // rdx
  __int64 v79; // r8
  int v80; // r15d
  __int64 v81; // rbx
  int **v82; // rcx
  int v83; // r8d
  __int64 v84; // rdx
  int v85; // r9d
  char v86; // r10
  __int64 v87; // r8
  __int64 v88; // rax
  __int64 v89; // r11
  int v90; // ecx
  int v91; // edx
  int v92; // ecx
  int v93; // eax
  int v94; // ecx
  bool v95; // zf
  __int64 *v96; // rsi
  int v97; // eax
  __int64 v98; // rcx
  __int64 v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // rax
  PSLIST_ENTRY v102; // rdi
  __int64 v103; // r14
  unsigned int v104; // eax
  __int64 v105; // rcx
  __int64 v106; // rax
  bool v107; // si
  __int64 OriginalAppId; // rax
  __int64 v109; // rcx
  void (__fastcall *v110)(__int64, _QWORD); // rax
  __int64 v111; // rdx
  __int64 v112; // rax
  __int64 v113; // r8
  bool v114; // al
  int v115; // ecx
  unsigned __int16 v116; // r15
  unsigned __int16 v117; // r14
  __int64 v118; // rcx
  unsigned int v119; // edx
  __int64 v120; // r8
  __int64 v121; // rax
  __int64 v122; // rdi
  int *v123; // rcx
  __int16 v124; // dx
  __int64 v125; // rdx
  __int64 v126; // rdx
  __int64 v127; // rcx
  PSLIST_ENTRY *v128; // rdi
  PSLIST_ENTRY v129; // rbx
  PSLIST_ENTRY v130; // rsi
  _SLIST_ENTRY *v131; // rcx
  __int64 v132; // rdx
  int v133; // eax
  __int64 v134; // rax
  int v135; // r9d
  _DWORD *v136; // r14
  int v137; // r8d
  __int64 v138; // rax
  __int64 v139; // r15
  unsigned int v140; // eax
  unsigned int v141; // eax
  _OWORD *v142; // rcx
  _OWORD *v143; // rax
  __int128 v144; // xmm1
  _SLIST_ENTRY *v145; // rax
  _SLIST_ENTRY *v146; // rax
  int v147; // r14d
  int v148; // eax
  PSLIST_ENTRY *v149; // r9
  __int64 v150; // rcx
  volatile signed __int32 *v151; // rax
  PSLIST_ENTRY *v152; // r9
  int Next; // ecx
  int *v154; // rdx
  int v155; // r9d
  char v156; // al
  __int64 LockArray_high; // rax
  unsigned int v158; // r8d
  __int64 v159; // r9
  __int64 v160; // rax
  __int64 v161; // rdi
  unsigned int v162; // r8d
  __int64 v163; // r9
  __int64 v164; // rax
  __int64 v165; // rdi
  _DWORD *v166; // rcx
  int v168; // [rsp+48h] [rbp-F8h]
  char v169; // [rsp+C0h] [rbp-80h]
  KIRQL v170; // [rsp+C1h] [rbp-7Fh]
  char v171; // [rsp+C2h] [rbp-7Eh]
  KIRQL NewIrql; // [rsp+C3h] [rbp-7Dh]
  unsigned __int16 v173; // [rsp+C8h] [rbp-78h]
  PSLIST_ENTRY v176; // [rsp+D8h] [rbp-68h] BYREF
  PSLIST_ENTRY *v177; // [rsp+E0h] [rbp-60h]
  int v178; // [rsp+E8h] [rbp-58h]
  PSLIST_ENTRY v179; // [rsp+F0h] [rbp-50h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+F8h] [rbp-48h] BYREF
  int v181; // [rsp+100h] [rbp-40h] BYREF
  int **v182; // [rsp+108h] [rbp-38h]
  __int64 v183; // [rsp+110h] [rbp-30h]
  int v184; // [rsp+118h] [rbp-28h] BYREF
  __int64 v185; // [rsp+120h] [rbp-20h]
  int v186; // [rsp+128h] [rbp-18h]
  _SLIST_ENTRY *v187; // [rsp+130h] [rbp-10h] BYREF
  _SLIST_ENTRY *v188; // [rsp+138h] [rbp-8h] BYREF
  __int64 v189; // [rsp+140h] [rbp+0h] BYREF
  __int64 v190; // [rsp+148h] [rbp+8h]
  __int64 v191; // [rsp+150h] [rbp+10h] BYREF
  PSLIST_ENTRY v192; // [rsp+158h] [rbp+18h]
  KSPIN_LOCK *v193; // [rsp+160h] [rbp+20h]
  __int64 v194; // [rsp+168h] [rbp+28h]
  __int64 v195; // [rsp+170h] [rbp+30h]
  _DWORD *v196; // [rsp+178h] [rbp+38h]
  _QWORD *v197; // [rsp+180h] [rbp+40h]
  __int128 v198; // [rsp+188h] [rbp+48h] BYREF
  int v199; // [rsp+198h] [rbp+58h]
  int v200; // [rsp+19Ch] [rbp+5Ch] BYREF
  int v201; // [rsp+1A0h] [rbp+60h] BYREF
  _BYTE *v202; // [rsp+1A8h] [rbp+68h]
  __int64 v203; // [rsp+1B0h] [rbp+70h] BYREF
  void *v204; // [rsp+1B8h] [rbp+78h] BYREF
  KSPIN_LOCK v205; // [rsp+1C0h] [rbp+80h] BYREF
  PVOID Context; // [rsp+1C8h] [rbp+88h] BYREF
  _SLIST_ENTRY *v207; // [rsp+1D0h] [rbp+90h] BYREF
  __int64 v208; // [rsp+1D8h] [rbp+98h]
  __int64 v209; // [rsp+1E0h] [rbp+A0h] BYREF
  __int64 v210; // [rsp+1E8h] [rbp+A8h] BYREF
  __int128 *v211; // [rsp+1F0h] [rbp+B0h]
  __int64 v212; // [rsp+1F8h] [rbp+B8h]
  _BYTE *v213; // [rsp+200h] [rbp+C0h]
  _QWORD v214[3]; // [rsp+208h] [rbp+C8h] BYREF
  int v215; // [rsp+220h] [rbp+E0h] BYREF
  __int64 v216; // [rsp+228h] [rbp+E8h]
  int v217; // [rsp+230h] [rbp+F0h] BYREF
  __int64 v218; // [rsp+238h] [rbp+F8h]
  int v219; // [rsp+240h] [rbp+100h] BYREF
  __int64 v220; // [rsp+248h] [rbp+108h]
  int v221; // [rsp+250h] [rbp+110h] BYREF
  __int64 v222; // [rsp+258h] [rbp+118h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+260h] [rbp+120h] BYREF
  KSPIN_LOCK SpinLock[60]; // [rsp+278h] [rbp+138h] BYREF
  _QWORD v225[2]; // [rsp+458h] [rbp+318h] BYREF
  _QWORD v226[2]; // [rsp+468h] [rbp+328h] BYREF

  v30 = a25;
  v31 = 0LL;
  v194 = a6;
  v196 = a11;
  v173 = a13;
  v197 = a14;
  v182 = a15;
  v190 = a19;
  v183 = a22;
  v195 = a23;
  v202 = a27;
  v213 = a28;
  v178 = a5;
  v208 = a24;
  v203 = 0LL;
  v204 = 0LL;
  v191 = 0LL;
  v192 = 0LL;
  NewIrql = 0;
  v212 = (__int64)a25;
  v177 = a26;
  v176 = 0LL;
  v171 = 0;
  memset(SpinLock, 0, sizeof(SpinLock));
  v33 = 0;
  *a26 = 0LL;
  v186 = 0;
  v189 = 0LL;
  LODWORD(v193) = 0;
  v207 = 0LL;
  v187 = 0LL;
  v188 = 0LL;
  v185 = 0LL;
  if ( a17 && a18 && (!*(_DWORD *)(a18 + 328) || !*(_QWORD *)(a18 + 336)) )
  {
    *v30 = 4097;
    v34 = 0;
    inserted = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizeSend", 3221225506LL);
    goto LABEL_190;
  }
  KeInitializeSpinLock(SpinLock);
  v39 = *(_DWORD *)(a1 + 32);
  LODWORD(SpinLock[1]) = 0;
  if ( (v39 & 0x10) != 0 )
    WfpAleModifyFlagsAtomic((volatile signed __int32 *)&SpinLock[4], 0x10u, 1);
  v33 = 1;
  v169 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    v34 = 0;
  }
  else
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel(v37, v36, v38);
    v34 = CurrentIrql;
    NewIrql = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v170 = v34;
  if ( *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v179) )
        goto LABEL_29;
      v44 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v45 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v46 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v44 < *(_DWORD *)gIncomingValuesLookasideList )
        v46 = v44;
      v47 = *(_QWORD *)(v45 + 8 * v46);
      if ( !*(_BYTE *)(v47 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v45 + 8 * v46));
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
    v33 = 0;
    ListEntry = 0LL;
    v179 = 0LL;
    v169 = 0;
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v48 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v48 - 4) <= 1 )
          *v48 = 0;
      }
      KeLowerIrql(v34);
      v33 = 0;
      v169 = 0;
    }
LABEL_29:
    if ( !v33 )
    {
      v31 = v176;
      inserted = WfpReportSysErrorAsNtStatus(v43, "WfpAlepAuthorizeSend", 3221225626LL);
      goto LABEL_190;
    }
    goto LABEL_13;
  }
  ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
  v179 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
  *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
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
  v49 = a8;
  do
  {
    v184 = 0;
    v50 = 0;
    v210 = 0LL;
    v211 = 0LL;
    v205 = 0LL;
    inserted = 0LL;
    v199 = 0;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v41) )
      goto LABEL_56;
    v198 = 0uLL;
    LOWORD(v210) = v41;
    HIDWORD(v210) = word_1C01C98C0[2 * v41 - 164];
    v211 = &v198;
    if ( v41 == 82 )
    {
LABEL_45:
      v53 = a7;
      goto LABEL_46;
    }
    if ( v41 != 83 )
    {
      switch ( v41 )
      {
        case 'T':
          goto LABEL_43;
        case 'U':
          goto LABEL_41;
        case 'V':
          goto LABEL_45;
      }
      if ( v41 != 87 )
      {
        if ( v41 == 88 )
LABEL_43:
          v51 = v49;
        else
LABEL_41:
          v51 = v173;
        v52 = 2LL * word_1C01C98C0[2 * v41 - 163];
        *((_DWORD *)&v198 + 2 * v52) = 2;
        *((_WORD *)&v198 + 4 * v52 + 4) = __ROR2__(v51, 8);
LABEL_51:
        v55 = KfdPreClassify((unsigned __int16)v41, &v210, &v205);
        if ( v55 )
        {
          inserted = WfpReportSysErrorAsNtStatus(v56, "KfdPreClassify", v55);
        }
        else
        {
          v50 = 1;
          v199 = 1;
        }
        if ( inserted )
          WfpReportError(inserted, "WfpAlePreClassifyForLayer");
        goto LABEL_56;
      }
    }
    v53 = a12;
LABEL_46:
    if ( v53 )
    {
      v54 = 3;
      if ( a4 != 2 )
        v54 = 11;
      if ( *(_DWORD *)v53 == v54 )
      {
        *(&v198 + word_1C01C98C0[2 * v41 - 163]) = *v53;
        goto LABEL_51;
      }
    }
LABEL_56:
    if ( inserted )
    {
      WfpReportError(inserted, "WfpAlePreClassify");
      goto LABEL_188;
    }
    if ( v50 )
    {
      if ( v41 != 82 )
      {
        switch ( v41 )
        {
          case 'S':
            goto LABEL_67;
          case 'T':
            goto LABEL_66;
          case 'U':
            goto LABEL_65;
        }
        if ( v41 != 86 )
        {
          if ( v41 != 87 )
          {
            if ( v41 != 88 )
            {
LABEL_65:
              v57 = 8;
              goto LABEL_69;
            }
LABEL_66:
            v57 = 2;
LABEL_69:
            _InterlockedOr((volatile signed __int32 *)&SpinLock[55] + 1, v57);
            KfdGetLayerPreclassifyEpoch((unsigned __int16)v41, &v184);
            KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
            while ( LODWORD(SpinLock[1]) )
              ;
            v58 = (v41 - 82) % 4;
            SpinLock[v58 + 56] = v205;
            *((_DWORD *)&SpinLock[48] + v58) = v184;
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v49 = a8;
            goto LABEL_72;
          }
LABEL_67:
          v57 = 4;
          goto LABEL_69;
        }
      }
      v57 = 1;
      goto LABEL_69;
    }
LABEL_72:
    ++v41;
  }
  while ( v41 <= v42 );
  v59 = ListEntry;
  memset(ListEntry, 0, 0x290uLL);
  v60 = v179;
  memset(v179, 0, 0x250uLL);
  v61 = *(_QWORD *)(a1 + 488);
  LOWORD(v191) = a2;
  HIDWORD(v191) = *a3;
  v192 = v59;
  v216 = *(_QWORD *)(v61 + 16);
  v215 = *(unsigned __int16 *)(v61 + 10);
  LODWORD(v59[a3[1]].Next) = 12;
  *((_QWORD *)&v59[a3[1]].Next + 1) = &v215;
  v62 = *(_QWORD *)(a1 + 496);
  v218 = v62 + 104;
  v217 = *(_DWORD *)(v62 + 48);
  LODWORD(v59[a3[2]].Next) = 16;
  *((_QWORD *)&v59[a3[2]].Next + 1) = &v217;
  v63 = *(_QWORD *)(a1 + 496);
  v64 = *(void **)(v63 + 168);
  if ( v64 )
  {
    if ( (*(_DWORD *)(v63 + 156) & 0x4000) != 0 )
      WfpAleModifyFlagsAtomic((volatile signed __int32 *)&SpinLock[4], 0x2000000u, 1);
  }
  else
  {
    v64 = &gAleNullSid;
  }
  v60[35].Next = (_SLIST_ENTRY *)a1;
  LODWORD(v59[a3[37]].Next) = 13;
  *((_QWORD *)&v59[a3[37]].Next + 1) = v64;
  v65 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
  if ( v65 )
  {
    inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v65 + 8) + 32LL), &v203);
    if ( inserted )
      goto LABEL_188;
  }
  LODWORD(v59[a3[38]].Next) = 12;
  v66 = 2LL;
  *((_QWORD *)&v59[a3[38]].Next + 1) = &v203;
  v67 = (_SLIST_ENTRY *)a12;
  v59[a3[3]] = (_SLIST_ENTRY)*a7;
  v59[a3[7]] = *v67;
  LODWORD(v59[a3[41]].Next) = 20;
  *((_QWORD *)&v59[a3[41]].Next + 1) = &SpinLock[56];
  LODWORD(v59[a3[43]].Next) = 20;
  *((_QWORD *)&v59[a3[43]].Next + 1) = &SpinLock[57];
  v68 = v178;
  LODWORD(v59[a3[6]].Next) = 1;
  *((_BYTE *)&v59[a3[6]].Next + 8) = v68;
  if ( (a4 != 2 || v68 != 1) && (a4 != 23 || v68 != 58) )
  {
    LODWORD(v59[a3[5]].Next) = 2;
    *((_WORD *)&v59[a3[5]].Next + 4) = __ROR2__(v49, 8);
    LODWORD(v59[a3[8]].Next) = 2;
    *((_WORD *)&v59[a3[8]].Next + 4) = __ROR2__(v173, 8);
    LODWORD(v59[a3[42]].Next) = 20;
    *((_QWORD *)&v59[a3[42]].Next + 1) = &SpinLock[58];
    LODWORD(v59[a3[44]].Next) = 20;
    *((_QWORD *)&v59[a3[44]].Next + 1) = &SpinLock[59];
    goto LABEL_92;
  }
  v69 = v197;
  LODWORD(v59[a3[5]].Next) = 2;
  *((_WORD *)&v59[a3[5]].Next + 4) = *((unsigned __int8 *)v69 + 4);
  LODWORD(v59[a3[8]].Next) = 2;
  *((_WORD *)&v59[a3[8]].Next + 4) = *((unsigned __int8 *)v69 + 5);
  LODWORD(v59[a3[34]].Next) = 2;
  v70 = 16LL * a3[34];
  *(_WORD *)((char *)&v59->Next + v70 + 8) = *((unsigned __int8 *)v69 + 4);
  LOBYTE(v70) = *((_BYTE *)v69 + 4);
  if ( a4 != 2 )
  {
    if ( (unsigned __int8)(v70 + 0x80) > 1u )
      goto LABEL_92;
    goto LABEL_90;
  }
  if ( (unsigned __int8)v70 <= 0x12u )
  {
    v71 = 418049;
    if ( _bittest(&v71, v70) )
    {
LABEL_90:
      LODWORD(v60->Next) |= 0x8000000u;
      *((_DWORD *)&v60[12].Next + 2) = *(_DWORD *)v69;
    }
  }
LABEL_92:
  v72 = v194;
  v73 = a3[4];
  v74 = a20;
  v75 = 0;
  Context = 0LL;
  LODWORD(v59[v73].Next) = 1;
  *((_BYTE *)&v59[a3[4]].Next + 8) = a9;
  LODWORD(v59[a3[12]].Next) = 4;
  *((_QWORD *)&v59[a3[12]].Next + 1) = &a10;
  LODWORD(v59[a3[13]].Next) = 3;
  *((_DWORD *)&v59[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v72 + 8) + 40LL) + 20LL);
  LODWORD(v59[a3[14]].Next) = 3;
  *((_DWORD *)&v59[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v72 + 8) + 40LL) + 24LL);
  LODWORD(v59[a3[11]].Next) = 1;
  *((_BYTE *)&v59[a3[11]].Next + 8) = v74;
  LODWORD(v59[a3[19]].Next) = 3;
  *((_DWORD *)&v59[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v72 + 8) + 8LL);
  v76 = v182;
  if ( v182[5][5] == 131 )
  {
    if ( v183 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v182,
                                             v72,
                                             0,
                                             v183,
                                             (__int64)&Context,
                                             0LL);
      v76 = (int **)Context;
      v80 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v75 = *((_DWORD *)Context + 12);
        IppDereferenceInterface(Context);
      }
      if ( v80 == -1073741802 || v80 == -1073741267 )
      {
        LOBYTE(v79) = 1;
        IppResolveNeighbor(v183, 0LL, v79, 0LL);
      }
      if ( !v75 && v182[5][6] == 14 )
        v75 = WfpQueryForSingleProfile(v76, v78, v79);
      v74 = a20;
    }
  }
  else
  {
    v75 = *((_DWORD *)v182 + 12);
  }
  v168 = v75;
  v81 = v194;
  AlepFillEdgeInterfaceRelatedFields(
    (__int64)v76,
    a3,
    0LL,
    0LL,
    (__int64)v182,
    v194,
    v183,
    0,
    a16,
    v168,
    0,
    (__int64)v59);
  v82 = v182 + 9;
  v83 = (int)v196;
  LODWORD(v59[a3[35]].Next) = 4;
  *((_QWORD *)&v59[a3[35]].Next + 1) = v82;
  if ( WfpAleFindPeerInformationForPeerName(a1, a2, v83, v173, (__int64)&v189) || (v84 = v189) == 0 )
  {
    v85 = (int)v193;
  }
  else
  {
    LODWORD(v59[a3[33]].Next) = 12;
    *((_QWORD *)&v59[a3[33]].Next + 1) = *(_QWORD *)(v84 + 64);
    v85 = *(unsigned __int8 *)(v84 + 2);
  }
  v86 = a17;
  v87 = a18;
  if ( a17 && a18 )
  {
    v88 = a18;
    while ( *(_BYTE *)(v88 + 40) )
    {
      v88 = *(_QWORD *)(v88 + 48);
      if ( !v88 )
        goto LABEL_113;
    }
    OriginalAppId = AleGetOriginalAppId(a18);
    v185 = OriginalAppId;
    v89 = OriginalAppId;
    if ( OriginalAppId )
    {
      v220 = *(_QWORD *)(OriginalAppId + 8);
      v219 = *(unsigned __int16 *)(OriginalAppId + 2);
      LODWORD(v59[a3[36]].Next) = 12;
      *((_QWORD *)&v59[a3[36]].Next + 1) = &v219;
      goto LABEL_115;
    }
  }
  else
  {
LABEL_113:
    v89 = v185;
  }
  LODWORD(v59[a3[36]].Next) = 0;
LABEL_115:
  v90 = 0;
  LODWORD(v59[a3[16]].Next) = 3;
  if ( a1 != -136 )
  {
    v90 = 2 * (*(_DWORD *)(a1 + 168) & 1);
    if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
      v90 |= 0x10000u;
  }
  v91 = v90 | 1;
  if ( !v86 )
    v91 = v90;
  v92 = v91 | 0x10;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    v92 = v91;
  v93 = v92 | 0x4000;
  if ( !v85 )
    v93 = v92;
  v94 = v93 | 0x100000;
  if ( !v87 )
    v94 = v93;
  if ( v89 )
    v94 |= 0x200000u;
  *((_DWORD *)&v59[a3[16]].Next + 2) = v94;
  LODWORD(v59[a3[40]].Next) = 3;
  *((_DWORD *)&v59[a3[40]].Next + 2) = ***(_DWORD ***)(v81 + 8);
  v95 = *(_DWORD *)(a1 + 688) == 1;
  v214[1] = 0LL;
  v214[2] = 0LL;
  v214[0] = SpinLock;
  if ( v95 )
    HIDWORD(v60->Next) |= 0x80000u;
  LODWORD(v60->Next) |= 0x80u;
  *((_QWORD *)&v60->Next + 1) = v214;
  v96 = (__int64 *)(&v60[6].Next + 1);
  LODWORD(v60->Next) |= 0x20u;
  v97 = a21;
  v60[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
  LODWORD(v60->Next) |= 0x400u;
  *((_DWORD *)&v60[2].Next + 3) = v97;
  LODWORD(v60->Next) |= 0x800u;
  v98 = v190;
  LODWORD(v60[5].Next) = ***(_DWORD ***)(v81 + 8);
  LODWORD(v60->Next) |= 0x4000u;
  *((_QWORD *)&v60[6].Next + 1) = v98;
  if ( v87 )
  {
    LODWORD(v60->Next) |= 0x20000000u;
    v60[13].Next = (_SLIST_ENTRY *)(v87 + 72);
    if ( *(_DWORD *)(v87 + 328) )
    {
      LODWORD(v60->Next) |= 0x10000000u;
      *((_DWORD *)&v60[12].Next + 3) = *(_DWORD *)(v87 + 328);
    }
  }
  v99 = *(_QWORD *)(a1 + 488);
  v222 = *(_QWORD *)(v99 + 16);
  v221 = *(unsigned __int16 *)(v99 + 10);
  LODWORD(v60->Next) |= 8u;
  v60[3].Next = (_SLIST_ENTRY *)&v221;
  LODWORD(v60->Next) |= 0x10u;
  *((_QWORD *)&v60[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  *(_WORD *)(a1 + 400) = a2;
  KfdGetLayerCacheEpoch(a2, a1 + 376);
  if ( (*(_DWORD *)(a1 + 32) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
    v60 = v179;
  }
  KfdGetLayerCacheEpoch(a2, &v181);
  LODWORD(v60->Next) |= 0x8000u;
  v100 = v208;
  v60[7].Next = *(_SLIST_ENTRY **)v208;
  if ( *(_QWORD *)(v100 + 48) )
  {
    LODWORD(v60->Next) |= 0x4000000u;
    v60[12].Next = *(_SLIST_ENTRY **)(v100 + 48);
  }
  if ( *(_DWORD *)(v100 + 8) )
  {
    LODWORD(v60->Next) |= 0x20000u;
    *((_DWORD *)&v60[7].Next + 2) = *(_DWORD *)(v100 + 8);
  }
  if ( *(_QWORD *)(v100 + 16) )
  {
    LODWORD(v60->Next) |= 0x10000u;
    v60[8].Next = *(_SLIST_ENTRY **)(v100 + 16);
    *((_DWORD *)&v60[8].Next + 2) = *(_DWORD *)(v100 + 24);
  }
  if ( *(_QWORD *)(v100 + 32) )
  {
    LODWORD(v60->Next) |= 0x800000u;
    v60[9].Next = *(_SLIST_ENTRY **)(v100 + 32);
    *((_DWORD *)&v60[9].Next + 2) = *(_DWORD *)(v100 + 40);
  }
  WORD2(SpinLock[13]) = 256;
  SpinLock[14] = 0LL;
  v193 = &SpinLock[13];
  SpinLock[15] = 0LL;
  LODWORD(SpinLock[13]) = 5;
  KfdAleInitializeFlowTable(&SpinLock[6], 0LL);
  v101 = KfdAleAcquireFlowHandleForFlow(a1, SpinLock, &v207);
  v102 = v179;
  if ( !v101 )
  {
    LODWORD(v179->Next) |= 2u;
    v102[2].Next = v207;
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  inserted = 0LL;
  v103 = v212;
  v104 = KfdClassify((unsigned __int16)v191, &v191, v102, v195, 0LL, v212);
  if ( v104 )
  {
    v106 = WfpReportSysErrorAsNtStatus(v105, "KfdClassify", v104);
    v107 = 0;
    goto LABEL_158;
  }
  v109 = *v96;
  v107 = 0;
  if ( v109 && *(_BYTE *)(v109 + 81) )
  {
    v171 = 1;
    if ( !*(_DWORD *)(v109 + 8) )
      v109 = *(_QWORD *)(v109 + 336);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v109 + 84), 0xFFFFFFFF) == 1 )
    {
      v110 = *(void (__fastcall **)(__int64, _QWORD))(v109 + 24);
      *(_BYTE *)(v109 + 81) = 0;
      v110(v109, 0LL);
    }
    v106 = WfpReportSysErrorAsNtStatus(v109, "WfpAleClassify", 259LL);
    v102 = v179;
LABEL_158:
    inserted = v106;
    if ( v106 && (_DWORD)v106 != 259 )
    {
      WfpShimIndicateDiscardGeneral((unsigned __int16)v191, (unsigned int)&v191, (_DWORD)v102, v195, 0, v103);
      goto LABEL_169;
    }
  }
  else if ( *(_DWORD *)v103 == 4097 )
  {
    v106 = WfpReportSysErrorAsNtStatus(v109, "WfpAleClassify", 3221225506LL);
    goto LABEL_158;
  }
  v111 = 0LL;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v111 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v111) )
  {
    if ( v195 )
      v112 = *(_QWORD *)(v195 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v112 = *((_QWORD *)&v102[31].Next + 1);
    IndicateAleSuccessAudit((unsigned __int16)v191, (unsigned int)&v191, (_DWORD)v102, *(_QWORD *)(v103 + 16), v112);
  }
LABEL_169:
  if ( inserted )
    WfpReportError(inserted, "WfpAleClassify");
  if ( v171 )
  {
    WfpAleModifyFlagsAtomic((volatile signed __int32 *)&SpinLock[4], 0x8000u, 1);
    goto LABEL_175;
  }
  if ( inserted )
  {
LABEL_188:
    v31 = v176;
    goto LABEL_189;
  }
LABEL_175:
  v113 = v194;
  if ( (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 480) = v194;
  if ( (unsigned int)(v74 - 3) <= 1 )
  {
    Next = (int)v102[18].Next;
    if ( !Next || Next == 3 && *((_DWORD *)&v102[18].Next + 2) != 1 )
    {
      v154 = (int *)v226;
      v201 = 0;
      v226[0] = 0LL;
      v226[1] = 0LL;
      v209 = *v197;
      if ( a4 == 2 )
        v154 = &v201;
      if ( LODWORD(v102[22].Next) )
        v155 = *((_DWORD *)&v102[22].Next + 2);
      else
        v155 = v186;
      if ( Next )
      {
        v156 = 2;
        if ( *((_DWORD *)&v102[18].Next + 2) == 2 )
          v156 = 10;
        LOBYTE(v66) = v156;
      }
      LODWORD(v209) = 0;
      inserted = WfpAleInsertRemoteEndpoint(
                   (KSPIN_LOCK *)a1,
                   a4,
                   v178,
                   v182,
                   v113,
                   a8,
                   v154,
                   0,
                   a17,
                   (__int64)&v209,
                   a2,
                   v181,
                   1,
                   v183,
                   0LL,
                   (__int64)SpinLock,
                   v155,
                   0,
                   v66,
                   0,
                   (__int64)v102,
                   v177,
                   v202);
      if ( inserted )
        goto LABEL_188;
      if ( (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80u);
    }
    v152 = v177;
    v31 = v176;
    goto LABEL_259;
  }
  v114 = 0;
  if ( LODWORD(v102[21].Next) )
    v115 = *((_DWORD *)&v102[21].Next + 2);
  else
    v115 = 0;
  if ( LODWORD(v102[19].Next) )
    v114 = *((_DWORD *)&v102[19].Next + 2) == 1;
  if ( LODWORD(v102[20].Next) )
    v107 = *((_DWORD *)&v102[20].Next + 2) == 1;
  if ( v114 || v107 )
  {
    v116 = a4;
    v123 = (int *)v225;
    v225[0] = 0LL;
    v225[1] = 0LL;
    v124 = 0;
    v200 = 0;
    v117 = v173;
    if ( !v107 )
      v124 = v173;
    if ( a4 == 2 )
      v123 = &v200;
    inserted = WfpAleInsertRemoteEndpoint(
                 (KSPIN_LOCK *)a1,
                 a4,
                 v178,
                 v182,
                 v113,
                 a8,
                 v123,
                 v124,
                 a17,
                 (__int64)v197,
                 a2,
                 v181,
                 1,
                 v183,
                 0LL,
                 (__int64)SpinLock,
                 0,
                 0,
                 1,
                 v107 + 1,
                 (__int64)v102,
                 v177,
                 v202);
    if ( inserted )
      goto LABEL_188;
    LOBYTE(v125) = 1;
    SetEndpointLooseFiltering(a1, v125);
    if ( v107 )
      SetEndpointLocalOnlyFiltering(v127, v126);
  }
  else
  {
    v116 = a4;
    v117 = v173;
    inserted = WfpAleInsertRemoteEndpoint(
                 (KSPIN_LOCK *)a1,
                 a4,
                 v178,
                 v182,
                 v113,
                 a8,
                 v196,
                 v173,
                 a17,
                 (__int64)v197,
                 a2,
                 v181,
                 1,
                 v183,
                 0LL,
                 (__int64)SpinLock,
                 v115,
                 0,
                 1,
                 0,
                 (__int64)v102,
                 v177,
                 v202);
    if ( inserted )
      goto LABEL_188;
  }
  v128 = v177;
  v129 = *v177;
  v130 = *v177;
  if ( v189 && *(_BYTE *)(v189 + 1) && gAleEnableNameOnSecureSocket )
  {
    v131 = v129[14].Next;
    if ( v131 && _InterlockedExchangeAdd((volatile signed __int32 *)&v131[1].Next + 2, 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation(v131);
    v132 = v189;
    v129[14].Next = (_SLIST_ENTRY *)v189;
    _InterlockedAdd((volatile signed __int32 *)(v132 + 24), 1u);
    _InterlockedOr((volatile signed __int32 *)&v129[2], 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)&v129[2].Next + 1, 0xFFFFFFFE);
    v130 = *v128;
    v117 = v173;
  }
  v133 = (int)v130[2].Next;
  inserted = 0LL;
  if ( (v133 & 0x4000) == 0 )
  {
    if ( !v171 )
    {
      v150 = v190;
      _InterlockedAdd(*(volatile signed __int32 **)(v190 + 48), 1u);
      v151 = *(volatile signed __int32 **)(v150 + 64);
      v130[16].Next = (_SLIST_ENTRY *)v151;
      _InterlockedAdd(v151, 1u);
    }
    goto LABEL_241;
  }
  if ( (v133 & 0x8000) != 0 )
  {
LABEL_241:
    v149 = v177;
    v31 = v176;
    goto LABEL_242;
  }
  v134 = v190;
  v135 = v117;
  v136 = v196;
  v137 = (int)v196;
  *(_QWORD *)(v190 + 16) = v130;
  v130[16].Next = *(_SLIST_ENTRY **)(v134 + 64);
  if ( !WfpAleAcquirePeerInformation(a1, v116, v137, v135, (__int64)&v130[14]) )
    _InterlockedOr((volatile signed __int32 *)&v130[2], 0x10000u);
  v138 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v176);
  v31 = v176;
  inserted = v138;
  if ( !v138 )
  {
    memset(v176, 0, 0x150uLL);
    v139 = v208;
    v140 = *(_DWORD *)(v208 + 24);
    if ( !v140 || (inserted = WfpPoolAllocNonPaged(v140, 0x55656C41u, &v187)) == 0 )
    {
      v141 = *(_DWORD *)(v139 + 40);
      if ( !v141 || (inserted = WfpPoolAllocNonPaged(v141, 0x55656C41u, &v188)) == 0 )
      {
        v142 = (_OWORD *)v190;
        v143 = v31;
        do
        {
          *v143 = *v142;
          v143[1] = v142[1];
          v143[2] = v142[2];
          v143[3] = v142[3];
          v143[4] = v142[4];
          v143[5] = v142[5];
          v143[6] = v142[6];
          v143 += 8;
          v144 = v142[7];
          v142 += 8;
          *(v143 - 1) = v144;
          --v66;
        }
        while ( v66 );
        *v143 = *v142;
        v143[1] = v142[1];
        v143[2] = v142[2];
        v143[3] = v142[3];
        v143[4] = v142[4];
        *((_QWORD *)&v31[17].Next + 1) = v195;
        v145 = v187;
        v187 = 0LL;
        v31[18].Next = v145;
        *((_DWORD *)&v31[18].Next + 2) = *(_DWORD *)(v139 + 24);
        v146 = v188;
        v188 = 0LL;
        v31[19].Next = v146;
        *((_DWORD *)&v31[19].Next + 2) = *(_DWORD *)(v139 + 40);
        NetioReferenceNetBufferList(*((_QWORD *)&v31[17].Next + 1));
        if ( !(unsigned int)EvaluateCurrentState(&g_Feature_2628155704_63076217_FeatureDescriptorDetails) )
        {
          inserted = WfpAleSecureSocketAdd(
                       (_DWORD)v130,
                       *((unsigned __int16 *)&v130[2].Next + 4),
                       (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                       (_DWORD)v31,
                       (__int64)v136);
          goto LABEL_235;
        }
        v147 = (__int64)v130[2].Next & 0x8000;
        WfpAleModifyFlagsAtomic((volatile signed __int32 *)&v130[2], 0x8000u, 1);
        inserted = WfpAleSecureSocketAdd(
                     (_DWORD)v130,
                     *((unsigned __int16 *)&v130[2].Next + 4),
                     (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                     (_DWORD)v31,
                     (__int64)v196);
        if ( !inserted )
          goto LABEL_236;
        if ( !v147 )
          WfpAleModifyFlagsAtomic((volatile signed __int32 *)&v130[2], 0x8000u, 0);
LABEL_235:
        if ( !inserted )
        {
LABEL_236:
          v176 = 0LL;
          v31 = 0LL;
          v148 = EvaluateCurrentState(&g_Feature_2628155704_63076217_FeatureDescriptorDetails);
          v149 = v177;
          if ( !v148 )
            WfpAleModifyFlagsAtomic((volatile signed __int32 *)&(*v177)[2], 0x8000u, 1);
          v171 = 1;
          *(_BYTE *)(v190 + 81) = 1;
          *v213 = 1;
LABEL_242:
          WfpAleModifyFlagsAtomic((volatile signed __int32 *)&(*v149)[2], 0x100000u, 1);
LABEL_259:
          if ( *v152 && v185 )
            WfpAleModifyFlagsAtomic((volatile signed __int32 *)&(*v152)[2].Next + 1, 0x10000u, 1);
        }
      }
    }
  }
LABEL_189:
  v33 = v169;
  v34 = v170;
LABEL_190:
  if ( v204 )
  {
    WfpPoolFree(&v204);
    v204 = 0LL;
    LODWORD(v203) = 0;
  }
  if ( v31 )
  {
    v118 = *((_QWORD *)&v31[17].Next + 1);
    if ( v118 )
      NetioDereferenceNetBufferList(v118, 0LL);
    if ( v31[18].Next )
      WfpPoolFree((void **)&v31[18].Next);
    if ( v31[19].Next )
      WfpPoolFree((void **)&v31[19].Next);
    v119 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v120 = *((_QWORD *)authorizeContextPPLookasideList + 4);
    v121 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    if ( v119 < *(_DWORD *)authorizeContextPPLookasideList )
      v121 = v119;
    v122 = *(_QWORD *)(v120 + 8 * v121);
    if ( !*(_BYTE *)(v122 + 112) )
      PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v120 + 8 * v121));
    ++*(_DWORD *)(v122 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v122) < *(_WORD *)(v122 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v122, v176);
    }
    else
    {
      ++*(_DWORD *)(v122 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v122 + 56))(v176, v122);
    }
  }
  if ( v187 )
    WfpPoolFree((void **)&v187);
  if ( v188 )
    WfpPoolFree((void **)&v188);
  if ( v189 )
    WfpAleDerefPeerInformationFromEndpoint(a1);
  if ( SpinLock[27] )
    WfpAlepFreePeerTokenInformation(&SpinLock[27]);
  if ( SpinLock[9] )
    KfdAleNotifyFlowDeletion(&SpinLock[6]);
  if ( v171 )
    inserted = 259LL;
  if ( v33 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * LockArray_high + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * LockArray_high + 32) = 0;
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
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v159 + 8 * v160));
      ++*(_DWORD *)(v161 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v161) < *(_WORD *)(v161 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v161, v179);
      }
      else
      {
        ++*(_DWORD *)(v161 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v161 + 56))(v179, v161);
      }
      v162 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v163 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v164 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v162 < *(_DWORD *)gIncomingValuesLookasideList )
        v164 = v162;
      v165 = *(_QWORD *)(v163 + 8 * v164);
      if ( !*(_BYTE *)(v165 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v163 + 8 * v164));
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
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v166 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v166 - 4) <= 1 )
          *v166 = 0;
      }
      KeLowerIrql(v34);
    }
  }
  if ( inserted )
    WfpReportError(inserted, "WfpAlepAuthorizeSend");
  return inserted;
}
