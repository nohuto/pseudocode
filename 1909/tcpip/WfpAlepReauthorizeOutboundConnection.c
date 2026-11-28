/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1C0088100
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0087B68 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00093C0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     InsertEventEntryInLookUpTable @ 0x1C0009E60 (InsertEventEntryInLookUpTable.c)
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleClassify @ 0x1C0081F8C (WfpAleClassify.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0087B3C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0089930 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0089994 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0158624 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C015CA40 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015F440 (WfpAleMarshalFqbnValue.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0163718 (INETADDR_ISLOOPBACK.c)
 *     WfpAlepAuthOutboundFlowRestoreDestinationInformation @ 0x1C016465C (WfpAlepAuthOutboundFlowRestoreDestinationInformation.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C01646E8 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0169A88 (WfpAleQueryPeerTokenInformation.c)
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
  __int64 v96; // r8
  __int64 v97; // r9
  __int64 v98; // rcx
  __int64 v99; // rbx
  __int64 v100; // rcx
  __int64 EndpointHandle; // rax
  __int64 v102; // rcx
  _SLIST_ENTRY *v103; // r13
  int v104; // eax
  int v105; // r8d
  const char *v106; // rdx
  void (__fastcall *v107)(__int64, _QWORD); // rax
  __int64 v108; // rax
  __int64 v109; // rdx
  __int64 v110; // rax
  int v111; // edx
  __int64 v112; // rcx
  __int64 v113; // rax
  void *v114; // rbx
  __int64 v115; // rcx
  __int64 v116; // rax
  __int64 v117; // rax
  _SLIST_ENTRY v118; // xmm1
  _SLIST_ENTRY *v119; // xmm0_8
  __int64 v120; // rax
  void *v121; // rcx
  int v122; // r8d
  _SLIST_ENTRY **v123; // rax
  _SLIST_ENTRY **v124; // rcx
  __int64 v125; // rcx
  __int64 v126; // rbx
  char v127; // al
  unsigned __int128 v128; // rax
  unsigned __int64 inserted; // rax
  unsigned __int64 v130; // rdi
  int v131; // r15d
  int v132; // r12d
  int v133; // ebx
  int v134; // r14d
  unsigned __int64 v135; // rcx
  unsigned __int64 v136; // r8
  unsigned __int64 v137; // rcx
  unsigned __int128 v139; // rax
  unsigned __int8 v140; // dl
  char *v141; // rcx
  char v142; // al
  char v145; // r9
  char v146; // al
  char v147; // r8
  __int64 v148; // rax
  _BYTE *v149; // rdi
  __int64 v150; // rbx
  unsigned int v151; // r8d
  __int64 v152; // r9
  __int64 v153; // rax
  __int64 v154; // rbx
  unsigned int v155; // r8d
  __int64 v156; // r9
  __int64 v157; // rax
  __int64 v158; // rbx
  _DWORD *v159; // rcx
  KIRQL NewIrql; // [rsp+68h] [rbp-A0h]
  char NewIrql_1; // [rsp+69h] [rbp-9Fh]
  KIRQL NewIrql_2; // [rsp+6Ah] [rbp-9Eh]
  char NewIrql_2a; // [rsp+6Ah] [rbp-9Eh]
  char NewIrql_3; // [rsp+6Bh] [rbp-9Dh]
  int v167; // [rsp+70h] [rbp-98h]
  unsigned __int8 v168; // [rsp+74h] [rbp-94h]
  int v169; // [rsp+78h] [rbp-90h]
  PSLIST_ENTRY ListEntry; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v171; // [rsp+90h] [rbp-78h] BYREF
  __int16 v172; // [rsp+94h] [rbp-74h] BYREF
  PSLIST_ENTRY v173; // [rsp+98h] [rbp-70h] BYREF
  __int64 v174; // [rsp+A0h] [rbp-68h]
  __int64 v175; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v176; // [rsp+B0h] [rbp-58h]
  int v177; // [rsp+B8h] [rbp-50h]
  unsigned int v178; // [rsp+BCh] [rbp-4Ch]
  __int64 v179; // [rsp+C0h] [rbp-48h]
  __int64 v180; // [rsp+C8h] [rbp-40h]
  __int64 v181; // [rsp+D0h] [rbp-38h] BYREF
  PSLIST_ENTRY v182; // [rsp+D8h] [rbp-30h]
  __int64 v183; // [rsp+E0h] [rbp-28h] BYREF
  void *v184; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v185; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v186; // [rsp+F8h] [rbp-10h]
  int v187; // [rsp+100h] [rbp-8h] BYREF
  int v188; // [rsp+104h] [rbp-4h] BYREF
  int v189; // [rsp+108h] [rbp+0h] BYREF
  _SLIST_ENTRY **v190; // [rsp+110h] [rbp+8h]
  _SLIST_ENTRY **v191; // [rsp+118h] [rbp+10h]
  _SLIST_ENTRY v192; // [rsp+120h] [rbp+18h]
  _SLIST_ENTRY *v193; // [rsp+130h] [rbp+28h]
  __int64 v194; // [rsp+138h] [rbp+30h] BYREF
  __int64 *v195; // [rsp+140h] [rbp+38h]
  __int64 v196; // [rsp+148h] [rbp+40h]
  __int64 v197; // [rsp+150h] [rbp+48h]
  __int64 v198; // [rsp+158h] [rbp+50h]
  unsigned __int64 v199; // [rsp+160h] [rbp+58h]
  __int64 v200; // [rsp+168h] [rbp+60h] BYREF
  __int64 v201; // [rsp+170h] [rbp+68h]
  __int64 v202; // [rsp+178h] [rbp+70h] BYREF
  __int64 v203; // [rsp+180h] [rbp+78h]
  __int64 v204; // [rsp+188h] [rbp+80h] BYREF
  __int64 v205; // [rsp+190h] [rbp+88h]
  __int64 v206; // [rsp+198h] [rbp+90h] BYREF
  __int64 v207; // [rsp+1A0h] [rbp+98h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v209; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v210; // [rsp+1C0h] [rbp+B8h]
  __int64 v211; // [rsp+1C8h] [rbp+C0h]
  __int64 v212; // [rsp+1D0h] [rbp+C8h] BYREF
  __int64 v213; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v214; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned __int64 v215; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned __int64 v216; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned __int64 v217; // [rsp+1F8h] [rbp+F0h] BYREF
  char v218[8]; // [rsp+200h] [rbp+F8h] BYREF
  char v219[16]; // [rsp+208h] [rbp+100h] BYREF
  void *UserData; // [rsp+218h] [rbp+110h] BYREF
  int v221; // [rsp+220h] [rbp+118h]
  int v222; // [rsp+224h] [rbp+11Ch]
  void *v223; // [rsp+228h] [rbp+120h]
  int v224; // [rsp+230h] [rbp+128h]
  int v225; // [rsp+234h] [rbp+12Ch]
  __int64 *v226; // [rsp+238h] [rbp+130h]
  _QWORD v227[17]; // [rsp+240h] [rbp+138h]
  __int64 v228; // [rsp+3B8h] [rbp+2B0h]

  v196 = a20;
  v30 = 0LL;
  v191 = a6;
  OriginalRedirectRecordInList = 0LL;
  v190 = a24;
  v179 = a25;
  v197 = a26;
  v200 = 0LL;
  v201 = 0LL;
  v183 = 0LL;
  v184 = 0LL;
  v185 = 0LL;
  v186 = 0LL;
  v206 = 0LL;
  v207 = 0LL;
  v181 = 0LL;
  v182 = 0LL;
  v194 = 0LL;
  v195 = 0LL;
  v209 = 0LL;
  v210 = 0LL;
  v211 = 0LL;
  v202 = 0LL;
  v203 = 0LL;
  v204 = 0LL;
  v205 = 0LL;
  v175 = 0LL;
  v176 = 0LL;
  v192 = (_SLIST_ENTRY)0LL;
  v193 = 0LL;
  v33 = a28;
  NewIrql_3 = 0;
  NewIrql_1 = 0;
  v180 = 0LL;
  v177 = 0;
  v198 = a15;
  if ( dword_1C02038D8 != 0 )
  {
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v218);
    v33 = a28;
    v30 = 0LL;
  }
  else
  {
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
  }
  v35 = *(_DWORD *)(a1 + 24) == 6;
  v199 = InterruptTimePrecise;
  if ( !v35 || (v36 = *(_DWORD *)(a1 + 32), (v36 & 0x10) != 0) )
  {
    v37 = *(_BYTE *)(a15 + 35) & 1;
    v174 = a15;
    v168 = v37;
  }
  else
  {
    v174 = a1;
    v168 = HIBYTE(v36) & 1;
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
    v180 = v42;
    v30 = v42;
    if ( v42 )
      OriginalRedirectRecordInList = *(_QWORD *)(v42 + 432);
    v38 = *(unsigned int *)(a1 + 36);
  }
  if ( (v38 & 0x12000) != 0x2000 || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 || (v169 = 1, !OriginalRedirectRecordInList) )
    v169 = 0;
  if ( (v38 & 0x10000) == 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || !v30
    || (v167 = 1, !OriginalRedirectRecordInList) )
  {
    v167 = 0;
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
    v173 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v46 + 2);
    *((_BYTE *)gPerProcessorContext + 8 * v46 + 32) = 1;
    NewIrql_1 = 1;
    goto LABEL_32;
  }
  v47 = WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry);
  if ( !v47 )
  {
    v47 = WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v173);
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
  v173 = 0LL;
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
  v50 = v173;
  memset(v173, 0, 0x280uLL);
  v195 = &v194;
  v194 = (__int64)&v194;
  v50[39].Next = (_SLIST_ENTRY *)&v194;
  memset(v49, 0, 0x158uLL);
  v51 = *(_QWORD *)(a1 + 488);
  v52 = a17;
  v53 = v167;
  LOWORD(v181) = a2;
  if ( !a17 )
    v52 = (__int64)v49;
  v182 = v48;
  v228 = v52;
  HIDWORD(v181) = *a3;
  v201 = *(_QWORD *)(v51 + 16);
  LODWORD(v200) = *(unsigned __int16 *)(v51 + 10);
  LODWORD(v48[a3[1]].Next) = 12;
  *((_QWORD *)&v48[a3[1]].Next + 1) = &v200;
  if ( !v167 )
  {
    v68 = *(_QWORD *)(a1 + 496);
    v186 = v68 + 136;
    LODWORD(v185) = *(_DWORD *)(v68 + 48);
    v69 = *(_QWORD *)(v68 + 96);
    v56 = *(void **)(v68 + 200);
    if ( v69 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v69 + 8) + 32LL), &v183);
      if ( v41 )
        goto LABEL_201;
      v53 = v167;
    }
    v70 = *(_QWORD *)(a1 + 728);
    v71 = v70 + 104;
    if ( v70 )
    {
      v176 = v70 + 104;
      v72 = -1LL;
      do
        ++v72;
      while ( *(_WORD *)(v71 + 2 * v72) );
      LODWORD(v175) = 2 * v72 + 2;
    }
    else
    {
      LODWORD(v175) = 0;
    }
    v67 = *(_QWORD *)(a1 + 496);
    NewIrql_2a = *(_BYTE *)(v67 + 104);
    goto LABEL_72;
  }
  v54 = v180;
  v186 = *(_QWORD *)(v180 + 496) + 136LL;
  LODWORD(v185) = *(_DWORD *)(*(_QWORD *)(v180 + 496) + 48LL);
  v55 = *(_QWORD *)(v180 + 496);
  v56 = *(void **)(v55 + 200);
  v57 = *(_QWORD *)(v55 + 96);
  if ( v57 )
  {
    v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v57 + 8) + 32LL), &v183);
    if ( !v41 )
    {
      v54 = v180;
      v53 = v167;
      goto LABEL_38;
    }
LABEL_201:
    v40 = NewIrql;
    goto LABEL_202;
  }
LABEL_38:
  v58 = *(_QWORD *)(v54 + 728);
  if ( v58 )
    v176 = v58 + 104;
  v59 = *(_QWORD *)(v54 + 728);
  if ( v59 )
  {
    v60 = -1LL;
    do
      ++v60;
    while ( *(_WORD *)(v59 + 2 * v60 + 104) );
    LODWORD(v175) = 2 * v60 + 2;
  }
  else
  {
    LODWORD(v175) = 0;
  }
  v67 = *(_QWORD *)(v54 + 496);
  NewIrql_2a = *(_BYTE *)(v67 + 104);
LABEL_72:
  v73 = *(_SLIST_ENTRY **)(v67 + 128);
  v74 = *(_SLIST_ENTRY *)(v67 + 112);
  v75 = a3[39];
  v76 = &gAleNullSid;
  v77 = v174;
  v193 = v73;
  if ( v56 )
    v76 = v56;
  v192 = v74;
  LODWORD(v48[v75].Next) = 12;
  *((_QWORD *)&v48[a3[39]].Next + 1) = &v175;
  LODWORD(v48[a3[2]].Next) = 16;
  *((_QWORD *)&v48[a3[2]].Next + 1) = &v185;
  LODWORD(v48[a3[37]].Next) = 13;
  *((_QWORD *)&v48[a3[37]].Next + 1) = v76;
  LODWORD(v48[a3[38]].Next) = 12;
  *((_QWORD *)&v48[a3[38]].Next + 1) = &v183;
  v48[a3[3]] = *a7;
  LODWORD(v48[a3[41]].Next) = 20;
  *((_QWORD *)&v48[a3[41]].Next + 1) = v77 + 448;
  if ( v169 || v53 )
  {
    v177 = v168;
    v168 = INETADDR_ISLOOPBACK(OriginalRedirectRecordInList + 72);
    v41 = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(a3, OriginalRedirectRecordInList, a4, a11, v48);
    if ( v41 )
      goto LABEL_60;
    v77 = v174;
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
    WfpAleQueryPeerTokenInformation(v77, &v213, &v212);
    if ( v212 )
    {
      v203 = v212 + 136;
      LODWORD(v202) = *(_DWORD *)(v212 + 48);
      LODWORD(v48[a3[9]].Next) = 16;
      *((_QWORD *)&v48[a3[9]].Next + 1) = &v202;
    }
    v77 = v174;
    if ( v213 )
    {
      v205 = v213 + 136;
      LODWORD(v204) = *(_DWORD *)(v213 + 48);
      LODWORD(v48[a3[10]].Next) = 16;
      *((_QWORD *)&v48[a3[10]].Next + 1) = &v204;
    }
  }
  v79 = v198;
  v35 = v198 == 0;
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
  if ( !v168 )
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
  if ( v169 || v167 )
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
    v94 = v196;
    v95 = (int **)v196;
  }
  else
  {
    v94 = v196;
    v93 = v196;
    v95 = 0LL;
    if ( a23 )
      v93 = 0LL;
  }
  AlepFillEdgeInterfaceRelatedFields(
    v93,
    a3,
    v95,
    v179,
    v93,
    (__int64)v191,
    (__int64)v190,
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
  *((_QWORD *)&v50->Next + 1) = &v209;
  LODWORD(v50->Next) |= 0x20u;
  v50[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
  LODWORD(v50->Next) |= 0x800u;
  LODWORD(v50[5].Next) = **a10;
  LODWORD(v50->Next) |= 4u;
  *((_DWORD *)&v50[2].Next + 2) = a18;
  LODWORD(v50->Next) |= 0x400u;
  *((_DWORD *)&v50[2].Next + 3) = a19;
  v98 = *(_QWORD *)(a1 + 488);
  v207 = *(_QWORD *)(v98 + 16);
  LODWORD(v206) = *(unsigned __int16 *)(v98 + 10);
  LODWORD(v50->Next) |= 8u;
  v50[3].Next = (_SLIST_ENTRY *)&v206;
  LODWORD(v50->Next) |= 0x10u;
  *((_QWORD *)&v50[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  LODWORD(v50->Next) |= 2u;
  v50[2].Next = a14;
  LODWORD(v50->Next) |= 0x4000u;
  *((_QWORD *)&v50[6].Next + 1) = v228;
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
  v99 = v197;
  if ( v79 )
  {
    v209 = v79;
  }
  else
  {
    v209 = a1;
    if ( v197 )
    {
      v100 = *(_QWORD *)(a1 + 552);
      if ( v100 )
        EndpointHandle = WfpAleQueryEndpointHandle(v100, 0LL, v96, v97);
      else
        EndpointHandle = 0LL;
      *(_QWORD *)(v99 + 48) = EndpointHandle;
    }
  }
  LOBYTE(v210) = 0;
  if ( v99 )
  {
    LODWORD(v50->Next) |= 0x8000u;
    v50[7].Next = *(_SLIST_ENTRY **)v99;
    if ( *(_QWORD *)(v99 + 48) )
    {
      LODWORD(v50->Next) |= 0x4000000u;
      v50[12].Next = *(_SLIST_ENTRY **)(v99 + 48);
    }
    if ( *(_DWORD *)(v99 + 8) )
    {
      LODWORD(v50->Next) |= 0x20000u;
      *((_DWORD *)&v50[7].Next + 2) = *(_DWORD *)(v99 + 8);
    }
    if ( *(_QWORD *)(v99 + 16) )
    {
      LODWORD(v50->Next) |= 0x10000u;
      v50[8].Next = *(_SLIST_ENTRY **)(v99 + 16);
      *((_DWORD *)&v50[8].Next + 2) = *(_DWORD *)(v99 + 24);
    }
    if ( *(_QWORD *)(v99 + 32) )
    {
      LODWORD(v50->Next) |= 0x800000u;
      v50[9].Next = *(_SLIST_ENTRY **)(v99 + 32);
      *((_DWORD *)&v50[9].Next + 2) = *(_DWORD *)(v99 + 40);
    }
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    *((_QWORD *)&v50[31].Next + 1) = *(_QWORD *)(a1 + 320);
  v102 = (__int64)(&v50[38].Next + 1);
  v103 = v50 + 37;
  v190 = &v50[38].Next + 1;
  v41 = 0LL;
  LOBYTE(v50[37].Next) = NewIrql_2a;
  *(PSLIST_ENTRY)((char *)v50 + 600) = v74;
  v191 = &v50[37].Next + 1;
  *((_QWORD *)&v50[38].Next + 1) = v193;
  if ( a16 )
  {
    *a28 = 4097;
LABEL_165:
    v105 = -1073741790;
    v106 = "WfpAleClassify";
    goto LABEL_166;
  }
  v104 = KfdClassify((unsigned __int16)v181, &v181, v50, v179, 0LL, a28);
  if ( v104 )
  {
    v105 = v104;
    v106 = "KfdClassify";
LABEL_166:
    v108 = WfpReportSysErrorAsNtStatus(v102, (int)v106, v105);
    goto LABEL_167;
  }
  v102 = *((_QWORD *)&v50[6].Next + 1);
  if ( !v102 || !*(_BYTE *)(v102 + 81) )
  {
    if ( *a28 != 4097 )
      goto LABEL_170;
    goto LABEL_165;
  }
  if ( !*(_DWORD *)(v102 + 8) )
    v102 = *(_QWORD *)(v102 + 336);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v102 + 84), 0xFFFFFFFF) == 1 )
  {
    v107 = *(void (__fastcall **)(__int64, _QWORD))(v102 + 24);
    *(_BYTE *)(v102 + 81) = 0;
    v107(v102, 0LL);
  }
  v108 = WfpReportSysErrorAsNtStatus(v102, (int)"WfpAleClassify", 259);
  v50 = v173;
  v48 = ListEntry;
LABEL_167:
  v41 = v108;
  if ( v108 && (_DWORD)v108 != 259 )
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)v181, (int)&v181, (int)v50, v179, 0, (__int64)a28);
    goto LABEL_178;
  }
LABEL_170:
  v109 = 0LL;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v109 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v109) )
  {
    if ( v179 )
      v110 = *(_QWORD *)(v179 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v110 = *((_QWORD *)&v50[31].Next + 1);
    IndicateAleSuccessAudit((unsigned __int16)v181, (unsigned int)&v181, (_DWORD)v50, *((_QWORD *)a28 + 2), v110);
  }
LABEL_178:
  if ( v41 )
  {
    WfpReportError(v41, (int)"WfpAleClassify");
    goto LABEL_201;
  }
  if ( *a28 != 4097 && (v169 || v167) )
  {
    if ( v177 )
      *((_DWORD *)&v48[a3[16]].Next + 2) |= 1u;
    *((_DWORD *)&v48[a3[16]].Next + 2) &= ~0x2000000u;
    WfpAleFreeMarshaledFqbnValue((__int64)&v183);
    v112 = *(_QWORD *)(a1 + 496);
    v186 = v112 + 136;
    LODWORD(v185) = *(_DWORD *)(v112 + 48);
    v113 = *(_QWORD *)(v112 + 96);
    v114 = *(void **)(v112 + 200);
    if ( v113 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v113 + 8) + 32LL), &v183);
      if ( v41 )
        goto LABEL_201;
    }
    v115 = *(_QWORD *)(a1 + 728);
    v116 = v115 + 104;
    v176 = v115 + 104;
    if ( v115 )
    {
      v125 = -1LL;
      do
        ++v125;
      while ( *(_WORD *)(v116 + 2 * v125) );
      LODWORD(v175) = 2 * v125 + 2;
    }
    else
    {
      v176 = 0LL;
      LODWORD(v175) = 0;
    }
    v117 = *(_QWORD *)(a1 + 496);
    v118 = *(_SLIST_ENTRY *)(v117 + 112);
    LOBYTE(v111) = *(_BYTE *)(v117 + 104);
    v119 = *(_SLIST_ENTRY **)(v117 + 128);
    v120 = a3[2];
    v193 = v119;
    v192 = v118;
    LODWORD(v48[v120].Next) = 16;
    *((_QWORD *)&v48[a3[2]].Next + 1) = &v185;
    v121 = &gAleNullSid;
    if ( v114 )
      v121 = v114;
    LODWORD(v48[a3[37]].Next) = 13;
    *((_QWORD *)&v48[a3[37]].Next + 1) = v121;
    LODWORD(v48[a3[39]].Next) = 12;
    *((_QWORD *)&v48[a3[39]].Next + 1) = &v175;
    LODWORD(v48[a3[38]].Next) = 12;
    v122 = v174;
    *((_QWORD *)&v48[a3[38]].Next + 1) = &v183;
    v123 = v191;
    v124 = v190;
    LOBYTE(v103->Next) = v111;
    *(_SLIST_ENTRY *)v123 = v118;
    *v124 = v193;
    WfpAlepAuthOutboundFlowRestoreDestinationInformation((_DWORD)a3, v111, v122, (_DWORD)a11, a12, (__int64)v48);
    v41 = WfpAleClassify((unsigned __int16 *)&v181, (__int64)v50, v179, a16, 0LL, (__int64)a28);
  }
  if ( v41 || *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
  {
LABEL_60:
    v40 = NewIrql;
    goto LABEL_202;
  }
  v126 = v198;
  v127 = *(_BYTE *)(v198 + 500);
  if ( v127 == 1 && LODWORD(v50[21].Next) == 3 )
  {
    v128 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
    *(_DWORD *)(v198 + 540) = *((_DWORD *)&v50[21].Next + 2);
    _InterlockedExchange64((volatile __int64 *)(v126 + 552), *((_QWORD *)&v128 + 1) >> 11);
    goto LABEL_201;
  }
  if ( (v127 & 2) == 0 )
    goto LABEL_201;
  v40 = NewIrql;
  if ( LODWORD(v50[22].Next) == 3 )
  {
    v139 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
    *(_DWORD *)(v198 + 540) = *((_DWORD *)&v50[22].Next + 2);
    _InterlockedExchange64((volatile __int64 *)(v126 + 552), *((_QWORD *)&v139 + 1) >> 11);
  }
LABEL_202:
  HIDWORD(inserted) = HIDWORD(a28);
  v130 = 0LL;
  v131 = 1;
  v132 = *a28;
  if ( dword_1C02038D8 )
  {
    v133 = 82;
    v134 = 85;
    if ( a4 != 2 )
    {
      v134 = 89;
      v133 = 86;
    }
    do
      v131 &= KfdIsLayerEmpty((unsigned __int16)v133++);
    while ( v133 <= v134 );
    v135 = KeQueryInterruptTimePrecise(v219);
    HIDWORD(inserted) = HIDWORD(v199);
    if ( v135 > v199 )
    {
      v137 = v135 - v199;
      inserted = 0xCCCCCCCCCCCCCCCDuLL * v137;
      v130 = v137 / 0xA;
    }
    if ( dword_1C02038D8 > 5u && (qword_1C02038E8 & 0x400000000000LL) != 0 )
    {
      HIDWORD(inserted) = WORD2(qword_1C02038F0) & 0x4000;
      if ( (qword_1C02038F0 & 0x400000000000LL) == qword_1C02038F0 )
      {
        v171 = a4;
        v226 = &v214;
        v227[1] = &v215;
        v227[3] = &v216;
        v227[5] = &v217;
        v227[7] = &v187;
        v227[9] = &v171;
        v227[11] = &v172;
        v227[13] = &v188;
        v215 = v130;
        v216 = v130;
        v217 = v130;
        v227[15] = &v189;
        v214 = 1LL;
        v187 = v132;
        v172 = 0;
        v188 = 1;
        v189 = v131;
        v227[0] = 8LL;
        v227[2] = 8LL;
        v227[4] = 8LL;
        v227[6] = 8LL;
        v227[8] = 4LL;
        v227[10] = 2LL;
        v227[12] = 2LL;
        v227[14] = 4LL;
        v227[16] = 4LL;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C02038E0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x400000000000LL;
        v221 = *(unsigned __int16 *)off_1C02038E0;
        v223 = &unk_1C01D2930;
        v222 = 2;
        v224 = 183;
        v225 = 1;
        v178 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        inserted = (unsigned __int64)TlgAggregateInternalRegisteredProviderEtwCallback;
        if ( (ETWENABLECALLBACK *)qword_1C0203900 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v140 = 0;
          v141 = (char *)&unk_1C01D2932;
          do
            v142 = *v141++;
          while ( v142 < 0 );
          while ( *v141++ )
            ;
          if ( v141 >= byte_1C01D29E7 )
            goto LABEL_235;
          do
          {
            while ( *v141++ )
              ;
            v145 = *v141;
            v146 = 0;
            ++v141;
            if ( v145 < 0 )
            {
              v146 = *v141;
              v145 &= ~0x80u;
              ++v141;
            }
            if ( v146 >= 0 )
              break;
            while ( 1 )
            {
              v147 = *v141;
              if ( *v141 >= 0 )
                break;
              if ( *v141 != (char)0x80 )
                goto LABEL_233;
              ++v141;
            }
            if ( v145 != 9 )
              break;
            if ( (unsigned __int8)(v147 - 113) > 2u )
              break;
            v148 = v140++;
            BYTE5(v227[2 * v148]) = v147;
          }
          while ( v141 < byte_1C01D29E7 );
LABEL_233:
          if ( v140 )
          {
            LOBYTE(v136) = 11;
            inserted = InsertEventEntryInLookUpTable(
                         (__int64)v141,
                         (int)&EventDescriptor,
                         v136,
                         (unsigned __int8 *)&UserData,
                         v140);
          }
          else
          {
LABEL_235:
            EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
        }
      }
    }
  }
  if ( v184 )
  {
    inserted = WfpPoolFree(&v184);
    v184 = 0LL;
    LODWORD(v183) = 0;
  }
  if ( v180 )
    inserted = KfdAleReleaseFlowHandleForFlow(v180);
  if ( NewIrql_1 )
  {
    LODWORD(inserted) = HIDWORD(KeGetPcr()[1].LockArray);
    v149 = gPerProcessorContext;
    v150 = 9 * inserted;
    KfdReleaseTerminatingFilters(v173[39].Next);
    if ( ListEntry == *(PSLIST_ENTRY *)&v149[8 * v150 + 24] )
    {
      v149[8 * v150 + 32] = 0;
    }
    else
    {
      v151 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v152 = *((_QWORD *)gMetadataLookasideList + 4);
      v153 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v151 < *(_DWORD *)gMetadataLookasideList )
        v153 = v151;
      v154 = *(_QWORD *)(v152 + 8 * v153);
      if ( !*(_BYTE *)(v154 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v152 + 8 * v153));
      ++*(_DWORD *)(v154 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v154) < *(_WORD *)(v154 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v154, v173);
      }
      else
      {
        ++*(_DWORD *)(v154 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v154 + 56))(v173, v154);
      }
      v155 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v156 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v157 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v155 < *(_DWORD *)gIncomingValuesLookasideList )
        v157 = v155;
      v158 = *(_QWORD *)(v156 + 8 * v157);
      if ( !*(_BYTE *)(v158 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v156 + 8 * v157));
      ++*(_DWORD *)(v158 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v158) < *(_WORD *)(v158 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v158, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v158 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v158 + 56))(ListEntry, v158);
      }
    }
    if ( NewIrql_3 )
    {
      if ( gWfpPerProContext )
      {
        v159 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v159 - 4) <= 1 )
          *v159 = 0;
      }
      KeLowerIrql(v40);
    }
  }
  if ( v41 )
    WfpReportError(v41, (int)"WfpAlepReauthorizeOutboundConnection");
  return v41;
}
