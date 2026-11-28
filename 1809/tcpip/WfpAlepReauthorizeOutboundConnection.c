/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1C0094DBC
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0094828 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C0009880 (InsertEventEntryInLookUpTable.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000D3E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleQueryEndpointHandle @ 0x1C001B978 (WfpAleQueryEndpointHandle.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00964BC (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C00AED9C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleClassify @ 0x1C00AEDC8 (WfpAleClassify.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01571F0 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C015B5C8 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0161E88 (INETADDR_ISLOOPBACK.c)
 *     WfpAlepAuthOutboundFlowRestoreDestinationInformation @ 0x1C0162E74 (WfpAlepAuthOutboundFlowRestoreDestinationInformation.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0162F00 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0168420 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepReauthorizeOutboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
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
        __int64 a24,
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
  __int64 v49; // rbx
  PSLIST_ENTRY v50; // rdi
  __int64 v51; // rax
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // r9
  __int64 v55; // rax
  void *v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rcx
  unsigned int v60; // r8d
  __int64 v61; // r9
  __int64 v62; // rax
  __int64 v63; // rbx
  _DWORD *v64; // rcx
  unsigned __int64 inserted; // rax
  unsigned __int64 v66; // rdi
  int v67; // r15d
  int v68; // r12d
  int v69; // ebx
  int v70; // r14d
  unsigned __int64 v71; // rcx
  unsigned __int64 v72; // rcx
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // r10
  void *v81; // rcx
  int v82; // r13d
  __int64 v83; // rsi
  int v84; // ecx
  __int64 v85; // rax
  __int64 v86; // rax
  int v87; // ecx
  __int64 v88; // rax
  int v89; // r8d
  int v90; // edx
  int v91; // r8d
  int v92; // ecx
  int v93; // edx
  int v94; // ecx
  __int64 v95; // rax
  int v96; // ecx
  __int64 v97; // rcx
  __int64 v98; // r13
  unsigned int **v99; // r8
  __int64 v100; // rcx
  __int64 v101; // rcx
  __int64 v102; // rbx
  __int64 EndpointHandle; // rax
  unsigned int v104; // eax
  __int64 v105; // r8
  const char *v106; // rdx
  void (__fastcall *v107)(__int64, _QWORD); // rax
  __int64 v108; // rax
  __int64 v109; // rdx
  __int64 v110; // rdx
  __int64 v111; // rax
  __int64 v112; // rcx
  __int64 v113; // rax
  void *v114; // rbx
  __int64 v115; // rcx
  __int64 v116; // rax
  int v117; // r8d
  void *v118; // rcx
  int v119; // r9d
  __int64 v120; // rbx
  char v121; // al
  unsigned __int128 v122; // rax
  __int64 v123; // rcx
  unsigned __int128 v124; // rax
  unsigned __int8 v125; // r8
  char *v126; // rcx
  char v127; // al
  char v130; // al
  char v131; // dl
  char v132; // dl
  __int64 v133; // rax
  unsigned int v134; // r8d
  __int64 v135; // r9
  __int64 v136; // rax
  __int64 v137; // rbx
  unsigned int v138; // r8d
  __int64 v139; // r9
  __int64 v140; // rax
  __int64 v141; // rbx
  _DWORD *v142; // rcx
  KIRQL v144; // [rsp+60h] [rbp-A0h]
  char v145; // [rsp+61h] [rbp-9Fh]
  KIRQL NewIrql; // [rsp+62h] [rbp-9Eh]
  unsigned int v148; // [rsp+68h] [rbp-98h]
  unsigned __int8 v149; // [rsp+6Ch] [rbp-94h]
  int v150; // [rsp+70h] [rbp-90h]
  PSLIST_ENTRY ListEntry; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v152; // [rsp+88h] [rbp-78h] BYREF
  __int16 v153; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v154; // [rsp+90h] [rbp-70h]
  PSLIST_ENTRY v155; // [rsp+98h] [rbp-68h] BYREF
  int v156; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v157; // [rsp+A8h] [rbp-58h]
  int v158; // [rsp+B0h] [rbp-50h]
  __int64 v159; // [rsp+B8h] [rbp-48h]
  __int64 v160; // [rsp+C0h] [rbp-40h]
  __int64 v161; // [rsp+C8h] [rbp-38h] BYREF
  PSLIST_ENTRY v162; // [rsp+D0h] [rbp-30h]
  __int64 v163; // [rsp+D8h] [rbp-28h] BYREF
  void *v164; // [rsp+E0h] [rbp-20h] BYREF
  int v165; // [rsp+E8h] [rbp-18h]
  int v166; // [rsp+ECh] [rbp-14h] BYREF
  int v167; // [rsp+F0h] [rbp-10h] BYREF
  int v168; // [rsp+F4h] [rbp-Ch] BYREF
  int v169; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v170; // [rsp+100h] [rbp+0h]
  __int64 v171; // [rsp+108h] [rbp+8h]
  __int64 v172; // [rsp+110h] [rbp+10h]
  __int64 v173; // [rsp+118h] [rbp+18h]
  unsigned __int64 v174; // [rsp+120h] [rbp+20h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+128h] [rbp+28h] BYREF
  __int64 v176; // [rsp+138h] [rbp+38h] BYREF
  __int64 v177; // [rsp+140h] [rbp+40h]
  __int64 v178; // [rsp+148h] [rbp+48h]
  __int64 v179; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int64 v180; // [rsp+158h] [rbp+58h] BYREF
  unsigned __int64 v181; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int64 v182; // [rsp+168h] [rbp+68h] BYREF
  __int64 v183; // [rsp+170h] [rbp+70h] BYREF
  __int64 v184; // [rsp+178h] [rbp+78h] BYREF
  __int64 v185; // [rsp+180h] [rbp+80h]
  __int64 v186; // [rsp+188h] [rbp+88h]
  int v187; // [rsp+190h] [rbp+90h] BYREF
  __int64 v188; // [rsp+198h] [rbp+98h]
  int v189; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v190; // [rsp+1A8h] [rbp+A8h]
  int v191; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v192; // [rsp+1B8h] [rbp+B8h]
  int v193; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v194; // [rsp+1C8h] [rbp+C8h]
  char v195[8]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v196[8]; // [rsp+1D8h] [rbp+D8h] BYREF
  void *UserData; // [rsp+1E0h] [rbp+E0h] BYREF
  int v198; // [rsp+1E8h] [rbp+E8h]
  int v199; // [rsp+1ECh] [rbp+ECh]
  void *v200; // [rsp+1F0h] [rbp+F0h]
  int v201; // [rsp+1F8h] [rbp+F8h]
  int v202; // [rsp+1FCh] [rbp+FCh]
  __int64 *v203; // [rsp+200h] [rbp+100h]
  _QWORD v204[17]; // [rsp+208h] [rbp+108h]
  __int64 v205; // [rsp+370h] [rbp+270h]

  v171 = a20;
  v30 = 0LL;
  v186 = a6;
  OriginalRedirectRecordInList = 0LL;
  v185 = a24;
  v159 = a25;
  v172 = a26;
  v163 = 0LL;
  v164 = 0LL;
  v161 = 0LL;
  v162 = 0LL;
  v176 = 0LL;
  v177 = 0LL;
  v178 = 0LL;
  v33 = a28;
  NewIrql = 0;
  v165 = 0;
  v145 = 0;
  v160 = 0LL;
  v158 = 0;
  v173 = a15;
  if ( dword_1C01FF950 != 0 )
  {
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v195);
    v33 = a28;
    v30 = 0LL;
  }
  else
  {
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
  }
  v35 = *(_DWORD *)(a1 + 24) == 6;
  v174 = InterruptTimePrecise;
  if ( !v35 || (v36 = *(_DWORD *)(a1 + 32), (v36 & 0x10) != 0) )
  {
    v37 = *(_BYTE *)(a15 + 35) & 1;
    v154 = a15;
    v149 = v37;
  }
  else
  {
    v154 = a1;
    v149 = HIBYTE(v36) & 1;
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
      v40 = 0;
      v41 = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepReauthorizeOutboundConnection", 3221225506LL);
      goto LABEL_57;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v39, 0LL, 2LL);
    v42 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v160 = v42;
    v30 = v42;
    if ( v42 )
      OriginalRedirectRecordInList = *(_QWORD *)(v42 + 432);
    v38 = *(unsigned int *)(a1 + 36);
  }
  if ( (v38 & 0x12000) != 0x2000 || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 || (v150 = 1, !OriginalRedirectRecordInList) )
    v150 = 0;
  if ( (v38 & 0x10000) == 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || !v30
    || (v148 = 1, !OriginalRedirectRecordInList) )
  {
    v148 = 0;
  }
  v43 = 1;
  v145 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    v45 = 0;
    v144 = 0;
  }
  else
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel(v38, v30, 2LL);
    v45 = CurrentIrql;
    v144 = CurrentIrql;
    NewIrql = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v46 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v47 = *((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    v155 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v46 + 2);
    *((_BYTE *)gPerProcessorContext + 8 * v46 + 32) = 1;
    v145 = 1;
    goto LABEL_32;
  }
  v47 = WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry);
  if ( !v47 )
  {
    v47 = WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v155);
    if ( !v47 )
      goto LABEL_54;
    v60 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v61 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v62 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v60 < *(_DWORD *)gIncomingValuesLookasideList )
      v62 = v60;
    v63 = *(_QWORD *)(v61 + 8 * v62);
    if ( !*(_BYTE *)(v63 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v61 + 8 * v62));
    ++*(_DWORD *)(v63 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v63) < *(_WORD *)(v63 + 16) )
    {
      v47 = (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v63, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v63 + 32);
      v47 = (*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v63 + 56))(ListEntry, v63);
    }
  }
  v43 = 0;
  ListEntry = 0LL;
  v155 = 0LL;
  v145 = 0;
  if ( NewIrql )
  {
    if ( gWfpPerProContext )
    {
      v64 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v64 - 4) <= 1 )
        *v64 = 0;
    }
    KeLowerIrql(v45);
    v43 = 0;
    v145 = 0;
  }
LABEL_54:
  if ( !v43 )
  {
    v41 = WfpReportSysErrorAsNtStatus(v59, "WfpAlepReauthorizeOutboundConnection", 3221225626LL);
    goto LABEL_56;
  }
LABEL_32:
  LODWORD(v47) = HIDWORD(KeGetPcr()[1].LockArray);
  v48 = ListEntry;
  v49 = *((_QWORD *)gPerProcessorContext + 9 * v47 + 5);
  memset(ListEntry, 0, 0x290uLL);
  v50 = v155;
  memset(v155, 0, 0x250uLL);
  memset((void *)v49, 0, 0x158uLL);
  v51 = a17;
  v52 = v148;
  *(_DWORD *)(v49 + 8) = 0;
  *(_BYTE *)(v49 + 80) = 0;
  if ( !a17 )
    v51 = v49;
  v53 = *(_QWORD *)(a1 + 488);
  v205 = v51;
  HIDWORD(v161) = *a3;
  LOWORD(v161) = a2;
  v162 = v48;
  v188 = *(_QWORD *)(v53 + 16);
  v187 = *(unsigned __int16 *)(v53 + 10);
  LODWORD(v48[a3[1]].Next) = 12;
  *((_QWORD *)&v48[a3[1]].Next + 1) = &v187;
  if ( !v148 )
  {
    v76 = *(_QWORD *)(a1 + 496);
    v170 = v76 + 104;
    v169 = *(_DWORD *)(v76 + 48);
    v77 = *(_QWORD *)(v76 + 96);
    v56 = *(void **)(v76 + 168);
    if ( v77 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v77 + 8) + 32LL), &v163);
      if ( v41 )
        goto LABEL_56;
      v52 = v148;
    }
    v78 = *(_QWORD *)(a1 + 728);
    v79 = v78 + 104;
    v157 = v78 + 104;
    if ( v78 )
    {
      v75 = -1LL;
      do
        ++v75;
      while ( *(_WORD *)(v79 + 2 * v75) );
      goto LABEL_85;
    }
    v157 = 0LL;
LABEL_77:
    v156 = 0;
    goto LABEL_78;
  }
  v54 = v160;
  v170 = *(_QWORD *)(v160 + 496) + 104LL;
  v169 = *(_DWORD *)(*(_QWORD *)(v160 + 496) + 48LL);
  v55 = *(_QWORD *)(v160 + 496);
  v56 = *(void **)(v55 + 168);
  v57 = *(_QWORD *)(v55 + 96);
  if ( v57 )
  {
    v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v57 + 8) + 32LL), &v163);
    if ( v41 )
      goto LABEL_56;
    v52 = v148;
    v54 = v160;
  }
  v58 = *(_QWORD *)(v54 + 728);
  if ( v58 )
    v157 = v58 + 104;
  else
    v157 = 0LL;
  v74 = *(_QWORD *)(v54 + 728);
  if ( !v74 )
    goto LABEL_77;
  v75 = -1LL;
  do
    ++v75;
  while ( *(_WORD *)(v74 + 2 * v75 + 104) );
LABEL_85:
  v156 = 2 * v75 + 2;
LABEL_78:
  v80 = v154;
  v81 = &gAleNullSid;
  if ( v56 )
    v81 = v56;
  LODWORD(v48[a3[39]].Next) = 12;
  *((_QWORD *)&v48[a3[39]].Next + 1) = &v156;
  LODWORD(v48[a3[2]].Next) = 16;
  *((_QWORD *)&v48[a3[2]].Next + 1) = &v169;
  LODWORD(v48[a3[37]].Next) = 13;
  *((_QWORD *)&v48[a3[37]].Next + 1) = v81;
  LODWORD(v48[a3[38]].Next) = 12;
  *((_QWORD *)&v48[a3[38]].Next + 1) = &v163;
  v48[a3[3]] = *a7;
  LODWORD(v48[a3[41]].Next) = 20;
  *((_QWORD *)&v48[a3[41]].Next + 1) = v80 + 448;
  if ( v150 || (_DWORD)v52 )
  {
    v158 = v149;
    v149 = INETADDR_ISLOOPBACK(OriginalRedirectRecordInList + 72, 20LL, v52, 0LL);
    v41 = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(a3, OriginalRedirectRecordInList, a4, a11, v48);
    if ( v41 )
      goto LABEL_56;
    v80 = v154;
  }
  else
  {
    v48[a3[7]] = *a11;
    LODWORD(v48[a3[8]].Next) = 2;
    *((_WORD *)&v48[a3[8]].Next + 4) = __ROR2__(a12, 8);
    LODWORD(v48[a3[43]].Next) = 20;
    *((_QWORD *)&v48[a3[43]].Next + 1) = v80 + 456;
    LODWORD(v48[a3[44]].Next) = 20;
    *((_QWORD *)&v48[a3[44]].Next + 1) = v80 + 472;
  }
  LODWORD(v48[a3[6]].Next) = 1;
  *((_BYTE *)&v48[a3[6]].Next + 8) = a5;
  if ( *(_QWORD *)(v80 + 224) )
  {
    LODWORD(v48[a3[33]].Next) = 12;
    *((_QWORD *)&v48[a3[33]].Next + 1) = *(_QWORD *)(*(_QWORD *)(v80 + 224) + 64LL);
    v82 = *(unsigned __int8 *)(*(_QWORD *)(v80 + 224) + 2LL);
  }
  else
  {
    v82 = v165;
  }
  if ( *(_QWORD *)(v80 + 216) )
  {
    WfpAleQueryPeerTokenInformation(v80, &v184, &v183);
    if ( v183 )
    {
      v190 = v183 + 104;
      v189 = *(_DWORD *)(v183 + 48);
      LODWORD(v48[a3[9]].Next) = 16;
      *((_QWORD *)&v48[a3[9]].Next + 1) = &v189;
    }
    v80 = v154;
    if ( v184 )
    {
      v192 = v184 + 104;
      v191 = *(_DWORD *)(v184 + 48);
      LODWORD(v48[a3[10]].Next) = 16;
      *((_QWORD *)&v48[a3[10]].Next + 1) = &v191;
    }
  }
  v83 = v173;
  v35 = v173 == 0;
  v84 = 0;
  LODWORD(v48[a3[16]].Next) = 3;
  v85 = v83;
  if ( v35 )
    v85 = a1;
  if ( v85 != -136 )
  {
    v86 = v83;
    if ( !v83 )
      v86 = a1;
    v87 = *(_DWORD *)(v86 + 168);
    v88 = v83;
    v84 = 2 * (v87 & 1);
    if ( !v83 )
      v88 = a1;
    if ( (*(_DWORD *)(v88 + 168) & 0x800) != 0 )
      v84 |= 0x10000u;
  }
  v89 = v84 | 1;
  if ( !v149 )
    v89 = v84;
  v90 = v89 | 4;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    v90 = v89 | 0x14;
  v91 = *(_DWORD *)(v80 + 36);
  v92 = v90 | 0x4000;
  if ( !v82 )
    v92 = v90;
  v93 = v92 | 0x100000;
  if ( (v91 & 0x2000) == 0 )
    v93 = v92;
  v94 = v93 | 0x200000;
  if ( (v91 & 0x10000) == 0 )
    v94 = v93;
  *((_DWORD *)&v48[a3[16]].Next + 2) = v94;
  if ( v150 || v148 )
    *((_DWORD *)&v48[a3[16]].Next + 2) |= 0x2000000u;
  if ( (a4 != 2 || a5 != 1) && (a4 != 23 || a5 != 58) )
  {
    LODWORD(v48[a3[5]].Next) = 2;
    *((_WORD *)&v48[a3[5]].Next + 4) = __ROR2__(a8, 8);
    LODWORD(v48[a3[42]].Next) = 20;
    *((_QWORD *)&v48[a3[42]].Next + 1) = v80 + 464;
    LODWORD(v48[a3[34]].Next) = 0;
    goto LABEL_129;
  }
  LODWORD(v48[a3[5]].Next) = 2;
  *((_WORD *)&v48[a3[5]].Next + 4) = *(unsigned __int8 *)(a13 + 4);
  LODWORD(v48[a3[8]].Next) = 2;
  *((_WORD *)&v48[a3[8]].Next + 4) = *(unsigned __int8 *)(a13 + 5);
  LODWORD(v48[a3[34]].Next) = 2;
  v95 = 16LL * a3[34];
  *(_WORD *)((char *)&v48->Next + v95 + 8) = *(unsigned __int8 *)(v83 + 578);
  LOBYTE(v95) = *(_BYTE *)(a13 + 4);
  if ( a4 != 2 )
  {
    if ( (unsigned __int8)(v95 + 0x80) > 1u )
      goto LABEL_129;
LABEL_127:
    LODWORD(v50->Next) |= 0x8000000u;
    *((_DWORD *)&v50[12].Next + 2) = *(_DWORD *)a13;
    goto LABEL_129;
  }
  if ( (unsigned __int8)v95 <= 0x12u )
  {
    v96 = 418049;
    if ( _bittest(&v96, v95) )
      goto LABEL_127;
  }
LABEL_129:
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
  if ( a23 && (v97 = 0LL, a23 == 1) )
  {
    v98 = v171;
    v99 = (unsigned int **)v171;
  }
  else
  {
    v98 = v171;
    v97 = v171;
    v99 = 0LL;
    if ( a23 )
      v97 = 0LL;
  }
  AlepFillEdgeInterfaceRelatedFields(
    v97,
    a3,
    v99,
    v159,
    v97,
    v186,
    v185,
    a21,
    a21,
    *(_DWORD *)(v80 + 300),
    a22,
    (__int64)v48);
  if ( v98 )
  {
    LODWORD(v48[a3[35]].Next) = 4;
    *((_QWORD *)&v48[a3[35]].Next + 1) = v98 + 72;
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
  *((_QWORD *)&v50->Next + 1) = &v176;
  LODWORD(v50->Next) |= 0x20u;
  v50[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
  LODWORD(v50->Next) |= 0x800u;
  LODWORD(v50[5].Next) = **a10;
  LODWORD(v50->Next) |= 4u;
  *((_DWORD *)&v50[2].Next + 2) = a18;
  LODWORD(v50->Next) |= 0x400u;
  *((_DWORD *)&v50[2].Next + 3) = a19;
  v100 = *(_QWORD *)(a1 + 488);
  v194 = *(_QWORD *)(v100 + 16);
  v193 = *(unsigned __int16 *)(v100 + 10);
  LODWORD(v50->Next) |= 8u;
  v50[3].Next = (_SLIST_ENTRY *)&v193;
  LODWORD(v50->Next) |= 0x10u;
  *((_QWORD *)&v50[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  LODWORD(v50->Next) |= 2u;
  v101 = a27;
  v50[2].Next = a14;
  LODWORD(v50->Next) |= 0x4000u;
  *((_QWORD *)&v50[6].Next + 1) = v205;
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
  v102 = v172;
  if ( v83 )
  {
    v176 = v83;
  }
  else
  {
    v176 = a1;
    if ( v172 )
    {
      v101 = *(_QWORD *)(a1 + 552);
      if ( v101 )
        EndpointHandle = WfpAleQueryEndpointHandle(v101);
      else
        EndpointHandle = 0LL;
      *(_QWORD *)(v102 + 48) = EndpointHandle;
    }
  }
  LOBYTE(v177) = 0;
  if ( v102 )
  {
    LODWORD(v50->Next) |= 0x8000u;
    v50[7].Next = *(_SLIST_ENTRY **)v102;
    if ( *(_QWORD *)(v102 + 48) )
    {
      LODWORD(v50->Next) |= 0x4000000u;
      v50[12].Next = *(_SLIST_ENTRY **)(v102 + 48);
    }
    if ( *(_DWORD *)(v102 + 8) )
    {
      LODWORD(v50->Next) |= 0x20000u;
      *((_DWORD *)&v50[7].Next + 2) = *(_DWORD *)(v102 + 8);
    }
    if ( *(_QWORD *)(v102 + 16) )
    {
      LODWORD(v50->Next) |= 0x10000u;
      v50[8].Next = *(_SLIST_ENTRY **)(v102 + 16);
      *((_DWORD *)&v50[8].Next + 2) = *(_DWORD *)(v102 + 24);
    }
    if ( *(_QWORD *)(v102 + 32) )
    {
      LODWORD(v50->Next) |= 0x800000u;
      v50[9].Next = *(_SLIST_ENTRY **)(v102 + 32);
      *((_DWORD *)&v50[9].Next + 2) = *(_DWORD *)(v102 + 40);
    }
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    *((_QWORD *)&v50[31].Next + 1) = *(_QWORD *)(a1 + 320);
  v41 = 0LL;
  if ( a16 )
  {
    *a28 = 4097;
LABEL_174:
    v105 = 3221225506LL;
    v106 = "WfpAleClassify";
    goto LABEL_175;
  }
  v104 = KfdClassify((unsigned __int16)v161, &v161, v50, v159, 0LL, a28);
  if ( v104 )
  {
    v105 = v104;
    v106 = "KfdClassify";
LABEL_175:
    v108 = WfpReportSysErrorAsNtStatus(v101, v106, v105);
    goto LABEL_176;
  }
  v101 = *((_QWORD *)&v50[6].Next + 1);
  if ( !v101 || !*(_BYTE *)(v101 + 81) )
  {
    if ( *a28 != 4097 )
      goto LABEL_179;
    goto LABEL_174;
  }
  if ( !*(_DWORD *)(v101 + 8) )
    v101 = *(_QWORD *)(v101 + 336);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v101 + 84), 0xFFFFFFFF) == 1 )
  {
    v107 = *(void (__fastcall **)(__int64, _QWORD))(v101 + 24);
    *(_BYTE *)(v101 + 81) = 0;
    v107(v101, 0LL);
  }
  v108 = WfpReportSysErrorAsNtStatus(v101, "WfpAleClassify", 259LL);
  v50 = v155;
  v48 = ListEntry;
LABEL_176:
  v41 = v108;
  if ( v108 && (_DWORD)v108 != 259 )
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)v161, (unsigned int)&v161, (_DWORD)v50, v159, 0, (__int64)a28);
    goto LABEL_187;
  }
LABEL_179:
  v110 = 0LL;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v110 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v110) )
  {
    if ( v159 )
      v111 = *(_QWORD *)(v159 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v111 = *((_QWORD *)&v50[31].Next + 1);
    IndicateAleSuccessAudit((unsigned __int16)v161, (unsigned int)&v161, (_DWORD)v50, *((_QWORD *)a28 + 2), v111);
  }
LABEL_187:
  if ( v41 )
  {
    WfpReportError(v41, "WfpAleClassify");
    goto LABEL_56;
  }
  if ( *a28 != 4097 && (v150 || v148) )
  {
    if ( v158 )
      *((_DWORD *)&v48[a3[16]].Next + 2) |= 1u;
    *((_DWORD *)&v48[a3[16]].Next + 2) &= ~0x2000000u;
    WfpAleFreeMarshaledFqbnValue(&v163, v109);
    v112 = *(_QWORD *)(a1 + 496);
    v170 = v112 + 104;
    v169 = *(_DWORD *)(v112 + 48);
    v113 = *(_QWORD *)(v112 + 96);
    v114 = *(void **)(v112 + 168);
    if ( v113 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v113 + 8) + 32LL), &v163);
      if ( v41 )
        goto LABEL_56;
    }
    v115 = *(_QWORD *)(a1 + 728);
    v116 = v115 + 104;
    v157 = v115 + 104;
    if ( v115 )
    {
      v123 = -1LL;
      do
        ++v123;
      while ( *(_WORD *)(v116 + 2 * v123) );
      v156 = 2 * v123 + 2;
    }
    else
    {
      v157 = 0LL;
      v156 = 0;
    }
    v117 = v154;
    LODWORD(v48[a3[2]].Next) = 16;
    *((_QWORD *)&v48[a3[2]].Next + 1) = &v169;
    v118 = &gAleNullSid;
    if ( v114 )
      v118 = v114;
    LODWORD(v48[a3[37]].Next) = 13;
    *((_QWORD *)&v48[a3[37]].Next + 1) = v118;
    LODWORD(v48[a3[39]].Next) = 12;
    *((_QWORD *)&v48[a3[39]].Next + 1) = &v156;
    LODWORD(v48[a3[38]].Next) = 12;
    *((_QWORD *)&v48[a3[38]].Next + 1) = &v163;
    WfpAlepAuthOutboundFlowRestoreDestinationInformation((_DWORD)a3, 12, v117, (_DWORD)a11, a12, (__int64)v48);
    LOBYTE(v119) = a16;
    v41 = WfpAleClassify((unsigned int)&v161, (_DWORD)v50, v159, v119, 0LL, (__int64)a28);
  }
  if ( v41 || *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
  {
LABEL_56:
    v40 = v144;
    goto LABEL_57;
  }
  v120 = v173;
  v121 = *(_BYTE *)(v173 + 500);
  if ( v121 == 1 && LODWORD(v50[21].Next) == 3 )
  {
    v122 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
    *(_DWORD *)(v173 + 540) = *((_DWORD *)&v50[21].Next + 2);
    _InterlockedExchange64((volatile __int64 *)(v120 + 552), *((_QWORD *)&v122 + 1) >> 11);
    goto LABEL_56;
  }
  if ( (v121 & 2) == 0 )
    goto LABEL_56;
  v40 = v144;
  if ( LODWORD(v50[22].Next) == 3 )
  {
    v124 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
    *(_DWORD *)(v173 + 540) = *((_DWORD *)&v50[22].Next + 2);
    _InterlockedExchange64((volatile __int64 *)(v120 + 552), *((_QWORD *)&v124 + 1) >> 11);
  }
LABEL_57:
  HIDWORD(inserted) = HIDWORD(a28);
  v66 = 0LL;
  v67 = 1;
  v68 = *a28;
  if ( dword_1C01FF950 )
  {
    v69 = 82;
    v70 = 85;
    if ( a4 != 2 )
    {
      v70 = 89;
      v69 = 86;
    }
    do
      v67 &= KfdIsLayerEmpty((unsigned __int16)v69++);
    while ( v69 <= v70 );
    v71 = KeQueryInterruptTimePrecise(v196);
    HIDWORD(inserted) = HIDWORD(v174);
    if ( v71 > v174 )
    {
      v72 = v71 - v174;
      inserted = 0xCCCCCCCCCCCCCCCDuLL * v72;
      v66 = v72 / 0xA;
    }
    if ( dword_1C01FF950 > 5u && (qword_1C01FF960 & 0x400000000000LL) != 0 )
    {
      HIDWORD(inserted) = WORD2(qword_1C01FF968) & 0x4000;
      if ( (qword_1C01FF968 & 0x400000000000LL) == qword_1C01FF968 )
      {
        v152 = a4;
        v203 = &v179;
        v204[1] = &v180;
        v204[3] = &v181;
        v204[5] = &v182;
        v204[7] = &v166;
        v204[9] = &v152;
        v204[11] = &v153;
        v204[13] = &v167;
        v204[15] = &v168;
        v179 = 1LL;
        v180 = v66;
        v181 = v66;
        v182 = v66;
        v166 = v68;
        v153 = 0;
        v167 = 1;
        v168 = v67;
        v204[0] = 8LL;
        v204[2] = 8LL;
        v204[4] = 8LL;
        v204[6] = 8LL;
        v204[8] = 4LL;
        v204[10] = 2LL;
        v204[12] = 2LL;
        v204[14] = 4LL;
        v204[16] = 4LL;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C01FF958;
        *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1C01D034D - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        EventDescriptor.Keyword = 0x400000000000LL;
        v198 = *(unsigned __int16 *)off_1C01FF958;
        v200 = &unk_1C01D0358;
        inserted = (unsigned __int64)TlgAggregateInternalRegisteredProviderEtwCallback;
        v199 = 2;
        v201 = 183;
        v202 = 1;
        if ( (ETWENABLECALLBACK *)qword_1C01FF978 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v125 = 0;
          v126 = (char *)&unk_1C01D035A;
          do
            v127 = *v126++;
          while ( v127 < 0 );
          while ( *v126++ )
            ;
          if ( v126 >= (char *)&unk_1C01D040F )
            goto LABEL_233;
          do
          {
            while ( *v126++ )
              ;
            v130 = *v126;
            v131 = 0;
            ++v126;
            if ( v130 < 0 )
            {
              v131 = *v126;
              v130 &= ~0x80u;
              ++v126;
            }
            if ( v131 >= 0 )
              break;
            while ( 1 )
            {
              v132 = *v126;
              if ( *v126 >= 0 )
                break;
              if ( v132 != (char)0x80 )
                goto LABEL_231;
              ++v126;
            }
            if ( v130 != 9 )
              break;
            if ( (unsigned __int8)(v132 - 113) > 2u )
              break;
            v133 = v125++;
            BYTE5(v204[2 * v133]) = v132;
          }
          while ( v126 < (char *)&unk_1C01D040F );
LABEL_231:
          if ( v125 )
            inserted = InsertEventEntryInLookUpTable(
                         (__int64)v126,
                         (unsigned __int8 *)&EventDescriptor,
                         0xBu,
                         (__int64)&UserData,
                         v125);
          else
LABEL_233:
            EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
    }
  }
  if ( v164 )
  {
    inserted = WfpPoolFree(&v164);
    v164 = 0LL;
    LODWORD(v163) = 0;
  }
  if ( v160 )
    inserted = KfdAleReleaseFlowHandleForFlow(v160);
  if ( v145 )
  {
    LODWORD(inserted) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * inserted + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * inserted + 32) = 0;
    }
    else
    {
      v134 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v135 = *((_QWORD *)gMetadataLookasideList + 4);
      v136 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v134 < *(_DWORD *)gMetadataLookasideList )
        v136 = v134;
      v137 = *(_QWORD *)(v135 + 8 * v136);
      if ( !*(_BYTE *)(v137 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v135 + 8 * v136));
      ++*(_DWORD *)(v137 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v137) < *(_WORD *)(v137 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v137, v155);
      }
      else
      {
        ++*(_DWORD *)(v137 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v137 + 56))(v155, v137);
      }
      v138 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v139 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v140 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v138 < *(_DWORD *)gIncomingValuesLookasideList )
        v140 = v138;
      v141 = *(_QWORD *)(v139 + 8 * v140);
      if ( !*(_BYTE *)(v141 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v139 + 8 * v140));
      ++*(_DWORD *)(v141 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v141) < *(_WORD *)(v141 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v141, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v141 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v141 + 56))(ListEntry, v141);
      }
    }
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v142 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v142 - 4) <= 1 )
          *v142 = 0;
      }
      KeLowerIrql(v40);
    }
  }
  if ( v41 )
    WfpReportError(v41, "WfpAlepReauthorizeOutboundConnection");
  return v41;
}
