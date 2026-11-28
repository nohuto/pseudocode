/*
 * XREFs of WfpAlepReauthorizeInboundConnection @ 0x1C0043C60
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C0043990 (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     DetermineDiscardLayerId @ 0x1C0002208 (DetermineDiscardLayerId.c)
 *     ShimIndicateDiscard @ 0x1C0002850 (ShimIndicateDiscard.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0044B30 (AlepFillEdgeInterfaceRelatedFields.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00455D0 (InsertEventEntryInLookUpTable.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0081834 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0088614 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0088678 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0158C54 (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015FA70 (WfpAleMarshalFqbnValue.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C016A098 (WfpAleQueryPeerTokenInformation.c)
 */

unsigned __int64 __fastcall WfpAlepReauthorizeInboundConnection(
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
        int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28)
{
  __int16 v28; // bx
  __int64 InterruptTimePrecise; // rax
  bool v32; // zf
  __int64 v33; // r13
  __int64 CurrentIrql; // rax
  KIRQL v35; // di
  _SLIST_ENTRY *v36; // rbx
  PSLIST_ENTRY v37; // rdi
  __int64 v38; // rcx
  __int64 v39; // rcx
  void *v40; // rcx
  __int64 v41; // rax
  int v42; // ecx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  int v46; // edx
  int v47; // eax
  int v48; // ecx
  __int64 v49; // rcx
  int v50; // r8d
  __int64 v51; // rcx
  __int64 v52; // r9
  __int64 v53; // rcx
  int v54; // eax
  unsigned __int64 v55; // rsi
  __int64 v56; // rbx
  __int64 v57; // rcx
  __int64 v58; // r15
  int v59; // eax
  __int64 v60; // rcx
  __int64 v61; // rdx
  unsigned __int64 IsDiagnoseEventEnabled; // rax
  int *v63; // r14
  char v64; // r13
  int v65; // edi
  int v66; // r15d
  unsigned __int64 v67; // r14
  int v68; // esi
  int v69; // ebx
  unsigned __int64 v70; // rcx
  int v71; // r8d
  unsigned __int64 v72; // rcx
  unsigned __int8 v74; // r9
  char *v75; // rax
  char v76; // cl
  unsigned __int64 v78; // rcx
  char v79; // dl
  __int64 v80; // rcx
  PSLIST_ENTRY *v81; // rbx
  unsigned int v83; // eax
  int v84; // r8d
  const char *v85; // rdx
  __int64 v86; // rax
  unsigned __int16 v87; // bx
  int v88; // eax
  __int64 v89; // rcx
  __int64 EndpointHandle; // rax
  _DWORD *v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // r9
  __int64 v95; // rax
  __int64 v96; // rbx
  _DWORD *v97; // rcx
  int v98; // ecx
  __int64 v99; // rcx
  int v100; // eax
  __int64 *v101; // rcx
  __int64 v102; // rax
  void (__fastcall *v103)(__int64, _QWORD); // rax
  __int64 v104; // rax
  __int64 v105; // r8
  __int64 v106; // r9
  __int64 v107; // rax
  __int64 v108; // rbx
  __int64 v109; // r8
  __int64 v110; // r9
  __int64 v111; // rax
  __int64 v112; // rbx
  char v113; // [rsp+60h] [rbp-A0h]
  KIRQL v114; // [rsp+61h] [rbp-9Fh]
  unsigned __int64 v116; // [rsp+68h] [rbp-98h]
  PSLIST_ENTRY ListEntry; // [rsp+70h] [rbp-90h] BYREF
  __int16 v118; // [rsp+78h] [rbp-88h]
  unsigned __int16 v119; // [rsp+7Ch] [rbp-84h] BYREF
  __int16 v120; // [rsp+80h] [rbp-80h] BYREF
  __int16 v121; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v122; // [rsp+88h] [rbp-78h]
  PSLIST_ENTRY v123; // [rsp+90h] [rbp-70h] BYREF
  __int64 v124; // [rsp+98h] [rbp-68h]
  __int64 v125; // [rsp+A0h] [rbp-60h] BYREF
  _SLIST_ENTRY *v126; // [rsp+A8h] [rbp-58h]
  int v127; // [rsp+B0h] [rbp-50h] BYREF
  int v128; // [rsp+B4h] [rbp-4Ch] BYREF
  int v129; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v130; // [rsp+BCh] [rbp-44h] BYREF
  __int64 v131; // [rsp+C0h] [rbp-40h]
  __int64 v132; // [rsp+C8h] [rbp-38h]
  __int64 v133; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v134; // [rsp+D8h] [rbp-28h]
  __int64 v135; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v136; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v137; // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v138; // [rsp+F8h] [rbp-8h]
  __int64 v139; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v140; // [rsp+108h] [rbp+8h]
  __int64 v141; // [rsp+110h] [rbp+10h] BYREF
  __int64 v142; // [rsp+118h] [rbp+18h] BYREF
  __int64 v143; // [rsp+120h] [rbp+20h]
  __int64 v144; // [rsp+128h] [rbp+28h] BYREF
  __int64 v145; // [rsp+130h] [rbp+30h]
  __int64 v146; // [rsp+138h] [rbp+38h] BYREF
  __int64 v147; // [rsp+140h] [rbp+40h]
  __int64 v148; // [rsp+148h] [rbp+48h] BYREF
  __int64 v149; // [rsp+150h] [rbp+50h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+158h] [rbp+58h] BYREF
  unsigned __int64 v151; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int64 v152; // [rsp+170h] [rbp+70h] BYREF
  __int64 v153; // [rsp+178h] [rbp+78h]
  __int64 v154; // [rsp+180h] [rbp+80h]
  __int64 v155; // [rsp+188h] [rbp+88h] BYREF
  unsigned __int64 v156; // [rsp+190h] [rbp+90h] BYREF
  __int128 v157; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v158[3]; // [rsp+1A8h] [rbp+A8h] BYREF
  char v159[8]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v160[8]; // [rsp+1C8h] [rbp+C8h] BYREF
  void *UserData; // [rsp+1D0h] [rbp+D0h] BYREF
  int v162; // [rsp+1D8h] [rbp+D8h]
  int v163; // [rsp+1DCh] [rbp+DCh]
  void *v164; // [rsp+1E0h] [rbp+E0h]
  int v165; // [rsp+1E8h] [rbp+E8h]
  int v166; // [rsp+1ECh] [rbp+ECh]
  __int64 *v167; // [rsp+1F0h] [rbp+F0h]
  _QWORD v168[17]; // [rsp+1F8h] [rbp+F8h]

  v28 = a4;
  v131 = a20;
  v154 = a6;
  v153 = a24;
  v132 = a25;
  v122 = a28;
  v142 = 0LL;
  v143 = 0LL;
  v135 = 0LL;
  v136 = 0LL;
  v144 = 0LL;
  v145 = 0LL;
  v133 = 0LL;
  v134 = 0LL;
  v146 = 0LL;
  v147 = 0LL;
  v148 = 0LL;
  v149 = 0LL;
  v141 = 0LL;
  v139 = 0LL;
  v125 = 0LL;
  v126 = 0LL;
  v137 = 0LL;
  v138 = 0LL;
  v113 = 0;
  memset(v158, 0, sizeof(v158));
  v118 = a2;
  if ( dword_1C02038D8 != 0 )
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v159);
  else
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
  v32 = *(_DWORD *)(a1 + 24) == 6;
  v140 = InterruptTimePrecise;
  if ( !v32 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    v33 = a16;
  else
    v33 = a1;
  v124 = v33;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v35 = CurrentIrql;
    v114 = CurrentIrql;
    v113 = 1;
  }
  else
  {
    v35 = v114;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v36 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v37 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = v36;
    v123 = v37;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
    goto LABEL_9;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v123) )
    {
      v37 = v123;
      v36 = ListEntry;
LABEL_9:
      memset(v36, 0, 0x270uLL);
      memset(v37, 0, 0x280uLL);
      v138 = &v137;
      v137 = (__int64)&v137;
      v37[39].Next = (_SLIST_ENTRY *)&v137;
      v38 = *(_QWORD *)(a1 + 488);
      LOWORD(v125) = v118;
      HIDWORD(v125) = *a3;
      v126 = v36;
      v143 = *(_QWORD *)(v38 + 16);
      LODWORD(v142) = *(unsigned __int16 *)(v38 + 10);
      LODWORD(v36[a3[1]].Next) = 12;
      *((_QWORD *)&v36[a3[1]].Next + 1) = &v142;
      v39 = *(_QWORD *)(a1 + 496);
      v145 = v39 + 136;
      LODWORD(v144) = *(_DWORD *)(v39 + 48);
      LODWORD(v36[a3[2]].Next) = 16;
      *((_QWORD *)&v36[a3[2]].Next + 1) = &v144;
      v40 = *(void **)(*(_QWORD *)(a1 + 496) + 200LL);
      if ( !v40 )
        v40 = &gAleNullSid;
      LODWORD(v36[a3[37]].Next) = 13;
      *((_QWORD *)&v36[a3[37]].Next + 1) = v40;
      v41 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
      if ( v41 )
      {
        IsDiagnoseEventEnabled = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 32LL), &v135);
        v116 = IsDiagnoseEventEnabled;
        if ( IsDiagnoseEventEnabled )
        {
          v63 = (int *)v122;
          v55 = IsDiagnoseEventEnabled;
LABEL_69:
          v28 = a4;
          v64 = 1;
          goto LABEL_70;
        }
      }
      LODWORD(v36[a3[38]].Next) = 12;
      *((_QWORD *)&v36[a3[38]].Next + 1) = &v135;
      v36[a3[3]] = *a7;
      v36[a3[7]] = *a11;
      LODWORD(v36[a3[41]].Next) = 20;
      *((_QWORD *)&v36[a3[41]].Next + 1) = v33 + 448;
      LODWORD(v36[a3[43]].Next) = 20;
      *((_QWORD *)&v36[a3[43]].Next + 1) = v33 + 456;
      v42 = 0;
      LODWORD(v36[a3[6]].Next) = 1;
      *((_BYTE *)&v36[a3[6]].Next + 8) = a5;
      LODWORD(v36[a3[16]].Next) = 3;
      v43 = a16;
      if ( !a16 )
        v43 = a1;
      if ( v43 != -136 )
      {
        v44 = a16;
        if ( !a16 )
          v44 = a1;
        if ( (*(_DWORD *)(v44 + 168) & 1) != 0 )
          v42 = 2;
        v45 = a16;
        if ( !a16 )
          v45 = a1;
        if ( (*(_DWORD *)(v45 + 168) & 0x800) != 0 )
          v42 |= 0x10000u;
      }
      v46 = *(_DWORD *)(a1 + 32);
      v47 = v42 | 1;
      if ( !a14 )
        v47 = v42;
      v48 = v47 | 4;
      if ( (v46 & 0x10) != 0 )
        v48 = v47 | 0x14;
      if ( a16 )
      {
        if ( (*(_DWORD *)(a16 + 32) & 0x4000000) == 0 )
          goto LABEL_29;
      }
      else if ( (v46 & 0x4000000) == 0 )
      {
        goto LABEL_132;
      }
      v48 |= 0x400000u;
LABEL_29:
      if ( a16 )
      {
        if ( (*(_DWORD *)(a16 + 32) & 0x8000000) == 0 )
          goto LABEL_31;
        goto LABEL_122;
      }
LABEL_132:
      if ( (v46 & 0x8000000) == 0 )
        goto LABEL_133;
LABEL_122:
      v48 |= 0x800000u;
LABEL_31:
      if ( a16 )
      {
        if ( *(int *)(a16 + 36) >= 0 )
          goto LABEL_33;
LABEL_164:
        v48 |= 0x1000000u;
LABEL_33:
        *((_DWORD *)&v36[a3[16]].Next + 2) = v48;
        if ( a4 == 2 )
        {
          if ( a5 != 1 )
          {
LABEL_35:
            LODWORD(v36[a3[5]].Next) = 2;
            *((_WORD *)&v36[a3[5]].Next + 4) = __ROR2__(a8, 8);
            LODWORD(v36[a3[8]].Next) = 2;
            *((_WORD *)&v36[a3[8]].Next + 4) = __ROR2__(a12, 8);
            LODWORD(v36[a3[42]].Next) = 20;
            *((_QWORD *)&v36[a3[42]].Next + 1) = v33 + 464;
            LODWORD(v36[a3[44]].Next) = 20;
            *((_QWORD *)&v36[a3[44]].Next + 1) = v33 + 472;
            LODWORD(v36[a3[34]].Next) = 0;
            goto LABEL_36;
          }
        }
        else if ( a5 != 58 || a4 != 23 )
        {
          goto LABEL_35;
        }
        LODWORD(v36[a3[5]].Next) = 2;
        *((_WORD *)&v36[a3[5]].Next + 4) = *(unsigned __int8 *)(a13 + 4);
        LODWORD(v36[a3[8]].Next) = 2;
        *((_WORD *)&v36[a3[8]].Next + 4) = *(unsigned __int8 *)(a13 + 5);
        LODWORD(v36[a3[34]].Next) = 2;
        *((_WORD *)&v36[a3[34]].Next + 4) = *(unsigned __int8 *)(a16 + 570);
        v83 = *(unsigned __int8 *)(a13 + 4);
        if ( a4 == 2 )
        {
          if ( (unsigned __int8)v83 > 0x12u || (v98 = 418049, !_bittest(&v98, v83)) )
          {
LABEL_36:
            LODWORD(v36[a3[4]].Next) = 1;
            *((_BYTE *)&v36[a3[4]].Next + 8) = a9;
            LODWORD(v36[a3[12]].Next) = 4;
            *((_QWORD *)&v36[a3[12]].Next + 1) = a10 + 2;
            LODWORD(v36[a3[19]].Next) = 3;
            *((_DWORD *)&v36[a3[19]].Next + 2) = *((_DWORD *)a10 + 2);
            LODWORD(v36[a3[13]].Next) = 3;
            *((_DWORD *)&v36[a3[13]].Next + 2) = a10[5][5];
            LODWORD(v36[a3[14]].Next) = 3;
            *((_DWORD *)&v36[a3[14]].Next + 2) = a10[5][6];
            if ( a23 && (v49 = 0LL, a23 == 1) )
            {
              v50 = v131;
            }
            else
            {
              v49 = v131;
              v50 = 0;
              if ( a23 )
                v49 = 0LL;
            }
            AlepFillEdgeInterfaceRelatedFields(
              v49,
              (_DWORD)a3,
              v50,
              v132,
              v49,
              v154,
              v153,
              a21,
              a21,
              *(_DWORD *)(v124 + 300),
              a22,
              (__int64)v36);
            v51 = v131;
            if ( v131 )
            {
              LODWORD(v36[a3[35]].Next) = 4;
              *((_QWORD *)&v36[a3[35]].Next + 1) = v51 + 72;
            }
            else
            {
              LODWORD(v36[a3[35]].Next) = 0;
            }
            v52 = v124;
            if ( *(_QWORD *)(v124 + 216) )
            {
              WfpAleQueryPeerTokenInformation(v124, &v139, &v141);
              if ( v141 )
              {
                v134 = v141 + 136;
                LODWORD(v133) = *(_DWORD *)(v141 + 48);
                LODWORD(v36[a3[9]].Next) = 16;
                *((_QWORD *)&v36[a3[9]].Next + 1) = &v133;
              }
              v52 = v124;
              if ( v139 )
              {
                v147 = v139 + 136;
                v101 = &v146;
                LODWORD(v146) = *(_DWORD *)(v139 + 48);
                LODWORD(v36[a3[10]].Next) = 16;
                v102 = a3[10];
                goto LABEL_173;
              }
            }
            else if ( a14 && a27 )
            {
              v99 = *(_QWORD *)(a27 + 496);
              v134 = v99 + 136;
              v100 = *(_DWORD *)(v99 + 48);
              v101 = &v133;
              LODWORD(v133) = v100;
              LODWORD(v36[a3[9]].Next) = 16;
              v102 = a3[9];
LABEL_173:
              *((_QWORD *)&v36[v102].Next + 1) = v101;
            }
            if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
            {
              LODWORD(v36[a3[17]].Next) = 3;
              *((_DWORD *)&v36[a3[17]].Next + 2) = *(_DWORD *)(a1 + 516);
            }
            LODWORD(v36[a3[18]].Next) = 3;
            *((_DWORD *)&v36[a3[18]].Next + 2) = *(_DWORD *)(v52 + 264);
            LODWORD(v36[a3[40]].Next) = 3;
            *((_DWORD *)&v36[a3[40]].Next + 2) = **a10;
            if ( *(_DWORD *)(a1 + 688) == 1 )
              HIDWORD(v37->Next) |= 0x80000u;
            LODWORD(v37->Next) |= 0x80u;
            *((_QWORD *)&v37->Next + 1) = v158;
            LODWORD(v37->Next) |= 0x20u;
            v37[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
            LODWORD(v37->Next) |= 0x800u;
            LODWORD(v37[5].Next) = **a10;
            LODWORD(v37->Next) |= 4u;
            *((_DWORD *)&v37[2].Next + 2) = a18;
            LODWORD(v37->Next) |= 0x400u;
            *((_DWORD *)&v37[2].Next + 3) = a19;
            v53 = *(_QWORD *)(a1 + 488);
            v149 = *(_QWORD *)(v53 + 16);
            LODWORD(v148) = *(unsigned __int16 *)(v53 + 10);
            LODWORD(v37->Next) |= 8u;
            v37[3].Next = (_SLIST_ENTRY *)&v148;
            LODWORD(v37->Next) |= 0x10u;
            *((_QWORD *)&v37[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
            LODWORD(v37->Next) |= 2u;
            v37[2].Next = a15;
            LODWORD(v37->Next) |= 0x40000u;
            *((_DWORD *)&v37[8].Next + 3) = a23;
            if ( a16 )
            {
              v54 = *(_DWORD *)(a16 + 28);
              v158[0] = a16;
              *((_DWORD *)&v37[17].Next + 2) = v54;
            }
            else
            {
              v88 = *(_DWORD *)(a1 + 28);
              v158[0] = a1;
              *((_DWORD *)&v37[17].Next + 2) = v88;
              if ( !a26 )
                goto LABEL_58;
              v89 = *(_QWORD *)(a1 + 552);
              if ( v89 )
                EndpointHandle = WfpAleQueryEndpointHandle(v89);
              else
                EndpointHandle = 0LL;
              *(_QWORD *)(a26 + 48) = EndpointHandle;
            }
            if ( a26 )
            {
              LODWORD(v37->Next) |= 0x8000u;
              v37[7].Next = *(_SLIST_ENTRY **)a26;
              if ( *(_QWORD *)(a26 + 48) )
              {
                LODWORD(v37->Next) |= 0x4000000u;
                v37[12].Next = *(_SLIST_ENTRY **)(a26 + 48);
              }
              if ( *(_DWORD *)(a26 + 8) )
              {
                LODWORD(v37->Next) |= 0x20000u;
                *((_DWORD *)&v37[7].Next + 2) = *(_DWORD *)(a26 + 8);
              }
              if ( *(_QWORD *)(a26 + 16) )
              {
                LODWORD(v37->Next) |= 0x10000u;
                v37[8].Next = *(_SLIST_ENTRY **)(a26 + 16);
                *((_DWORD *)&v37[8].Next + 2) = *(_DWORD *)(a26 + 24);
              }
              if ( *(_QWORD *)(a26 + 32) )
              {
                LODWORD(v37->Next) |= 0x800000u;
                v37[9].Next = *(_SLIST_ENTRY **)(a26 + 32);
                *((_DWORD *)&v37[9].Next + 2) = *(_DWORD *)(a26 + 40);
              }
            }
LABEL_58:
            if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
              *((_QWORD *)&v37[31].Next + 1) = *(_QWORD *)(a1 + 320);
            v55 = 0LL;
            v56 = v122;
            v116 = 0LL;
            LOBYTE(v37[37].Next) = *(_BYTE *)(*(_QWORD *)(a1 + 496) + 104LL);
            *(PSLIST_ENTRY)((char *)v37 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(a1 + 496) + 112LL);
            v57 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 128LL);
            *((_QWORD *)&v37[38].Next + 1) = v57;
            if ( a17 )
            {
              *(_DWORD *)v56 = 4097;
              v86 = WfpReportSysErrorAsNtStatus(v57, (int)"WfpAleClassify", -1073741790);
              v58 = v132;
              goto LABEL_128;
            }
            v58 = v132;
            v59 = KfdClassify((unsigned __int16)v125, &v125, v37, v132, 0LL, v56);
            if ( v59 )
            {
              v84 = v59;
              v85 = "KfdClassify";
            }
            else
            {
              v60 = *((_QWORD *)&v37[6].Next + 1);
              if ( v60 && *(_BYTE *)(v60 + 81) )
              {
                if ( !*(_DWORD *)(v60 + 8) )
                  v60 = *(_QWORD *)(v60 + 336);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v60 + 84), 0xFFFFFFFF) == 1 )
                {
                  v103 = *(void (__fastcall **)(__int64, _QWORD))(v60 + 24);
                  *(_BYTE *)(v60 + 81) = 0;
                  v103(v60, 0LL);
                }
                v86 = WfpReportSysErrorAsNtStatus(v60, (int)"WfpAleClassify", 259);
                v37 = v123;
LABEL_128:
                v116 = v86;
                v55 = v86;
                if ( v86 && (_DWORD)v86 != 259 )
                {
                  v87 = v125;
                  v63 = (int *)v122;
                  *(_QWORD *)&v157 = 2LL;
                  *((_QWORD *)&v157 + 1) = *(_QWORD *)(v122 + 16);
                  DetermineDiscardLayerId((unsigned __int16)v125, (__int16 *)&v119);
                  IsDiagnoseEventEnabled = ShimIndicateDiscard(
                                             v87,
                                             v119,
                                             (unsigned __int16 *)&v125,
                                             (__int64)v37,
                                             v58,
                                             &v157,
                                             v63[8],
                                             &v130,
                                             0LL,
                                             0LL);
LABEL_67:
                  if ( v55 )
                    IsDiagnoseEventEnabled = (unsigned __int64)WfpReportError(v55, (int)"WfpAleClassify");
                  goto LABEL_69;
                }
LABEL_63:
                v61 = 0LL;
                if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
                  v61 = 16LL;
                IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, v61);
                if ( (_DWORD)IsDiagnoseEventEnabled )
                {
                  if ( v58 )
                    v104 = *(_QWORD *)(v58 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                  else
                    v104 = *((_QWORD *)&v37[31].Next + 1);
                  IsDiagnoseEventEnabled = IndicateAleSuccessAudit(
                                             (unsigned __int16)v125,
                                             (unsigned int)&v125,
                                             (_DWORD)v37,
                                             *(_QWORD *)(v56 + 16),
                                             v104);
                }
                v63 = (int *)v122;
                goto LABEL_67;
              }
              if ( *(_DWORD *)v56 != 4097 )
                goto LABEL_63;
              v84 = -1073741790;
              v85 = "WfpAleClassify";
            }
            v86 = WfpReportSysErrorAsNtStatus(v60, (int)v85, v84);
            goto LABEL_128;
          }
        }
        else if ( (unsigned __int8)(v83 + 0x80) > 1u )
        {
          goto LABEL_36;
        }
        LODWORD(v37->Next) |= 0x8000000u;
        *((_DWORD *)&v37[12].Next + 2) = *(_DWORD *)a13;
        goto LABEL_36;
      }
LABEL_133:
      if ( *(int *)(a1 + 36) >= 0 )
        goto LABEL_33;
      goto LABEL_164;
    }
    v93 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v94 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v95 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( (unsigned int)v93 < *(_DWORD *)gIncomingValuesLookasideList )
      v95 = (unsigned int)v93;
    v96 = *(_QWORD *)(v94 + 8 * v95);
    if ( !*(_BYTE *)(v96 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v94 + 8 * v95), v93, v94);
    ++*(_DWORD *)(v96 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v96) < *(_WORD *)(v96 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v96, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v96 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v96 + 56))(ListEntry, v96);
    }
    v28 = a4;
  }
  ListEntry = 0LL;
  v123 = 0LL;
  if ( v113 )
  {
    if ( gWfpPerProContext )
    {
      v97 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v97 - 4) <= 1 )
        *v97 = 0;
    }
    KeLowerIrql(v35);
  }
  IsDiagnoseEventEnabled = WfpReportSysErrorAsNtStatus(v92, (int)"WfpAlepReauthorizeInboundConnection", -1073741670);
  v63 = (int *)v122;
  v55 = IsDiagnoseEventEnabled;
  v116 = IsDiagnoseEventEnabled;
  v64 = 0;
LABEL_70:
  v65 = 1;
  v66 = *v63;
  v67 = 0LL;
  if ( dword_1C02038D8 )
  {
    v68 = 85;
    if ( v28 != 2 )
      v68 = 89;
    v69 = 82;
    if ( a4 != 2 )
      v69 = 86;
    do
      v65 &= KfdIsLayerEmpty((unsigned __int16)v69++);
    while ( v69 <= v68 );
    v70 = KeQueryInterruptTimePrecise(v160);
    HIDWORD(IsDiagnoseEventEnabled) = HIDWORD(v140);
    if ( v70 > v140 )
    {
      v72 = v70 - v140;
      IsDiagnoseEventEnabled = 0xCCCCCCCCCCCCCCCDuLL * v72;
      v67 = v72 / 0xA;
    }
    if ( dword_1C02038D8 > 5u && (qword_1C02038E8 & 0x400000000000LL) != 0 )
    {
      HIDWORD(IsDiagnoseEventEnabled) = WORD2(qword_1C02038F0) & 0x4000;
      if ( (qword_1C02038F0 & 0x400000000000LL) == qword_1C02038F0 )
      {
        v120 = a4;
        v155 = 1LL;
        v167 = &v155;
        v156 = v67;
        v168[1] = &v156;
        v168[3] = &v151;
        v168[5] = &v152;
        v168[7] = &v127;
        v168[9] = &v120;
        v168[11] = &v121;
        v168[13] = &v128;
        v168[15] = &v129;
        v151 = v67;
        v152 = v67;
        v127 = v66;
        v121 = 1;
        v128 = 1;
        v129 = v65;
        v168[0] = 8LL;
        v168[2] = 8LL;
        v168[4] = 8LL;
        v168[6] = 8LL;
        v168[8] = 4LL;
        v168[10] = 2LL;
        v168[12] = 2LL;
        v168[14] = 4LL;
        v168[16] = 4LL;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C02038E0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x400000000000LL;
        v162 = *(unsigned __int16 *)off_1C02038E0;
        v164 = &unk_1C01D24A0;
        v166 = 1;
        v163 = 2;
        v165 = 183;
        v130 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        IsDiagnoseEventEnabled = (unsigned __int64)TlgAggregateInternalRegisteredProviderEtwCallback;
        if ( (ETWENABLECALLBACK *)qword_1C0203900 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v74 = 0;
          v75 = (char *)&unk_1C01D24A2;
          do
            v76 = *v75++;
          while ( v76 < 0 );
          while ( *v75++ )
            ;
          if ( v75 >= byte_1C01D2557 )
            goto LABEL_190;
          while ( 1 )
          {
            do
              LODWORD(v78) = (unsigned __int8)*v75++;
            while ( (_BYTE)v78 );
            v79 = *v75++;
            if ( v79 < 0 )
            {
              LODWORD(v78) = (unsigned __int8)*v75;
              v79 &= ~0x80u;
              ++v75;
            }
            if ( (v78 & 0x80u) == 0LL )
              break;
            LODWORD(v78) = (unsigned __int8)*v75;
            v71 = (unsigned __int8)v78;
            if ( (v78 & 0x80u) != 0LL )
            {
              while ( (_BYTE)v78 == 0x80 )
              {
                LODWORD(v78) = (unsigned __int8)*++v75;
                v71 = (unsigned __int8)v78;
                if ( (v78 & 0x80u) == 0LL )
                  goto LABEL_95;
              }
              break;
            }
LABEL_95:
            if ( v79 == 9 )
            {
              LODWORD(v78) = v71 - 113;
              if ( (unsigned __int8)(v71 - 113) <= 2u )
              {
                v80 = v74++;
                v78 = 16 * v80;
                BYTE5(v168[v78 / 8]) = v71;
                if ( v75 < byte_1C01D2557 )
                  continue;
              }
            }
            break;
          }
          if ( v74 )
          {
            LOBYTE(v71) = 11;
            IsDiagnoseEventEnabled = InsertEventEntryInLookUpTable(
                                       v78,
                                       (unsigned int)&EventDescriptor,
                                       v71,
                                       (unsigned int)&UserData,
                                       v74);
          }
          else
          {
LABEL_190:
            EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
        }
      }
    }
    v55 = v116;
  }
  if ( v136 )
  {
    IsDiagnoseEventEnabled = WfpPoolFree(&v136);
    v136 = 0LL;
    LODWORD(v135) = 0;
  }
  if ( v64 )
  {
    LODWORD(IsDiagnoseEventEnabled) = HIDWORD(KeGetPcr()[1].LockArray);
    v81 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * IsDiagnoseEventEnabled);
    KfdReleaseTerminatingFilters(v123[39].Next);
    if ( ListEntry == v81[3] )
    {
      *((_BYTE *)v81 + 32) = 0;
    }
    else
    {
      v105 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      v106 = *((_QWORD *)gMetadataLookasideList + 4);
      v107 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( (unsigned int)v105 < *(_DWORD *)gMetadataLookasideList )
        v107 = (unsigned int)v105;
      v108 = *(_QWORD *)(v106 + 8 * v107);
      if ( !*(_BYTE *)(v108 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v106 + 8 * v107), v105, v106);
      ++*(_DWORD *)(v108 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v108) < *(_WORD *)(v108 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v108, v123);
      }
      else
      {
        ++*(_DWORD *)(v108 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v108 + 56))(v123, v108);
      }
      v109 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      v110 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v111 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( (unsigned int)v109 < *(_DWORD *)gIncomingValuesLookasideList )
        v111 = (unsigned int)v109;
      v112 = *(_QWORD *)(v110 + 8 * v111);
      if ( !*(_BYTE *)(v112 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v110 + 8 * v111), v109, v110);
      ++*(_DWORD *)(v112 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v112) < *(_WORD *)(v112 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v112, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v112 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v112 + 56))(ListEntry, v112);
      }
    }
    if ( v113 )
    {
      if ( gWfpPerProContext )
      {
        v91 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v91 - 4) <= 1 )
          *v91 = 0;
      }
      KeLowerIrql(v114);
    }
  }
  if ( v55 )
    WfpReportError(v55, (int)"WfpAlepReauthorizeInboundConnection");
  return v55;
}
