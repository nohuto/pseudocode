/*
 * XREFs of WfpAlepReauthorizeInboundConnection @ 0x1C000C650
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C000C3B0 (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C0009880 (InsertEventEntryInLookUpTable.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000D3E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleQueryEndpointHandle @ 0x1C001B978 (WfpAleQueryEndpointHandle.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00964BC (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01571F0 (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0168420 (WfpAleQueryPeerTokenInformation.c)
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
        int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        _DWORD *a28)
{
  __int16 v28; // bx
  __int64 v29; // rdi
  __int64 InterruptTimePrecise; // rax
  bool v34; // zf
  __int64 CurrentIrql; // rax
  _SLIST_ENTRY *v36; // rdi
  PSLIST_ENTRY v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rcx
  void *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // r9
  int v43; // ecx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  int v47; // edx
  int v48; // eax
  int v49; // ecx
  __int64 v50; // rcx
  int v51; // r8d
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r9
  __int64 v55; // rcx
  __int64 v56; // rcx
  int v57; // eax
  __int64 v58; // r13
  __int64 v59; // rsi
  unsigned int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 IsDiagnoseEventEnabled; // rax
  unsigned __int64 v64; // rsi
  int v65; // r15d
  int v66; // edi
  PSLIST_ENTRY *v67; // rcx
  int v69; // r14d
  int v70; // ebx
  unsigned __int64 v71; // rcx
  unsigned __int64 v72; // rcx
  unsigned __int8 v74; // r8
  char *v75; // rax
  char v76; // cl
  __int64 v79; // rcx
  char v80; // dl
  int v81; // edx
  __int64 v82; // rcx
  unsigned int v83; // eax
  int v84; // eax
  __int64 EndpointHandle; // rax
  _DWORD *v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rcx
  unsigned int v89; // r8d
  __int64 v90; // r9
  __int64 v91; // rax
  __int64 v92; // rbx
  _DWORD *v93; // rcx
  int v94; // ecx
  __int64 v95; // rcx
  int v96; // eax
  int *v97; // rcx
  __int64 v98; // rax
  __int64 v99; // r8
  const char *v100; // rdx
  void (__fastcall *v101)(__int64, _QWORD); // rax
  __int64 v102; // rax
  unsigned int v103; // r8d
  __int64 v104; // r9
  __int64 v105; // rax
  __int64 v106; // rbx
  unsigned int v107; // r8d
  __int64 v108; // r9
  __int64 v109; // rax
  __int64 v110; // rbx
  char v111; // [rsp+60h] [rbp-A0h]
  KIRQL v112; // [rsp+61h] [rbp-9Fh]
  char v113; // [rsp+62h] [rbp-9Eh]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-98h] BYREF
  __int16 v116; // [rsp+70h] [rbp-90h] BYREF
  __int16 v117; // [rsp+74h] [rbp-8Ch] BYREF
  PSLIST_ENTRY v118; // [rsp+78h] [rbp-88h] BYREF
  __int64 v119; // [rsp+80h] [rbp-80h]
  __int64 v120; // [rsp+88h] [rbp-78h] BYREF
  _SLIST_ENTRY *v121; // [rsp+90h] [rbp-70h]
  int v122; // [rsp+98h] [rbp-68h] BYREF
  int v123; // [rsp+9Ch] [rbp-64h] BYREF
  int v124; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v125; // [rsp+A8h] [rbp-58h]
  __int64 v126; // [rsp+B0h] [rbp-50h]
  _DWORD *v127; // [rsp+B8h] [rbp-48h]
  __int64 v128; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v129; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v130; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v131; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v132; // [rsp+E0h] [rbp-20h]
  int v133; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v134; // [rsp+F0h] [rbp-10h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v136; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v137; // [rsp+110h] [rbp+10h] BYREF
  __int64 v138; // [rsp+118h] [rbp+18h]
  __int64 v139; // [rsp+120h] [rbp+20h]
  __int64 v140; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int64 v141; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v142[3]; // [rsp+138h] [rbp+38h] BYREF
  int v143; // [rsp+150h] [rbp+50h] BYREF
  __int64 v144; // [rsp+158h] [rbp+58h]
  int v145; // [rsp+160h] [rbp+60h] BYREF
  __int64 v146; // [rsp+168h] [rbp+68h]
  int v147; // [rsp+170h] [rbp+70h] BYREF
  __int64 v148; // [rsp+178h] [rbp+78h]
  int v149; // [rsp+180h] [rbp+80h] BYREF
  __int64 v150; // [rsp+188h] [rbp+88h]
  char v151[8]; // [rsp+190h] [rbp+90h] BYREF
  char v152[8]; // [rsp+198h] [rbp+98h] BYREF
  void *UserData; // [rsp+1A0h] [rbp+A0h] BYREF
  int v154; // [rsp+1A8h] [rbp+A8h]
  int v155; // [rsp+1ACh] [rbp+ACh]
  void *v156; // [rsp+1B0h] [rbp+B0h]
  int v157; // [rsp+1B8h] [rbp+B8h]
  int v158; // [rsp+1BCh] [rbp+BCh]
  __int64 *v159; // [rsp+1C0h] [rbp+C0h]
  _QWORD v160[17]; // [rsp+1C8h] [rbp+C8h]

  v28 = a4;
  v29 = (__int64)a28;
  v125 = a20;
  v139 = a6;
  v138 = a24;
  v126 = a25;
  v128 = 0LL;
  v129 = 0LL;
  v130 = 0LL;
  v131 = 0LL;
  v120 = 0LL;
  v121 = 0LL;
  v111 = 0;
  memset(v142, 0, sizeof(v142));
  v127 = a28;
  if ( dword_1C01FF950 != 0 )
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v152);
  else
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
  v34 = *(_DWORD *)(a1 + 24) == 6;
  v132 = InterruptTimePrecise;
  if ( !v34 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    v119 = a16;
  else
    v119 = a1;
  v113 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v112 = CurrentIrql;
    v111 = 1;
  }
  else
  {
    v112 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v36 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v37 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = v36;
    v118 = v37;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
    goto LABEL_9;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v118) )
    {
      v37 = v118;
      v36 = ListEntry;
LABEL_9:
      memset(v36, 0, 0x270uLL);
      memset(v37, 0, 0x250uLL);
      v38 = *(_QWORD *)(a1 + 488);
      HIDWORD(v120) = *a3;
      LOWORD(v120) = a2;
      v121 = v36;
      v144 = *(_QWORD *)(v38 + 16);
      v143 = *(unsigned __int16 *)(v38 + 10);
      LODWORD(v36[a3[1]].Next) = 12;
      *((_QWORD *)&v36[a3[1]].Next + 1) = &v143;
      v39 = *(_QWORD *)(a1 + 496);
      v146 = v39 + 104;
      v145 = *(_DWORD *)(v39 + 48);
      LODWORD(v36[a3[2]].Next) = 16;
      *((_QWORD *)&v36[a3[2]].Next + 1) = &v145;
      v40 = *(void **)(*(_QWORD *)(a1 + 496) + 168LL);
      if ( !v40 )
        v40 = &gAleNullSid;
      LODWORD(v36[a3[37]].Next) = 13;
      *((_QWORD *)&v36[a3[37]].Next + 1) = v40;
      v41 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
      if ( v41 )
      {
        IsDiagnoseEventEnabled = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 32LL), &v128);
        v58 = IsDiagnoseEventEnabled;
        if ( IsDiagnoseEventEnabled )
        {
          v29 = (__int64)v127;
LABEL_68:
          v28 = a4;
          goto LABEL_69;
        }
      }
      v42 = v119;
      LODWORD(v36[a3[38]].Next) = 12;
      *((_QWORD *)&v36[a3[38]].Next + 1) = &v128;
      v36[a3[3]] = *a7;
      v36[a3[7]] = *a11;
      LODWORD(v36[a3[41]].Next) = 20;
      *((_QWORD *)&v36[a3[41]].Next + 1) = v42 + 448;
      LODWORD(v36[a3[43]].Next) = 20;
      *((_QWORD *)&v36[a3[43]].Next + 1) = v42 + 456;
      v43 = 0;
      LODWORD(v36[a3[6]].Next) = 1;
      *((_BYTE *)&v36[a3[6]].Next + 8) = a5;
      LODWORD(v36[a3[16]].Next) = 3;
      v44 = a16;
      if ( !a16 )
        v44 = a1;
      if ( v44 != -136 )
      {
        v45 = a16;
        if ( !a16 )
          v45 = a1;
        if ( (*(_DWORD *)(v45 + 168) & 1) != 0 )
          v43 = 2;
        v46 = a16;
        if ( !a16 )
          v46 = a1;
        if ( (*(_DWORD *)(v46 + 168) & 0x800) != 0 )
          v43 |= 0x10000u;
      }
      v47 = *(_DWORD *)(a1 + 32);
      v48 = v43 | 1;
      if ( !a14 )
        v48 = v43;
      v49 = v48 | 4;
      if ( (v47 & 0x10) != 0 )
        v49 = v48 | 0x14;
      if ( a16 )
      {
        if ( (*(_DWORD *)(a16 + 32) & 0x4000000) == 0 )
          goto LABEL_29;
      }
      else if ( (v47 & 0x4000000) == 0 )
      {
        goto LABEL_119;
      }
      v49 |= 0x400000u;
LABEL_29:
      if ( a16 )
      {
        if ( (*(_DWORD *)(a16 + 32) & 0x8000000) == 0 )
          goto LABEL_31;
        goto LABEL_120;
      }
LABEL_119:
      if ( (v47 & 0x8000000) == 0 )
        goto LABEL_127;
LABEL_120:
      v49 |= 0x800000u;
LABEL_31:
      if ( a16 )
      {
        if ( *(int *)(a16 + 36) >= 0 )
          goto LABEL_33;
LABEL_158:
        v49 |= 0x1000000u;
LABEL_33:
        *((_DWORD *)&v36[a3[16]].Next + 2) = v49;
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
            *((_QWORD *)&v36[a3[42]].Next + 1) = v42 + 464;
            LODWORD(v36[a3[44]].Next) = 20;
            *((_QWORD *)&v36[a3[44]].Next + 1) = v42 + 472;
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
        *((_WORD *)&v36[a3[34]].Next + 4) = *(unsigned __int8 *)(a16 + 578);
        v83 = *(unsigned __int8 *)(a13 + 4);
        if ( a4 == 2 )
        {
          if ( (unsigned __int8)v83 > 0x12u || (v94 = 418049, !_bittest(&v94, v83)) )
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
            if ( a23 && (v50 = 0LL, a23 == 1) )
            {
              v51 = v125;
            }
            else
            {
              v50 = v125;
              v51 = 0;
              if ( a23 )
                v50 = 0LL;
            }
            AlepFillEdgeInterfaceRelatedFields(
              v50,
              (_DWORD)a3,
              v51,
              v126,
              v50,
              v139,
              v138,
              a21,
              a21,
              *(_DWORD *)(v42 + 300),
              a22,
              (__int64)v36);
            v53 = v125;
            if ( v125 )
            {
              LODWORD(v36[a3[35]].Next) = 4;
              *((_QWORD *)&v36[a3[35]].Next + 1) = v53 + 72;
            }
            else
            {
              LODWORD(v36[a3[35]].Next) = 0;
            }
            v54 = v119;
            if ( *(_QWORD *)(v119 + 216) )
            {
              WfpAleQueryPeerTokenInformation(v119, &v131, &v130);
              if ( v130 )
              {
                v134 = v130 + 104;
                v133 = *(_DWORD *)(v130 + 48);
                LODWORD(v36[a3[9]].Next) = 16;
                *((_QWORD *)&v36[a3[9]].Next + 1) = &v133;
              }
              v54 = v119;
              if ( v131 )
              {
                v148 = v131 + 104;
                v97 = &v147;
                v147 = *(_DWORD *)(v131 + 48);
                LODWORD(v36[a3[10]].Next) = 16;
                v98 = a3[10];
                goto LABEL_167;
              }
            }
            else if ( a14 && a27 )
            {
              v95 = *(_QWORD *)(a27 + 496);
              v134 = v95 + 104;
              v96 = *(_DWORD *)(v95 + 48);
              v97 = &v133;
              v133 = v96;
              LODWORD(v36[a3[9]].Next) = 16;
              v98 = a3[9];
LABEL_167:
              *((_QWORD *)&v36[v98].Next + 1) = v97;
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
            *((_QWORD *)&v37->Next + 1) = v142;
            LODWORD(v37->Next) |= 0x20u;
            v37[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
            LODWORD(v37->Next) |= 0x800u;
            LODWORD(v37[5].Next) = **a10;
            LODWORD(v37->Next) |= 4u;
            *((_DWORD *)&v37[2].Next + 2) = a18;
            LODWORD(v37->Next) |= 0x400u;
            *((_DWORD *)&v37[2].Next + 3) = a19;
            v55 = *(_QWORD *)(a1 + 488);
            v150 = *(_QWORD *)(v55 + 16);
            v149 = *(unsigned __int16 *)(v55 + 10);
            LODWORD(v37->Next) |= 8u;
            v37[3].Next = (_SLIST_ENTRY *)&v149;
            LODWORD(v37->Next) |= 0x10u;
            v56 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
            *((_QWORD *)&v37[3].Next + 1) = v56;
            LODWORD(v37->Next) |= 2u;
            v37[2].Next = a15;
            LODWORD(v37->Next) |= 0x40000u;
            *((_DWORD *)&v37[8].Next + 3) = a23;
            if ( a16 )
            {
              v57 = *(_DWORD *)(a16 + 28);
              v142[0] = a16;
              *((_DWORD *)&v37[17].Next + 2) = v57;
            }
            else
            {
              v84 = *(_DWORD *)(a1 + 28);
              v142[0] = a1;
              *((_DWORD *)&v37[17].Next + 2) = v84;
              if ( !a26 )
                goto LABEL_58;
              v56 = *(_QWORD *)(a1 + 552);
              if ( v56 )
                EndpointHandle = WfpAleQueryEndpointHandle(v56, v52);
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
            v29 = (__int64)v127;
            v58 = 0LL;
            if ( !a17 )
            {
              v59 = v126;
              v60 = KfdClassify((unsigned __int16)v120, &v120, v37, v126, 0LL, v127);
              if ( v60 )
              {
                v99 = v60;
                v100 = "KfdClassify";
              }
              else
              {
                v61 = *((_QWORD *)&v37[6].Next + 1);
                if ( v61 && *(_BYTE *)(v61 + 81) )
                {
                  if ( !*(_DWORD *)(v61 + 8) )
                    v61 = *(_QWORD *)(v61 + 336);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v61 + 84), 0xFFFFFFFF) == 1 )
                  {
                    v101 = *(void (__fastcall **)(__int64, _QWORD))(v61 + 24);
                    *(_BYTE *)(v61 + 81) = 0;
                    v101(v61, 0LL);
                  }
                  v87 = WfpReportSysErrorAsNtStatus(v61, "WfpAleClassify", 259LL);
                  v37 = v118;
LABEL_178:
                  v58 = v87;
                  if ( v87 && (_DWORD)v87 != 259 )
                  {
                    IsDiagnoseEventEnabled = WfpShimIndicateDiscardGeneral(
                                               (unsigned __int16)v120,
                                               (unsigned int)&v120,
                                               (_DWORD)v37,
                                               v59,
                                               0,
                                               v29);
LABEL_66:
                    if ( v58 )
                      IsDiagnoseEventEnabled = WfpReportError(v58, "WfpAleClassify");
                    goto LABEL_68;
                  }
LABEL_63:
                  v62 = 0LL;
                  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
                    v62 = 16LL;
                  IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, v62);
                  if ( (_DWORD)IsDiagnoseEventEnabled )
                  {
                    if ( v59 )
                      v102 = *(_QWORD *)(v59 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                    else
                      v102 = *((_QWORD *)&v37[31].Next + 1);
                    IsDiagnoseEventEnabled = IndicateAleSuccessAudit(
                                               (unsigned __int16)v120,
                                               (unsigned int)&v120,
                                               (_DWORD)v37,
                                               *(_QWORD *)(v29 + 16),
                                               v102);
                  }
                  goto LABEL_66;
                }
                if ( *(_DWORD *)v29 != 4097 )
                  goto LABEL_63;
                v99 = 3221225506LL;
                v100 = "WfpAleClassify";
              }
              v87 = WfpReportSysErrorAsNtStatus(v61, v100, v99);
              goto LABEL_178;
            }
            *v127 = 4097;
            v87 = WfpReportSysErrorAsNtStatus(v56, "WfpAleClassify", 3221225506LL);
            v59 = v126;
            goto LABEL_178;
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
LABEL_127:
      if ( *(int *)(a1 + 36) >= 0 )
        goto LABEL_33;
      goto LABEL_158;
    }
    v89 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v90 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v91 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v89 < *(_DWORD *)gIncomingValuesLookasideList )
      v91 = v89;
    v92 = *(_QWORD *)(v90 + 8 * v91);
    if ( !*(_BYTE *)(v92 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v90 + 8 * v91));
    ++*(_DWORD *)(v92 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v92) < *(_WORD *)(v92 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v92, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v92 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v92 + 56))(ListEntry, v92);
    }
    v28 = a4;
  }
  ListEntry = 0LL;
  v118 = 0LL;
  if ( v111 )
  {
    if ( gWfpPerProContext )
    {
      v93 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v93 - 4) <= 1 )
        *v93 = 0;
    }
    KeLowerIrql(v112);
  }
  IsDiagnoseEventEnabled = WfpReportSysErrorAsNtStatus(v88, "WfpAlepReauthorizeInboundConnection", 3221225626LL);
  v58 = IsDiagnoseEventEnabled;
  v113 = 0;
LABEL_69:
  v64 = 0LL;
  v65 = *(_DWORD *)v29;
  v66 = 1;
  if ( dword_1C01FF950 )
  {
    v69 = 85;
    if ( v28 != 2 )
      v69 = 89;
    v70 = 82;
    if ( a4 != 2 )
      v70 = 86;
    do
      v66 &= KfdIsLayerEmpty((unsigned __int16)v70++);
    while ( v70 <= v69 );
    v71 = KeQueryInterruptTimePrecise(v151);
    HIDWORD(IsDiagnoseEventEnabled) = HIDWORD(v132);
    if ( v71 > v132 )
    {
      v72 = v71 - v132;
      IsDiagnoseEventEnabled = 0xCCCCCCCCCCCCCCCDuLL * v72;
      v64 = v72 / 0xA;
    }
    if ( dword_1C01FF950 > 5u && (qword_1C01FF960 & 0x400000000000LL) != 0 )
    {
      HIDWORD(IsDiagnoseEventEnabled) = WORD2(qword_1C01FF968) & 0x4000;
      if ( (qword_1C01FF968 & 0x400000000000LL) == qword_1C01FF968 )
      {
        v141 = v64;
        v140 = 1LL;
        v159 = &v140;
        v160[1] = &v141;
        v160[3] = &v136;
        v160[5] = &v137;
        v160[7] = &v122;
        v160[9] = &v116;
        v160[11] = &v117;
        v160[13] = &v123;
        v160[15] = &v124;
        v136 = v64;
        v137 = v64;
        v122 = v65;
        v116 = a4;
        v117 = 1;
        v123 = 1;
        v124 = v66;
        v160[0] = 8LL;
        v160[2] = 8LL;
        v160[4] = 8LL;
        v160[6] = 8LL;
        v160[8] = 4LL;
        v160[10] = 2LL;
        v160[12] = 2LL;
        v160[14] = 4LL;
        v160[16] = 4LL;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C01FF958;
        *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1C01D034D - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        EventDescriptor.Keyword = 0x400000000000LL;
        v154 = *(unsigned __int16 *)off_1C01FF958;
        v156 = &unk_1C01D0358;
        IsDiagnoseEventEnabled = (__int64)TlgAggregateInternalRegisteredProviderEtwCallback;
        v155 = 2;
        v157 = 183;
        v158 = 1;
        if ( (ETWENABLECALLBACK *)qword_1C01FF978 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v74 = 0;
          v75 = (char *)&unk_1C01D035A;
          do
            v76 = *v75++;
          while ( v76 < 0 );
          while ( *v75++ )
            ;
          if ( v75 >= (char *)&unk_1C01D040F )
            goto LABEL_188;
          while ( 1 )
          {
            while ( *v75++ )
              ;
            v79 = (unsigned __int8)*v75;
            v80 = 0;
            ++v75;
            if ( (v79 & 0x80u) != 0LL )
            {
              v80 = *v75;
              LOBYTE(v79) = v79 & 0x7F;
              ++v75;
            }
            if ( v80 >= 0 )
              break;
            v81 = (unsigned __int8)*v75;
            if ( (v81 & 0x80u) != 0 )
            {
              while ( (_BYTE)v81 == 0x80 )
              {
                v81 = (unsigned __int8)*++v75;
                if ( (v81 & 0x80u) == 0 )
                  goto LABEL_103;
              }
              break;
            }
LABEL_103:
            if ( (_BYTE)v79 == 9 )
            {
              v79 = (unsigned int)(v81 - 113);
              if ( (unsigned __int8)(v81 - 113) <= 2u )
              {
                v82 = v74++;
                v79 = 16 * v82;
                *((_BYTE *)v160 + v79 + 5) = v81;
                if ( v75 < (char *)&unk_1C01D040F )
                  continue;
              }
            }
            break;
          }
          if ( v74 )
            IsDiagnoseEventEnabled = InsertEventEntryInLookUpTable(
                                       v79,
                                       (unsigned __int8 *)&EventDescriptor,
                                       0xBu,
                                       (__int64)&UserData,
                                       v74);
          else
LABEL_188:
            EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
    }
  }
  if ( v129 )
  {
    IsDiagnoseEventEnabled = WfpPoolFree(&v129);
    v129 = 0LL;
    LODWORD(v128) = 0;
  }
  if ( v113 )
  {
    LODWORD(IsDiagnoseEventEnabled) = HIDWORD(KeGetPcr()[1].LockArray);
    v67 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * IsDiagnoseEventEnabled);
    if ( ListEntry == v67[3] )
    {
      *((_BYTE *)v67 + 32) = 0;
    }
    else
    {
      v103 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v104 = *((_QWORD *)gMetadataLookasideList + 4);
      v105 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v103 < *(_DWORD *)gMetadataLookasideList )
        v105 = v103;
      v106 = *(_QWORD *)(v104 + 8 * v105);
      if ( !*(_BYTE *)(v106 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v104 + 8 * v105));
      ++*(_DWORD *)(v106 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v106) < *(_WORD *)(v106 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v106, v118);
      }
      else
      {
        ++*(_DWORD *)(v106 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v106 + 56))(v118, v106);
      }
      v107 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v108 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v109 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v107 < *(_DWORD *)gIncomingValuesLookasideList )
        v109 = v107;
      v110 = *(_QWORD *)(v108 + 8 * v109);
      if ( !*(_BYTE *)(v110 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v108 + 8 * v109));
      ++*(_DWORD *)(v110 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v110) < *(_WORD *)(v110 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v110, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v110 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v110 + 56))(ListEntry, v110);
      }
    }
    if ( v111 )
    {
      if ( gWfpPerProContext )
      {
        v86 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v86 - 4) <= 1 )
          *v86 = 0;
      }
      KeLowerIrql(v112);
    }
  }
  if ( v58 )
    WfpReportError(v58, "WfpAlepReauthorizeInboundConnection");
  return v58;
}
