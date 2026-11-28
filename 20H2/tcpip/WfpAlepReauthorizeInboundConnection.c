/*
 * XREFs of WfpAlepReauthorizeInboundConnection @ 0x1C0020EA0
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C0023D40 (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0020090 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IndicateDropAudit @ 0x1C00288E0 (IndicateDropAudit.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0074650 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0095944 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00964B4 (WfpAleQueryEndpointHandle.c)
 *     InsertEventEntryInLookUpTable @ 0x1C009C030 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012B4F4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C012BC24 (IndicateVetoAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132C14 (WfpAleMarshalFqbnValue.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013DCA0 (WfpAleQueryPeerTokenInformation.c)
 *     WPP_SF_sD @ 0x1C014CA60 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpAlepReauthorizeInboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        __int16 a8,
        char a9,
        _DWORD **a10,
        _SLIST_ENTRY *a11,
        __int16 a12,
        __int64 a13,
        char a14,
        _SLIST_ENTRY *a15,
        __int64 a16,
        char a17,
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
        _DWORD *a28)
{
  KIRQL v28; // di
  __int64 v31; // r15
  __int64 v32; // rax
  bool v33; // zf
  int v34; // eax
  _SLIST_ENTRY *v35; // rdi
  PSLIST_ENTRY v36; // rbx
  __int64 v37; // rcx
  unsigned int v38; // r8d
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rbx
  _DWORD *v42; // rcx
  __int64 v43; // r14
  void *v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // r9
  int v49; // ecx
  __int64 v50; // rax
  __int64 v51; // rax
  int v52; // ecx
  __int64 v53; // rax
  int v54; // edx
  int v55; // eax
  int v56; // ecx
  bool v57; // sf
  __int64 v58; // rcx
  int **v59; // r8
  unsigned int v60; // eax
  int v61; // ecx
  __int64 v62; // r8
  __int64 v63; // rcx
  __int64 v64; // r9
  __int128 *v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rcx
  int v68; // eax
  __int64 v69; // rdx
  __int64 v70; // rcx
  int v71; // eax
  int v72; // eax
  __int64 v73; // rcx
  __int64 EndpointHandle; // rax
  __int64 v75; // rcx
  __int64 v76; // rcx
  _DWORD *v77; // r15
  __int64 v78; // rax
  PDEVICE_OBJECT v79; // rcx
  __int64 v80; // r13
  unsigned int v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rcx
  void (__fastcall *v84)(__int64, _QWORD); // rax
  __int64 v85; // rdx
  __int64 v86; // rax
  unsigned __int16 v87; // r12
  unsigned __int16 v88; // di
  __int64 v89; // rax
  __int64 v90; // rsi
  __int64 v91; // rax
  int v92; // r15d
  __int64 v93; // rax
  _SLIST_ENTRY *v94; // rax
  _SLIST_ENTRY v95; // xmm0
  _SLIST_ENTRY v96; // xmm1
  _SLIST_ENTRY v97; // xmm0
  _SLIST_ENTRY v98; // xmm1
  _SLIST_ENTRY v99; // xmm0
  _SLIST_ENTRY v100; // xmm1
  _SLIST_ENTRY v101; // xmm0
  _SLIST_ENTRY v102; // xmm1
  __int128 v103; // xmm1
  unsigned int v104; // eax
  __int64 v105; // rcx
  unsigned __int64 inserted; // rax
  unsigned __int64 v107; // r15
  int v108; // edi
  int v109; // r12d
  int v110; // esi
  int v111; // ebx
  unsigned __int64 v112; // rcx
  unsigned __int64 v113; // rcx
  unsigned __int8 v115; // r9
  char *v116; // rax
  char v117; // cl
  char v119; // cl
  int v120; // r8d
  char v121; // cl
  char v122; // dl
  __int64 v123; // rcx
  PSLIST_ENTRY *v124; // rbx
  unsigned int v125; // r8d
  __int64 v126; // r9
  __int64 v127; // rax
  __int64 v128; // rbx
  unsigned int v129; // r8d
  __int64 v130; // r9
  __int64 v131; // rax
  __int64 v132; // rbx
  _DWORD *v133; // rcx
  char v135; // [rsp+60h] [rbp-A0h]
  char v136; // [rsp+61h] [rbp-9Fh]
  KIRQL v137; // [rsp+62h] [rbp-9Eh]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-98h] BYREF
  PSLIST_ENTRY v140; // [rsp+70h] [rbp-90h] BYREF
  __int16 v141; // [rsp+78h] [rbp-88h] BYREF
  __int16 v142; // [rsp+7Ch] [rbp-84h] BYREF
  __int128 v143; // [rsp+80h] [rbp-80h] BYREF
  __int64 v144; // [rsp+90h] [rbp-70h]
  int v145; // [rsp+98h] [rbp-68h] BYREF
  int v146; // [rsp+9Ch] [rbp-64h] BYREF
  int v147; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v148; // [rsp+A4h] [rbp-5Ch]
  __int64 v149; // [rsp+A8h] [rbp-58h]
  __int64 v150; // [rsp+B0h] [rbp-50h]
  _DWORD *v151; // [rsp+B8h] [rbp-48h]
  __int128 v152; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v153; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v154; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v155; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v156; // [rsp+F0h] [rbp-10h]
  __int128 v157; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v158; // [rsp+108h] [rbp+8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int64 v160; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int64 v161; // [rsp+130h] [rbp+30h] BYREF
  __int64 v162; // [rsp+138h] [rbp+38h] BYREF
  __int64 v163; // [rsp+140h] [rbp+40h]
  __int64 v164; // [rsp+148h] [rbp+48h]
  __int64 v165; // [rsp+150h] [rbp+50h] BYREF
  __int64 v166; // [rsp+158h] [rbp+58h] BYREF
  unsigned __int64 v167; // [rsp+160h] [rbp+60h] BYREF
  __int128 v168; // [rsp+168h] [rbp+68h] BYREF
  __int128 v169; // [rsp+178h] [rbp+78h] BYREF
  __int128 v170; // [rsp+188h] [rbp+88h] BYREF
  __int128 v171; // [rsp+198h] [rbp+98h] BYREF
  __int128 v172; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v173; // [rsp+1B8h] [rbp+B8h]
  __int128 v174; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v175; // [rsp+1D0h] [rbp+D0h]
  __int64 v176; // [rsp+1E0h] [rbp+E0h]
  _OWORD v177[41]; // [rsp+1F0h] [rbp+F0h] BYREF
  void *UserData; // [rsp+480h] [rbp+380h] BYREF
  int v179; // [rsp+488h] [rbp+388h]
  int v180; // [rsp+48Ch] [rbp+38Ch]
  void *v181; // [rsp+490h] [rbp+390h]
  int v182; // [rsp+498h] [rbp+398h]
  int v183; // [rsp+49Ch] [rbp+39Ch]
  __int64 *v184; // [rsp+4A0h] [rbp+3A0h]
  _QWORD v185[17]; // [rsp+4A8h] [rbp+3A8h]

  v149 = a20;
  v28 = 0;
  v164 = a6;
  v31 = a1;
  v163 = a24;
  v150 = a25;
  v151 = a28;
  v173 = 0LL;
  ListEntry = 0LL;
  v154 = 0LL;
  v155 = 0LL;
  v140 = 0LL;
  v135 = 0;
  v137 = 0;
  v162 = 0LL;
  v168 = 0LL;
  v153 = 0LL;
  v169 = 0LL;
  v152 = 0LL;
  v170 = 0LL;
  v171 = 0LL;
  v143 = 0LL;
  v157 = 0LL;
  v172 = 0LL;
  if ( dword_1C0200848 != 0 )
    v32 = KeQueryInterruptTimePrecise(&v162);
  else
    v32 = MEMORY[0xFFFFF78000000008];
  v33 = *(_DWORD *)(v31 + 24) == 6;
  v156 = v32;
  if ( !v33 || (v34 = *(_DWORD *)(v31 + 32), v144 = v31, (v34 & 0x10) != 0) )
    v144 = a16;
  v136 = 1;
  if ( KeGetCurrentIrql() < 2u )
  {
    v28 = WfpRaiseIrqlToDispatchLevel();
    v137 = v28;
    v135 = 1;
  }
  LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * a1 + 32) )
  {
    v35 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * a1 + 3);
    v36 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * a1 + 2);
    ListEntry = v35;
    v140 = v36;
    *((_BYTE *)gPerProcessorContext + 72 * a1 + 32) = 1;
    goto LABEL_27;
  }
  if ( WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
LABEL_19:
    ListEntry = 0LL;
    v140 = 0LL;
    if ( v135 )
    {
      if ( gWfpPerProContext )
      {
        v42 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v42 - 4) <= 1 )
          *v42 = 0;
      }
      KeLowerIrql(v28);
    }
    v43 = WfpReportSysErrorAsNtStatus(v37, "WfpAlepReauthorizeInboundConnection", 3221225626LL);
    v136 = 0;
    goto LABEL_185;
  }
  if ( WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v140) )
  {
    v38 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v39 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v40 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v38 < *(_DWORD *)gIncomingValuesLookasideList )
      v40 = v38;
    v41 = *(_QWORD *)(v39 + 8 * v40);
    if ( !*(_BYTE *)(v41 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v39 + 8 * v40));
    ++*(_DWORD *)(v41 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v41) < *(_WORD *)(v41 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v41, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v41 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v41 + 56))(ListEntry, v41);
    }
    goto LABEL_19;
  }
  v35 = ListEntry;
  v36 = v140;
LABEL_27:
  memset(v35, 0, 0x270uLL);
  memset(v36, 0, 0x290uLL);
  *((_QWORD *)&v157 + 1) = &v157;
  v44 = &gAleNullSid;
  *(_QWORD *)&v157 = &v157;
  v36[39].Next = (_SLIST_ENTRY *)&v157;
  v45 = *(_QWORD *)(v31 + 488);
  DWORD1(v143) = *a3;
  LOWORD(v143) = a2;
  *((_QWORD *)&v143 + 1) = v35;
  *((_QWORD *)&v168 + 1) = *(_QWORD *)(v45 + 16);
  LODWORD(v168) = *(unsigned __int16 *)(v45 + 10);
  LODWORD(v35[a3[1]].Next) = 12;
  *((_QWORD *)&v35[a3[1]].Next + 1) = &v168;
  v46 = *(_QWORD *)(v31 + 496);
  *((_QWORD *)&v169 + 1) = v46 + 200;
  LODWORD(v169) = *(_DWORD *)(v46 + 64);
  LODWORD(v35[a3[2]].Next) = 16;
  *((_QWORD *)&v35[a3[2]].Next + 1) = &v169;
  if ( *(_QWORD *)(*(_QWORD *)(v31 + 496) + 256LL) )
    v44 = *(void **)(*(_QWORD *)(v31 + 496) + 256LL);
  LODWORD(v35[a3[37]].Next) = 13;
  *((_QWORD *)&v35[a3[37]].Next + 1) = v44;
  v47 = *(_QWORD *)(*(_QWORD *)(v31 + 496) + 136LL);
  if ( !v47 || (v43 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v47 + 8) + 32LL), &v153)) == 0 )
  {
    v48 = v144;
    LODWORD(v35[a3[38]].Next) = 12;
    *((_QWORD *)&v35[a3[38]].Next + 1) = &v153;
    v35[a3[3]] = *a7;
    v35[a3[7]] = *a11;
    LODWORD(v35[a3[41]].Next) = 20;
    *((_QWORD *)&v35[a3[41]].Next + 1) = v48 + 448;
    LODWORD(v35[a3[43]].Next) = 20;
    *((_QWORD *)&v35[a3[43]].Next + 1) = v48 + 456;
    v49 = 0;
    LODWORD(v35[a3[6]].Next) = 1;
    *((_BYTE *)&v35[a3[6]].Next + 8) = a5;
    LODWORD(v35[a3[16]].Next) = 3;
    v50 = a16;
    if ( !a16 )
      v50 = v31;
    if ( v50 != -136 )
    {
      v51 = a16;
      if ( !a16 )
        v51 = v31;
      v52 = *(_DWORD *)(v51 + 168);
      v53 = a16;
      v49 = 2 * (v52 & 1);
      if ( !a16 )
        v53 = v31;
      if ( (*(_DWORD *)(v53 + 168) & 0x800) != 0 )
        v49 |= 0x10000u;
    }
    v54 = *(_DWORD *)(v31 + 32);
    v55 = v49 | 1;
    if ( !a14 )
      v55 = v49;
    v56 = v55 | 4;
    if ( (v54 & 0x10) != 0 )
      v56 = v55 | 0x14;
    if ( a16 )
    {
      if ( (*(_DWORD *)(a16 + 32) & 0x4000000) == 0 )
        goto LABEL_49;
    }
    else if ( (v54 & 0x4000000) == 0 )
    {
      goto LABEL_52;
    }
    v56 |= 0x400000u;
LABEL_49:
    if ( a16 )
    {
      if ( (*(_DWORD *)(a16 + 32) & 0x8000000) == 0 )
        goto LABEL_54;
      goto LABEL_53;
    }
LABEL_52:
    if ( (v54 & 0x8000000) == 0 )
      goto LABEL_56;
LABEL_53:
    v56 |= 0x800000u;
LABEL_54:
    if ( a16 )
    {
      v57 = *(int *)(a16 + 36) < 0;
      goto LABEL_57;
    }
LABEL_56:
    v57 = *(int *)(v31 + 36) < 0;
LABEL_57:
    if ( v57 )
      v56 |= 0x1000000u;
    *((_DWORD *)&v35[a3[16]].Next + 2) = v56;
    if ( a4 == 2 )
    {
      if ( a5 != 1 )
      {
LABEL_61:
        LODWORD(v35[a3[5]].Next) = 2;
        *((_WORD *)&v35[a3[5]].Next + 4) = __ROR2__(a8, 8);
        LODWORD(v35[a3[8]].Next) = 2;
        *((_WORD *)&v35[a3[8]].Next + 4) = __ROR2__(a12, 8);
        LODWORD(v35[a3[42]].Next) = 20;
        *((_QWORD *)&v35[a3[42]].Next + 1) = v48 + 464;
        LODWORD(v35[a3[44]].Next) = 20;
        *((_QWORD *)&v35[a3[44]].Next + 1) = v48 + 472;
        LODWORD(v35[a3[34]].Next) = 0;
        goto LABEL_62;
      }
    }
    else if ( a4 != 23 || a5 != 58 )
    {
      goto LABEL_61;
    }
    LODWORD(v35[a3[5]].Next) = 2;
    *((_WORD *)&v35[a3[5]].Next + 4) = *(unsigned __int8 *)(a13 + 4);
    LODWORD(v35[a3[8]].Next) = 2;
    *((_WORD *)&v35[a3[8]].Next + 4) = *(unsigned __int8 *)(a13 + 5);
    LODWORD(v35[a3[34]].Next) = 2;
    *((_WORD *)&v35[a3[34]].Next + 4) = *(unsigned __int8 *)(a16 + 570);
    v60 = *(unsigned __int8 *)(a13 + 4);
    if ( a4 == 2 )
    {
      if ( (unsigned __int8)v60 > 0x12u || (v61 = 418049, !_bittest(&v61, v60)) )
      {
LABEL_62:
        LODWORD(v35[a3[4]].Next) = 1;
        *((_BYTE *)&v35[a3[4]].Next + 8) = a9;
        LODWORD(v35[a3[12]].Next) = 4;
        *((_QWORD *)&v35[a3[12]].Next + 1) = a10 + 2;
        LODWORD(v35[a3[19]].Next) = 3;
        *((_DWORD *)&v35[a3[19]].Next + 2) = *((_DWORD *)a10 + 2);
        LODWORD(v35[a3[13]].Next) = 3;
        *((_DWORD *)&v35[a3[13]].Next + 2) = a10[6][5];
        LODWORD(v35[a3[14]].Next) = 3;
        *((_DWORD *)&v35[a3[14]].Next + 2) = a10[6][6];
        if ( a23 && (v58 = 0LL, a23 == 1) )
        {
          v59 = (int **)v149;
        }
        else
        {
          v58 = v149;
          v59 = 0LL;
          if ( a23 )
            v58 = 0LL;
        }
        AlepFillEdgeInterfaceRelatedFields(
          v58,
          a3,
          v59,
          v150,
          v58,
          v164,
          v163,
          a21,
          a21,
          *(_DWORD *)(v48 + 300),
          a22,
          (__int64)v35);
        v63 = v149;
        if ( v149 )
        {
          LODWORD(v35[a3[35]].Next) = 4;
          *((_QWORD *)&v35[a3[35]].Next + 1) = v63 + 80;
        }
        else
        {
          LODWORD(v35[a3[35]].Next) = 0;
        }
        v64 = v144;
        if ( *(_QWORD *)(v144 + 216) )
        {
          WfpAleQueryPeerTokenInformation(v144, &v155, &v154);
          if ( v154 )
          {
            *((_QWORD *)&v152 + 1) = v154 + 200;
            LODWORD(v152) = *(_DWORD *)(v154 + 64);
            LODWORD(v35[a3[9]].Next) = 16;
            *((_QWORD *)&v35[a3[9]].Next + 1) = &v152;
          }
          v64 = v144;
          if ( v155 )
          {
            *((_QWORD *)&v170 + 1) = v155 + 200;
            v65 = &v170;
            LODWORD(v170) = *(_DWORD *)(v155 + 64);
            LODWORD(v35[a3[10]].Next) = 16;
            v66 = a3[10];
LABEL_86:
            *((_QWORD *)&v35[v66].Next + 1) = v65;
          }
        }
        else if ( a14 && a27 )
        {
          v67 = *(_QWORD *)(a27 + 496);
          *((_QWORD *)&v152 + 1) = v67 + 200;
          v68 = *(_DWORD *)(v67 + 64);
          v65 = &v152;
          LODWORD(v152) = v68;
          LODWORD(v35[a3[9]].Next) = 16;
          v66 = a3[9];
          goto LABEL_86;
        }
        v69 = 3LL;
        if ( (*(_DWORD *)(v31 + 32) & 0x2000) != 0 )
        {
          LODWORD(v35[a3[17]].Next) = 3;
          *((_DWORD *)&v35[a3[17]].Next + 2) = *(_DWORD *)(v31 + 516);
        }
        LODWORD(v35[a3[18]].Next) = 3;
        *((_DWORD *)&v35[a3[18]].Next + 2) = *(_DWORD *)(v64 + 264);
        LODWORD(v35[a3[40]].Next) = 3;
        *((_DWORD *)&v35[a3[40]].Next + 2) = **a10;
        if ( *(_DWORD *)(v31 + 688) == 1 )
          HIDWORD(v36->Next) |= 0x80000u;
        LODWORD(v36->Next) |= 0x80u;
        *((_QWORD *)&v36->Next + 1) = &v172;
        LODWORD(v36->Next) |= 0x20u;
        v36[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v31 + 488) + 32LL);
        LODWORD(v36->Next) |= 0x800u;
        LODWORD(v36[5].Next) = **a10;
        LODWORD(v36->Next) |= 4u;
        *((_DWORD *)&v36[2].Next + 2) = a18;
        LODWORD(v36->Next) |= 0x400u;
        *((_DWORD *)&v36[2].Next + 3) = a19;
        v70 = *(_QWORD *)(v31 + 488);
        *((_QWORD *)&v171 + 1) = *(_QWORD *)(v70 + 16);
        LODWORD(v171) = *(unsigned __int16 *)(v70 + 10);
        LODWORD(v36->Next) |= 8u;
        v36[3].Next = (_SLIST_ENTRY *)&v171;
        LODWORD(v36->Next) |= 0x10u;
        *((_QWORD *)&v36[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v31 + 496) + 56LL);
        LODWORD(v36->Next) |= 2u;
        v36[2].Next = a15;
        LODWORD(v36->Next) |= 0x40000u;
        *((_DWORD *)&v36[8].Next + 3) = a23;
        if ( a16 )
        {
          v71 = *(_DWORD *)(a16 + 28);
          *(_QWORD *)&v172 = a16;
          *((_DWORD *)&v36[17].Next + 2) = v71;
        }
        else
        {
          v72 = *(_DWORD *)(v31 + 28);
          *(_QWORD *)&v172 = v31;
          *((_DWORD *)&v36[17].Next + 2) = v72;
          if ( !a26 )
            goto LABEL_107;
          v73 = *(_QWORD *)(v31 + 552);
          if ( v73 )
            EndpointHandle = WfpAleQueryEndpointHandle(v73, 3LL);
          else
            EndpointHandle = 0LL;
          *(_QWORD *)(a26 + 48) = EndpointHandle;
        }
        if ( a26 )
        {
          LODWORD(v36->Next) |= 0x8000u;
          v36[7].Next = *(_SLIST_ENTRY **)a26;
          if ( *(_QWORD *)(a26 + 48) )
          {
            LODWORD(v36->Next) |= 0x4000000u;
            v36[12].Next = *(_SLIST_ENTRY **)(a26 + 48);
          }
          if ( *(_DWORD *)(a26 + 8) )
          {
            LODWORD(v36->Next) |= 0x20000u;
            *((_DWORD *)&v36[7].Next + 2) = *(_DWORD *)(a26 + 8);
          }
          if ( *(_QWORD *)(a26 + 16) )
          {
            LODWORD(v36->Next) |= 0x10000u;
            v36[8].Next = *(_SLIST_ENTRY **)(a26 + 16);
            *((_DWORD *)&v36[8].Next + 2) = *(_DWORD *)(a26 + 24);
          }
          if ( *(_QWORD *)(a26 + 32) )
          {
            LODWORD(v36->Next) |= 0x800000u;
            v36[9].Next = *(_SLIST_ENTRY **)(a26 + 32);
            *((_DWORD *)&v36[9].Next + 2) = *(_DWORD *)(a26 + 40);
          }
        }
LABEL_107:
        if ( *(_DWORD *)(v31 + 24) == 6 && (*(_DWORD *)(v31 + 32) & 0x10) == 0 )
          *((_QWORD *)&v36[31].Next + 1) = *(_QWORD *)(v31 + 320);
        LOBYTE(v36[37].Next) = *(_BYTE *)(*(_QWORD *)(v31 + 496) + 144LL);
        *(PSLIST_ENTRY)((char *)v36 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(v31 + 496) + 152LL);
        v75 = *(_QWORD *)(*(_QWORD *)(v31 + 496) + 168LL);
        *((_QWORD *)&v36[38].Next + 1) = v75;
        if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v75, v69, v62) )
          v36[40] = *(PSLIST_ENTRY)(*(_QWORD *)(v31 + 496) + 184LL);
        v77 = v151;
        v43 = 0LL;
        if ( a17 )
        {
          *v151 = 4097;
          v78 = WfpReportSysErrorAsNtStatus(v76, "WfpAleClassify", -1073741790LL);
          v80 = v150;
        }
        else
        {
          v80 = v150;
          v81 = KfdClassify((unsigned __int16)v143, &v143, v36, v150, 0LL, v151);
          if ( v81 )
          {
            v78 = WfpReportSysErrorAsNtStatus(v82, "KfdClassify", v81);
          }
          else
          {
            v83 = *((_QWORD *)&v36[6].Next + 1);
            if ( !v83 || !*(_BYTE *)(v83 + 81) )
            {
              if ( *v77 != 4097 )
                goto LABEL_124;
              v79 = WPP_GLOBAL_Control;
              v43 = -1073741790LL;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
              {
                WPP_SF_sD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  10,
                  (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
                  (unsigned int)"WfpAleClassify",
                  34);
              }
LABEL_135:
              if ( (_DWORD)v43 != 259 )
              {
                v87 = v143;
                v88 = 0;
                v89 = *((_QWORD *)v77 + 2);
                v90 = 5LL;
                *(_QWORD *)&v158 = 2LL;
                *((_QWORD *)&v158 + 1) = v89;
                switch ( (__int16)v143 )
                {
                  case 0:
                    v88 = 1;
                    break;
                  case 2:
                    v88 = 3;
                    break;
                  case 4:
                    v88 = 5;
                    break;
                  case 6:
                    v88 = 7;
                    break;
                  case 8:
                    v88 = 9;
                    break;
                  case 10:
                    v88 = 11;
                    break;
                  case 12:
                    v88 = 13;
                    break;
                  case 14:
                    v88 = 15;
                    break;
                  case 16:
                    v88 = 17;
                    break;
                  case 18:
                    v88 = 19;
                    break;
                  case 20:
                    v88 = 21;
                    break;
                  case 22:
                    v88 = 23;
                    break;
                  case 24:
                    v88 = 25;
                    break;
                  case 26:
                    v88 = 27;
                    break;
                  case 28:
                    v88 = 29;
                    break;
                  case 30:
                    v88 = 31;
                    break;
                  case 32:
                    v88 = 33;
                    break;
                  case 34:
                    v88 = 35;
                    break;
                  case 36:
                    v88 = 37;
                    break;
                  case 38:
                    v88 = 39;
                    break;
                  case 40:
                    v88 = 41;
                    break;
                  case 42:
                    v88 = 43;
                    break;
                  case 44:
                    v88 = 45;
                    break;
                  case 46:
                    v88 = 47;
                    break;
                  case 48:
                    v88 = 49;
                    break;
                  case 50:
                    v88 = 51;
                    break;
                  case 52:
                    v88 = 53;
                    break;
                  case 54:
                    v88 = 55;
                    break;
                  default:
                    v91 = WfpReportSysErrorAsNtStatus(v79, "DetermineDiscardLayerId", 3221225485LL);
                    if ( v91 )
                      WfpReportError(v91, (int)"DetermineDiscardLayerId");
                    break;
                }
                v92 = v77[8];
                v176 = 0LL;
                v174 = 0LL;
                v175 = 0LL;
                memset(v177, 0, sizeof(v177));
                if ( v80 )
                  v93 = *(_QWORD *)(v80 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                else
                  v93 = *((_QWORD *)&v36[31].Next + 1);
                IndicateDropAudit(v87, (unsigned int)&v143, (_DWORD)v36, (unsigned int)&v158, v93);
                if ( (v92 & 0x10000000) != 0 )
                  IndicateVetoAudit(v87, &v143, v177, &v158);
                if ( !(unsigned int)KfdIsLayerEmpty(v88) )
                {
                  LODWORD(v174) = 4097;
                  HIDWORD(v36->Next) &= ~1u;
                  *((_QWORD *)&v174 + 1) = 0LL;
                  *(_QWORD *)&v175 = 0LL;
                  v94 = (_SLIST_ENTRY *)v177;
                  do
                  {
                    v94 += 8;
                    v95 = *v36;
                    v96 = v36[1];
                    v36 += 8;
                    v94[-8] = v95;
                    v97 = v36[-6];
                    v94[-7] = v96;
                    v98 = v36[-5];
                    v94[-6] = v97;
                    v99 = v36[-4];
                    v94[-5] = v98;
                    v100 = v36[-3];
                    v94[-4] = v99;
                    v101 = v36[-2];
                    v94[-3] = v100;
                    v102 = v36[-1];
                    v94[-2] = v101;
                    v94[-1] = v102;
                    --v90;
                  }
                  while ( v90 );
                  v103 = v158;
                  *v94 = *v36;
                  LODWORD(v177[0]) |= 1u;
                  v177[1] = v103;
                  LOWORD(v143) = v88;
                  v104 = KfdClassify(v88, &v143, v177, v80, 0LL, &v174);
                  if ( v104 )
                  {
                    if ( WfpReportSysErrorAsNtStatus(v105, "KfdClassify", v104) )
                      LODWORD(v174) = 4097;
                  }
                }
                goto LABEL_180;
              }
LABEL_124:
              v85 = 0LL;
              v148 = 0;
              if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
                v85 = 16LL;
              if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v85) )
              {
                if ( v80 )
                  v86 = *(_QWORD *)(v80 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                else
                  v86 = *((_QWORD *)&v36[31].Next + 1);
                IndicateAleSuccessAudit(
                  (unsigned __int16)v143,
                  (unsigned int)&v143,
                  (_DWORD)v36,
                  *((_QWORD *)v77 + 2),
                  v86);
              }
LABEL_180:
              if ( v43
                && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
              {
                WPP_SF_sD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  15,
                  (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
                  (unsigned int)"WfpAleClassify",
                  v43);
              }
              goto LABEL_185;
            }
            if ( !*(_DWORD *)(v83 + 8) )
              v83 = *(_QWORD *)(v83 + 336);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v83 + 84), 0xFFFFFFFF) == 1 )
            {
              v84 = *(void (__fastcall **)(__int64, _QWORD))(v83 + 24);
              *(_BYTE *)(v83 + 81) = 0;
              v84(v83, 0LL);
            }
            v78 = WfpReportSysErrorAsNtStatus(v83, "WfpAleClassify", 259LL);
            v36 = v140;
          }
        }
        v43 = v78;
        if ( !v78 )
          goto LABEL_124;
        goto LABEL_135;
      }
    }
    else if ( (unsigned __int8)(v60 + 0x80) > 1u )
    {
      goto LABEL_62;
    }
    LODWORD(v36->Next) |= 0x8000000u;
    *((_DWORD *)&v36[12].Next + 2) = *(_DWORD *)a13;
    goto LABEL_62;
  }
LABEL_185:
  HIDWORD(inserted) = HIDWORD(v151);
  v107 = 0LL;
  v108 = 1;
  v165 = 0LL;
  v109 = *v151;
  if ( dword_1C0200848 )
  {
    v110 = 85;
    v111 = 82;
    if ( a4 != 2 )
    {
      v110 = 89;
      v111 = 86;
    }
    do
      v108 &= KfdIsLayerEmpty((unsigned __int16)v111++);
    while ( v111 <= v110 );
    v112 = KeQueryInterruptTimePrecise(&v165);
    HIDWORD(inserted) = HIDWORD(v156);
    if ( v112 > v156 )
    {
      v113 = v112 - v156;
      inserted = 0xCCCCCCCCCCCCCCCDuLL * v113;
      v107 = v113 / 0xA;
    }
    if ( (unsigned int)dword_1C0200848 > 5 && (qword_1C0200858 & 0x400000000000LL) != 0 )
    {
      HIDWORD(inserted) = WORD2(qword_1C0200860) & 0x4000;
      if ( (qword_1C0200860 & 0x400000000000LL) == qword_1C0200860 )
      {
        v185[0] = 8LL;
        v166 = 1LL;
        v184 = &v166;
        v142 = 1;
        v185[1] = &v167;
        v185[3] = &v160;
        v185[5] = &v161;
        v185[7] = &v145;
        v185[9] = &v141;
        v185[11] = &v142;
        v185[13] = &v146;
        v185[15] = &v147;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C0200850;
        v146 = 1;
        v167 = v107;
        v185[2] = 8LL;
        v160 = v107;
        v185[4] = 8LL;
        v161 = v107;
        v185[6] = 8LL;
        v145 = v109;
        v185[8] = 4LL;
        v141 = a4;
        v185[10] = 2LL;
        v185[12] = 2LL;
        v185[14] = 4LL;
        v147 = v108;
        v185[16] = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x400000000000LL;
        v179 = *(unsigned __int16 *)off_1C0200850;
        v181 = &unk_1C01D0965;
        v183 = 1;
        v180 = 2;
        v182 = 183;
        v148 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        inserted = (unsigned __int64)TlgAggregateInternalRegisteredProviderEtwCallback;
        if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C0200870 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v115 = 0;
          v116 = (char *)&unk_1C01D0967;
          do
            v117 = *v116++;
          while ( v117 < 0 );
          while ( *v116++ )
            ;
          if ( v116 >= byte_1C01D0A1C )
            goto LABEL_214;
          while ( 1 )
          {
            do
              v119 = *v116++;
            while ( v119 );
            v120 = (unsigned __int8)*v116++;
            if ( (v120 & 0x80u) != 0 )
            {
              v119 = *v116;
              LOBYTE(v120) = v120 & 0x7F;
              ++v116;
            }
            if ( v119 >= 0 )
              break;
            v121 = *v116;
            v122 = *v116;
            if ( *v116 < 0 )
            {
              while ( v121 == (char)0x80 )
              {
                v121 = *++v116;
                v122 = v121;
                if ( v121 >= 0 )
                  goto LABEL_209;
              }
              break;
            }
LABEL_209:
            if ( (_BYTE)v120 == 9 && (unsigned __int8)(v122 - 113) <= 2u )
            {
              v123 = v115++;
              BYTE5(v185[2 * v123]) = v122;
              if ( v116 < byte_1C01D0A1C )
                continue;
            }
            break;
          }
          if ( v115 )
          {
            LOBYTE(v120) = 11;
            inserted = InsertEventEntryInLookUpTable(
                         (unsigned int)&dword_1C0200848,
                         (unsigned int)&EventDescriptor,
                         v120,
                         (unsigned int)&UserData,
                         v115);
          }
          else
          {
LABEL_214:
            EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
        }
      }
    }
  }
  if ( *((_QWORD *)&v153 + 1) )
  {
    inserted = WfpPoolFree((void **)&v153 + 1);
    *((_QWORD *)&v153 + 1) = 0LL;
    LODWORD(v153) = 0;
  }
  if ( v136 )
  {
    LODWORD(inserted) = HIDWORD(KeGetPcr()[1].LockArray);
    v124 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * inserted);
    KfdReleaseTerminatingFilters(v140[39].Next);
    if ( ListEntry == v124[3] )
    {
      *((_BYTE *)v124 + 32) = 0;
    }
    else
    {
      v125 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v126 = *((_QWORD *)gMetadataLookasideList + 4);
      v127 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v125 < *(_DWORD *)gMetadataLookasideList )
        v127 = v125;
      v128 = *(_QWORD *)(v126 + 8 * v127);
      if ( !*(_BYTE *)(v128 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v126 + 8 * v127));
      ++*(_DWORD *)(v128 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v128) < *(_WORD *)(v128 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v128, v140);
      }
      else
      {
        ++*(_DWORD *)(v128 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v128 + 56))(v140, v128);
      }
      v129 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v130 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v131 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v129 < *(_DWORD *)gIncomingValuesLookasideList )
        v131 = v129;
      v132 = *(_QWORD *)(v130 + 8 * v131);
      if ( !*(_BYTE *)(v132 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v130 + 8 * v131));
      ++*(_DWORD *)(v132 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v132) < *(_WORD *)(v132 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v132, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v132 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v132 + 56))(ListEntry, v132);
      }
    }
    if ( v135 )
    {
      if ( gWfpPerProContext )
      {
        v133 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v133 - 4) <= 1 )
          *v133 = 0;
      }
      KeLowerIrql(v137);
    }
  }
  if ( v43
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
      (unsigned int)"WfpAlepReauthorizeInboundConnection",
      v43);
  }
  return v43;
}
