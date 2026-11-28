/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1C0086DE4
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0086B78 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0002350 (WfpShimIndicateDiscardGeneral.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0044B30 (AlepFillEdgeInterfaceRelatedFields.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00455D0 (InsertEventEntryInLookUpTable.c)
 *     WfpAleClassify @ 0x1C0080F98 (WfpAleClassify.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0081834 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0086B4C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0088614 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0088678 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0158C54 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C015D070 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015FA70 (WfpAleMarshalFqbnValue.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0163D28 (INETADDR_ISLOOPBACK.c)
 *     WfpAlepAuthOutboundFlowRestoreDestinationInformation @ 0x1C0164C6C (WfpAlepAuthOutboundFlowRestoreDestinationInformation.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0164CF8 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C016A098 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepReauthorizeOutboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        _SLIST_ENTRY **a6,
        _SLIST_ENTRY *a7,
        __int16 a8,
        char a9,
        _DWORD **a10,
        _SLIST_ENTRY *a11,
        __int16 a12,
        __int64 a13,
        _SLIST_ENTRY *a14,
        __int64 a15,
        char a16,
        __int64 a17,
        int a18,
        int a19,
        __int64 a20,
        int a21,
        unsigned int a22,
        int a23,
        _SLIST_ENTRY **a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        int *a28)
{
  __int64 v30; // rdx
  __int64 OriginalRedirectRecordInList; // r13
  _DWORD *v33; // r9
  __int64 InterruptTimePrecise; // rax
  bool v35; // zf
  int v36; // eax
  unsigned __int8 v37; // al
  __int64 v38; // rcx
  __int64 v39; // rcx
  KIRQL v40; // r13
  __int64 v41; // rsi
  __int64 v42; // rax
  char v43; // r14
  __int64 CurrentIrql; // rax
  KIRQL v45; // di
  __int64 v46; // rdx
  __int64 v47; // rax
  PSLIST_ENTRY v48; // r14
  void *v49; // rbx
  PSLIST_ENTRY v50; // rdi
  __int64 v51; // rcx
  __int64 v52; // rax
  int v53; // r9d
  __int64 v54; // rdx
  __int64 v55; // rax
  void *v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rcx
  unsigned int v62; // r8d
  __int64 v63; // r9
  __int64 v64; // rax
  __int64 v65; // rbx
  _DWORD *v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rcx
  _SLIST_ENTRY *v73; // xmm0_8
  _SLIST_ENTRY v74; // xmm6
  __int64 v75; // rax
  void *v76; // rcx
  __int64 v77; // r10
  int v78; // r13d
  __int64 v79; // rsi
  int v80; // ecx
  __int64 v81; // rax
  __int64 v82; // rax
  int v83; // ecx
  __int64 v84; // rax
  int v85; // r8d
  int v86; // edx
  int v87; // r8d
  int v88; // ecx
  int v89; // edx
  int v90; // ecx
  __int64 v91; // rax
  int v92; // ecx
  __int64 v93; // rcx
  __int64 v94; // r13
  int **v95; // r8
  __int64 v96; // rcx
  __int64 v97; // rbx
  __int64 v98; // rcx
  __int64 EndpointHandle; // rax
  __int64 v100; // rcx
  _SLIST_ENTRY *v101; // r13
  int v102; // eax
  int v103; // r8d
  const char *v104; // rdx
  void (__fastcall *v105)(__int64, _QWORD); // rax
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rax
  int v109; // edx
  __int64 v110; // rcx
  __int64 v111; // rax
  void *v112; // rbx
  __int64 v113; // rcx
  __int64 v114; // rax
  __int64 v115; // rax
  _SLIST_ENTRY v116; // xmm1
  _SLIST_ENTRY *v117; // xmm0_8
  __int64 v118; // rax
  void *v119; // rcx
  int v120; // r8d
  _SLIST_ENTRY **v121; // rax
  _SLIST_ENTRY **v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rbx
  char v125; // al
  unsigned __int128 v126; // rax
  unsigned __int64 inserted; // rax
  unsigned __int64 v128; // rdi
  int v129; // r15d
  int v130; // r12d
  int v131; // ebx
  int v132; // r14d
  unsigned __int64 v133; // rcx
  unsigned __int64 v134; // rcx
  unsigned __int128 v136; // rax
  unsigned __int8 v137; // dl
  char *v138; // rcx
  char v139; // al
  char v142; // r9
  char v143; // al
  char v144; // r8
  __int64 v145; // rax
  _BYTE *v146; // rdi
  __int64 v147; // rbx
  unsigned int v148; // r8d
  __int64 v149; // r9
  __int64 v150; // rax
  __int64 v151; // rbx
  unsigned int v152; // r8d
  __int64 v153; // r9
  __int64 v154; // rax
  __int64 v155; // rbx
  _DWORD *v156; // rcx
  KIRQL NewIrql; // [rsp+68h] [rbp-A0h]
  char NewIrql_1; // [rsp+69h] [rbp-9Fh]
  KIRQL NewIrql_2; // [rsp+6Ah] [rbp-9Eh]
  char NewIrql_2a; // [rsp+6Ah] [rbp-9Eh]
  char NewIrql_3; // [rsp+6Bh] [rbp-9Dh]
  int v164; // [rsp+70h] [rbp-98h]
  unsigned __int8 v165; // [rsp+74h] [rbp-94h]
  int v166; // [rsp+78h] [rbp-90h]
  PSLIST_ENTRY ListEntry; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v168; // [rsp+90h] [rbp-78h] BYREF
  __int16 v169; // [rsp+94h] [rbp-74h] BYREF
  PSLIST_ENTRY v170; // [rsp+98h] [rbp-70h] BYREF
  __int64 v171; // [rsp+A0h] [rbp-68h]
  __int64 v172; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v173; // [rsp+B0h] [rbp-58h]
  int v174; // [rsp+B8h] [rbp-50h]
  unsigned int v175; // [rsp+BCh] [rbp-4Ch]
  __int64 v176; // [rsp+C0h] [rbp-48h]
  __int64 v177; // [rsp+C8h] [rbp-40h]
  __int64 v178; // [rsp+D0h] [rbp-38h] BYREF
  PSLIST_ENTRY v179; // [rsp+D8h] [rbp-30h]
  __int64 v180; // [rsp+E0h] [rbp-28h] BYREF
  void *v181; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v182; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v183; // [rsp+F8h] [rbp-10h]
  int v184; // [rsp+100h] [rbp-8h] BYREF
  int v185; // [rsp+104h] [rbp-4h] BYREF
  int v186; // [rsp+108h] [rbp+0h] BYREF
  _SLIST_ENTRY **v187; // [rsp+110h] [rbp+8h]
  _SLIST_ENTRY **v188; // [rsp+118h] [rbp+10h]
  _SLIST_ENTRY v189; // [rsp+120h] [rbp+18h]
  _SLIST_ENTRY *v190; // [rsp+130h] [rbp+28h]
  __int64 v191; // [rsp+138h] [rbp+30h] BYREF
  __int64 *v192; // [rsp+140h] [rbp+38h]
  __int64 v193; // [rsp+148h] [rbp+40h]
  __int64 v194; // [rsp+150h] [rbp+48h]
  __int64 v195; // [rsp+158h] [rbp+50h]
  unsigned __int64 v196; // [rsp+160h] [rbp+58h]
  __int64 v197; // [rsp+168h] [rbp+60h] BYREF
  __int64 v198; // [rsp+170h] [rbp+68h]
  __int64 v199; // [rsp+178h] [rbp+70h] BYREF
  __int64 v200; // [rsp+180h] [rbp+78h]
  __int64 v201; // [rsp+188h] [rbp+80h] BYREF
  __int64 v202; // [rsp+190h] [rbp+88h]
  __int64 v203; // [rsp+198h] [rbp+90h] BYREF
  __int64 v204; // [rsp+1A0h] [rbp+98h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v206; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v207; // [rsp+1C0h] [rbp+B8h]
  __int64 v208; // [rsp+1C8h] [rbp+C0h]
  __int64 v209; // [rsp+1D0h] [rbp+C8h] BYREF
  __int64 v210; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v211; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned __int64 v212; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned __int64 v213; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned __int64 v214; // [rsp+1F8h] [rbp+F0h] BYREF
  char v215[8]; // [rsp+200h] [rbp+F8h] BYREF
  char v216[16]; // [rsp+208h] [rbp+100h] BYREF
  void *UserData; // [rsp+218h] [rbp+110h] BYREF
  int v218; // [rsp+220h] [rbp+118h]
  int v219; // [rsp+224h] [rbp+11Ch]
  void *v220; // [rsp+228h] [rbp+120h]
  int v221; // [rsp+230h] [rbp+128h]
  int v222; // [rsp+234h] [rbp+12Ch]
  __int64 *v223; // [rsp+238h] [rbp+130h]
  _QWORD v224[17]; // [rsp+240h] [rbp+138h]
  __int64 v225; // [rsp+3B8h] [rbp+2B0h]

  v193 = a20;
  v30 = 0LL;
  v188 = a6;
  OriginalRedirectRecordInList = 0LL;
  v187 = a24;
  v176 = a25;
  v194 = a26;
  v197 = 0LL;
  v198 = 0LL;
  v180 = 0LL;
  v181 = 0LL;
  v182 = 0LL;
  v183 = 0LL;
  v203 = 0LL;
  v204 = 0LL;
  v178 = 0LL;
  v179 = 0LL;
  v191 = 0LL;
  v192 = 0LL;
  v206 = 0LL;
  v207 = 0LL;
  v208 = 0LL;
  v199 = 0LL;
  v200 = 0LL;
  v201 = 0LL;
  v202 = 0LL;
  v172 = 0LL;
  v173 = 0LL;
  v189 = (_SLIST_ENTRY)0LL;
  v190 = 0LL;
  v33 = a28;
  NewIrql_3 = 0;
  NewIrql_1 = 0;
  v177 = 0LL;
  v174 = 0;
  v195 = a15;
  if ( dword_1C02038D8 != 0 )
  {
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v215);
    v33 = a28;
    v30 = 0LL;
  }
  else
  {
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
  }
  v35 = *(_DWORD *)(a1 + 24) == 6;
  v196 = InterruptTimePrecise;
  if ( !v35 || (v36 = *(_DWORD *)(a1 + 32), (v36 & 0x10) != 0) )
  {
    v37 = *(_BYTE *)(a15 + 35) & 1;
    v171 = a15;
    v165 = v37;
  }
  else
  {
    v171 = a1;
    v165 = HIBYTE(v36) & 1;
  }
  v38 = *(unsigned int *)(a1 + 36);
  if ( (v38 & 0x10000) == 0 || (v38 & 0x2000) != 0 && (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 )
  {
    if ( (v38 & 0x12000) == 0x2000 )
      OriginalRedirectRecordInList = *(_QWORD *)(a1 + 432);
  }
  else
  {
    v39 = *(_QWORD *)(a1 + 432);
    if ( !v39 )
    {
      *v33 = 4097;
      v40 = NewIrql_2;
      v41 = WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAlepReauthorizeOutboundConnection", -1073741790);
      goto LABEL_202;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v39);
    v42 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v177 = v42;
    v30 = v42;
    if ( v42 )
      OriginalRedirectRecordInList = *(_QWORD *)(v42 + 432);
    v38 = *(unsigned int *)(a1 + 36);
  }
  if ( (v38 & 0x12000) != 0x2000 || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 || (v166 = 1, !OriginalRedirectRecordInList) )
    v166 = 0;
  if ( (v38 & 0x10000) == 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || !v30
    || (v164 = 1, !OriginalRedirectRecordInList) )
  {
    v164 = 0;
  }
  v43 = 1;
  NewIrql_1 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    v45 = NewIrql_2;
    NewIrql = NewIrql_2;
  }
  else
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel(v38, v30, 2LL);
    v45 = CurrentIrql;
    NewIrql = CurrentIrql;
    NewIrql_3 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v46 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v47 = *((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    v170 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v46 + 2);
    *((_BYTE *)gPerProcessorContext + 8 * v46 + 32) = 1;
    NewIrql_1 = 1;
    goto LABEL_32;
  }
  v47 = WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry);
  if ( !v47 )
  {
    v47 = WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v170);
    if ( !v47 )
      goto LABEL_58;
    v62 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v63 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v64 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v62 < *(_DWORD *)gIncomingValuesLookasideList )
      v64 = v62;
    v65 = *(_QWORD *)(v63 + 8 * v64);
    if ( !*(_BYTE *)(v65 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v63 + 8 * v64));
    ++*(_DWORD *)(v65 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v65) < *(_WORD *)(v65 + 16) )
    {
      v47 = (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v65, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v65 + 32);
      v47 = (*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v65 + 56))(ListEntry, v65);
    }
  }
  v43 = 0;
  ListEntry = 0LL;
  v170 = 0LL;
  NewIrql_1 = 0;
  if ( NewIrql_3 )
  {
    if ( gWfpPerProContext )
    {
      v66 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v66 - 4) <= 1 )
        *v66 = 0;
    }
    KeLowerIrql(v45);
    v43 = 0;
    NewIrql_1 = 0;
  }
LABEL_58:
  if ( !v43 )
  {
    v41 = WfpReportSysErrorAsNtStatus(v61, (int)"WfpAlepReauthorizeOutboundConnection", -1073741670);
    goto LABEL_60;
  }
LABEL_32:
  LODWORD(v47) = HIDWORD(KeGetPcr()[1].LockArray);
  v48 = ListEntry;
  v49 = (void *)*((_QWORD *)gPerProcessorContext + 9 * v47 + 5);
  memset(ListEntry, 0, 0x290uLL);
  v50 = v170;
  memset(v170, 0, 0x280uLL);
  v192 = &v191;
  v191 = (__int64)&v191;
  v50[39].Next = (_SLIST_ENTRY *)&v191;
  memset(v49, 0, 0x158uLL);
  v51 = *(_QWORD *)(a1 + 488);
  v52 = a17;
  v53 = v164;
  LOWORD(v178) = a2;
  if ( !a17 )
    v52 = (__int64)v49;
  v179 = v48;
  v225 = v52;
  HIDWORD(v178) = *a3;
  v198 = *(_QWORD *)(v51 + 16);
  LODWORD(v197) = *(unsigned __int16 *)(v51 + 10);
  LODWORD(v48[a3[1]].Next) = 12;
  *((_QWORD *)&v48[a3[1]].Next + 1) = &v197;
  if ( !v164 )
  {
    v68 = *(_QWORD *)(a1 + 496);
    v183 = v68 + 136;
    LODWORD(v182) = *(_DWORD *)(v68 + 48);
    v69 = *(_QWORD *)(v68 + 96);
    v56 = *(void **)(v68 + 200);
    if ( v69 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v69 + 8) + 32LL), &v180);
      if ( v41 )
        goto LABEL_201;
      v53 = v164;
    }
    v70 = *(_QWORD *)(a1 + 728);
    v71 = v70 + 104;
    if ( v70 )
    {
      v173 = v70 + 104;
      v72 = -1LL;
      do
        ++v72;
      while ( *(_WORD *)(v71 + 2 * v72) );
      LODWORD(v172) = 2 * v72 + 2;
    }
    else
    {
      LODWORD(v172) = 0;
    }
    v67 = *(_QWORD *)(a1 + 496);
    NewIrql_2a = *(_BYTE *)(v67 + 104);
    goto LABEL_72;
  }
  v54 = v177;
  v183 = *(_QWORD *)(v177 + 496) + 136LL;
  LODWORD(v182) = *(_DWORD *)(*(_QWORD *)(v177 + 496) + 48LL);
  v55 = *(_QWORD *)(v177 + 496);
  v56 = *(void **)(v55 + 200);
  v57 = *(_QWORD *)(v55 + 96);
  if ( v57 )
  {
    v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v57 + 8) + 32LL), &v180);
    if ( !v41 )
    {
      v54 = v177;
      v53 = v164;
      goto LABEL_38;
    }
LABEL_201:
    v40 = NewIrql;
    goto LABEL_202;
  }
LABEL_38:
  v58 = *(_QWORD *)(v54 + 728);
  if ( v58 )
    v173 = v58 + 104;
  v59 = *(_QWORD *)(v54 + 728);
  if ( v59 )
  {
    v60 = -1LL;
    do
      ++v60;
    while ( *(_WORD *)(v59 + 2 * v60 + 104) );
    LODWORD(v172) = 2 * v60 + 2;
  }
  else
  {
    LODWORD(v172) = 0;
  }
  v67 = *(_QWORD *)(v54 + 496);
  NewIrql_2a = *(_BYTE *)(v67 + 104);
LABEL_72:
  v73 = *(_SLIST_ENTRY **)(v67 + 128);
  v74 = *(_SLIST_ENTRY *)(v67 + 112);
  v75 = a3[39];
  v76 = &gAleNullSid;
  v77 = v171;
  v190 = v73;
  if ( v56 )
    v76 = v56;
  v189 = v74;
  LODWORD(v48[v75].Next) = 12;
  *((_QWORD *)&v48[a3[39]].Next + 1) = &v172;
  LODWORD(v48[a3[2]].Next) = 16;
  *((_QWORD *)&v48[a3[2]].Next + 1) = &v182;
  LODWORD(v48[a3[37]].Next) = 13;
  *((_QWORD *)&v48[a3[37]].Next + 1) = v76;
  LODWORD(v48[a3[38]].Next) = 12;
  *((_QWORD *)&v48[a3[38]].Next + 1) = &v180;
  v48[a3[3]] = *a7;
  LODWORD(v48[a3[41]].Next) = 20;
  *((_QWORD *)&v48[a3[41]].Next + 1) = v77 + 448;
  if ( v166 || v53 )
  {
    v174 = v165;
    v165 = INETADDR_ISLOOPBACK(OriginalRedirectRecordInList + 72);
    v41 = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(a3, OriginalRedirectRecordInList, a4, a11, v48);
    if ( v41 )
      goto LABEL_60;
    v77 = v171;
  }
  else
  {
    v48[a3[7]] = *a11;
    LODWORD(v48[a3[8]].Next) = 2;
    *((_WORD *)&v48[a3[8]].Next + 4) = __ROR2__(a12, 8);
    LODWORD(v48[a3[43]].Next) = 20;
    *((_QWORD *)&v48[a3[43]].Next + 1) = v77 + 456;
    LODWORD(v48[a3[44]].Next) = 20;
    *((_QWORD *)&v48[a3[44]].Next + 1) = v77 + 472;
  }
  LODWORD(v48[a3[6]].Next) = 1;
  *((_BYTE *)&v48[a3[6]].Next + 8) = a5;
  if ( *(_QWORD *)(v77 + 224) )
  {
    LODWORD(v48[a3[33]].Next) = 12;
    *((_QWORD *)&v48[a3[33]].Next + 1) = *(_QWORD *)(*(_QWORD *)(v77 + 224) + 64LL);
    v78 = *(unsigned __int8 *)(*(_QWORD *)(v77 + 224) + 2LL);
  }
  else
  {
    v78 = 0;
  }
  if ( *(_QWORD *)(v77 + 216) )
  {
    WfpAleQueryPeerTokenInformation(v77, &v210, &v209);
    if ( v209 )
    {
      v200 = v209 + 136;
      LODWORD(v199) = *(_DWORD *)(v209 + 48);
      LODWORD(v48[a3[9]].Next) = 16;
      *((_QWORD *)&v48[a3[9]].Next + 1) = &v199;
    }
    v77 = v171;
    if ( v210 )
    {
      v202 = v210 + 136;
      LODWORD(v201) = *(_DWORD *)(v210 + 48);
      LODWORD(v48[a3[10]].Next) = 16;
      *((_QWORD *)&v48[a3[10]].Next + 1) = &v201;
    }
  }
  v79 = v195;
  v35 = v195 == 0;
  v80 = 0;
  LODWORD(v48[a3[16]].Next) = 3;
  v81 = v79;
  if ( v35 )
    v81 = a1;
  if ( v81 != -136 )
  {
    v82 = v79;
    if ( !v79 )
      v82 = a1;
    v83 = *(_DWORD *)(v82 + 168);
    v84 = v79;
    v80 = 2 * (v83 & 1);
    if ( !v79 )
      v84 = a1;
    if ( (*(_DWORD *)(v84 + 168) & 0x800) != 0 )
      v80 |= 0x10000u;
  }
  v85 = v80 | 1;
  if ( !v165 )
    v85 = v80;
  v86 = v85 | 4;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    v86 = v85 | 0x14;
  v87 = *(_DWORD *)(v77 + 36);
  v88 = v86 | 0x4000;
  if ( !v78 )
    v88 = v86;
  v89 = v88 | 0x100000;
  if ( (v87 & 0x2000) == 0 )
    v89 = v88;
  v90 = v89 | 0x200000;
  if ( (v87 & 0x10000) == 0 )
    v90 = v89;
  *((_DWORD *)&v48[a3[16]].Next + 2) = v90;
  if ( v166 || v164 )
    *((_DWORD *)&v48[a3[16]].Next + 2) |= 0x2000000u;
  if ( (a4 != 2 || a5 != 1) && (a4 != 23 || a5 != 58) )
  {
    LODWORD(v48[a3[5]].Next) = 2;
    *((_WORD *)&v48[a3[5]].Next + 4) = __ROR2__(a8, 8);
    LODWORD(v48[a3[42]].Next) = 20;
    *((_QWORD *)&v48[a3[42]].Next + 1) = v77 + 464;
    LODWORD(v48[a3[34]].Next) = 0;
    goto LABEL_120;
  }
  LODWORD(v48[a3[5]].Next) = 2;
  *((_WORD *)&v48[a3[5]].Next + 4) = *(unsigned __int8 *)(a13 + 4);
  LODWORD(v48[a3[8]].Next) = 2;
  *((_WORD *)&v48[a3[8]].Next + 4) = *(unsigned __int8 *)(a13 + 5);
  LODWORD(v48[a3[34]].Next) = 2;
  v91 = 16LL * a3[34];
  *(_WORD *)((char *)&v48->Next + v91 + 8) = *(unsigned __int8 *)(v79 + 570);
  LOBYTE(v91) = *(_BYTE *)(a13 + 4);
  if ( a4 != 2 )
  {
    if ( (unsigned __int8)(v91 + 0x80) > 1u )
      goto LABEL_120;
LABEL_118:
    LODWORD(v50->Next) |= 0x8000000u;
    *((_DWORD *)&v50[12].Next + 2) = *(_DWORD *)a13;
    goto LABEL_120;
  }
  if ( (unsigned __int8)v91 <= 0x12u )
  {
    v92 = 418049;
    if ( _bittest(&v92, v91) )
      goto LABEL_118;
  }
LABEL_120:
  LODWORD(v48[a3[4]].Next) = 1;
  *((_BYTE *)&v48[a3[4]].Next + 8) = a9;
  LODWORD(v48[a3[12]].Next) = 4;
  *((_QWORD *)&v48[a3[12]].Next + 1) = a10 + 2;
  LODWORD(v48[a3[13]].Next) = 3;
  *((_DWORD *)&v48[a3[13]].Next + 2) = a10[5][5];
  LODWORD(v48[a3[14]].Next) = 3;
  *((_DWORD *)&v48[a3[14]].Next + 2) = a10[5][6];
  LODWORD(v48[a3[19]].Next) = 3;
  *((_DWORD *)&v48[a3[19]].Next + 2) = *((_DWORD *)a10 + 2);
  if ( a23 && (v93 = 0LL, a23 == 1) )
  {
    v94 = v193;
    v95 = (int **)v193;
  }
  else
  {
    v94 = v193;
    v93 = v193;
    v95 = 0LL;
    if ( a23 )
      v93 = 0LL;
  }
  AlepFillEdgeInterfaceRelatedFields(
    v93,
    a3,
    v95,
    v176,
    v93,
    (__int64)v188,
    (__int64)v187,
    a21,
    a21,
    *(_DWORD *)(v77 + 300),
    a22,
    (__int64)v48);
  if ( v94 )
  {
    LODWORD(v48[a3[35]].Next) = 4;
    *((_QWORD *)&v48[a3[35]].Next + 1) = v94 + 72;
  }
  else
  {
    LODWORD(v48[a3[35]].Next) = 0;
  }
  LODWORD(v48[a3[40]].Next) = 3;
  *((_DWORD *)&v48[a3[40]].Next + 2) = **a10;
  if ( *(_DWORD *)(a1 + 688) == 1 )
    HIDWORD(v50->Next) |= 0x80000u;
  LODWORD(v50->Next) |= 0x80u;
  *((_QWORD *)&v50->Next + 1) = &v206;
  LODWORD(v50->Next) |= 0x20u;
  v50[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
  LODWORD(v50->Next) |= 0x800u;
  LODWORD(v50[5].Next) = **a10;
  LODWORD(v50->Next) |= 4u;
  *((_DWORD *)&v50[2].Next + 2) = a18;
  LODWORD(v50->Next) |= 0x400u;
  *((_DWORD *)&v50[2].Next + 3) = a19;
  v96 = *(_QWORD *)(a1 + 488);
  v204 = *(_QWORD *)(v96 + 16);
  LODWORD(v203) = *(unsigned __int16 *)(v96 + 10);
  LODWORD(v50->Next) |= 8u;
  v50[3].Next = (_SLIST_ENTRY *)&v203;
  LODWORD(v50->Next) |= 0x10u;
  *((_QWORD *)&v50[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  LODWORD(v50->Next) |= 2u;
  v50[2].Next = a14;
  LODWORD(v50->Next) |= 0x4000u;
  *((_QWORD *)&v50[6].Next + 1) = v225;
  LODWORD(v50->Next) |= 0x40000u;
  *((_DWORD *)&v50[8].Next + 3) = a23;
  if ( a27 )
  {
    LODWORD(v50->Next) |= 0x20000000u;
    v50[13].Next = (_SLIST_ENTRY *)(a27 + 72);
    if ( *(_DWORD *)(a27 + 328) )
    {
      LODWORD(v50->Next) |= 0x10000000u;
      *((_DWORD *)&v50[12].Next + 3) = *(_DWORD *)(a27 + 328);
    }
    LODWORD(v50->Next) |= 0x40000000u;
    *((_QWORD *)&v50[13].Next + 1) = a27;
  }
  v97 = v194;
  if ( v79 )
  {
    v206 = v79;
  }
  else
  {
    v206 = a1;
    if ( v194 )
    {
      v98 = *(_QWORD *)(a1 + 552);
      if ( v98 )
        EndpointHandle = WfpAleQueryEndpointHandle(v98);
      else
        EndpointHandle = 0LL;
      *(_QWORD *)(v97 + 48) = EndpointHandle;
    }
  }
  LOBYTE(v207) = 0;
  if ( v97 )
  {
    LODWORD(v50->Next) |= 0x8000u;
    v50[7].Next = *(_SLIST_ENTRY **)v97;
    if ( *(_QWORD *)(v97 + 48) )
    {
      LODWORD(v50->Next) |= 0x4000000u;
      v50[12].Next = *(_SLIST_ENTRY **)(v97 + 48);
    }
    if ( *(_DWORD *)(v97 + 8) )
    {
      LODWORD(v50->Next) |= 0x20000u;
      *((_DWORD *)&v50[7].Next + 2) = *(_DWORD *)(v97 + 8);
    }
    if ( *(_QWORD *)(v97 + 16) )
    {
      LODWORD(v50->Next) |= 0x10000u;
      v50[8].Next = *(_SLIST_ENTRY **)(v97 + 16);
      *((_DWORD *)&v50[8].Next + 2) = *(_DWORD *)(v97 + 24);
    }
    if ( *(_QWORD *)(v97 + 32) )
    {
      LODWORD(v50->Next) |= 0x800000u;
      v50[9].Next = *(_SLIST_ENTRY **)(v97 + 32);
      *((_DWORD *)&v50[9].Next + 2) = *(_DWORD *)(v97 + 40);
    }
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    *((_QWORD *)&v50[31].Next + 1) = *(_QWORD *)(a1 + 320);
  v100 = (__int64)(&v50[38].Next + 1);
  v101 = v50 + 37;
  v187 = &v50[38].Next + 1;
  v41 = 0LL;
  LOBYTE(v50[37].Next) = NewIrql_2a;
  *(PSLIST_ENTRY)((char *)v50 + 600) = v74;
  v188 = &v50[37].Next + 1;
  *((_QWORD *)&v50[38].Next + 1) = v190;
  if ( a16 )
  {
    *a28 = 4097;
LABEL_165:
    v103 = -1073741790;
    v104 = "WfpAleClassify";
    goto LABEL_166;
  }
  v102 = KfdClassify((unsigned __int16)v178, &v178, v50, v176, 0LL, a28);
  if ( v102 )
  {
    v103 = v102;
    v104 = "KfdClassify";
LABEL_166:
    v106 = WfpReportSysErrorAsNtStatus(v100, (int)v104, v103);
    goto LABEL_167;
  }
  v100 = *((_QWORD *)&v50[6].Next + 1);
  if ( !v100 || !*(_BYTE *)(v100 + 81) )
  {
    if ( *a28 != 4097 )
      goto LABEL_170;
    goto LABEL_165;
  }
  if ( !*(_DWORD *)(v100 + 8) )
    v100 = *(_QWORD *)(v100 + 336);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v100 + 84), 0xFFFFFFFF) == 1 )
  {
    v105 = *(void (__fastcall **)(__int64, _QWORD))(v100 + 24);
    *(_BYTE *)(v100 + 81) = 0;
    v105(v100, 0LL);
  }
  v106 = WfpReportSysErrorAsNtStatus(v100, (int)"WfpAleClassify", 259);
  v50 = v170;
  v48 = ListEntry;
LABEL_167:
  v41 = v106;
  if ( v106 && (_DWORD)v106 != 259 )
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)v178, (int)&v178, (int)v50, v176, 0, (__int64)a28);
    goto LABEL_178;
  }
LABEL_170:
  v107 = 0LL;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v107 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v107) )
  {
    if ( v176 )
      v108 = *(_QWORD *)(v176 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v108 = *((_QWORD *)&v50[31].Next + 1);
    IndicateAleSuccessAudit((unsigned __int16)v178, (unsigned int)&v178, (_DWORD)v50, *((_QWORD *)a28 + 2), v108);
  }
LABEL_178:
  if ( v41 )
  {
    WfpReportError(v41, (int)"WfpAleClassify");
    goto LABEL_201;
  }
  if ( *a28 != 4097 && (v166 || v164) )
  {
    if ( v174 )
      *((_DWORD *)&v48[a3[16]].Next + 2) |= 1u;
    *((_DWORD *)&v48[a3[16]].Next + 2) &= ~0x2000000u;
    WfpAleFreeMarshaledFqbnValue((__int64)&v180);
    v110 = *(_QWORD *)(a1 + 496);
    v183 = v110 + 136;
    LODWORD(v182) = *(_DWORD *)(v110 + 48);
    v111 = *(_QWORD *)(v110 + 96);
    v112 = *(void **)(v110 + 200);
    if ( v111 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v111 + 8) + 32LL), &v180);
      if ( v41 )
        goto LABEL_201;
    }
    v113 = *(_QWORD *)(a1 + 728);
    v114 = v113 + 104;
    v173 = v113 + 104;
    if ( v113 )
    {
      v123 = -1LL;
      do
        ++v123;
      while ( *(_WORD *)(v114 + 2 * v123) );
      LODWORD(v172) = 2 * v123 + 2;
    }
    else
    {
      v173 = 0LL;
      LODWORD(v172) = 0;
    }
    v115 = *(_QWORD *)(a1 + 496);
    v116 = *(_SLIST_ENTRY *)(v115 + 112);
    LOBYTE(v109) = *(_BYTE *)(v115 + 104);
    v117 = *(_SLIST_ENTRY **)(v115 + 128);
    v118 = a3[2];
    v190 = v117;
    v189 = v116;
    LODWORD(v48[v118].Next) = 16;
    *((_QWORD *)&v48[a3[2]].Next + 1) = &v182;
    v119 = &gAleNullSid;
    if ( v112 )
      v119 = v112;
    LODWORD(v48[a3[37]].Next) = 13;
    *((_QWORD *)&v48[a3[37]].Next + 1) = v119;
    LODWORD(v48[a3[39]].Next) = 12;
    *((_QWORD *)&v48[a3[39]].Next + 1) = &v172;
    LODWORD(v48[a3[38]].Next) = 12;
    v120 = v171;
    *((_QWORD *)&v48[a3[38]].Next + 1) = &v180;
    v121 = v188;
    v122 = v187;
    LOBYTE(v101->Next) = v109;
    *(_SLIST_ENTRY *)v121 = v116;
    *v122 = v190;
    WfpAlepAuthOutboundFlowRestoreDestinationInformation((_DWORD)a3, v109, v120, (_DWORD)a11, a12, (__int64)v48);
    v41 = WfpAleClassify((unsigned __int16 *)&v178, (__int64)v50, v176, a16, 0LL, (__int64)a28);
  }
  if ( v41 || *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
  {
LABEL_60:
    v40 = NewIrql;
    goto LABEL_202;
  }
  v124 = v195;
  v125 = *(_BYTE *)(v195 + 500);
  if ( v125 == 1 && LODWORD(v50[21].Next) == 3 )
  {
    v126 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
    *(_DWORD *)(v195 + 540) = *((_DWORD *)&v50[21].Next + 2);
    _InterlockedExchange64((volatile __int64 *)(v124 + 552), *((_QWORD *)&v126 + 1) >> 11);
    goto LABEL_201;
  }
  if ( (v125 & 2) == 0 )
    goto LABEL_201;
  v40 = NewIrql;
  if ( LODWORD(v50[22].Next) == 3 )
  {
    v136 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
    *(_DWORD *)(v195 + 540) = *((_DWORD *)&v50[22].Next + 2);
    _InterlockedExchange64((volatile __int64 *)(v124 + 552), *((_QWORD *)&v136 + 1) >> 11);
  }
LABEL_202:
  HIDWORD(inserted) = HIDWORD(a28);
  v128 = 0LL;
  v129 = 1;
  v130 = *a28;
  if ( dword_1C02038D8 )
  {
    v131 = 82;
    v132 = 85;
    if ( a4 != 2 )
    {
      v132 = 89;
      v131 = 86;
    }
    do
      v129 &= KfdIsLayerEmpty((unsigned __int16)v131++);
    while ( v131 <= v132 );
    v133 = KeQueryInterruptTimePrecise(v216);
    HIDWORD(inserted) = HIDWORD(v196);
    if ( v133 > v196 )
    {
      v134 = v133 - v196;
      inserted = 0xCCCCCCCCCCCCCCCDuLL * v134;
      v128 = v134 / 0xA;
    }
    if ( dword_1C02038D8 > 5u && (qword_1C02038E8 & 0x400000000000LL) != 0 )
    {
      HIDWORD(inserted) = WORD2(qword_1C02038F0) & 0x4000;
      if ( (qword_1C02038F0 & 0x400000000000LL) == qword_1C02038F0 )
      {
        v168 = a4;
        v223 = &v211;
        v224[1] = &v212;
        v224[3] = &v213;
        v224[5] = &v214;
        v224[7] = &v184;
        v224[9] = &v168;
        v224[11] = &v169;
        v224[13] = &v185;
        v212 = v128;
        v213 = v128;
        v214 = v128;
        v224[15] = &v186;
        v211 = 1LL;
        v184 = v130;
        v169 = 0;
        v185 = 1;
        v186 = v129;
        v224[0] = 8LL;
        v224[2] = 8LL;
        v224[4] = 8LL;
        v224[6] = 8LL;
        v224[8] = 4LL;
        v224[10] = 2LL;
        v224[12] = 2LL;
        v224[14] = 4LL;
        v224[16] = 4LL;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C02038E0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x400000000000LL;
        v218 = *(unsigned __int16 *)off_1C02038E0;
        v220 = &unk_1C01D24A0;
        v219 = 2;
        v221 = 183;
        v222 = 1;
        v175 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        inserted = (unsigned __int64)TlgAggregateInternalRegisteredProviderEtwCallback;
        if ( (ETWENABLECALLBACK *)qword_1C0203900 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v137 = 0;
          v138 = (char *)&unk_1C01D24A2;
          do
            v139 = *v138++;
          while ( v139 < 0 );
          while ( *v138++ )
            ;
          if ( v138 >= byte_1C01D2557 )
            goto LABEL_235;
          do
          {
            while ( *v138++ )
              ;
            v142 = *v138;
            v143 = 0;
            ++v138;
            if ( v142 < 0 )
            {
              v143 = *v138;
              v142 &= ~0x80u;
              ++v138;
            }
            if ( v143 >= 0 )
              break;
            while ( 1 )
            {
              v144 = *v138;
              if ( *v138 >= 0 )
                break;
              if ( *v138 != (char)0x80 )
                goto LABEL_233;
              ++v138;
            }
            if ( v142 != 9 )
              break;
            if ( (unsigned __int8)(v144 - 113) > 2u )
              break;
            v145 = v137++;
            BYTE5(v224[2 * v145]) = v144;
          }
          while ( v138 < byte_1C01D2557 );
LABEL_233:
          if ( v137 )
            inserted = InsertEventEntryInLookUpTable(
                         (__int64)v138,
                         (__int128 *)&EventDescriptor,
                         0xBu,
                         (unsigned __int8 *)&UserData,
                         v137);
          else
LABEL_235:
            EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
    }
  }
  if ( v181 )
  {
    inserted = WfpPoolFree(&v181);
    v181 = 0LL;
    LODWORD(v180) = 0;
  }
  if ( v177 )
    inserted = KfdAleReleaseFlowHandleForFlow(v177);
  if ( NewIrql_1 )
  {
    LODWORD(inserted) = HIDWORD(KeGetPcr()[1].LockArray);
    v146 = gPerProcessorContext;
    v147 = 9 * inserted;
    KfdReleaseTerminatingFilters(v170[39].Next);
    if ( ListEntry == *(PSLIST_ENTRY *)&v146[8 * v147 + 24] )
    {
      v146[8 * v147 + 32] = 0;
    }
    else
    {
      v148 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v149 = *((_QWORD *)gMetadataLookasideList + 4);
      v150 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v148 < *(_DWORD *)gMetadataLookasideList )
        v150 = v148;
      v151 = *(_QWORD *)(v149 + 8 * v150);
      if ( !*(_BYTE *)(v151 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v149 + 8 * v150));
      ++*(_DWORD *)(v151 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v151) < *(_WORD *)(v151 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v151, v170);
      }
      else
      {
        ++*(_DWORD *)(v151 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v151 + 56))(v170, v151);
      }
      v152 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v153 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v154 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v152 < *(_DWORD *)gIncomingValuesLookasideList )
        v154 = v152;
      v155 = *(_QWORD *)(v153 + 8 * v154);
      if ( !*(_BYTE *)(v155 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v153 + 8 * v154));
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
    }
    if ( NewIrql_3 )
    {
      if ( gWfpPerProContext )
      {
        v156 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v156 - 4) <= 1 )
          *v156 = 0;
      }
      KeLowerIrql(v40);
    }
  }
  if ( v41 )
    WfpReportError(v41, (int)"WfpAlepReauthorizeOutboundConnection");
  return v41;
}
