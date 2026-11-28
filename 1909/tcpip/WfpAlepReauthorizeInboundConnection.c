/*
 * XREFs of WfpAlepReauthorizeInboundConnection @ 0x1C00084F0
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C0008220 (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00093C0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     InsertEventEntryInLookUpTable @ 0x1C0009E60 (InsertEventEntryInLookUpTable.c)
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     DetermineDiscardLayerId @ 0x1C00119EC (DetermineDiscardLayerId.c)
 *     ShimIndicateDiscard @ 0x1C0012030 (ShimIndicateDiscard.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0089930 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0089994 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0158624 (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015F440 (WfpAleMarshalFqbnValue.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0169A88 (WfpAleQueryPeerTokenInformation.c)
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
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // r9
  __int64 v55; // rcx
  int v56; // eax
  unsigned __int64 v57; // rsi
  __int64 v58; // rbx
  __int64 v59; // rcx
  __int64 v60; // r15
  unsigned int v61; // eax
  __int64 v62; // rcx
  __int64 v63; // rdx
  unsigned __int64 IsDiagnoseEventEnabled; // rax
  int *v65; // r14
  char v66; // r13
  int v67; // edi
  int v68; // r15d
  unsigned __int64 v69; // r14
  int v70; // esi
  int v71; // ebx
  unsigned __int64 v72; // rcx
  int v73; // r8d
  unsigned __int64 v74; // rcx
  unsigned __int8 v76; // r9
  char *v77; // rax
  char v78; // cl
  unsigned __int64 v80; // rcx
  char v81; // dl
  __int64 v82; // rcx
  PSLIST_ENTRY *v83; // rbx
  unsigned int v85; // eax
  __int64 v86; // r8
  const char *v87; // rdx
  __int64 v88; // rax
  unsigned __int16 v89; // bx
  int v90; // eax
  __int64 v91; // rcx
  __int64 EndpointHandle; // rax
  _DWORD *v93; // rcx
  __int64 v94; // rcx
  unsigned int v95; // r8d
  __int64 v96; // r9
  __int64 v97; // rax
  __int64 v98; // rbx
  _DWORD *v99; // rcx
  int v100; // ecx
  __int64 v101; // rcx
  int v102; // eax
  __int64 *v103; // rcx
  __int64 v104; // rax
  void (__fastcall *v105)(__int64, _QWORD); // rax
  __int64 v106; // rax
  unsigned int v107; // r8d
  __int64 v108; // r9
  __int64 v109; // rax
  __int64 v110; // rbx
  unsigned int v111; // r8d
  __int64 v112; // r9
  __int64 v113; // rax
  __int64 v114; // rbx
  char v115; // [rsp+60h] [rbp-A0h]
  KIRQL v116; // [rsp+61h] [rbp-9Fh]
  unsigned __int64 v118; // [rsp+68h] [rbp-98h]
  PSLIST_ENTRY ListEntry; // [rsp+70h] [rbp-90h] BYREF
  __int16 v120; // [rsp+78h] [rbp-88h]
  unsigned __int16 v121; // [rsp+7Ch] [rbp-84h] BYREF
  __int16 v122; // [rsp+80h] [rbp-80h] BYREF
  __int16 v123; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v124; // [rsp+88h] [rbp-78h]
  PSLIST_ENTRY v125; // [rsp+90h] [rbp-70h] BYREF
  __int64 v126; // [rsp+98h] [rbp-68h]
  __int64 v127; // [rsp+A0h] [rbp-60h] BYREF
  _SLIST_ENTRY *v128; // [rsp+A8h] [rbp-58h]
  int v129; // [rsp+B0h] [rbp-50h] BYREF
  int v130; // [rsp+B4h] [rbp-4Ch] BYREF
  int v131; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v132; // [rsp+BCh] [rbp-44h] BYREF
  __int64 v133; // [rsp+C0h] [rbp-40h]
  __int64 v134; // [rsp+C8h] [rbp-38h]
  __int64 v135; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v136; // [rsp+D8h] [rbp-28h]
  __int64 v137; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v138; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v139; // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v140; // [rsp+F8h] [rbp-8h]
  __int64 v141; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v142; // [rsp+108h] [rbp+8h]
  __int64 v143; // [rsp+110h] [rbp+10h] BYREF
  __int64 v144; // [rsp+118h] [rbp+18h] BYREF
  __int64 v145; // [rsp+120h] [rbp+20h]
  __int64 v146; // [rsp+128h] [rbp+28h] BYREF
  __int64 v147; // [rsp+130h] [rbp+30h]
  __int64 v148; // [rsp+138h] [rbp+38h] BYREF
  __int64 v149; // [rsp+140h] [rbp+40h]
  __int64 v150; // [rsp+148h] [rbp+48h] BYREF
  __int64 v151; // [rsp+150h] [rbp+50h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+158h] [rbp+58h] BYREF
  unsigned __int64 v153; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int64 v154; // [rsp+170h] [rbp+70h] BYREF
  __int64 v155; // [rsp+178h] [rbp+78h]
  __int64 v156; // [rsp+180h] [rbp+80h]
  __int64 v157; // [rsp+188h] [rbp+88h] BYREF
  unsigned __int64 v158; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v159[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v160[3]; // [rsp+1A8h] [rbp+A8h] BYREF
  char v161[8]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v162[8]; // [rsp+1C8h] [rbp+C8h] BYREF
  void *UserData; // [rsp+1D0h] [rbp+D0h] BYREF
  int v164; // [rsp+1D8h] [rbp+D8h]
  int v165; // [rsp+1DCh] [rbp+DCh]
  void *v166; // [rsp+1E0h] [rbp+E0h]
  int v167; // [rsp+1E8h] [rbp+E8h]
  int v168; // [rsp+1ECh] [rbp+ECh]
  __int64 *v169; // [rsp+1F0h] [rbp+F0h]
  _QWORD v170[17]; // [rsp+1F8h] [rbp+F8h]

  v28 = a4;
  v133 = a20;
  v156 = a6;
  v155 = a24;
  v134 = a25;
  v124 = a28;
  v144 = 0LL;
  v145 = 0LL;
  v137 = 0LL;
  v138 = 0LL;
  v146 = 0LL;
  v147 = 0LL;
  v135 = 0LL;
  v136 = 0LL;
  v148 = 0LL;
  v149 = 0LL;
  v150 = 0LL;
  v151 = 0LL;
  v143 = 0LL;
  v141 = 0LL;
  v127 = 0LL;
  v128 = 0LL;
  v139 = 0LL;
  v140 = 0LL;
  v115 = 0;
  memset(v160, 0, sizeof(v160));
  v120 = a2;
  if ( dword_1C02038D8 != 0 )
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v161);
  else
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
  v32 = *(_DWORD *)(a1 + 24) == 6;
  v142 = InterruptTimePrecise;
  if ( !v32 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    v33 = a16;
  else
    v33 = a1;
  v126 = v33;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v35 = CurrentIrql;
    v116 = CurrentIrql;
    v115 = 1;
  }
  else
  {
    v35 = v116;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v36 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v37 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = v36;
    v125 = v37;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
    goto LABEL_9;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v125) )
    {
      v37 = v125;
      v36 = ListEntry;
LABEL_9:
      memset(v36, 0, 0x270uLL);
      memset(v37, 0, 0x280uLL);
      v140 = &v139;
      v139 = (__int64)&v139;
      v37[39].Next = (_SLIST_ENTRY *)&v139;
      v38 = *(_QWORD *)(a1 + 488);
      LOWORD(v127) = v120;
      HIDWORD(v127) = *a3;
      v128 = v36;
      v145 = *(_QWORD *)(v38 + 16);
      LODWORD(v144) = *(unsigned __int16 *)(v38 + 10);
      LODWORD(v36[a3[1]].Next) = 12;
      *((_QWORD *)&v36[a3[1]].Next + 1) = &v144;
      v39 = *(_QWORD *)(a1 + 496);
      v147 = v39 + 136;
      LODWORD(v146) = *(_DWORD *)(v39 + 48);
      LODWORD(v36[a3[2]].Next) = 16;
      *((_QWORD *)&v36[a3[2]].Next + 1) = &v146;
      v40 = *(void **)(*(_QWORD *)(a1 + 496) + 200LL);
      if ( !v40 )
        v40 = &gAleNullSid;
      LODWORD(v36[a3[37]].Next) = 13;
      *((_QWORD *)&v36[a3[37]].Next + 1) = v40;
      v41 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
      if ( v41 )
      {
        IsDiagnoseEventEnabled = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 32LL), &v137);
        v118 = IsDiagnoseEventEnabled;
        if ( IsDiagnoseEventEnabled )
        {
          v65 = (int *)v124;
          v57 = IsDiagnoseEventEnabled;
LABEL_69:
          v28 = a4;
          v66 = 1;
          goto LABEL_70;
        }
      }
      LODWORD(v36[a3[38]].Next) = 12;
      *((_QWORD *)&v36[a3[38]].Next + 1) = &v137;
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
        v85 = *(unsigned __int8 *)(a13 + 4);
        if ( a4 == 2 )
        {
          if ( (unsigned __int8)v85 > 0x12u || (v100 = 418049, !_bittest(&v100, v85)) )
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
              v50 = v133;
            }
            else
            {
              v49 = v133;
              v50 = 0;
              if ( a23 )
                v49 = 0LL;
            }
            AlepFillEdgeInterfaceRelatedFields(
              v49,
              (_DWORD)a3,
              v50,
              v134,
              v49,
              v156,
              v155,
              a21,
              a21,
              *(_DWORD *)(v126 + 300),
              a22,
              (__int64)v36);
            v53 = v133;
            if ( v133 )
            {
              LODWORD(v36[a3[35]].Next) = 4;
              *((_QWORD *)&v36[a3[35]].Next + 1) = v53 + 72;
            }
            else
            {
              LODWORD(v36[a3[35]].Next) = 0;
            }
            v54 = v126;
            if ( *(_QWORD *)(v126 + 216) )
            {
              WfpAleQueryPeerTokenInformation(v126, &v141, &v143);
              if ( v143 )
              {
                v136 = v143 + 136;
                LODWORD(v135) = *(_DWORD *)(v143 + 48);
                LODWORD(v36[a3[9]].Next) = 16;
                *((_QWORD *)&v36[a3[9]].Next + 1) = &v135;
              }
              v54 = v126;
              if ( v141 )
              {
                v149 = v141 + 136;
                v103 = &v148;
                LODWORD(v148) = *(_DWORD *)(v141 + 48);
                LODWORD(v36[a3[10]].Next) = 16;
                v104 = a3[10];
                goto LABEL_173;
              }
            }
            else if ( a14 && a27 )
            {
              v101 = *(_QWORD *)(a27 + 496);
              v136 = v101 + 136;
              v102 = *(_DWORD *)(v101 + 48);
              v103 = &v135;
              LODWORD(v135) = v102;
              LODWORD(v36[a3[9]].Next) = 16;
              v104 = a3[9];
LABEL_173:
              *((_QWORD *)&v36[v104].Next + 1) = v103;
            }
            if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
            {
              LODWORD(v36[a3[17]].Next) = 3;
              *((_DWORD *)&v36[a3[17]].Next + 2) = *(_DWORD *)(a1 + 516);
            }
            LODWORD(v36[a3[18]].Next) = 3;
            *((_DWORD *)&v36[a3[18]].Next + 2) = *(_DWORD *)(v54 + 264);
            LODWORD(v36[a3[40]].Next) = 3;
            *((_DWORD *)&v36[a3[40]].Next + 2) = **a10;
            if ( *(_DWORD *)(a1 + 688) == 1 )
              HIDWORD(v37->Next) |= 0x80000u;
            LODWORD(v37->Next) |= 0x80u;
            *((_QWORD *)&v37->Next + 1) = v160;
            LODWORD(v37->Next) |= 0x20u;
            v37[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
            LODWORD(v37->Next) |= 0x800u;
            LODWORD(v37[5].Next) = **a10;
            LODWORD(v37->Next) |= 4u;
            *((_DWORD *)&v37[2].Next + 2) = a18;
            LODWORD(v37->Next) |= 0x400u;
            *((_DWORD *)&v37[2].Next + 3) = a19;
            v55 = *(_QWORD *)(a1 + 488);
            v151 = *(_QWORD *)(v55 + 16);
            LODWORD(v150) = *(unsigned __int16 *)(v55 + 10);
            LODWORD(v37->Next) |= 8u;
            v37[3].Next = (_SLIST_ENTRY *)&v150;
            LODWORD(v37->Next) |= 0x10u;
            *((_QWORD *)&v37[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
            LODWORD(v37->Next) |= 2u;
            v37[2].Next = a15;
            LODWORD(v37->Next) |= 0x40000u;
            *((_DWORD *)&v37[8].Next + 3) = a23;
            if ( a16 )
            {
              v56 = *(_DWORD *)(a16 + 28);
              v160[0] = a16;
              *((_DWORD *)&v37[17].Next + 2) = v56;
            }
            else
            {
              v90 = *(_DWORD *)(a1 + 28);
              v160[0] = a1;
              *((_DWORD *)&v37[17].Next + 2) = v90;
              if ( !a26 )
                goto LABEL_58;
              v91 = *(_QWORD *)(a1 + 552);
              if ( v91 )
                EndpointHandle = WfpAleQueryEndpointHandle(v91, v51, v52, v54);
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
            v57 = 0LL;
            v58 = v124;
            v118 = 0LL;
            LOBYTE(v37[37].Next) = *(_BYTE *)(*(_QWORD *)(a1 + 496) + 104LL);
            *(PSLIST_ENTRY)((char *)v37 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(a1 + 496) + 112LL);
            v59 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 128LL);
            *((_QWORD *)&v37[38].Next + 1) = v59;
            if ( a17 )
            {
              *(_DWORD *)v58 = 4097;
              v88 = WfpReportSysErrorAsNtStatus(v59, "WfpAleClassify", 3221225506LL);
              v60 = v134;
              goto LABEL_128;
            }
            v60 = v134;
            v61 = KfdClassify((unsigned __int16)v127, &v127, v37, v134, 0LL, v58);
            if ( v61 )
            {
              v86 = v61;
              v87 = "KfdClassify";
            }
            else
            {
              v62 = *((_QWORD *)&v37[6].Next + 1);
              if ( v62 && *(_BYTE *)(v62 + 81) )
              {
                if ( !*(_DWORD *)(v62 + 8) )
                  v62 = *(_QWORD *)(v62 + 336);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v62 + 84), 0xFFFFFFFF) == 1 )
                {
                  v105 = *(void (__fastcall **)(__int64, _QWORD))(v62 + 24);
                  *(_BYTE *)(v62 + 81) = 0;
                  v105(v62, 0LL);
                }
                v88 = WfpReportSysErrorAsNtStatus(v62, "WfpAleClassify", 259LL);
                v37 = v125;
LABEL_128:
                v118 = v88;
                v57 = v88;
                if ( v88 && (_DWORD)v88 != 259 )
                {
                  v89 = v127;
                  v65 = (int *)v124;
                  v159[0] = 2LL;
                  v159[1] = *(_QWORD *)(v124 + 16);
                  DetermineDiscardLayerId((unsigned __int16)v127, &v121);
                  IsDiagnoseEventEnabled = ShimIndicateDiscard(
                                             v89,
                                             v121,
                                             (unsigned int)&v127,
                                             (_DWORD)v37,
                                             v60,
                                             (__int64)v159,
                                             v65[8],
                                             (__int64)&v132,
                                             0LL,
                                             0LL);
LABEL_67:
                  if ( v57 )
                    IsDiagnoseEventEnabled = WfpReportError(v57, "WfpAleClassify");
                  goto LABEL_69;
                }
LABEL_63:
                v63 = 0LL;
                if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
                  v63 = 16LL;
                IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, v63);
                if ( (_DWORD)IsDiagnoseEventEnabled )
                {
                  if ( v60 )
                    v106 = *(_QWORD *)(v60 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                  else
                    v106 = *((_QWORD *)&v37[31].Next + 1);
                  IsDiagnoseEventEnabled = IndicateAleSuccessAudit(
                                             (unsigned __int16)v127,
                                             (unsigned int)&v127,
                                             (_DWORD)v37,
                                             *(_QWORD *)(v58 + 16),
                                             v106);
                }
                v65 = (int *)v124;
                goto LABEL_67;
              }
              if ( *(_DWORD *)v58 != 4097 )
                goto LABEL_63;
              v86 = 3221225506LL;
              v87 = "WfpAleClassify";
            }
            v88 = WfpReportSysErrorAsNtStatus(v62, v87, v86);
            goto LABEL_128;
          }
        }
        else if ( (unsigned __int8)(v85 + 0x80) > 1u )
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
    v95 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v96 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v97 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v95 < *(_DWORD *)gIncomingValuesLookasideList )
      v97 = v95;
    v98 = *(_QWORD *)(v96 + 8 * v97);
    if ( !*(_BYTE *)(v98 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v96 + 8 * v97));
    ++*(_DWORD *)(v98 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v98) < *(_WORD *)(v98 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v98, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v98 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v98 + 56))(ListEntry, v98);
    }
    v28 = a4;
  }
  ListEntry = 0LL;
  v125 = 0LL;
  if ( v115 )
  {
    if ( gWfpPerProContext )
    {
      v99 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v99 - 4) <= 1 )
        *v99 = 0;
    }
    KeLowerIrql(v35);
  }
  IsDiagnoseEventEnabled = WfpReportSysErrorAsNtStatus(v94, "WfpAlepReauthorizeInboundConnection", 3221225626LL);
  v65 = (int *)v124;
  v57 = IsDiagnoseEventEnabled;
  v118 = IsDiagnoseEventEnabled;
  v66 = 0;
LABEL_70:
  v67 = 1;
  v68 = *v65;
  v69 = 0LL;
  if ( dword_1C02038D8 )
  {
    v70 = 85;
    if ( v28 != 2 )
      v70 = 89;
    v71 = 82;
    if ( a4 != 2 )
      v71 = 86;
    do
      v67 &= KfdIsLayerEmpty((unsigned __int16)v71++);
    while ( v71 <= v70 );
    v72 = KeQueryInterruptTimePrecise(v162);
    HIDWORD(IsDiagnoseEventEnabled) = HIDWORD(v142);
    if ( v72 > v142 )
    {
      v74 = v72 - v142;
      IsDiagnoseEventEnabled = 0xCCCCCCCCCCCCCCCDuLL * v74;
      v69 = v74 / 0xA;
    }
    if ( dword_1C02038D8 > 5u && (qword_1C02038E8 & 0x400000000000LL) != 0 )
    {
      HIDWORD(IsDiagnoseEventEnabled) = WORD2(qword_1C02038F0) & 0x4000;
      if ( (qword_1C02038F0 & 0x400000000000LL) == qword_1C02038F0 )
      {
        v122 = a4;
        v157 = 1LL;
        v169 = &v157;
        v158 = v69;
        v170[1] = &v158;
        v170[3] = &v153;
        v170[5] = &v154;
        v170[7] = &v129;
        v170[9] = &v122;
        v170[11] = &v123;
        v170[13] = &v130;
        v170[15] = &v131;
        v153 = v69;
        v154 = v69;
        v129 = v68;
        v123 = 1;
        v130 = 1;
        v131 = v67;
        v170[0] = 8LL;
        v170[2] = 8LL;
        v170[4] = 8LL;
        v170[6] = 8LL;
        v170[8] = 4LL;
        v170[10] = 2LL;
        v170[12] = 2LL;
        v170[14] = 4LL;
        v170[16] = 4LL;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C02038E0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x400000000000LL;
        v164 = *(unsigned __int16 *)off_1C02038E0;
        v166 = &unk_1C01D2930;
        v168 = 1;
        v165 = 2;
        v167 = 183;
        v132 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        IsDiagnoseEventEnabled = (unsigned __int64)TlgAggregateInternalRegisteredProviderEtwCallback;
        if ( (ETWENABLECALLBACK *)qword_1C0203900 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v76 = 0;
          v77 = (char *)&unk_1C01D2932;
          do
            v78 = *v77++;
          while ( v78 < 0 );
          while ( *v77++ )
            ;
          if ( v77 >= byte_1C01D29E7 )
            goto LABEL_190;
          while ( 1 )
          {
            do
              LODWORD(v80) = (unsigned __int8)*v77++;
            while ( (_BYTE)v80 );
            v81 = *v77++;
            if ( v81 < 0 )
            {
              LODWORD(v80) = (unsigned __int8)*v77;
              v81 &= ~0x80u;
              ++v77;
            }
            if ( (v80 & 0x80u) == 0LL )
              break;
            LODWORD(v80) = (unsigned __int8)*v77;
            v73 = (unsigned __int8)v80;
            if ( (v80 & 0x80u) != 0LL )
            {
              while ( (_BYTE)v80 == 0x80 )
              {
                LODWORD(v80) = (unsigned __int8)*++v77;
                v73 = (unsigned __int8)v80;
                if ( (v80 & 0x80u) == 0LL )
                  goto LABEL_95;
              }
              break;
            }
LABEL_95:
            if ( v81 == 9 )
            {
              LODWORD(v80) = v73 - 113;
              if ( (unsigned __int8)(v73 - 113) <= 2u )
              {
                v82 = v76++;
                v80 = 16 * v82;
                BYTE5(v170[v80 / 8]) = v73;
                if ( v77 < byte_1C01D29E7 )
                  continue;
              }
            }
            break;
          }
          if ( v76 )
          {
            LOBYTE(v73) = 11;
            IsDiagnoseEventEnabled = InsertEventEntryInLookUpTable(
                                       v80,
                                       (unsigned int)&EventDescriptor,
                                       v73,
                                       (unsigned int)&UserData,
                                       v76);
          }
          else
          {
LABEL_190:
            EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
        }
      }
    }
    v57 = v118;
  }
  if ( v138 )
  {
    IsDiagnoseEventEnabled = WfpPoolFree(&v138);
    v138 = 0LL;
    LODWORD(v137) = 0;
  }
  if ( v66 )
  {
    LODWORD(IsDiagnoseEventEnabled) = HIDWORD(KeGetPcr()[1].LockArray);
    v83 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * IsDiagnoseEventEnabled);
    KfdReleaseTerminatingFilters(v125[39].Next);
    if ( ListEntry == v83[3] )
    {
      *((_BYTE *)v83 + 32) = 0;
    }
    else
    {
      v107 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v108 = *((_QWORD *)gMetadataLookasideList + 4);
      v109 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v107 < *(_DWORD *)gMetadataLookasideList )
        v109 = v107;
      v110 = *(_QWORD *)(v108 + 8 * v109);
      if ( !*(_BYTE *)(v110 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v108 + 8 * v109));
      ++*(_DWORD *)(v110 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v110) < *(_WORD *)(v110 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v110, v125);
      }
      else
      {
        ++*(_DWORD *)(v110 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v110 + 56))(v125, v110);
      }
      v111 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v112 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v113 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v111 < *(_DWORD *)gIncomingValuesLookasideList )
        v113 = v111;
      v114 = *(_QWORD *)(v112 + 8 * v113);
      if ( !*(_BYTE *)(v114 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v112 + 8 * v113));
      ++*(_DWORD *)(v114 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v114) < *(_WORD *)(v114 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v114, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v114 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v114 + 56))(ListEntry, v114);
      }
    }
    if ( v115 )
    {
      if ( gWfpPerProContext )
      {
        v93 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v93 - 4) <= 1 )
          *v93 = 0;
      }
      KeLowerIrql(v116);
    }
  }
  if ( v57 )
    WfpReportError(v57, "WfpAlepReauthorizeInboundConnection");
  return v57;
}
