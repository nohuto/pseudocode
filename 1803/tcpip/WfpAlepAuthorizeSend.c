/*
 * XREFs of WfpAlepAuthorizeSend @ 0x1C000AA4C
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C000A3D0 (WfpAleAuthorizeSend.c)
 * Callees:
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C000277C (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0002AC0 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00065D0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C000B79C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000C884 (WfpAleFindPeerInformationForPeerName.c)
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C004BD90 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C004C3A0 (WfpAlePreClassify.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepFreePeerInformation @ 0x1C0079D24 (WfpAlepFreePeerInformation.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C008762C (WfpRaiseIrqlToDispatchLevel.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C008C238 (SetEndpointLocalOnlyFiltering.c)
 *     SetEndpointLooseFiltering @ 0x1C008C25C (SetEndpointLooseFiltering.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0123BD4 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C012837C (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C012C398 (WfpAleSecureSocketAdd.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0135074 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleAcquirePeerInformation @ 0x1C0135960 (WfpAleAcquirePeerInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01A8AE4 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A8B88 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAlepAuthorizeSend(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        __int16 a8,
        char a9,
        char a10,
        __int64 a11,
        _SLIST_ENTRY *a12,
        unsigned __int16 a13,
        _QWORD *a14,
        __int64 a15,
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
        __int64 *a26,
        __int64 a27,
        __int64 a28)
{
  _DWORD *v29; // rsi
  PSLIST_ENTRY v31; // rbx
  __int64 v32; // rcx
  char v33; // r12
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // eax
  __int64 CurrentIrql; // rax
  KIRQL v39; // r13
  __int64 v40; // rax
  _SLIST_ENTRY *v41; // rsi
  PSLIST_ENTRY v42; // rbx
  _SLIST_ENTRY *v43; // r12
  __int64 inserted; // rdi
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rax
  void *v50; // rcx
  __int64 v51; // rax
  _SLIST_ENTRY v52; // xmm0
  unsigned __int16 v53; // dx
  _SLIST_ENTRY v54; // xmm0
  __int64 v55; // r12
  int v56; // ecx
  __int16 v57; // cx
  __int16 v58; // cx
  __int64 v59; // r13
  __int64 v60; // rax
  int v61; // edi
  char v62; // cl
  int v63; // ecx
  __int64 v64; // rdi
  __int64 v65; // rcx
  unsigned __int16 v66; // di
  int v67; // r9d
  int v68; // edx
  int v69; // r8d
  int v70; // r10d
  char v71; // r9
  __int64 v72; // r8
  __int64 v73; // r11
  int v74; // ecx
  int v75; // edx
  int v76; // ecx
  int v77; // eax
  int v78; // ecx
  bool v79; // zf
  __int64 v80; // r14
  __int64 *v81; // rsi
  int v82; // eax
  __int64 v83; // rcx
  KSPIN_LOCK *v84; // r13
  __int64 v85; // rax
  PSLIST_ENTRY v86; // rbx
  __int64 v87; // r14
  unsigned int v88; // eax
  __int64 v89; // rcx
  __int64 v90; // rcx
  bool v91; // si
  __int64 v92; // rdx
  __int64 v93; // r9
  bool v94; // al
  int v95; // ecx
  unsigned __int16 v96; // r14
  unsigned int v97; // r10d
  __int64 *v98; // rdi
  __int64 v99; // rbx
  __int64 v100; // rsi
  int v101; // eax
  __int64 v102; // r8
  __int64 v103; // rcx
  volatile signed __int32 *v104; // rax
  __int64 LockArray_high; // rax
  int Next; // ecx
  int *v108; // rdx
  int v109; // r11d
  _QWORD *v110; // r8
  __int64 v111; // rax
  int v112; // ecx
  __int64 v113; // rcx
  unsigned int v114; // edx
  __int64 v115; // r8
  __int64 v116; // rax
  __int64 v117; // rbx
  _DWORD *v118; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v120; // r8
  int v121; // r12d
  __int64 v122; // rdx
  __int64 v123; // rax
  __int64 OriginalAppId; // rax
  __int64 v125; // rax
  void (__fastcall *v126)(__int64, _QWORD); // rax
  __int64 v127; // rax
  int *v128; // rcx
  __int16 v129; // dx
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // rdx
  __int64 v133; // rax
  int v134; // r8d
  int v135; // edx
  __int64 v136; // rax
  unsigned int v137; // eax
  unsigned int v138; // eax
  __int64 v139; // r14
  _OWORD *v140; // rcx
  _OWORD *v141; // rax
  __int128 v142; // xmm1
  void *v143; // rax
  void *v144; // rax
  _BYTE *v145; // rax
  char v146; // al
  _SLIST_ENTRY *v147; // rcx
  unsigned int v148; // edx
  __int64 v149; // r8
  __int64 v150; // rax
  __int64 v151; // rbx
  unsigned int v152; // r8d
  __int64 v153; // r9
  __int64 v154; // rax
  __int64 v155; // rbx
  unsigned int v156; // r8d
  __int64 v157; // r9
  __int64 v158; // rax
  __int64 v159; // rbx
  _DWORD *v160; // rcx
  int v161; // [rsp+48h] [rbp-E8h]
  char v162; // [rsp+B0h] [rbp-80h]
  KIRQL v163; // [rsp+B1h] [rbp-7Fh]
  char v164; // [rsp+B2h] [rbp-7Eh]
  KIRQL NewIrql; // [rsp+B3h] [rbp-7Dh]
  unsigned __int16 v166; // [rsp+B8h] [rbp-78h] BYREF
  unsigned __int16 v167; // [rsp+C0h] [rbp-70h]
  unsigned __int16 v168; // [rsp+C2h] [rbp-6Eh]
  PSLIST_ENTRY v169; // [rsp+C8h] [rbp-68h] BYREF
  PSLIST_ENTRY v170; // [rsp+D0h] [rbp-60h] BYREF
  int v171; // [rsp+D8h] [rbp-58h]
  __int64 *v172; // [rsp+E0h] [rbp-50h]
  PSLIST_ENTRY ListEntry; // [rsp+E8h] [rbp-48h] BYREF
  int v174; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v175; // [rsp+F8h] [rbp-38h]
  __int64 v176; // [rsp+100h] [rbp-30h]
  int v177; // [rsp+108h] [rbp-28h]
  int v178; // [rsp+10Ch] [rbp-24h]
  void *v179; // [rsp+110h] [rbp-20h] BYREF
  __int64 v180; // [rsp+118h] [rbp-18h] BYREF
  __int64 v181; // [rsp+120h] [rbp-10h]
  void *v182; // [rsp+128h] [rbp-8h] BYREF
  __int64 v183; // [rsp+130h] [rbp+0h] BYREF
  _SLIST_ENTRY *v184; // [rsp+138h] [rbp+8h]
  __int64 v185; // [rsp+140h] [rbp+10h]
  __int64 v186; // [rsp+148h] [rbp+18h]
  __int64 v187; // [rsp+150h] [rbp+20h]
  _QWORD *v188; // [rsp+158h] [rbp+28h]
  int v189; // [rsp+160h] [rbp+30h] BYREF
  int v190; // [rsp+164h] [rbp+34h] BYREF
  __int64 v191; // [rsp+168h] [rbp+38h]
  __int64 v192; // [rsp+170h] [rbp+40h]
  KSPIN_LOCK *v193; // [rsp+178h] [rbp+48h]
  PVOID Context; // [rsp+180h] [rbp+50h] BYREF
  _SLIST_ENTRY *v195; // [rsp+188h] [rbp+58h] BYREF
  __int64 v196; // [rsp+190h] [rbp+60h] BYREF
  __int64 v197; // [rsp+198h] [rbp+68h] BYREF
  void *v198; // [rsp+1A0h] [rbp+70h] BYREF
  __int64 v199; // [rsp+1A8h] [rbp+78h]
  __int64 v200; // [rsp+1B0h] [rbp+80h]
  _QWORD v201[3]; // [rsp+1B8h] [rbp+88h] BYREF
  int v202; // [rsp+1D0h] [rbp+A0h] BYREF
  __int64 v203; // [rsp+1D8h] [rbp+A8h]
  int v204; // [rsp+1E0h] [rbp+B0h] BYREF
  __int64 v205; // [rsp+1E8h] [rbp+B8h]
  int v206; // [rsp+1F0h] [rbp+C0h] BYREF
  __int64 v207; // [rsp+1F8h] [rbp+C8h]
  int v208; // [rsp+200h] [rbp+D0h] BYREF
  __int64 v209; // [rsp+208h] [rbp+D8h]
  KSPIN_LOCK SpinLock[60]; // [rsp+210h] [rbp+E0h] BYREF
  _QWORD v211[2]; // [rsp+3F0h] [rbp+2C0h] BYREF
  _QWORD v212[2]; // [rsp+400h] [rbp+2D0h] BYREF

  v29 = a25;
  v186 = a11;
  v31 = 0LL;
  v166 = a13;
  v188 = a14;
  v176 = a15;
  v187 = a19;
  v175 = a22;
  v185 = a23;
  v193 = a24;
  v192 = a27;
  v200 = a28;
  v167 = a4;
  v168 = a2;
  v171 = a5;
  v197 = 0LL;
  v198 = 0LL;
  v183 = 0LL;
  v184 = 0LL;
  v191 = a6;
  v199 = (__int64)a25;
  v172 = a26;
  v169 = 0LL;
  v164 = 0;
  NewIrql = 0;
  memset(SpinLock, 0, sizeof(SpinLock));
  *a26 = 0LL;
  v33 = 0;
  v178 = 0;
  v180 = 0LL;
  v177 = 0;
  v195 = 0LL;
  v182 = 0LL;
  v179 = 0LL;
  v181 = 0LL;
  if ( a17 && a18 && (!*(_DWORD *)(a18 + 312) || !*(_QWORD *)(a18 + 320)) )
  {
    *v29 = 4097;
    v39 = 0;
    inserted = WfpReportSysErrorAsNtStatus(v32, "WfpAlepAuthorizeSend", 3221225506LL);
    goto LABEL_84;
  }
  KeInitializeSpinLock(SpinLock);
  v37 = *(_DWORD *)(a1 + 32);
  LODWORD(SpinLock[1]) = 0;
  if ( (v37 & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x10u);
  v33 = 1;
  v162 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel(v35, v34, v36);
    v39 = CurrentIrql;
    v163 = CurrentIrql;
    NewIrql = 1;
  }
  else
  {
    v39 = 0;
    v163 = 0;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v40 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v40 + 32) )
  {
    v41 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v40 + 3);
    v42 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v40 + 2);
    ListEntry = v41;
    v170 = v42;
    *((_BYTE *)gPerProcessorContext + 8 * v40 + 32) = 1;
    v162 = 1;
LABEL_8:
    v43 = a12;
    inserted = WfpAlePreClassify(a1, (_DWORD)v41, (_DWORD)a7, (unsigned int)&a8, (__int64)a12, (__int64)&v166, 0LL);
    if ( inserted )
      goto LABEL_82;
    memset(v41, 0, 0x290uLL);
    memset(v42, 0, 0x250uLL);
    v47 = *(_QWORD *)(a1 + 488);
    LOWORD(v183) = v168;
    HIDWORD(v183) = *a3;
    v184 = v41;
    v203 = *(_QWORD *)(v47 + 16);
    v202 = *(unsigned __int16 *)(v47 + 10);
    LODWORD(v41[a3[1]].Next) = 12;
    *((_QWORD *)&v41[a3[1]].Next + 1) = &v202;
    v48 = *(_QWORD *)(a1 + 496);
    v205 = v48 + 104;
    v204 = *(_DWORD *)(v48 + 48);
    LODWORD(v41[a3[2]].Next) = 16;
    *((_QWORD *)&v41[a3[2]].Next + 1) = &v204;
    v49 = *(_QWORD *)(a1 + 496);
    v50 = *(void **)(v49 + 160);
    if ( v50 )
    {
      if ( (*(_DWORD *)(v49 + 148) & 0x4000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x2000000u);
        v42 = v170;
        v41 = ListEntry;
      }
    }
    else
    {
      v50 = &gAleNullSid;
    }
    v42[35].Next = (_SLIST_ENTRY *)a1;
    LODWORD(v41[a3[37]].Next) = 13;
    *((_QWORD *)&v41[a3[37]].Next + 1) = v50;
    v51 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
    if ( v51 )
    {
      inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 32LL), &v197, v45, v46);
      if ( inserted )
        goto LABEL_82;
    }
    v52 = *a7;
    v53 = v167;
    LODWORD(v41[a3[38]].Next) = 12;
    *((_QWORD *)&v41[a3[38]].Next + 1) = &v197;
    v41[a3[3]] = v52;
    v54 = *v43;
    v55 = 2LL;
    v41[a3[7]] = v54;
    LODWORD(v41[a3[41]].Next) = 20;
    *((_QWORD *)&v41[a3[41]].Next + 1) = a1 + 445;
    LODWORD(v41[a3[43]].Next) = 20;
    *((_QWORD *)&v41[a3[43]].Next + 1) = a1 + 461;
    v56 = v171;
    LODWORD(v41[a3[6]].Next) = 1;
    *((_BYTE *)&v41[a3[6]].Next + 8) = v56;
    if ( (v56 != 1 || v53 != 2) && (v53 != 23 || v56 != 58) )
    {
      v57 = __ROR2__(a8, 8);
      LODWORD(v41[a3[5]].Next) = 2;
      *((_WORD *)&v41[a3[5]].Next + 4) = v57;
      v58 = __ROR2__(v166, 8);
      LODWORD(v41[a3[8]].Next) = 2;
      *((_WORD *)&v41[a3[8]].Next + 4) = v58;
      LODWORD(v41[a3[42]].Next) = 20;
      *((_QWORD *)&v41[a3[42]].Next + 1) = a1 + 453;
      LODWORD(v41[a3[44]].Next) = 20;
      *((_QWORD *)&v41[a3[44]].Next + 1) = a1 + 469;
      goto LABEL_15;
    }
    v110 = v188;
    LODWORD(v41[a3[5]].Next) = 2;
    *((_WORD *)&v41[a3[5]].Next + 4) = *((unsigned __int8 *)v110 + 4);
    LODWORD(v41[a3[8]].Next) = 2;
    *((_WORD *)&v41[a3[8]].Next + 4) = *((unsigned __int8 *)v110 + 5);
    LODWORD(v41[a3[34]].Next) = 2;
    v111 = 16LL * a3[34];
    *(_WORD *)((char *)&v41->Next + v111 + 8) = *((unsigned __int8 *)v110 + 4);
    LOBYTE(v111) = *((_BYTE *)v110 + 4);
    if ( v53 == 2 )
    {
      if ( (unsigned __int8)v111 > 0x12u || (v112 = 418049, !_bittest(&v112, v111)) )
      {
LABEL_15:
        v59 = v191;
        v60 = a3[4];
        Context = 0LL;
        v61 = 0;
        LODWORD(v41[v60].Next) = 1;
        *((_BYTE *)&v41[a3[4]].Next + 8) = a9;
        LODWORD(v41[a3[12]].Next) = 4;
        *((_QWORD *)&v41[a3[12]].Next + 1) = &a10;
        LODWORD(v41[a3[13]].Next) = 3;
        *((_DWORD *)&v41[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v59 + 8) + 40LL) + 20LL);
        LODWORD(v41[a3[14]].Next) = 3;
        v62 = a20;
        *((_DWORD *)&v41[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v59 + 8) + 40LL) + 24LL);
        LODWORD(v41[a3[11]].Next) = 1;
        *((_BYTE *)&v41[a3[11]].Next + 8) = v62;
        LODWORD(v41[a3[19]].Next) = 3;
        *((_DWORD *)&v41[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v59 + 8) + 8LL);
        v63 = v176;
        if ( *(_DWORD *)(*(_QWORD *)(v176 + 40) + 20LL) == 131 )
        {
          if ( v175 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   v176,
                                                   v59,
                                                   0,
                                                   v175,
                                                   (__int64)&Context,
                                                   0LL);
            v63 = (int)Context;
            v121 = OutgoingPhysicalInterfaceForTunnel;
            if ( Context )
            {
              v61 = *((_DWORD *)Context + 12);
              IppDereferenceInterface(Context);
            }
            if ( v121 == -1073741802 || v121 == -1073741267 )
            {
              LOBYTE(v120) = 1;
              IppResolveNeighbor(v175, 0LL, v120, 0LL);
            }
            if ( !v61 && *(_DWORD *)(*(_QWORD *)(v176 + 40) + 24LL) == 14 )
              v61 = WfpQueryForSingleProfile();
            v55 = 2LL;
          }
        }
        else
        {
          v61 = *(_DWORD *)(v176 + 48);
        }
        v161 = v61;
        v64 = v176;
        AlepFillEdgeInterfaceRelatedFields(v63, (_DWORD)a3, 0, 0, v176, v59, v175, 0, a16, v161, 0, (__int64)v41);
        v65 = v64 + 72;
        v66 = v168;
        v67 = v166;
        v68 = v168;
        v69 = v186;
        LODWORD(v41[a3[35]].Next) = 4;
        *((_QWORD *)&v41[a3[35]].Next + 1) = v65;
        if ( WfpAleFindPeerInformationForPeerName(a1, v68, v69, v67, (__int64)&v180) || (v122 = v180) == 0 )
        {
          v70 = v177;
        }
        else
        {
          LODWORD(v41[a3[33]].Next) = 12;
          *((_QWORD *)&v41[a3[33]].Next + 1) = *(_QWORD *)(v122 + 64);
          v70 = *(unsigned __int8 *)(v122 + 2);
        }
        v71 = a17;
        v72 = a18;
        if ( a17 && a18 )
        {
          v123 = a18;
          while ( *(_BYTE *)(v123 + 24) )
          {
            v123 = *(_QWORD *)(v123 + 32);
            if ( !v123 )
              goto LABEL_20;
          }
          OriginalAppId = AleGetOriginalAppId(a18);
          v181 = OriginalAppId;
          v73 = OriginalAppId;
          if ( OriginalAppId )
          {
            v207 = *(_QWORD *)(OriginalAppId + 8);
            v206 = *(unsigned __int16 *)(OriginalAppId + 2);
            LODWORD(v41[a3[36]].Next) = 12;
            *((_QWORD *)&v41[a3[36]].Next + 1) = &v206;
            goto LABEL_22;
          }
        }
        else
        {
LABEL_20:
          v73 = v181;
        }
        LODWORD(v41[a3[36]].Next) = 0;
LABEL_22:
        v74 = 0;
        LODWORD(v41[a3[16]].Next) = 3;
        if ( a1 != -136 )
        {
          v74 = 2 * (*(_DWORD *)(a1 + 168) & 1);
          if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
            v74 |= 0x10000u;
        }
        v75 = v74 | 1;
        if ( !v71 )
          v75 = v74;
        v76 = v75 | 0x10;
        if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
          v76 = v75;
        v77 = v76 | 0x4000;
        if ( !v70 )
          v77 = v76;
        v78 = v77 | 0x100000;
        if ( !v72 )
          v78 = v77;
        if ( v73 )
          v78 |= 0x200000u;
        *((_DWORD *)&v41[a3[16]].Next + 2) = v78;
        LODWORD(v41[a3[40]].Next) = 3;
        *((_DWORD *)&v41[a3[40]].Next + 2) = ***(_DWORD ***)(v59 + 8);
        v79 = *(_DWORD *)(a1 + 688) == 1;
        v201[1] = 0LL;
        v201[2] = 0LL;
        v201[0] = SpinLock;
        if ( v79 )
          HIDWORD(v42->Next) |= 0x80000u;
        LODWORD(v42->Next) |= 0x80u;
        v80 = v187;
        v81 = (__int64 *)(&v42[6].Next + 1);
        *((_QWORD *)&v42->Next + 1) = v201;
        LODWORD(v42->Next) |= 0x20u;
        v82 = a21;
        v42[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
        LODWORD(v42->Next) |= 0x400u;
        *((_DWORD *)&v42[2].Next + 3) = v82;
        LODWORD(v42->Next) |= 0x800u;
        LODWORD(v42[5].Next) = ***(_DWORD ***)(v59 + 8);
        LODWORD(v42->Next) |= 0x4000u;
        *((_QWORD *)&v42[6].Next + 1) = v80;
        if ( v72 )
        {
          LODWORD(v42->Next) |= 0x20000000u;
          v42[13].Next = (_SLIST_ENTRY *)(v72 + 56);
          if ( *(_DWORD *)(v72 + 312) )
          {
            LODWORD(v42->Next) |= 0x10000000u;
            *((_DWORD *)&v42[12].Next + 3) = *(_DWORD *)(v72 + 312);
          }
        }
        v83 = *(_QWORD *)(a1 + 488);
        v209 = *(_QWORD *)(v83 + 16);
        v208 = *(unsigned __int16 *)(v83 + 10);
        LODWORD(v42->Next) |= 8u;
        v42[3].Next = (_SLIST_ENTRY *)&v208;
        LODWORD(v42->Next) |= 0x10u;
        *((_QWORD *)&v42[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
        *(_WORD *)(a1 + 400) = v66;
        KfdGetLayerCacheEpoch(v66, a1 + 376);
        if ( (*(_DWORD *)(a1 + 32) & 0x40) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
          v42 = v170;
        }
        KfdGetLayerCacheEpoch(v66, &v174);
        LODWORD(v42->Next) |= 0x8000u;
        v84 = v193;
        v42[7].Next = (_SLIST_ENTRY *)*v193;
        if ( v84[6] )
        {
          LODWORD(v42->Next) |= 0x4000000u;
          v42[12].Next = (_SLIST_ENTRY *)v84[6];
        }
        if ( *((_DWORD *)v84 + 2) )
        {
          LODWORD(v42->Next) |= 0x20000u;
          *((_DWORD *)&v42[7].Next + 2) = *((_DWORD *)v84 + 2);
        }
        if ( v84[2] )
        {
          LODWORD(v42->Next) |= 0x10000u;
          v42[8].Next = (_SLIST_ENTRY *)v84[2];
          *((_DWORD *)&v42[8].Next + 2) = *((_DWORD *)v84 + 6);
        }
        if ( v84[4] )
        {
          LODWORD(v42->Next) |= 0x800000u;
          v42[9].Next = (_SLIST_ENTRY *)v84[4];
          *((_DWORD *)&v42[9].Next + 2) = *((_DWORD *)v84 + 10);
        }
        WORD2(SpinLock[13]) = 256;
        SpinLock[14] = 0LL;
        v193 = &SpinLock[13];
        SpinLock[15] = 0LL;
        LODWORD(SpinLock[13]) = 5;
        KfdAleInitializeFlowTable(&SpinLock[6], 0LL);
        v85 = KfdAleAcquireFlowHandleForFlow(a1, SpinLock, &v195);
        v86 = v170;
        if ( !v85 )
        {
          LODWORD(v170->Next) |= 2u;
          v86[2].Next = v195;
          KfdAleReleaseFlowHandleForFlow(a1);
        }
        inserted = 0LL;
        v87 = v199;
        v88 = KfdClassify((unsigned __int16)v183, &v183, v86, v185, 0LL, v199);
        if ( v88 )
        {
          v125 = WfpReportSysErrorAsNtStatus(v89, "KfdClassify", v88);
          v91 = 0;
        }
        else
        {
          v90 = *v81;
          v91 = 0;
          if ( v90 && *(_BYTE *)(v90 + 73) )
          {
            v164 = 1;
            if ( !*(_DWORD *)(v90 + 8) )
              v90 = *(_QWORD *)(v90 + 328);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v90 + 76), 0xFFFFFFFF) == 1 )
            {
              v126 = *(void (__fastcall **)(__int64, _QWORD))(v90 + 24);
              *(_BYTE *)(v90 + 73) = 0;
              v126(v90, 0LL);
            }
            v125 = WfpReportSysErrorAsNtStatus(v90, "WfpAleClassify", 259LL);
            v86 = v170;
          }
          else
          {
            if ( *(_DWORD *)v87 != 4097 )
              goto LABEL_54;
            v125 = WfpReportSysErrorAsNtStatus(v90, "WfpAleClassify", 3221225506LL);
          }
        }
        inserted = v125;
        if ( v125 && (_DWORD)v125 != 259 )
        {
          WfpShimIndicateDiscardGeneral((unsigned __int16)v183, (int)&v183, (int)v86, v185, 0, v87);
          goto LABEL_57;
        }
LABEL_54:
        v92 = 0LL;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
          v92 = 16LL;
        if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v92) )
        {
          if ( v185 )
            v127 = *(_QWORD *)(v185 + 248) & 0x7FFFFFFFFFFFFFFFLL;
          else
            v127 = *((_QWORD *)&v86[31].Next + 1);
          IndicateAleSuccessAudit((unsigned __int16)v183, (unsigned int)&v183, (_DWORD)v86, *(_QWORD *)(v87 + 16), v127);
        }
LABEL_57:
        if ( inserted )
          WfpReportError(inserted, (int)"WfpAleClassify");
        if ( v164 )
        {
          _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x8000u);
          v86 = v170;
        }
        else if ( inserted )
        {
          goto LABEL_82;
        }
        v93 = v191;
        if ( (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
          *(_QWORD *)(a1 + 480) = v191;
        if ( (unsigned int)(a20 - 3) <= 1 )
        {
          Next = (int)v86[18].Next;
          if ( !Next || Next == 3 && *((_DWORD *)&v86[18].Next + 2) != 1 )
          {
            v108 = (int *)v212;
            v190 = 0;
            v212[0] = 0LL;
            v212[1] = 0LL;
            v196 = *v188;
            if ( v167 == 2 )
              v108 = &v190;
            if ( LODWORD(v86[22].Next) )
              v109 = *((_DWORD *)&v86[22].Next + 2);
            else
              v109 = v178;
            if ( Next )
            {
              v146 = 2;
              if ( *((_DWORD *)&v86[18].Next + 2) == 2 )
                v146 = 10;
              LOBYTE(v55) = v146;
            }
            LODWORD(v196) = 0;
            inserted = WfpAleInsertRemoteEndpoint(
                         a1,
                         v167,
                         v171,
                         v176,
                         v93,
                         a8,
                         (__int64)v108,
                         0,
                         (__int64)&v196,
                         v168,
                         v174,
                         1,
                         v175,
                         0LL,
                         (__int64)SpinLock,
                         v109,
                         0,
                         v55,
                         0,
                         (__int64)v86,
                         (__int64)v172,
                         v192);
            if ( inserted )
              goto LABEL_82;
            if ( (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
              _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80u);
          }
          goto LABEL_79;
        }
        v94 = 0;
        if ( LODWORD(v86[21].Next) )
          v95 = *((_DWORD *)&v86[21].Next + 2);
        else
          v95 = 0;
        if ( LODWORD(v86[19].Next) )
          v94 = *((_DWORD *)&v86[19].Next + 2) == 1;
        if ( LODWORD(v86[20].Next) )
          v91 = *((_DWORD *)&v86[20].Next + 2) == 1;
        if ( v94 || v91 )
        {
          v96 = v166;
          v189 = 0;
          v211[0] = 0LL;
          v128 = (int *)v211;
          v211[1] = 0LL;
          v129 = 0;
          if ( !v91 )
            v129 = v166;
          if ( v167 == 2 )
            v128 = &v189;
          inserted = WfpAleInsertRemoteEndpoint(
                       a1,
                       v167,
                       v171,
                       v176,
                       v93,
                       a8,
                       (__int64)v128,
                       v129,
                       (__int64)v188,
                       v168,
                       v174,
                       1,
                       v175,
                       0LL,
                       (__int64)SpinLock,
                       0,
                       0,
                       1,
                       v91 + 1,
                       (__int64)v86,
                       (__int64)v172,
                       v192);
          if ( inserted )
            goto LABEL_82;
          LOBYTE(v130) = 1;
          SetEndpointLooseFiltering(a1, v130);
          if ( v91 )
            SetEndpointLocalOnlyFiltering();
          goto LABEL_74;
        }
        v96 = v166;
        inserted = WfpAleInsertRemoteEndpoint(
                     a1,
                     v167,
                     v171,
                     v176,
                     v93,
                     a8,
                     v186,
                     v166,
                     (__int64)v188,
                     v168,
                     v174,
                     1,
                     v175,
                     0LL,
                     (__int64)SpinLock,
                     v95,
                     0,
                     1,
                     0,
                     (__int64)v86,
                     (__int64)v172,
                     v192);
        if ( !inserted )
        {
          v97 = 1;
LABEL_74:
          v98 = v172;
          v99 = *v172;
          v100 = *v172;
          if ( v180 && *(_BYTE *)(v180 + 1) && gAleEnableNameOnSecureSocket )
          {
            v131 = *(_QWORD *)(v99 + 224);
            if ( v131 && _InterlockedExchangeAdd((volatile signed __int32 *)(v131 + 24), 0xFFFFFFFF) == 1 )
            {
              WfpAlepFreePeerInformation((PSLIST_ENTRY)v131);
              v97 = 1;
            }
            v132 = v180;
            *(_QWORD *)(v99 + 224) = v180;
            _InterlockedAdd((volatile signed __int32 *)(v132 + 24), v97);
            _InterlockedOr((volatile signed __int32 *)(v99 + 32), 0x10000u);
            _InterlockedAnd((volatile signed __int32 *)(v99 + 36), 0xFFFFFFFE);
            v100 = *v98;
            v96 = v166;
          }
          v101 = *(_DWORD *)(v100 + 32);
          inserted = 0LL;
          if ( (v101 & 0x4000) != 0 )
          {
            if ( (v101 & 0x8000) != 0 )
            {
              v102 = (__int64)v172;
            }
            else
            {
              v133 = v187;
              v134 = v186;
              v135 = v167;
              *(_QWORD *)(v187 + 16) = v100;
              *(_QWORD *)(v100 + 256) = *(_QWORD *)(v133 + 64);
              if ( !WfpAleAcquirePeerInformation(a1, v135, v134, v96, v100 + 224) )
                _InterlockedOr((volatile signed __int32 *)(v100 + 32), 0x10000u);
              v136 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v169);
              v31 = v169;
              inserted = v136;
              if ( v136 )
                goto LABEL_83;
              memset(v169, 0, 0x148uLL);
              v137 = *((_DWORD *)v84 + 6);
              if ( v137 )
              {
                inserted = WfpPoolAllocNonPaged(v137, 0x55656C41u, &v182);
                if ( inserted )
                  goto LABEL_83;
              }
              v138 = *((_DWORD *)v84 + 10);
              if ( v138 )
              {
                inserted = WfpPoolAllocNonPaged(v138, 0x55656C41u, &v179);
                if ( inserted )
                  goto LABEL_83;
              }
              v139 = v187;
              v140 = v31;
              v141 = (_OWORD *)v187;
              do
              {
                *v140 = *v141;
                v140[1] = v141[1];
                v140[2] = v141[2];
                v140[3] = v141[3];
                v140[4] = v141[4];
                v140[5] = v141[5];
                v140[6] = v141[6];
                v140 += 8;
                v142 = v141[7];
                v141 += 8;
                *(v140 - 1) = v142;
                --v55;
              }
              while ( v55 );
              *v140 = *v141;
              v140[1] = v141[1];
              v140[2] = v141[2];
              v140[3] = v141[3];
              *((_QWORD *)v140 + 8) = *((_QWORD *)v141 + 8);
              v31[17].Next = (_SLIST_ENTRY *)v185;
              v143 = v182;
              v182 = 0LL;
              *((_QWORD *)&v31[17].Next + 1) = v143;
              LODWORD(v31[18].Next) = *((_DWORD *)v84 + 6);
              v144 = v179;
              v179 = 0LL;
              *((_QWORD *)&v31[18].Next + 1) = v144;
              LODWORD(v31[19].Next) = *((_DWORD *)v84 + 10);
              NetioReferenceNetBufferList(v31[17].Next, 128LL);
              inserted = WfpAleSecureSocketAdd(
                           v100,
                           *(unsigned __int16 *)(v100 + 40),
                           (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                           (_DWORD)v31,
                           v186);
              if ( inserted )
                goto LABEL_83;
              v102 = (__int64)v172;
              v169 = 0LL;
              _InterlockedOr((volatile signed __int32 *)(*v172 + 32), 0x8000u);
              v145 = (_BYTE *)v200;
              *(_BYTE *)(v139 + 73) = 1;
              v164 = 1;
              *v145 = 1;
            }
          }
          else
          {
            v102 = (__int64)v172;
            if ( !v164 )
            {
              v103 = v187;
              _InterlockedAdd(*(volatile signed __int32 **)(v187 + 48), v97);
              v104 = *(volatile signed __int32 **)(v103 + 64);
              *(_QWORD *)(v100 + 256) = v104;
              _InterlockedAdd(v104, v97);
            }
          }
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v102 + 32LL), 0x100000u);
LABEL_79:
          if ( *v172 && v181 )
            _InterlockedOr((volatile signed __int32 *)(*v172 + 36), 0x10000u);
        }
LABEL_82:
        v31 = v169;
LABEL_83:
        v39 = v163;
        v33 = v162;
        goto LABEL_84;
      }
    }
    else if ( (unsigned __int8)(v111 + 0x80) > 1u )
    {
      goto LABEL_15;
    }
    LODWORD(v42->Next) |= 0x8000000u;
    *((_DWORD *)&v42[12].Next + 2) = *(_DWORD *)v110;
    goto LABEL_15;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v170) )
    {
      v42 = v170;
      v41 = ListEntry;
      goto LABEL_143;
    }
    v114 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v115 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v116 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v114 < *(_DWORD *)gIncomingValuesLookasideList )
      v116 = v114;
    v117 = *(_QWORD *)(v115 + 8 * v116);
    if ( !*(_BYTE *)(v117 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v115 + 8 * v116));
    ++*(_DWORD *)(v117 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v117) < *(_WORD *)(v117 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v117, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v117 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v117 + 56))(ListEntry, v117);
    }
  }
  v42 = 0LL;
  v41 = 0LL;
  v33 = 0;
  v170 = 0LL;
  ListEntry = 0LL;
  v162 = 0;
  if ( NewIrql )
  {
    if ( gWfpPerProContext )
    {
      v118 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v118 == 4 || *v118 == 5 )
        *v118 = 0;
    }
    KeLowerIrql(v39);
    v33 = 0;
    v162 = 0;
  }
LABEL_143:
  if ( v33 )
    goto LABEL_8;
  v31 = v169;
  inserted = WfpReportSysErrorAsNtStatus(v113, "WfpAlepAuthorizeSend", 3221225626LL);
LABEL_84:
  if ( v198 )
    WfpPoolFree(&v198);
  if ( v31 )
  {
    v147 = v31[17].Next;
    if ( v147 )
      NetioDereferenceNetBufferList(v147, 0LL);
    if ( *((_QWORD *)&v31[17].Next + 1) )
      WfpPoolFree((void **)&v31[17].Next + 1);
    if ( *((_QWORD *)&v31[18].Next + 1) )
      WfpPoolFree((void **)&v31[18].Next + 1);
    v148 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v149 = *((_QWORD *)authorizeContextPPLookasideList + 4);
    v150 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    if ( v148 < *(_DWORD *)authorizeContextPPLookasideList )
      v150 = v148;
    v151 = *(_QWORD *)(v149 + 8 * v150);
    if ( !*(_BYTE *)(v151 + 112) )
      PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v149 + 8 * v150));
    ++*(_DWORD *)(v151 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v151) < *(_WORD *)(v151 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v151, v169);
    }
    else
    {
      ++*(_DWORD *)(v151 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v151 + 56))(v169, v151);
    }
  }
  if ( v182 )
    WfpPoolFree(&v182);
  if ( v179 )
    WfpPoolFree(&v179);
  if ( v180 )
    WfpAleDerefPeerInformationFromEndpoint(a1, v180);
  if ( SpinLock[27] )
    WfpAlepFreePeerTokenInformation(&SpinLock[27]);
  if ( SpinLock[9] )
    KfdAleNotifyFlowDeletion(&SpinLock[6]);
  if ( v164 )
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
      v152 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v153 = *((_QWORD *)gMetadataLookasideList + 4);
      v154 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v152 < *(_DWORD *)gMetadataLookasideList )
        v154 = v152;
      v155 = *(_QWORD *)(v153 + 8 * v154);
      if ( !*(_BYTE *)(v155 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v153 + 8 * v154));
      ++*(_DWORD *)(v155 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v155) < *(_WORD *)(v155 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v155, v170);
      }
      else
      {
        ++*(_DWORD *)(v155 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v155 + 56))(v170, v155);
      }
      v156 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v157 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v158 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v156 < *(_DWORD *)gIncomingValuesLookasideList )
        v158 = v156;
      v159 = *(_QWORD *)(v157 + 8 * v158);
      if ( !*(_BYTE *)(v159 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v157 + 8 * v158));
      ++*(_DWORD *)(v159 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v159) < *(_WORD *)(v159 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v159, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v159 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v159 + 56))(ListEntry, v159);
      }
    }
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v160 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v160 == 4 || *v160 == 5 )
          *v160 = 0;
      }
      KeLowerIrql(v39);
    }
  }
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAlepAuthorizeSend");
  return inserted;
}
