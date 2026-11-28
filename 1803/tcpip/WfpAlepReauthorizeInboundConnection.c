/*
 * XREFs of WfpAlepReauthorizeInboundConnection @ 0x1C0049BF4
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C004D3B8 (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0002AC0 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00065D0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C004BD90 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C004C3A0 (WfpAlePreClassify.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0084A6C (WfpAleQueryEndpointHandle.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C008762C (WfpRaiseIrqlToDispatchLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0123BD4 (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0134BF4 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepReauthorizeInboundConnection(
        __int64 a1,
        __int64 a2,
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
        __int64 a15,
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
  __int64 v28; // r13
  __int64 CurrentIrql; // rax
  KIRQL v32; // di
  __int64 v33; // rax
  _SLIST_ENTRY *v34; // rdi
  PSLIST_ENTRY v35; // rbx
  _SLIST_ENTRY *v36; // r12
  __int64 IsDiagnoseEventEnabled; // rax
  __int64 v38; // r14
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rcx
  void *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // edx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rax
  int v49; // r9d
  int v50; // ecx
  int v51; // ecx
  int v52; // edx
  bool v53; // sf
  __int64 v54; // rdx
  __int64 v55; // rax
  __int16 v56; // cx
  __int16 v57; // cx
  __int64 v58; // rdx
  __int64 v59; // r14
  __int64 v60; // rcx
  int v61; // r8d
  __int64 v62; // r12
  __int64 v63; // rcx
  _DWORD **v64; // rdx
  __int64 v65; // rdi
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rcx
  int v70; // eax
  __int64 v71; // rdi
  unsigned int v72; // eax
  __int64 v73; // rdx
  char v74; // bl
  __int64 v76; // r8
  const char *v77; // rdx
  __int64 v78; // rax
  __int64 v79; // rcx
  unsigned int v80; // r8d
  __int64 v81; // r9
  __int64 v82; // rax
  __int64 v83; // rbx
  int v84; // ecx
  __int64 v85; // rcx
  int v86; // eax
  int *v87; // rcx
  __int64 v88; // rax
  int v89; // eax
  __int64 EndpointHandle; // rax
  void (__fastcall *v91)(__int64, _QWORD); // rax
  __int64 v92; // rax
  _DWORD *v93; // rcx
  unsigned int v94; // r8d
  __int64 v95; // r9
  __int64 v96; // rax
  __int64 v97; // rbx
  unsigned int v98; // r8d
  __int64 v99; // r9
  __int64 v100; // rax
  __int64 v101; // rbx
  _DWORD *v102; // rcx
  char NewIrql_1; // [rsp+69h] [rbp-9Fh]
  KIRQL NewIrql_2; // [rsp+6Ah] [rbp-9Eh]
  PSLIST_ENTRY ListEntry; // [rsp+70h] [rbp-98h] BYREF
  PSLIST_ENTRY v106; // [rsp+78h] [rbp-90h] BYREF
  __int64 v107; // [rsp+80h] [rbp-88h] BYREF
  _SLIST_ENTRY *v108; // [rsp+88h] [rbp-80h]
  __int64 v109; // [rsp+90h] [rbp-78h] BYREF
  __int64 v110; // [rsp+98h] [rbp-70h] BYREF
  int v111; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v112; // [rsp+A8h] [rbp-60h]
  __int64 v113; // [rsp+B0h] [rbp-58h] BYREF
  void *v114; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v115[3]; // [rsp+C0h] [rbp-48h] BYREF
  int v116; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v117; // [rsp+E0h] [rbp-28h]
  int v118; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v119; // [rsp+F0h] [rbp-18h]
  int v120; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v121; // [rsp+100h] [rbp-8h]
  int v122; // [rsp+108h] [rbp+0h] BYREF
  __int64 v123; // [rsp+110h] [rbp+8h]
  __int16 v124; // [rsp+160h] [rbp+58h]

  v124 = a2;
  v28 = a16;
  v113 = 0LL;
  v109 = 0LL;
  v110 = 0LL;
  NewIrql_1 = 0;
  v114 = 0LL;
  v107 = 0LL;
  v108 = 0LL;
  memset(v115, 0, sizeof(v115));
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel(2LL, a2, a3);
    v32 = CurrentIrql;
    NewIrql_2 = CurrentIrql;
    NewIrql_1 = 1;
  }
  else
  {
    v32 = NewIrql_2;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v33 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v33 + 32) )
  {
    v34 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v33 + 3);
    v35 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v33 + 2);
    ListEntry = v34;
    v106 = v35;
    *((_BYTE *)gPerProcessorContext + 8 * v33 + 32) = 1;
LABEL_5:
    v36 = a11;
    IsDiagnoseEventEnabled = WfpAlePreClassify(
                               a1,
                               (_DWORD)v34,
                               (_DWORD)a7,
                               (unsigned int)&a8,
                               (__int64)a11,
                               (__int64)&a12,
                               (__int64)&a22);
    v38 = IsDiagnoseEventEnabled;
    if ( IsDiagnoseEventEnabled )
      goto LABEL_71;
    memset(v34, 0, 0x270uLL);
    memset(v35, 0, 0x250uLL);
    v41 = *(_QWORD *)(a1 + 488);
    v42 = &gAleNullSid;
    LOWORD(v107) = v124;
    HIDWORD(v107) = *a3;
    v108 = v34;
    v117 = *(_QWORD *)(v41 + 16);
    v116 = *(unsigned __int16 *)(v41 + 10);
    LODWORD(v34[a3[1]].Next) = 12;
    *((_QWORD *)&v34[a3[1]].Next + 1) = &v116;
    v43 = *(_QWORD *)(a1 + 496);
    v119 = v43 + 104;
    v118 = *(_DWORD *)(v43 + 48);
    LODWORD(v34[a3[2]].Next) = 16;
    *((_QWORD *)&v34[a3[2]].Next + 1) = &v118;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 160LL) )
      v42 = *(void **)(*(_QWORD *)(a1 + 496) + 160LL);
    LODWORD(v34[a3[37]].Next) = 13;
    *((_QWORD *)&v34[a3[37]].Next + 1) = v42;
    v44 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
    if ( v44 )
    {
      IsDiagnoseEventEnabled = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v44 + 8) + 32LL), &v113, v39, v40);
      v38 = IsDiagnoseEventEnabled;
      if ( IsDiagnoseEventEnabled )
        goto LABEL_71;
    }
    LODWORD(v34[a3[38]].Next) = 12;
    *((_QWORD *)&v34[a3[38]].Next + 1) = &v113;
    v34[a3[3]] = *a7;
    v34[a3[7]] = *v36;
    LODWORD(v34[a3[41]].Next) = 20;
    *((_QWORD *)&v34[a3[41]].Next + 1) = a1 + 445;
    LODWORD(v34[a3[43]].Next) = 20;
    v45 = 0;
    *((_QWORD *)&v34[a3[43]].Next + 1) = a1 + 461;
    v46 = v28 + 136;
    LODWORD(v34[a3[6]].Next) = 1;
    *((_BYTE *)&v34[a3[6]].Next + 8) = a5;
    LODWORD(v34[a3[16]].Next) = 3;
    v47 = v28 + 136;
    if ( !v28 )
      v47 = a1 + 136;
    if ( v47 )
    {
      v48 = v28 + 136;
      if ( !v28 )
        v48 = a1 + 136;
      v45 = 2 * (*(_DWORD *)(v48 + 32) & 1);
      if ( !v28 )
        v46 = a1 + 136;
      if ( (*(_DWORD *)(v46 + 32) & 0x800) != 0 )
        v45 |= 0x10000u;
    }
    v49 = *(_DWORD *)(a1 + 32);
    v50 = v45 | 1;
    if ( !a14 )
      v50 = v45;
    v51 = v50 | 4;
    v52 = v51 | 0x10;
    if ( (v49 & 0x10) == 0 )
      v52 = v51;
    if ( v28 )
    {
      if ( (*(_DWORD *)(v28 + 32) & 0x4000000) == 0 )
        goto LABEL_24;
    }
    else if ( (v49 & 0x4000000) == 0 )
    {
      goto LABEL_113;
    }
    v52 |= 0x400000u;
LABEL_24:
    if ( v28 )
    {
      if ( (*(_DWORD *)(v28 + 32) & 0x8000000) == 0 )
        goto LABEL_26;
      goto LABEL_90;
    }
LABEL_113:
    if ( (v49 & 0x8000000) == 0 )
      goto LABEL_114;
LABEL_90:
    v52 |= 0x800000u;
LABEL_26:
    if ( v28 )
    {
      v53 = *(int *)(v28 + 36) < 0;
      goto LABEL_28;
    }
LABEL_114:
    v53 = *(int *)(a1 + 36) < 0;
LABEL_28:
    if ( v53 )
      v52 |= 0x1000000u;
    *((_DWORD *)&v34[a3[16]].Next + 2) = v52;
    if ( a4 == 2 && a5 == 1 || a4 == 23 && a5 == 58 )
    {
      v54 = a13;
      LODWORD(v34[a3[5]].Next) = 2;
      *((_WORD *)&v34[a3[5]].Next + 4) = *(unsigned __int8 *)(v54 + 4);
      LODWORD(v34[a3[8]].Next) = 2;
      *((_WORD *)&v34[a3[8]].Next + 4) = *(unsigned __int8 *)(v54 + 5);
      LODWORD(v34[a3[34]].Next) = 2;
      v55 = 16LL * a3[34];
      *(_WORD *)((char *)&v34->Next + v55 + 8) = *(unsigned __int8 *)(v28 + 570);
      LOBYTE(v55) = *(_BYTE *)(v54 + 4);
      if ( a4 != 2 )
      {
        if ( (unsigned __int8)(v55 + 0x80) > 1u )
          goto LABEL_37;
        goto LABEL_117;
      }
      if ( (unsigned __int8)v55 <= 0x12u )
      {
        v84 = 418049;
        if ( _bittest(&v84, v55) )
        {
LABEL_117:
          LODWORD(v35->Next) |= 0x8000000u;
          *((_DWORD *)&v35[12].Next + 2) = *(_DWORD *)v54;
        }
      }
    }
    else
    {
      v56 = __ROR2__(a8, 8);
      LODWORD(v34[a3[5]].Next) = 2;
      *((_WORD *)&v34[a3[5]].Next + 4) = v56;
      v57 = __ROR2__(a12, 8);
      LODWORD(v34[a3[8]].Next) = 2;
      *((_WORD *)&v34[a3[8]].Next + 4) = v57;
      LODWORD(v34[a3[42]].Next) = 20;
      *((_QWORD *)&v34[a3[42]].Next + 1) = a1 + 453;
      LODWORD(v34[a3[44]].Next) = 20;
      *((_QWORD *)&v34[a3[44]].Next + 1) = a1 + 469;
      LODWORD(v34[a3[34]].Next) = 0;
    }
LABEL_37:
    v58 = (__int64)a10;
    LODWORD(v34[a3[4]].Next) = 1;
    *((_BYTE *)&v34[a3[4]].Next + 8) = a9;
    LODWORD(v34[a3[12]].Next) = 4;
    *((_QWORD *)&v34[a3[12]].Next + 1) = v58 + 16;
    LODWORD(v34[a3[19]].Next) = 3;
    *((_DWORD *)&v34[a3[19]].Next + 2) = *(_DWORD *)(v58 + 8);
    LODWORD(v34[a3[13]].Next) = 3;
    *((_DWORD *)&v34[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v58 + 40) + 20LL);
    LODWORD(v34[a3[14]].Next) = 3;
    *((_DWORD *)&v34[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v58 + 40) + 24LL);
    if ( *(_DWORD *)(a1 + 24) != 6 || (v59 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
      v59 = v28;
    if ( a23 && (v60 = 0LL, a23 == 1) )
    {
      v61 = a20;
    }
    else
    {
      v60 = a20;
      v61 = 0;
      if ( a23 )
        v60 = 0LL;
    }
    v62 = a25;
    AlepFillEdgeInterfaceRelatedFields(
      v60,
      (_DWORD)a3,
      v61,
      a25,
      v60,
      a6,
      a24,
      a21,
      a21,
      *(_DWORD *)(v59 + 300),
      a22,
      (__int64)v34);
    v63 = a20;
    if ( a20 )
    {
      LODWORD(v34[a3[35]].Next) = 4;
      *((_QWORD *)&v34[a3[35]].Next + 1) = v63 + 72;
    }
    else
    {
      LODWORD(v34[a3[35]].Next) = 0;
    }
    if ( *(_QWORD *)(v59 + 216) )
    {
      WfpAleQueryPeerTokenInformation(v59, &v110, &v109);
      if ( v109 )
      {
        v112 = v109 + 104;
        v111 = *(_DWORD *)(v109 + 48);
        LODWORD(v34[a3[9]].Next) = 16;
        *((_QWORD *)&v34[a3[9]].Next + 1) = &v111;
      }
      if ( v110 )
      {
        v121 = v110 + 104;
        v87 = &v120;
        v120 = *(_DWORD *)(v110 + 48);
        LODWORD(v34[a3[10]].Next) = 16;
        v88 = a3[10];
        goto LABEL_123;
      }
    }
    else if ( a14 && a27 )
    {
      v85 = *(_QWORD *)(a27 + 496);
      v112 = v85 + 104;
      v86 = *(_DWORD *)(v85 + 48);
      v87 = &v111;
      v111 = v86;
      LODWORD(v34[a3[9]].Next) = 16;
      v88 = a3[9];
LABEL_123:
      *((_QWORD *)&v34[v88].Next + 1) = v87;
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
    {
      LODWORD(v34[a3[17]].Next) = 3;
      *((_DWORD *)&v34[a3[17]].Next + 2) = *(_DWORD *)(a1 + 516);
    }
    v64 = a10;
    LODWORD(v34[a3[18]].Next) = 3;
    *((_DWORD *)&v34[a3[18]].Next + 2) = *(_DWORD *)(v59 + 264);
    LODWORD(v34[a3[40]].Next) = 3;
    *((_DWORD *)&v34[a3[40]].Next + 2) = **v64;
    if ( *(_DWORD *)(a1 + 688) == 1 )
      HIDWORD(v35->Next) |= 0x80000u;
    LODWORD(v35->Next) |= 0x80u;
    *((_QWORD *)&v35->Next + 1) = v115;
    LODWORD(v35->Next) |= 0x20u;
    v65 = a26;
    v35[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
    LODWORD(v35->Next) |= 0x800u;
    v66 = a18;
    LODWORD(v35[5].Next) = **v64;
    LODWORD(v35->Next) |= 4u;
    *((_DWORD *)&v35[2].Next + 2) = v66;
    LODWORD(v35->Next) |= 0x400u;
    *((_DWORD *)&v35[2].Next + 3) = a19;
    v67 = *(_QWORD *)(a1 + 488);
    v123 = *(_QWORD *)(v67 + 16);
    v122 = *(unsigned __int16 *)(v67 + 10);
    LODWORD(v35->Next) |= 8u;
    v35[3].Next = (_SLIST_ENTRY *)&v122;
    LODWORD(v35->Next) |= 0x10u;
    v68 = a15;
    *((_QWORD *)&v35[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
    v69 = 2LL;
    LODWORD(v35->Next) |= 2u;
    v35[2].Next = (_SLIST_ENTRY *)v68;
    LODWORD(v35->Next) |= 0x40000u;
    *((_DWORD *)&v35[8].Next + 3) = a23;
    if ( v28 )
    {
      v70 = *(_DWORD *)(v28 + 28);
      v115[0] = v28;
      *((_DWORD *)&v35[17].Next + 2) = v70;
    }
    else
    {
      v89 = *(_DWORD *)(a1 + 28);
      v115[0] = a1;
      *((_DWORD *)&v35[17].Next + 2) = v89;
      if ( !v65 )
        goto LABEL_61;
      v69 = *(_QWORD *)(a1 + 552);
      if ( v69 )
        EndpointHandle = WfpAleQueryEndpointHandle(v69, v64);
      else
        EndpointHandle = 0LL;
      *(_QWORD *)(v65 + 48) = EndpointHandle;
    }
    if ( v65 )
    {
      LODWORD(v35->Next) |= 0x8000u;
      v35[7].Next = *(_SLIST_ENTRY **)v65;
      if ( *(_QWORD *)(v65 + 48) )
      {
        LODWORD(v35->Next) |= 0x4000000u;
        v35[12].Next = *(_SLIST_ENTRY **)(v65 + 48);
      }
      if ( *(_DWORD *)(v65 + 8) )
      {
        LODWORD(v35->Next) |= 0x20000u;
        *((_DWORD *)&v35[7].Next + 2) = *(_DWORD *)(v65 + 8);
      }
      if ( *(_QWORD *)(v65 + 16) )
      {
        LODWORD(v35->Next) |= 0x10000u;
        v35[8].Next = *(_SLIST_ENTRY **)(v65 + 16);
        *((_DWORD *)&v35[8].Next + 2) = *(_DWORD *)(v65 + 24);
      }
      if ( *(_QWORD *)(v65 + 32) )
      {
        LODWORD(v35->Next) |= 0x800000u;
        v35[9].Next = *(_SLIST_ENTRY **)(v65 + 32);
        *((_DWORD *)&v35[9].Next + 2) = *(_DWORD *)(v65 + 40);
      }
    }
LABEL_61:
    if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
      *((_QWORD *)&v35[31].Next + 1) = *(_QWORD *)(a1 + 320);
    v71 = (__int64)a28;
    v38 = 0LL;
    if ( a17 )
    {
      *a28 = 4097;
    }
    else
    {
      v72 = KfdClassify((unsigned __int16)v107, &v107, v35, v62, 0LL, a28);
      if ( v72 )
      {
        v76 = v72;
        v77 = "KfdClassify";
        goto LABEL_94;
      }
      v69 = *((_QWORD *)&v35[6].Next + 1);
      if ( v69 && *(_BYTE *)(v69 + 73) )
      {
        if ( !*(_DWORD *)(v69 + 8) )
          v69 = *(_QWORD *)(v69 + 328);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v69 + 76), 0xFFFFFFFF) == 1 )
        {
          v91 = *(void (__fastcall **)(__int64, _QWORD))(v69 + 24);
          *(_BYTE *)(v69 + 73) = 0;
          v91(v69, 0LL);
        }
        v78 = WfpReportSysErrorAsNtStatus(v69, "WfpAleClassify", 259LL);
        v35 = v106;
LABEL_95:
        v38 = v78;
        if ( v78 && (_DWORD)v78 != 259 )
        {
          IsDiagnoseEventEnabled = WfpShimIndicateDiscardGeneral(
                                     (unsigned __int16)v107,
                                     (int)&v107,
                                     (int)v35,
                                     v62,
                                     0,
                                     v71);
LABEL_69:
          if ( v38 )
            IsDiagnoseEventEnabled = (__int64)WfpReportError(v38, (int)"WfpAleClassify");
LABEL_71:
          v74 = 1;
          goto LABEL_72;
        }
LABEL_66:
        v73 = 0LL;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
          v73 = 16LL;
        IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, v73);
        if ( (_DWORD)IsDiagnoseEventEnabled )
        {
          if ( v62 )
            v92 = *(_QWORD *)(v62 + 248) & 0x7FFFFFFFFFFFFFFFLL;
          else
            v92 = *((_QWORD *)&v35[31].Next + 1);
          IsDiagnoseEventEnabled = IndicateAleSuccessAudit(
                                     (unsigned __int16)v107,
                                     (unsigned int)&v107,
                                     (_DWORD)v35,
                                     *(_QWORD *)(v71 + 16),
                                     v92);
        }
        goto LABEL_69;
      }
      if ( *(_DWORD *)v71 != 4097 )
        goto LABEL_66;
    }
    v76 = 3221225506LL;
    v77 = "WfpAleClassify";
LABEL_94:
    v78 = WfpReportSysErrorAsNtStatus(v69, v77, v76);
    goto LABEL_95;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v106) )
    {
      v35 = v106;
      v34 = ListEntry;
      goto LABEL_5;
    }
    v80 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v81 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v82 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v80 < *(_DWORD *)gIncomingValuesLookasideList )
      v82 = v80;
    v83 = *(_QWORD *)(v81 + 8 * v82);
    if ( !*(_BYTE *)(v83 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v81 + 8 * v82));
    ++*(_DWORD *)(v83 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v83) < *(_WORD *)(v83 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v83, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v83 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v83 + 56))(ListEntry, v83);
    }
  }
  ListEntry = 0LL;
  v106 = 0LL;
  if ( NewIrql_1 )
  {
    if ( gWfpPerProContext )
    {
      v93 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v93 == 4 || *v93 == 5 )
        *v93 = 0;
    }
    KeLowerIrql(v32);
  }
  IsDiagnoseEventEnabled = WfpReportSysErrorAsNtStatus(v79, "WfpAlepReauthorizeInboundConnection", 3221225626LL);
  v38 = IsDiagnoseEventEnabled;
  v74 = 0;
LABEL_72:
  if ( v114 )
    IsDiagnoseEventEnabled = WfpPoolFree(&v114);
  if ( v74 )
  {
    LODWORD(IsDiagnoseEventEnabled) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * IsDiagnoseEventEnabled + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * IsDiagnoseEventEnabled + 32) = 0;
    }
    else
    {
      v94 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v95 = *((_QWORD *)gMetadataLookasideList + 4);
      v96 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v94 < *(_DWORD *)gMetadataLookasideList )
        v96 = v94;
      v97 = *(_QWORD *)(v95 + 8 * v96);
      if ( !*(_BYTE *)(v97 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v95 + 8 * v96));
      ++*(_DWORD *)(v97 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v97) < *(_WORD *)(v97 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v97, v106);
      }
      else
      {
        ++*(_DWORD *)(v97 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v97 + 56))(v106, v97);
      }
      v98 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v99 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v100 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v98 < *(_DWORD *)gIncomingValuesLookasideList )
        v100 = v98;
      v101 = *(_QWORD *)(v99 + 8 * v100);
      if ( !*(_BYTE *)(v101 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v99 + 8 * v100));
      ++*(_DWORD *)(v101 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v101) < *(_WORD *)(v101 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v101, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v101 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v101 + 56))(ListEntry, v101);
      }
    }
    if ( NewIrql_1 )
    {
      if ( gWfpPerProContext )
      {
        v102 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v102 == 4 || *v102 == 5 )
          *v102 = 0;
      }
      KeLowerIrql(NewIrql_2);
    }
  }
  if ( v38 )
    WfpReportError(v38, (int)"WfpAlepReauthorizeInboundConnection");
  return v38;
}
