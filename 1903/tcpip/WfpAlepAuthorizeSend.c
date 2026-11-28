/*
 * XREFs of WfpAlepAuthorizeSend @ 0x1C004AEB4
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C004817C (WfpAleAuthorizeSend.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0002350 (WfpShimIndicateDiscardGeneral.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0044B30 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C004909C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C004BEE0 (WfpAleFindPeerInformationForPeerName.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0081834 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepFreePeerInformation @ 0x1C0082E00 (WfpAlepFreePeerInformation.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0088614 (WfpRaiseIrqlToDispatchLevel.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C008A2C4 (SetEndpointLocalOnlyFiltering.c)
 *     SetEndpointLooseFiltering @ 0x1C008A2E8 (SetEndpointLooseFiltering.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00C5A64 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C6BFC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0158C54 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C015D0DC (AleGetOriginalAppId.c)
 *     AleSetFlowPreclassified @ 0x1C015E6F4 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015FA70 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C01617A0 (WfpAleSecureSocketAdd.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C016A550 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleAcquirePeerInformation @ 0x1C016AE08 (WfpAleAcquirePeerInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4960 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpAlepAuthorizeSend(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _OWORD *a7,
        __int16 a8,
        char a9,
        char a10,
        _DWORD *a11,
        _DWORD *a12,
        __int16 a13,
        _QWORD *a14,
        _DWORD *a15,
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
  _DWORD *v30; // r12
  PSLIST_ENTRY v31; // rdi
  __int64 v33; // rcx
  char v34; // r13
  int v35; // eax
  __int64 CurrentIrql; // rax
  KIRQL v37; // r12
  unsigned int v38; // edi
  int v39; // r12d
  int v40; // esi
  __int64 inserted; // rbx
  signed int v42; // r13d
  PSLIST_ENTRY v43; // rsi
  PSLIST_ENTRY v44; // rdi
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rax
  void *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // r12
  _SLIST_ENTRY *v51; // rcx
  int v52; // ecx
  unsigned __int16 v53; // r13
  __int64 v54; // r10
  __int64 v55; // rax
  int v56; // ebx
  char v57; // cl
  _DWORD *v58; // rcx
  __int64 v59; // rbx
  int v60; // r8d
  int v61; // r9d
  char v62; // r10
  __int64 v63; // r8
  __int64 v64; // r11
  int v65; // ecx
  int v66; // edx
  int v67; // ecx
  int v68; // eax
  int v69; // ecx
  bool v70; // zf
  __int64 v71; // r14
  __int64 *v72; // rsi
  int v73; // eax
  _DWORD **v74; // rax
  __int64 v75; // rcx
  KSPIN_LOCK *v76; // r13
  __int64 v77; // rax
  PSLIST_ENTRY v78; // rdi
  __int64 v79; // r14
  __int64 v80; // r9
  int v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rcx
  bool v84; // si
  __int64 v85; // rdx
  __int64 v86; // r9
  bool v87; // al
  int v88; // ecx
  unsigned __int16 v89; // r14
  unsigned __int16 v90; // di
  unsigned int v91; // r10d
  PSLIST_ENTRY *v92; // rcx
  PSLIST_ENTRY v93; // rbx
  PSLIST_ENTRY v94; // rsi
  int v95; // eax
  __int64 v96; // rdx
  volatile signed __int32 *v97; // rax
  __int64 v98; // rax
  _BYTE *v99; // rsi
  __int64 v100; // rdi
  _QWORD *v102; // r8
  __int64 v103; // rax
  int Next; // ecx
  int *v105; // rdx
  int v106; // r11d
  __int64 v107; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v109; // r8
  int v110; // r12d
  int v111; // ecx
  __int64 v112; // rcx
  unsigned int v113; // edx
  __int64 v114; // r8
  __int64 v115; // rax
  __int64 v116; // rbx
  _DWORD *v117; // rcx
  __int16 v118; // ax
  __int64 v119; // rcx
  _DWORD *v120; // rcx
  int v121; // eax
  int v122; // eax
  __int64 v123; // rcx
  int v124; // edx
  __int64 v125; // rdx
  __int64 v126; // rax
  __int64 OriginalAppId; // rax
  void (__fastcall *v128)(__int64, _QWORD); // rax
  __int64 v129; // rax
  int *v130; // rcx
  __int16 v131; // dx
  __int64 v132; // rdx
  __int64 v133; // rdx
  __int64 v134; // rcx
  _SLIST_ENTRY *v135; // rcx
  __int64 v136; // rdx
  __int64 v137; // rax
  int v138; // r8d
  __int64 v139; // rax
  unsigned int v140; // eax
  unsigned int v141; // eax
  __int64 v142; // r14
  _OWORD *v143; // rax
  _OWORD *v144; // rcx
  __int128 v145; // xmm1
  _SLIST_ENTRY *v146; // rax
  _SLIST_ENTRY *v147; // rax
  _BYTE *v148; // rax
  char v149; // al
  __int64 v150; // rcx
  unsigned int v151; // edx
  __int64 v152; // r8
  __int64 v153; // rax
  __int64 v154; // rdi
  __int64 v155; // r8
  __int64 v156; // r9
  __int64 v157; // rax
  __int64 v158; // rdi
  __int64 v159; // r8
  __int64 v160; // r9
  __int64 v161; // rax
  __int64 v162; // rdi
  _DWORD *v163; // rcx
  __int64 v164; // [rsp+28h] [rbp-118h]
  int v165; // [rsp+48h] [rbp-F8h]
  __int64 v166; // [rsp+A0h] [rbp-A0h]
  char v167; // [rsp+C0h] [rbp-80h]
  KIRQL v168; // [rsp+C1h] [rbp-7Fh]
  char v169; // [rsp+C2h] [rbp-7Eh]
  KIRQL NewIrql; // [rsp+C3h] [rbp-7Dh]
  __int16 v171; // [rsp+C8h] [rbp-78h]
  PSLIST_ENTRY v174; // [rsp+D8h] [rbp-68h] BYREF
  PSLIST_ENTRY v175; // [rsp+E0h] [rbp-60h] BYREF
  int v176; // [rsp+E8h] [rbp-58h]
  PSLIST_ENTRY ListEntry; // [rsp+F0h] [rbp-50h] BYREF
  int v178; // [rsp+F8h] [rbp-48h] BYREF
  _DWORD *v179; // [rsp+100h] [rbp-40h]
  PSLIST_ENTRY *v180; // [rsp+108h] [rbp-38h]
  __int64 v181; // [rsp+110h] [rbp-30h]
  int v182; // [rsp+118h] [rbp-28h] BYREF
  int v183; // [rsp+11Ch] [rbp-24h]
  int v184; // [rsp+120h] [rbp-20h]
  _SLIST_ENTRY *v185; // [rsp+128h] [rbp-18h] BYREF
  __int64 v186; // [rsp+130h] [rbp-10h] BYREF
  __int64 v187; // [rsp+138h] [rbp-8h]
  _SLIST_ENTRY *v188; // [rsp+140h] [rbp+0h] BYREF
  __int64 v189; // [rsp+148h] [rbp+8h] BYREF
  PSLIST_ENTRY v190; // [rsp+150h] [rbp+10h]
  __int64 v191; // [rsp+158h] [rbp+18h]
  _QWORD *v192; // [rsp+160h] [rbp+20h]
  __int64 v193; // [rsp+168h] [rbp+28h]
  __int64 v194; // [rsp+170h] [rbp+30h]
  _DWORD *v195; // [rsp+178h] [rbp+38h]
  __int128 v196; // [rsp+180h] [rbp+40h] BYREF
  int v197; // [rsp+190h] [rbp+50h]
  int v198; // [rsp+194h] [rbp+54h] BYREF
  _BYTE *v199; // [rsp+198h] [rbp+58h]
  KSPIN_LOCK *v200; // [rsp+1A0h] [rbp+60h]
  int v201; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v202; // [rsp+1B0h] [rbp+70h] BYREF
  __int64 v203; // [rsp+1B8h] [rbp+78h] BYREF
  __int64 v204; // [rsp+1C0h] [rbp+80h] BYREF
  __int64 *v205; // [rsp+1C8h] [rbp+88h]
  KSPIN_LOCK v206; // [rsp+1D0h] [rbp+90h] BYREF
  PVOID Context; // [rsp+1D8h] [rbp+98h] BYREF
  _SLIST_ENTRY *v208; // [rsp+1E0h] [rbp+A0h] BYREF
  __int64 v209; // [rsp+1E8h] [rbp+A8h] BYREF
  __int64 v210; // [rsp+1F0h] [rbp+B0h] BYREF
  __int128 *v211; // [rsp+1F8h] [rbp+B8h]
  KSPIN_LOCK *v212; // [rsp+200h] [rbp+C0h] BYREF
  __int64 v213; // [rsp+208h] [rbp+C8h]
  __int64 v214; // [rsp+210h] [rbp+D0h]
  __int64 v215; // [rsp+218h] [rbp+D8h] BYREF
  __int64 v216; // [rsp+220h] [rbp+E0h]
  __int64 v217; // [rsp+228h] [rbp+E8h] BYREF
  __int64 v218; // [rsp+230h] [rbp+F0h]
  __int64 v219; // [rsp+238h] [rbp+F8h] BYREF
  __int64 v220; // [rsp+240h] [rbp+100h]
  __int64 v221; // [rsp+248h] [rbp+108h] BYREF
  __int64 v222; // [rsp+250h] [rbp+110h]
  __int64 v223; // [rsp+258h] [rbp+118h]
  __int64 v224; // [rsp+260h] [rbp+120h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+268h] [rbp+128h] BYREF
  KSPIN_LOCK SpinLock[60]; // [rsp+280h] [rbp+140h] BYREF
  _QWORD v227[2]; // [rsp+460h] [rbp+320h] BYREF
  _QWORD v228[2]; // [rsp+470h] [rbp+330h] BYREF

  v30 = a25;
  v31 = 0LL;
  v193 = a6;
  v195 = a11;
  v171 = a13;
  v192 = a14;
  v179 = a15;
  v191 = a19;
  v181 = a22;
  v194 = a23;
  v200 = a24;
  v199 = a27;
  v224 = a28;
  v176 = a5;
  v212 = 0LL;
  v213 = 0LL;
  v214 = 0LL;
  v169 = 0;
  v215 = 0LL;
  v216 = 0LL;
  v202 = 0LL;
  v203 = 0LL;
  v219 = 0LL;
  v220 = 0LL;
  v217 = 0LL;
  v218 = 0LL;
  v221 = 0LL;
  v222 = 0LL;
  v189 = 0LL;
  v190 = 0LL;
  v204 = 0LL;
  v205 = 0LL;
  NewIrql = 0;
  v223 = (__int64)a25;
  v180 = a26;
  v174 = 0LL;
  memset(SpinLock, 0, sizeof(SpinLock));
  v34 = 0;
  v184 = 0;
  v186 = 0LL;
  v183 = 0;
  v208 = 0LL;
  v188 = 0LL;
  v185 = 0LL;
  v187 = 0LL;
  *a26 = 0LL;
  if ( a17 && a18 && (!*(_DWORD *)(a18 + 328) || !*(_QWORD *)(a18 + 336)) )
  {
    *v30 = 4097;
    v37 = 0;
    inserted = WfpReportSysErrorAsNtStatus(v33, (int)"WfpAlepAuthorizeSend", -1073741790);
    goto LABEL_91;
  }
  KeInitializeSpinLock(SpinLock);
  v35 = *(_DWORD *)(a1 + 32);
  LODWORD(SpinLock[1]) = 0;
  if ( (v35 & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x10u);
  v34 = 1;
  v167 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v168 = CurrentIrql;
    NewIrql = 1;
    v37 = CurrentIrql;
  }
  else
  {
    v37 = 0;
    v168 = 0;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v175) )
        goto LABEL_163;
      v113 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v114 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v115 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v113 < *(_DWORD *)gIncomingValuesLookasideList )
        v115 = v113;
      v116 = *(_QWORD *)(v114 + 8 * v115);
      if ( !*(_BYTE *)(v116 + 112) )
        PplpLazyInitializeLookasideList(
          gIncomingValuesLookasideList,
          *(_QWORD *)(v114 + 8 * v115),
          v114,
          gIncomingValuesLookasideList);
      ++*(_DWORD *)(v116 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v116) < *(_WORD *)(v116 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v116, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v116 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v116 + 56))(ListEntry, v116);
      }
    }
    v34 = 0;
    ListEntry = 0LL;
    v175 = 0LL;
    v167 = 0;
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v117 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v117 - 4) <= 1 )
          *v117 = 0;
      }
      KeLowerIrql(v37);
      v34 = 0;
      v167 = 0;
    }
LABEL_163:
    if ( !v34 )
    {
      v31 = v174;
      inserted = WfpReportSysErrorAsNtStatus(v112, (int)"WfpAlepAuthorizeSend", -1073741670);
      goto LABEL_91;
    }
    goto LABEL_9;
  }
  ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
  v175 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
  *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
  v167 = 1;
LABEL_9:
  if ( a4 == 2 )
  {
    v38 = 82;
    v39 = 85;
  }
  else
  {
    v38 = 86;
    v39 = 89;
  }
  do
  {
    v182 = 0;
    v206 = 0LL;
    v40 = 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    inserted = 0LL;
    v210 = 0LL;
    v211 = 0LL;
    v197 = 0;
    v42 = v38;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v38) )
      goto LABEL_12;
    LOWORD(v210) = v38;
    v196 = 0uLL;
    HIDWORD(v210) = word_1C01CF5A0[2 * v38 - 164];
    v211 = &v196;
    if ( v38 != 82 )
    {
      switch ( v38 )
      {
        case 'S':
          goto LABEL_175;
        case 'T':
          goto LABEL_173;
        case 'U':
          goto LABEL_172;
      }
      if ( v38 != 86 )
      {
        if ( v38 != 87 )
        {
          if ( v38 == 88 )
LABEL_173:
            v118 = a8;
          else
LABEL_172:
            v118 = v171;
          v119 = 2LL * word_1C01CF5A0[2 * v38 - 163];
          *((_DWORD *)&v196 + 2 * v119) = 2;
          *((_WORD *)&v196 + 4 * v119 + 4) = __ROR2__(v118, 8);
          goto LABEL_182;
        }
LABEL_175:
        v120 = a12;
        goto LABEL_177;
      }
    }
    v120 = a7;
LABEL_177:
    if ( !v120 )
      goto LABEL_12;
    v121 = 3;
    if ( a4 != 2 )
      v121 = 11;
    if ( *v120 != v121 )
      goto LABEL_12;
    *(&v196 + word_1C01CF5A0[2 * v38 - 163]) = *(_OWORD *)v120;
LABEL_182:
    v122 = KfdPreClassify((unsigned __int16)v38, &v210, &v206);
    if ( v122 )
    {
      inserted = WfpReportSysErrorAsNtStatus(v123, (int)"KfdPreClassify", v122);
    }
    else
    {
      v40 = 1;
      v197 = 1;
    }
    if ( !inserted )
      goto LABEL_13;
    WfpReportError(inserted, (int)"WfpAlePreClassifyForLayer");
LABEL_12:
    if ( inserted )
    {
      WfpReportError(inserted, (int)"WfpAlePreClassify");
      goto LABEL_89;
    }
LABEL_13:
    if ( v40 )
    {
      AleSetFlowPreclassified(SpinLock, v38);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v38, &v182);
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( LODWORD(SpinLock[1]) )
        ;
      v124 = (int)(v38 - 82) % 4;
      SpinLock[v124 + 56] = v206;
      *((_DWORD *)&SpinLock[48] + v124) = v182;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    ++v38;
  }
  while ( v42 < v39 );
  v43 = ListEntry;
  memset(ListEntry, 0, 0x290uLL);
  v44 = v175;
  memset(v175, 0, 0x280uLL);
  v205 = &v204;
  v204 = (__int64)&v204;
  v44[39].Next = (_SLIST_ENTRY *)&v204;
  v45 = *(_QWORD *)(a1 + 488);
  LOWORD(v189) = a2;
  HIDWORD(v189) = *a3;
  v190 = v43;
  v216 = *(_QWORD *)(v45 + 16);
  LODWORD(v215) = *(unsigned __int16 *)(v45 + 10);
  LODWORD(v43[a3[1]].Next) = 12;
  *((_QWORD *)&v43[a3[1]].Next + 1) = &v215;
  v46 = *(_QWORD *)(a1 + 496);
  v218 = v46 + 136;
  LODWORD(v217) = *(_DWORD *)(v46 + 48);
  LODWORD(v43[a3[2]].Next) = 16;
  *((_QWORD *)&v43[a3[2]].Next + 1) = &v217;
  v47 = *(_QWORD *)(a1 + 496);
  v48 = *(void **)(v47 + 200);
  if ( v48 )
  {
    if ( (*(_DWORD *)(v47 + 188) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x2000000u);
      v44 = v175;
      v43 = ListEntry;
    }
  }
  else
  {
    v48 = &gAleNullSid;
  }
  v44[35].Next = (_SLIST_ENTRY *)a1;
  LODWORD(v43[a3[37]].Next) = 13;
  *((_QWORD *)&v43[a3[37]].Next + 1) = v48;
  v49 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
  if ( v49 )
  {
    inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 32LL), &v202);
    if ( inserted )
      goto LABEL_89;
  }
  LODWORD(v43[a3[38]].Next) = 12;
  v50 = 2LL;
  *((_QWORD *)&v43[a3[38]].Next + 1) = &v202;
  v51 = (_SLIST_ENTRY *)a12;
  v43[a3[3]] = *(PSLIST_ENTRY)a7;
  v43[a3[7]] = *v51;
  LODWORD(v43[a3[41]].Next) = 20;
  *((_QWORD *)&v43[a3[41]].Next + 1) = &SpinLock[56];
  LODWORD(v43[a3[43]].Next) = 20;
  *((_QWORD *)&v43[a3[43]].Next + 1) = &SpinLock[57];
  v52 = v176;
  LODWORD(v43[a3[6]].Next) = 1;
  *((_BYTE *)&v43[a3[6]].Next + 8) = v52;
  if ( v52 == 1 && a4 == 2 || a4 == 23 && v52 == 58 )
  {
    v102 = v192;
    LODWORD(v43[a3[5]].Next) = 2;
    *((_WORD *)&v43[a3[5]].Next + 4) = *((unsigned __int8 *)v102 + 4);
    LODWORD(v43[a3[8]].Next) = 2;
    *((_WORD *)&v43[a3[8]].Next + 4) = *((unsigned __int8 *)v102 + 5);
    LODWORD(v43[a3[34]].Next) = 2;
    v103 = 16LL * a3[34];
    *(_WORD *)((char *)&v43->Next + v103 + 8) = *((unsigned __int8 *)v102 + 4);
    LOBYTE(v103) = *((_BYTE *)v102 + 4);
    if ( a4 == 2 )
    {
      if ( (unsigned __int8)v103 <= 0x12u )
      {
        v111 = 418049;
        if ( _bittest(&v111, v103) )
          goto LABEL_144;
      }
    }
    else
    {
      if ( (unsigned __int8)(v103 + 0x80) > 1u )
        goto LABEL_116;
LABEL_144:
      LODWORD(v44->Next) |= 0x8000000u;
      *((_DWORD *)&v44[12].Next + 2) = *(_DWORD *)v102;
    }
LABEL_116:
    v53 = v171;
  }
  else
  {
    v53 = v171;
    LODWORD(v43[a3[5]].Next) = 2;
    *((_WORD *)&v43[a3[5]].Next + 4) = __ROR2__(a8, 8);
    LODWORD(v43[a3[8]].Next) = 2;
    *((_WORD *)&v43[a3[8]].Next + 4) = __ROR2__(v171, 8);
    LODWORD(v43[a3[42]].Next) = 20;
    *((_QWORD *)&v43[a3[42]].Next + 1) = &SpinLock[58];
    LODWORD(v43[a3[44]].Next) = 20;
    *((_QWORD *)&v43[a3[44]].Next + 1) = &SpinLock[59];
  }
  v54 = v193;
  v55 = a3[4];
  Context = 0LL;
  v56 = 0;
  LODWORD(v43[v55].Next) = 1;
  *((_BYTE *)&v43[a3[4]].Next + 8) = a9;
  LODWORD(v43[a3[12]].Next) = 4;
  *((_QWORD *)&v43[a3[12]].Next + 1) = &a10;
  LODWORD(v43[a3[13]].Next) = 3;
  *((_DWORD *)&v43[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v54 + 8) + 40LL) + 20LL);
  LODWORD(v43[a3[14]].Next) = 3;
  v57 = a20;
  *((_DWORD *)&v43[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v54 + 8) + 40LL) + 24LL);
  LODWORD(v43[a3[11]].Next) = 1;
  *((_BYTE *)&v43[a3[11]].Next + 8) = v57;
  LODWORD(v43[a3[19]].Next) = 3;
  *((_DWORD *)&v43[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v54 + 8) + 8LL);
  v58 = v179;
  if ( *(_DWORD *)(*((_QWORD *)v179 + 5) + 20LL) == 131 )
  {
    if ( v181 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v179,
                                             v54,
                                             0,
                                             v181,
                                             (__int64)&Context,
                                             0LL);
      v58 = Context;
      v110 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v56 = *((_DWORD *)Context + 12);
        IppDereferenceInterface(Context);
      }
      if ( v110 == -1073741802 || v110 == -1073741267 )
      {
        LOBYTE(v109) = 1;
        IppResolveNeighbor(v181, 0LL, v109, 0LL);
      }
      if ( !v56 && *(_DWORD *)(*((_QWORD *)v179 + 5) + 24LL) == 14 )
        v56 = WfpQueryForSingleProfile(v58);
      v50 = 2LL;
    }
  }
  else
  {
    v56 = v179[12];
  }
  v165 = v56;
  v59 = v193;
  AlepFillEdgeInterfaceRelatedFields(
    (__int64)v58,
    a3,
    0LL,
    0LL,
    (__int64)v179,
    v193,
    v181,
    0,
    a16,
    v165,
    0,
    (__int64)v43);
  v60 = (int)v195;
  LODWORD(v43[a3[35]].Next) = 4;
  *((_QWORD *)&v43[a3[35]].Next + 1) = v179 + 18;
  if ( WfpAleFindPeerInformationForPeerName(a1, a2, v60, v53, (__int64)&v186) || (v125 = v186) == 0 )
  {
    v61 = v183;
  }
  else
  {
    LODWORD(v43[a3[33]].Next) = 12;
    *((_QWORD *)&v43[a3[33]].Next + 1) = *(_QWORD *)(v125 + 64);
    v61 = *(unsigned __int8 *)(v125 + 2);
  }
  v62 = a17;
  v63 = a18;
  if ( !a17 || !a18 )
  {
LABEL_27:
    v64 = v187;
    goto LABEL_28;
  }
  v126 = a18;
  while ( *(_BYTE *)(v126 + 40) )
  {
    v126 = *(_QWORD *)(v126 + 48);
    if ( !v126 )
      goto LABEL_27;
  }
  OriginalAppId = AleGetOriginalAppId(a18);
  v187 = OriginalAppId;
  v64 = OriginalAppId;
  if ( OriginalAppId )
  {
    v220 = *(_QWORD *)(OriginalAppId + 8);
    LODWORD(v219) = *(unsigned __int16 *)(OriginalAppId + 2);
    LODWORD(v43[a3[36]].Next) = 12;
    *((_QWORD *)&v43[a3[36]].Next + 1) = &v219;
  }
  else
  {
LABEL_28:
    LODWORD(v43[a3[36]].Next) = 0;
  }
  v65 = 0;
  LODWORD(v43[a3[16]].Next) = 3;
  if ( a1 != -136 )
  {
    v65 = 2 * (*(_DWORD *)(a1 + 168) & 1);
    if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
      v65 |= 0x10000u;
  }
  v66 = v65 | 1;
  if ( !v62 )
    v66 = v65;
  v67 = v66 | 0x10;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    v67 = v66;
  v68 = v67 | 0x4000;
  if ( !v61 )
    v68 = v67;
  v69 = v68 | 0x100000;
  if ( !v63 )
    v69 = v68;
  if ( v64 )
    v69 |= 0x200000u;
  *((_DWORD *)&v43[a3[16]].Next + 2) = v69;
  LODWORD(v43[a3[40]].Next) = 3;
  *((_DWORD *)&v43[a3[40]].Next + 2) = ***(_DWORD ***)(v59 + 8);
  v70 = *(_DWORD *)(a1 + 688) == 1;
  v213 = 0LL;
  v214 = 0LL;
  v212 = SpinLock;
  if ( v70 )
    HIDWORD(v44->Next) |= 0x80000u;
  LODWORD(v44->Next) |= 0x80u;
  v71 = v191;
  v72 = (__int64 *)(&v44[6].Next + 1);
  *((_QWORD *)&v44->Next + 1) = &v212;
  LODWORD(v44->Next) |= 0x20u;
  v73 = a21;
  v44[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
  LODWORD(v44->Next) |= 0x400u;
  *((_DWORD *)&v44[2].Next + 3) = v73;
  LODWORD(v44->Next) |= 0x800u;
  v74 = *(_DWORD ***)(v59 + 8);
  inserted = 0LL;
  LODWORD(v44[5].Next) = **v74;
  LODWORD(v44->Next) |= 0x4000u;
  *((_QWORD *)&v44[6].Next + 1) = v71;
  if ( v63 )
  {
    LODWORD(v44->Next) |= 0x20000000u;
    v44[13].Next = (_SLIST_ENTRY *)(v63 + 72);
    if ( *(_DWORD *)(v63 + 328) )
    {
      LODWORD(v44->Next) |= 0x10000000u;
      *((_DWORD *)&v44[12].Next + 3) = *(_DWORD *)(v63 + 328);
    }
  }
  v75 = *(_QWORD *)(a1 + 488);
  v222 = *(_QWORD *)(v75 + 16);
  LODWORD(v221) = *(unsigned __int16 *)(v75 + 10);
  LODWORD(v44->Next) |= 8u;
  v44[3].Next = (_SLIST_ENTRY *)&v221;
  LODWORD(v44->Next) |= 0x10u;
  *((_QWORD *)&v44[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  *(_WORD *)(a1 + 400) = a2;
  KfdGetLayerCacheEpoch(a2, a1 + 376);
  if ( (*(_DWORD *)(a1 + 32) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
    v44 = v175;
  }
  KfdGetLayerCacheEpoch(a2, &v178);
  LODWORD(v44->Next) |= 0x8000u;
  v76 = v200;
  v44[7].Next = (_SLIST_ENTRY *)*v200;
  if ( v76[6] )
  {
    LODWORD(v44->Next) |= 0x4000000u;
    v44[12].Next = (_SLIST_ENTRY *)v76[6];
  }
  if ( *((_DWORD *)v76 + 2) )
  {
    LODWORD(v44->Next) |= 0x20000u;
    *((_DWORD *)&v44[7].Next + 2) = *((_DWORD *)v76 + 2);
  }
  if ( v76[2] )
  {
    LODWORD(v44->Next) |= 0x10000u;
    v44[8].Next = (_SLIST_ENTRY *)v76[2];
    *((_DWORD *)&v44[8].Next + 2) = *((_DWORD *)v76 + 6);
  }
  if ( v76[4] )
  {
    LODWORD(v44->Next) |= 0x800000u;
    v44[9].Next = (_SLIST_ENTRY *)v76[4];
    *((_DWORD *)&v44[9].Next + 2) = *((_DWORD *)v76 + 10);
  }
  WORD2(SpinLock[13]) = 256;
  SpinLock[14] = 0LL;
  v200 = &SpinLock[13];
  SpinLock[15] = 0LL;
  LODWORD(SpinLock[13]) = 5;
  KfdAleInitializeFlowTable(&SpinLock[6], 0LL);
  v77 = KfdAleAcquireFlowHandleForFlow(a1, SpinLock, &v208);
  v78 = v175;
  if ( !v77 )
  {
    LODWORD(v175->Next) |= 2u;
    v78[2].Next = v208;
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v79 = v223;
  v80 = v194;
  v164 = v223;
  LOBYTE(v78[37].Next) = *(_BYTE *)(*(_QWORD *)(a1 + 496) + 104LL);
  *(PSLIST_ENTRY)((char *)v78 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(a1 + 496) + 112LL);
  *((_QWORD *)&v78[38].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 128LL);
  v81 = KfdClassify((unsigned __int16)v189, &v189, v78, v80, 0LL, v164);
  if ( v81 )
  {
    v107 = WfpReportSysErrorAsNtStatus(v82, (int)"KfdClassify", v81);
    v84 = 0;
  }
  else
  {
    v83 = *v72;
    v84 = 0;
    if ( v83 && *(_BYTE *)(v83 + 81) )
    {
      v169 = 1;
      if ( !*(_DWORD *)(v83 + 8) )
        v83 = *(_QWORD *)(v83 + 336);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v83 + 84), 0xFFFFFFFF) == 1 )
      {
        v128 = *(void (__fastcall **)(__int64, _QWORD))(v83 + 24);
        *(_BYTE *)(v83 + 81) = 0;
        v128(v83, 0LL);
      }
      v107 = WfpReportSysErrorAsNtStatus(v83, (int)"WfpAleClassify", 259);
      v78 = v175;
    }
    else
    {
      if ( *(_DWORD *)v79 != 4097 )
        goto LABEL_61;
      v107 = WfpReportSysErrorAsNtStatus(v83, (int)"WfpAleClassify", -1073741790);
    }
  }
  inserted = v107;
  if ( !v107 || (_DWORD)v107 == 259 )
  {
LABEL_61:
    v85 = 0LL;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
      v85 = 16LL;
    if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v85) )
    {
      if ( v194 )
        v129 = *(_QWORD *)(v194 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      else
        v129 = *((_QWORD *)&v78[31].Next + 1);
      IndicateAleSuccessAudit((unsigned __int16)v189, (unsigned int)&v189, (_DWORD)v78, *(_QWORD *)(v79 + 16), v129);
    }
  }
  else
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)v189, (int)&v189, (int)v78, v194, 0, v79);
  }
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAleClassify");
  if ( !v169 )
  {
    if ( !inserted )
      goto LABEL_68;
LABEL_89:
    v31 = v174;
LABEL_90:
    v37 = v168;
    v34 = v167;
    goto LABEL_91;
  }
  _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x8000u);
  v78 = v175;
LABEL_68:
  v86 = v193;
  if ( (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 480) = v193;
  if ( (unsigned int)(a20 - 3) <= 1 )
  {
    Next = (int)v78[18].Next;
    if ( !Next || Next == 3 && *((_DWORD *)&v78[18].Next + 2) != 1 )
    {
      v105 = (int *)v228;
      v201 = 0;
      v228[0] = 0LL;
      v228[1] = 0LL;
      v209 = *v192;
      if ( a4 == 2 )
        v105 = &v201;
      if ( LODWORD(v78[22].Next) )
        v106 = *((_DWORD *)&v78[22].Next + 2);
      else
        v106 = v184;
      if ( Next )
      {
        v149 = 2;
        if ( *((_DWORD *)&v78[18].Next + 2) == 2 )
          v149 = 10;
        LOBYTE(v50) = v149;
      }
      LODWORD(v209) = 0;
      inserted = WfpAleInsertRemoteEndpoint(
                   (KSPIN_LOCK *)a1,
                   a4,
                   v176,
                   v179,
                   v86,
                   a8,
                   v105,
                   0,
                   a17,
                   (__int64)&v209,
                   a2,
                   v178,
                   1,
                   v181,
                   0LL,
                   (__int64)SpinLock,
                   v106,
                   0,
                   v50,
                   0,
                   (__int64)v78,
                   v180,
                   v199);
      if ( inserted )
        goto LABEL_89;
      if ( (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80u);
    }
    goto LABEL_86;
  }
  v87 = 0;
  if ( LODWORD(v78[21].Next) )
    v88 = *((_DWORD *)&v78[21].Next + 2);
  else
    v88 = 0;
  if ( LODWORD(v78[19].Next) )
    v87 = *((_DWORD *)&v78[19].Next + 2) == 1;
  if ( LODWORD(v78[20].Next) )
    v84 = *((_DWORD *)&v78[20].Next + 2) == 1;
  if ( v87 || v84 )
  {
    v89 = v171;
    v198 = 0;
    v227[0] = 0LL;
    v130 = (int *)v227;
    v227[1] = 0LL;
    v131 = 0;
    if ( !v84 )
      v131 = v171;
    if ( a4 == 2 )
      v130 = &v198;
    inserted = WfpAleInsertRemoteEndpoint(
                 (KSPIN_LOCK *)a1,
                 a4,
                 v176,
                 v179,
                 v86,
                 a8,
                 v130,
                 v131,
                 a17,
                 (__int64)v192,
                 a2,
                 v178,
                 1,
                 v181,
                 0LL,
                 (__int64)SpinLock,
                 0,
                 0,
                 1,
                 v84 + 1,
                 (__int64)v78,
                 v180,
                 v199);
    if ( inserted )
      goto LABEL_89;
    LOBYTE(v132) = 1;
    SetEndpointLooseFiltering(a1, v132);
    if ( v84 )
      SetEndpointLocalOnlyFiltering(v134, v133);
    v90 = a4;
  }
  else
  {
    v89 = v171;
    v166 = (__int64)v78;
    v90 = a4;
    inserted = WfpAleInsertRemoteEndpoint(
                 (KSPIN_LOCK *)a1,
                 a4,
                 v176,
                 v179,
                 v86,
                 a8,
                 v195,
                 v171,
                 a17,
                 (__int64)v192,
                 a2,
                 v178,
                 1,
                 v181,
                 0LL,
                 (__int64)SpinLock,
                 v88,
                 0,
                 1,
                 0,
                 v166,
                 v180,
                 v199);
    if ( inserted )
      goto LABEL_89;
    v91 = 1;
  }
  v92 = v180;
  v93 = *v180;
  v94 = *v180;
  if ( v186 && *(_BYTE *)(v186 + 1) && gAleEnableNameOnSecureSocket )
  {
    v135 = v93[14].Next;
    if ( v135 && _InterlockedExchangeAdd((volatile signed __int32 *)&v135[1].Next + 2, 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation(v135);
      v91 = 1;
    }
    v136 = v186;
    v93[14].Next = (_SLIST_ENTRY *)v186;
    _InterlockedAdd((volatile signed __int32 *)(v136 + 24), v91);
    _InterlockedOr((volatile signed __int32 *)&v93[2], 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)&v93[2].Next + 1, 0xFFFFFFFE);
    v92 = v180;
    v89 = v171;
    v94 = *v180;
  }
  v95 = (int)v94[2].Next;
  inserted = 0LL;
  if ( (v95 & 0x4000) == 0 )
  {
    if ( !v169 )
    {
      v96 = v191;
      _InterlockedAdd(*(volatile signed __int32 **)(v191 + 48), v91);
      v97 = *(volatile signed __int32 **)(v96 + 64);
      v94[16].Next = (_SLIST_ENTRY *)v97;
      _InterlockedAdd(v97, v91);
    }
    goto LABEL_85;
  }
  if ( (v95 & 0x8000) != 0 )
    goto LABEL_85;
  v137 = v191;
  v138 = (int)v195;
  *(_QWORD *)(v191 + 16) = v94;
  v94[16].Next = *(_SLIST_ENTRY **)(v137 + 64);
  if ( !WfpAleAcquirePeerInformation(a1, v90, v138, v89, (__int64)&v94[14]) )
    _InterlockedOr((volatile signed __int32 *)&v94[2], 0x10000u);
  v139 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v174);
  v31 = v174;
  inserted = v139;
  if ( !v139 )
  {
    memset(v174, 0, 0x150uLL);
    v140 = *((_DWORD *)v76 + 6);
    if ( !v140 || (inserted = WfpPoolAllocNonPaged(v140, 0x55656C41u)) == 0 )
    {
      v141 = *((_DWORD *)v76 + 10);
      if ( !v141 || (inserted = WfpPoolAllocNonPaged(v141, 0x55656C41u)) == 0 )
      {
        v142 = v191;
        v143 = v31;
        v144 = (_OWORD *)v191;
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
          --v50;
        }
        while ( v50 );
        *v143 = *v144;
        v143[1] = v144[1];
        v143[2] = v144[2];
        v143[3] = v144[3];
        v143[4] = v144[4];
        *((_QWORD *)&v31[17].Next + 1) = v194;
        v146 = v188;
        v188 = 0LL;
        v31[18].Next = v146;
        *((_DWORD *)&v31[18].Next + 2) = *((_DWORD *)v76 + 6);
        v147 = v185;
        v185 = 0LL;
        v31[19].Next = v147;
        *((_DWORD *)&v31[19].Next + 2) = *((_DWORD *)v76 + 10);
        NetioReferenceNetBufferList(*((_QWORD *)&v31[17].Next + 1));
        inserted = WfpAleSecureSocketAdd(
                     (_DWORD)v94,
                     *((unsigned __int16 *)&v94[2].Next + 4),
                     (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                     (_DWORD)v31,
                     (__int64)v195);
        if ( inserted )
          goto LABEL_90;
        v92 = v180;
        v174 = 0LL;
        _InterlockedOr((volatile signed __int32 *)&(*v180)[2], 0x8000u);
        v148 = (_BYTE *)v224;
        *(_BYTE *)(v142 + 81) = 1;
        v169 = 1;
        *v148 = 1;
LABEL_85:
        _InterlockedOr((volatile signed __int32 *)&(*v92)[2], 0x100000u);
LABEL_86:
        if ( *v180 && v187 )
          _InterlockedOr((volatile signed __int32 *)&(*v180)[2].Next + 1, 0x10000u);
        goto LABEL_89;
      }
    }
  }
  v34 = v167;
  v37 = v168;
LABEL_91:
  if ( v203 )
  {
    WfpPoolFree(&v203);
    v203 = 0LL;
    LODWORD(v202) = 0;
  }
  if ( v31 )
  {
    v150 = *((_QWORD *)&v31[17].Next + 1);
    if ( v150 )
      NetioDereferenceNetBufferList(v150, 0LL);
    if ( v31[18].Next )
      WfpPoolFree(&v31[18]);
    if ( v31[19].Next )
      WfpPoolFree(&v31[19]);
    v151 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v152 = *((_QWORD *)authorizeContextPPLookasideList + 4);
    v153 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    if ( v151 < *(_DWORD *)authorizeContextPPLookasideList )
      v153 = v151;
    v154 = *(_QWORD *)(v152 + 8 * v153);
    if ( !*(_BYTE *)(v154 + 112) )
      PplpLazyInitializeLookasideList(
        authorizeContextPPLookasideList,
        *(_QWORD *)(v152 + 8 * v153),
        v152,
        authorizeContextPPLookasideList);
    ++*(_DWORD *)(v154 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v154) < *(_WORD *)(v154 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v154, v174);
    }
    else
    {
      ++*(_DWORD *)(v154 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v154 + 56))(v174, v154);
    }
  }
  if ( v188 )
    WfpPoolFree(&v188);
  if ( v185 )
    WfpPoolFree(&v185);
  if ( v186 )
    WfpAleDerefPeerInformationFromEndpoint(a1);
  if ( SpinLock[27] )
    WfpAlepFreePeerTokenInformation(&SpinLock[27]);
  if ( SpinLock[9] )
    KfdAleNotifyFlowDeletion(&SpinLock[6]);
  HIDWORD(v98) = 0;
  if ( v169 )
    inserted = 259LL;
  if ( v34 )
  {
    LODWORD(v98) = HIDWORD(KeGetPcr()[1].LockArray);
    v99 = gPerProcessorContext;
    v100 = 9 * v98;
    KfdReleaseTerminatingFilters(v175[39].Next);
    if ( ListEntry == *(PSLIST_ENTRY *)&v99[8 * v100 + 24] )
    {
      v99[8 * v100 + 32] = 0;
    }
    else
    {
      v155 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      v156 = *((_QWORD *)gMetadataLookasideList + 4);
      v157 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( (unsigned int)v155 < *(_DWORD *)gMetadataLookasideList )
        v157 = (unsigned int)v155;
      v158 = *(_QWORD *)(v156 + 8 * v157);
      if ( !*(_BYTE *)(v158 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v156 + 8 * v157), v155, v156);
      ++*(_DWORD *)(v158 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v158) < *(_WORD *)(v158 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v158, v175);
      }
      else
      {
        ++*(_DWORD *)(v158 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v158 + 56))(v175, v158);
      }
      v159 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      v160 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v161 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( (unsigned int)v159 < *(_DWORD *)gIncomingValuesLookasideList )
        v161 = (unsigned int)v159;
      v162 = *(_QWORD *)(v160 + 8 * v161);
      if ( !*(_BYTE *)(v162 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v160 + 8 * v161), v159, v160);
      ++*(_DWORD *)(v162 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v162) < *(_WORD *)(v162 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v162, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v162 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v162 + 56))(ListEntry, v162);
      }
    }
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v163 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v163 - 4) <= 1 )
          *v163 = 0;
      }
      KeLowerIrql(v37);
    }
  }
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAlepAuthorizeSend");
  return inserted;
}
