/*
 * XREFs of WfpAlepAuthorizeAccept @ 0x1C00AEE70
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C00B23E0 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0002350 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0044B30 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0081834 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0088614 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpRestructureHashtable @ 0x1C00910A0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00910F0 (WfpHashtableInsert.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0096EC0 (WfpGetProfileIdFromPacketInbound.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0158C54 (IndicateAleSuccessAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C015CA54 (WfpAleTransferAleIpsecContext.c)
 *     AleSetFlowPreclassified @ 0x1C015E6F4 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015FA70 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C015FB5C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C015FC38 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C016A098 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepAuthorizeAccept(
        unsigned int *SpinLock,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        __int16 a6,
        char a7,
        __int64 a8,
        __int64 a9,
        _OWORD *a10,
        __int16 a11,
        int a12,
        int a13,
        int **a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        __int64 a19,
        _SLIST_ENTRY *a20,
        _SLIST_ENTRY *a21,
        char a22,
        char a23,
        char a24,
        __int64 a25,
        __int64 a26)
{
  unsigned int *v26; // r15
  _QWORD *v29; // rax
  _QWORD *v30; // rdi
  _QWORD *v31; // rdx
  __int64 CurrentIrql; // rax
  KIRQL v33; // di
  char *v34; // rcx
  unsigned int v35; // edi
  int v36; // r13d
  signed int v37; // r12d
  __int64 v38; // rsi
  int v39; // r15d
  PSLIST_ENTRY v40; // rdi
  KSPIN_LOCK v41; // rcx
  KSPIN_LOCK v42; // rcx
  void *v43; // rcx
  __int64 v44; // rax
  unsigned int *v45; // r9
  PKSPIN_LOCK v46; // rdx
  int v47; // r8d
  PKSPIN_LOCK v48; // rax
  PKSPIN_LOCK v49; // rax
  int v50; // eax
  int v51; // ecx
  unsigned int ProfileIdFromPacketInbound; // r12d
  _DWORD **v53; // rsi
  int **v54; // r15
  __int64 v55; // r13
  __int64 v56; // rcx
  int v57; // r13d
  int v58; // eax
  int v59; // edx
  int ThreadObjectCompartmentId; // esi
  KIRQL v61; // r15
  _QWORD **v62; // rcx
  _QWORD *v63; // rax
  _QWORD *v64; // rdi
  KIRQL v65; // r15
  _QWORD *v66; // rax
  _QWORD *v67; // rsi
  bool v68; // cc
  int v69; // esi
  KIRQL v70; // r15
  _QWORD **v71; // rcx
  _QWORD *v72; // rax
  _QWORD *v73; // rdi
  KIRQL v74; // r15
  _QWORD *v75; // rax
  volatile signed __int32 *v76; // rsi
  __int64 v77; // rax
  PSLIST_ENTRY v78; // rdi
  __int64 *v79; // r15
  KSPIN_LOCK v80; // rcx
  __int64 v81; // rcx
  KSPIN_LOCK v82; // rsi
  __int64 v83; // r14
  char *v84; // rdi
  int v85; // edx
  _DWORD *v86; // rcx
  _SLIST_ENTRY *v87; // rcx
  int v88; // eax
  _SLIST_ENTRY *v89; // rax
  _SLIST_ENTRY *v90; // rax
  __int64 v91; // r14
  __int64 v92; // rcx
  int v93; // eax
  __int64 v94; // rdx
  __int64 v95; // rax
  char v96; // bl
  PSLIST_ENTRY *v97; // rbx
  int v99; // r8d
  const char *v100; // rdx
  __int64 v101; // rax
  unsigned int *v102; // rax
  const void *v103; // rdi
  unsigned int *v104; // rdx
  __int64 v105; // rcx
  unsigned int v106; // r8d
  __int64 v107; // r9
  __int64 v108; // rax
  __int64 v109; // rbx
  _DWORD *v110; // rcx
  char *v111; // rdx
  _DWORD *v112; // rcx
  int v113; // eax
  __int16 v114; // ax
  __int64 v115; // rcx
  int v116; // eax
  __int64 v117; // rcx
  __int64 v118; // rax
  int v119; // eax
  __int64 v120; // rcx
  int v121; // eax
  __int64 *v122; // rcx
  __int64 v123; // rax
  void (__fastcall *v124)(__int64, _QWORD); // rax
  __int64 v125; // rax
  unsigned int v126; // r8d
  __int64 v127; // r9
  __int64 v128; // rax
  __int64 v129; // rbx
  unsigned int v130; // r8d
  __int64 v131; // r9
  __int64 v132; // rax
  __int64 v133; // rbx
  _DWORD *v134; // rcx
  char v135; // [rsp+60h] [rbp-A0h]
  KIRQL v136; // [rsp+61h] [rbp-9Fh]
  __int16 v137; // [rsp+62h] [rbp-9Eh]
  __int16 v138; // [rsp+62h] [rbp-9Eh]
  __int16 v139; // [rsp+64h] [rbp-9Ch]
  __int16 v140; // [rsp+64h] [rbp-9Ch]
  __int16 v141; // [rsp+68h] [rbp-98h]
  unsigned int v142; // [rsp+68h] [rbp-98h]
  PSLIST_ENTRY ListEntry; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v144; // [rsp+78h] [rbp-88h]
  int v145; // [rsp+7Ch] [rbp-84h]
  PSLIST_ENTRY v146; // [rsp+80h] [rbp-80h] BYREF
  unsigned int *v147; // [rsp+90h] [rbp-70h]
  int **v148; // [rsp+98h] [rbp-68h]
  unsigned int v149; // [rsp+A0h] [rbp-60h] BYREF
  int v150; // [rsp+A4h] [rbp-5Ch]
  __int64 v151; // [rsp+A8h] [rbp-58h]
  __int64 v152; // [rsp+B0h] [rbp-50h] BYREF
  PSLIST_ENTRY v153; // [rsp+B8h] [rbp-48h]
  __int128 v154; // [rsp+C0h] [rbp-40h] BYREF
  int v155; // [rsp+D0h] [rbp-30h]
  __int64 v156; // [rsp+D8h] [rbp-28h] BYREF
  void *v157; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v158; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v159; // [rsp+F0h] [rbp-10h]
  __int64 v160; // [rsp+F8h] [rbp-8h] BYREF
  __int64 *v161; // [rsp+100h] [rbp+0h]
  unsigned int *v162; // [rsp+108h] [rbp+8h] BYREF
  __int64 v163; // [rsp+110h] [rbp+10h]
  __int64 v164; // [rsp+118h] [rbp+18h]
  __int64 v165; // [rsp+120h] [rbp+20h]
  __int64 v166; // [rsp+128h] [rbp+28h] BYREF
  __int64 v167; // [rsp+130h] [rbp+30h] BYREF
  _SLIST_ENTRY *v168; // [rsp+138h] [rbp+38h] BYREF
  __int64 v169; // [rsp+140h] [rbp+40h]
  __int64 v170; // [rsp+148h] [rbp+48h]
  __int64 v171; // [rsp+150h] [rbp+50h] BYREF
  __int128 *v172; // [rsp+158h] [rbp+58h]
  KSPIN_LOCK v173; // [rsp+160h] [rbp+60h] BYREF
  __int64 v174; // [rsp+168h] [rbp+68h] BYREF
  KSPIN_LOCK v175; // [rsp+170h] [rbp+70h]
  __int64 v176; // [rsp+178h] [rbp+78h] BYREF
  __int64 v177; // [rsp+180h] [rbp+80h]
  __int64 v178; // [rsp+188h] [rbp+88h] BYREF
  __int64 v179; // [rsp+190h] [rbp+90h]
  __int64 v180; // [rsp+198h] [rbp+98h] BYREF
  __int64 v181; // [rsp+1A0h] [rbp+A0h]
  struct _KLOCK_QUEUE_HANDLE v182; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v183; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v184; // [rsp+1D8h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v185; // [rsp+1F0h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v186; // [rsp+208h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v188[7]; // [rsp+238h] [rbp+138h] BYREF
  _BYTE Source2[80]; // [rsp+270h] [rbp+170h] BYREF

  v26 = 0LL;
  v165 = a9;
  v148 = a14;
  v170 = a26;
  v144 = a2;
  v162 = 0LL;
  v163 = 0LL;
  v164 = 0LL;
  v180 = 0LL;
  v181 = 0LL;
  v156 = 0LL;
  v157 = 0LL;
  v174 = 0LL;
  v175 = 0LL;
  v158 = 0LL;
  v159 = 0LL;
  v176 = 0LL;
  v177 = 0LL;
  v178 = 0LL;
  v179 = 0LL;
  v152 = 0LL;
  v153 = 0LL;
  v160 = 0LL;
  v161 = 0LL;
  v135 = 0;
  v169 = a4;
  v151 = a19;
  v147 = 0LL;
  memset(v188, 0, sizeof(v188));
  v168 = 0LL;
  v29 = (_QWORD *)WfpNblInfoGet(a19);
  if ( !v29 || (v31 = MmBadPointer, v29 == MmBadPointer) )
  {
    v30 = 0LL;
    v31 = MmBadPointer;
    if ( v29 == MmBadPointer )
      v30 = MmBadPointer;
  }
  else
  {
    v30 = (_QWORD *)v29[1];
  }
  if ( a19 && v30 && v30 != v31 )
  {
    memset(Source2, 0, sizeof(Source2));
    v102 = (unsigned int *)v30[39];
    if ( v102 )
    {
      v30[39] = 0LL;
      v26 = v102;
      _InterlockedDecrement(&gAleASyncCount);
      v147 = v102;
    }
    v103 = v30 + 22;
    if ( RtlCompareMemory(v103, Source2, 0x50uLL) != 80 )
    {
      v104 = SpinLock;
      if ( v26 )
        v104 = v26;
      WfpAleTransferAleIpsecContext(v103, v104 + 34);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    v33 = WfpRaiseIrqlToDispatchLevel();
    v136 = v33;
    v135 = 1;
  }
  else
  {
    v33 = v136;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v34 = (char *)gPerProcessorContext + 72 * CurrentIrql;
  if ( v34[32] )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v146) )
        goto LABEL_10;
      v106 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v107 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v108 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v106 < *(_DWORD *)gIncomingValuesLookasideList )
        v108 = v106;
      v109 = *(_QWORD *)(v107 + 8 * v108);
      if ( !*(_BYTE *)(v109 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v107 + 8 * v108));
      ++*(_DWORD *)(v109 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v109) < *(_WORD *)(v109 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v109, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v109 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v109 + 56))(ListEntry, v109);
      }
    }
    ListEntry = 0LL;
    v146 = 0LL;
    if ( v135 )
    {
      if ( gWfpPerProContext )
      {
        v110 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v110 - 4) <= 1 )
          *v110 = 0;
      }
      KeLowerIrql(v33);
    }
    v95 = WfpReportSysErrorAsNtStatus(v105, (int)"WfpAlepAuthorizeAccept", -1073741670);
    v38 = v95;
    v96 = 0;
    goto LABEL_135;
  }
  ListEntry = (PSLIST_ENTRY)*((_QWORD *)v34 + 3);
  v146 = (PSLIST_ENTRY)*((_QWORD *)v34 + 2);
  v34[32] = 1;
LABEL_10:
  v141 = *((_WORD *)SpinLock + 20);
  if ( v141 == 2 )
  {
    v35 = 82;
    v36 = 85;
  }
  else
  {
    v35 = 86;
    v36 = 89;
  }
  v137 = a11;
  v139 = a6;
  do
  {
    v37 = v35;
    memset(&v182, 0, sizeof(v182));
    v38 = 0LL;
    v39 = 0;
    v171 = 0LL;
    v172 = 0LL;
    v149 = 0;
    v173 = 0LL;
    v155 = 0;
    if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)v35) )
    {
      LOWORD(v171) = v35;
      v154 = 0uLL;
      v111 = &aWfpalegettuple[4 * v35 + 8];
      HIDWORD(v171) = *(unsigned __int16 *)v111;
      v172 = &v154;
      switch ( v35 )
      {
        case 'R':
        case 'V':
          v112 = a5;
          goto LABEL_189;
        case 'S':
        case 'W':
          v112 = a10;
LABEL_189:
          if ( !v112 )
            goto LABEL_14;
          v113 = 3;
          if ( v141 != 2 )
            v113 = 11;
          if ( *v112 != v113 )
            goto LABEL_14;
          *(&v154 + *((unsigned __int16 *)v111 + 1)) = *(_OWORD *)v112;
          break;
        case 'T':
        case 'X':
          v114 = v139;
          goto LABEL_196;
        case 'U':
        case 'Y':
          v114 = v137;
LABEL_196:
          v115 = 2LL * *((unsigned __int16 *)v111 + 1);
          *((_DWORD *)&v154 + 2 * v115) = 2;
          *((_WORD *)&v154 + 4 * v115 + 4) = __ROR2__(v114, 8);
          break;
        default:
          __fastfail(0x25u);
      }
      v116 = KfdPreClassify((unsigned __int16)v35, &v171, &v173);
      if ( v116 )
      {
        v118 = WfpReportSysErrorAsNtStatus(v117, (int)"KfdPreClassify", v116);
        v38 = v118;
        if ( v118 )
          WfpReportError(v118, (int)"WfpAlePreClassifyForLayer");
      }
      else
      {
        v39 = 1;
        v155 = 1;
      }
    }
LABEL_14:
    if ( v38 )
    {
      v95 = (__int64)WfpReportError(v38, (int)"WfpAlePreClassify");
      goto LABEL_158;
    }
    if ( v39 )
    {
      AleSetFlowPreclassified(SpinLock, v35);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v35, &v149);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &v182);
      while ( SpinLock[2] )
        ;
      v119 = (int)(v35 - 82) % 4;
      *(_QWORD *)&SpinLock[2 * v119 + 112] = v173;
      SpinLock[v119 + 96] = v149;
      KeReleaseInStackQueuedSpinLock(&v182);
      v137 = a11;
      v139 = a6;
    }
    ++v35;
  }
  while ( v37 < v36 );
  v40 = ListEntry;
  memset(ListEntry, 0, 0x270uLL);
  v41 = *((_QWORD *)SpinLock + 61);
  LOWORD(v152) = v144;
  HIDWORD(v152) = *a3;
  v153 = v40;
  v181 = *(_QWORD *)(v41 + 16);
  LODWORD(v180) = *(unsigned __int16 *)(v41 + 10);
  LODWORD(v40[a3[1]].Next) = 12;
  *((_QWORD *)&v40[a3[1]].Next + 1) = &v180;
  v42 = *((_QWORD *)SpinLock + 62);
  v175 = v42 + 136;
  LODWORD(v174) = *(_DWORD *)(v42 + 48);
  LODWORD(v40[a3[2]].Next) = 16;
  *((_QWORD *)&v40[a3[2]].Next + 1) = &v174;
  v43 = *(void **)(*((_QWORD *)SpinLock + 62) + 200LL);
  if ( !v43 )
    v43 = &gAleNullSid;
  LODWORD(v40[a3[37]].Next) = 13;
  *((_QWORD *)&v40[a3[37]].Next + 1) = v43;
  v44 = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 96LL);
  if ( v44 )
  {
    v95 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v44 + 8) + 32LL), &v156);
    v38 = v95;
    if ( v95 )
      goto LABEL_158;
  }
  v45 = v147;
  LODWORD(v40[a3[38]].Next) = 12;
  *((_QWORD *)&v40[a3[38]].Next + 1) = &v156;
  v40[a3[3]] = *(PSLIST_ENTRY)a5;
  v40[a3[7]] = *(PSLIST_ENTRY)a10;
  LODWORD(v40[a3[41]].Next) = 20;
  *((_QWORD *)&v40[a3[41]].Next + 1) = SpinLock + 112;
  LODWORD(v40[a3[43]].Next) = 20;
  *((_QWORD *)&v40[a3[43]].Next + 1) = SpinLock + 114;
  v162 = 0LL;
  v163 = 0LL;
  v164 = 0LL;
  if ( v45 )
    v162 = v45;
  else
    v162 = SpinLock;
  LOBYTE(v163) = 0;
  v46 = (PKSPIN_LOCK)(v45 + 34);
  v47 = 0;
  LODWORD(v40[a3[6]].Next) = 1;
  *((_BYTE *)&v40[a3[6]].Next + 8) = *((_BYTE *)SpinLock + 24);
  LODWORD(v40[a3[16]].Next) = 3;
  if ( v45 )
    v48 = (PKSPIN_LOCK)(v45 + 34);
  else
    v48 = (PKSPIN_LOCK)(SpinLock + 34);
  if ( v48 )
  {
    if ( v45 )
      v49 = (PKSPIN_LOCK)(v45 + 34);
    else
      v49 = (PKSPIN_LOCK)(SpinLock + 34);
    if ( (v49[4] & 1) != 0 )
      v47 = 2;
    if ( !v45 )
      v46 = (PKSPIN_LOCK)(SpinLock + 34);
    if ( (v46[4] & 0x800) != 0 )
      v47 |= 0x10000u;
  }
  v50 = v47 | 1;
  if ( !a16 )
    v50 = v47;
  if ( a22 )
    v50 |= 0x400000u;
  v51 = v50 | 0x800000;
  if ( !a23 )
    v51 = v50;
  if ( a24 )
    v51 |= 0x1000000u;
  ProfileIdFromPacketInbound = 0;
  v53 = (_DWORD **)a8;
  v54 = v148;
  v55 = v151;
  *((_DWORD *)&v40[a3[16]].Next + 2) = v51;
  v140 = __ROR2__(v139, 8);
  LODWORD(v40[a3[5]].Next) = 2;
  *((_WORD *)&v40[a3[5]].Next + 4) = v140;
  v138 = __ROR2__(v137, 8);
  LODWORD(v40[a3[8]].Next) = 2;
  *((_WORD *)&v40[a3[8]].Next + 4) = v138;
  LODWORD(v40[a3[42]].Next) = 20;
  *((_QWORD *)&v40[a3[42]].Next + 1) = SpinLock + 116;
  LODWORD(v40[a3[44]].Next) = 20;
  *((_QWORD *)&v40[a3[44]].Next + 1) = SpinLock + 118;
  LODWORD(v40[a3[4]].Next) = 1;
  *((_BYTE *)&v40[a3[4]].Next + 8) = a7;
  LODWORD(v40[a3[12]].Next) = 4;
  *((_QWORD *)&v40[a3[12]].Next + 1) = a8 + 16;
  LODWORD(v40[a3[13]].Next) = 3;
  *((_DWORD *)&v40[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 40) + 20LL);
  LODWORD(v40[a3[14]].Next) = 3;
  *((_DWORD *)&v40[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 40) + 24LL);
  LODWORD(v40[a3[19]].Next) = 3;
  v56 = 2LL * a3[19];
  *((_DWORD *)&v40[a3[19]].Next + 2) = *(_DWORD *)(a8 + 8);
  if ( v54[5][5] == 131 )
  {
    if ( v55 )
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((unsigned int **)v54, (__int64)v46, v55);
  }
  else
  {
    if ( v55 )
    {
      v57 = *(_DWORD *)(v55 + 272);
      v56 = 0LL;
      v58 = 0;
      v59 = 0;
      v150 = 0;
      if ( !v57 )
        goto LABEL_91;
      ThreadObjectCompartmentId = **v54;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v61 = KfRaiseIrql(2u);
      memset(&v183, 0, sizeof(v183));
      _InterlockedIncrement(&dword_1C0201830);
      if ( !KeTestSpinLock(&qword_1C0201828) )
      {
        _InterlockedDecrement(&dword_1C0201830);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v183);
        _InterlockedIncrement(&dword_1C0201830);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v183);
      }
      v62 = (_QWORD **)(qword_1C0201820 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020181C - 1)));
      v63 = *v62;
      if ( *v62 == v62 )
      {
LABEL_215:
        v64 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v64 = v63 - 6;
          if ( *((_DWORD *)v63 - 12) == ThreadObjectCompartmentId )
            break;
          v63 = (_QWORD *)*v63;
          if ( v63 == v62 )
            goto LABEL_215;
        }
        _InterlockedIncrement((volatile signed __int32 *)v64 + 8);
      }
      _InterlockedDecrement(&dword_1C0201830);
      KeLowerIrql(v61);
      if ( v64 )
      {
        v65 = KfRaiseIrql(2u);
        memset(&v184, 0, sizeof(v184));
        _InterlockedIncrement((volatile signed __int32 *)v64 + 38);
        if ( !KeTestSpinLock(v64 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v64 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v64 + 18, &v184);
          _InterlockedIncrement((volatile signed __int32 *)v64 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v184);
        }
        v66 = (_QWORD *)v64[20];
        if ( v66 == v64 + 20 )
        {
LABEL_216:
          v67 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v67 = v66 - 21;
            if ( *((_DWORD *)v66 - 40) == v57 )
              break;
            v66 = (_QWORD *)*v66;
            if ( v66 == v64 + 20 )
              goto LABEL_216;
          }
          _InterlockedIncrement((volatile signed __int32 *)v67 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v64 + 38);
        KeLowerIrql(v65);
        if ( *((int *)v64 + 8) <= 0 )
          goto LABEL_217;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v64 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v64[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v64);
        if ( v67 )
        {
          v68 = *((_DWORD *)v67 + 36) <= 0;
          ProfileIdFromPacketInbound = *((_DWORD *)v67 + 12);
          v150 = 1;
          if ( !v68 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v67 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v67[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v67);
            goto LABEL_66;
          }
LABEL_217:
          KeBugCheck(0x1Cu);
        }
      }
LABEL_66:
      v69 = **v148;
      if ( !v69 )
        v69 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v70 = KfRaiseIrql(2u);
      memset(&v185, 0, sizeof(v185));
      _InterlockedIncrement(&dword_1C01FC550);
      if ( !KeTestSpinLock(&qword_1C01FC548) )
      {
        _InterlockedDecrement(&dword_1C01FC550);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v185);
        _InterlockedIncrement(&dword_1C01FC550);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v185);
      }
      v71 = (_QWORD **)(qword_1C01FC540 + 16LL * (v69 & (unsigned int)(dword_1C01FC53C - 1)));
      v72 = *v71;
      if ( *v71 == v71 )
      {
LABEL_219:
        v73 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v73 = v72 - 6;
          if ( *((_DWORD *)v72 - 12) == v69 )
            break;
          v72 = (_QWORD *)*v72;
          if ( v72 == v71 )
            goto LABEL_219;
        }
        _InterlockedIncrement((volatile signed __int32 *)v73 + 8);
      }
      _InterlockedDecrement(&dword_1C01FC550);
      KeLowerIrql(v70);
      if ( v73 )
      {
        v74 = KfRaiseIrql(2u);
        memset(&v186, 0, sizeof(v186));
        _InterlockedIncrement((volatile signed __int32 *)v73 + 38);
        if ( !KeTestSpinLock(v73 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v73 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v73 + 18, &v186);
          _InterlockedIncrement((volatile signed __int32 *)v73 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v186);
        }
        v75 = (_QWORD *)v73[20];
        if ( v75 == v73 + 20 )
        {
LABEL_220:
          v76 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v76 = (volatile signed __int32 *)(v75 - 21);
            if ( *((_DWORD *)v75 - 40) == v57 )
              break;
            v75 = (_QWORD *)*v75;
            if ( v75 == v73 + 20 )
              goto LABEL_220;
          }
          _InterlockedIncrement(v76 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v73 + 38);
        KeLowerIrql(v74);
        if ( *((int *)v73 + 8) <= 0 )
          goto LABEL_221;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v73 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v73[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v73);
        if ( v76 )
        {
          v68 = *((_DWORD *)v76 + 36) <= 0;
          v59 = 1;
          v56 = *((unsigned int *)v76 + 12);
          v145 = 1;
          v142 = v56;
          if ( !v68 )
          {
            if ( _InterlockedExchangeAdd(v76 + 36, 0xFFFFFFFF) == 1 )
            {
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v76 + 17),
                IppCleanupInterfaceWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v76);
              v56 = v142;
              v59 = v145;
            }
LABEL_88:
            v58 = v150;
            if ( v150 )
            {
              if ( v59 )
                goto LABEL_90;
              v40 = ListEntry;
              v53 = (_DWORD **)a8;
              v54 = v148;
LABEL_92:
              if ( v58 )
              {
LABEL_93:
                v55 = v151;
                goto LABEL_94;
              }
LABEL_226:
              if ( !v59 )
                ProfileIdFromPacketInbound = *((_DWORD *)v54 + 12);
              goto LABEL_93;
            }
            if ( v59 )
            {
              v40 = ListEntry;
              ProfileIdFromPacketInbound = v56;
              v53 = (_DWORD **)a8;
              v54 = v148;
              goto LABEL_226;
            }
LABEL_90:
            v40 = ListEntry;
            v53 = (_DWORD **)a8;
            v54 = v148;
            if ( ProfileIdFromPacketInbound < (unsigned int)v56 )
              goto LABEL_92;
LABEL_91:
            ProfileIdFromPacketInbound = v56;
            goto LABEL_92;
          }
LABEL_221:
          KeBugCheck(0x1Cu);
        }
      }
      v56 = 0LL;
      v59 = 0;
      goto LABEL_88;
    }
    ProfileIdFromPacketInbound = *((_DWORD *)v54 + 12);
  }
LABEL_94:
  AlepFillEdgeInterfaceRelatedFields(
    v56,
    a3,
    v54,
    v55,
    0LL,
    0LL,
    0LL,
    a15,
    0,
    ProfileIdFromPacketInbound,
    0,
    (__int64)v40);
  v77 = a3[34];
  v166 = 0LL;
  v167 = 0LL;
  LODWORD(v40[v77].Next) = 0;
  LODWORD(v40[a3[35]].Next) = 4;
  *((_QWORD *)&v40[a3[35]].Next + 1) = v54 + 9;
  if ( *((_QWORD *)SpinLock + 27) )
  {
    WfpAleQueryPeerTokenInformation(SpinLock, &v167, &v166);
    if ( v166 )
    {
      v159 = v166 + 136;
      LODWORD(v158) = *(_DWORD *)(v166 + 48);
      LODWORD(v40[a3[9]].Next) = 16;
      *((_QWORD *)&v40[a3[9]].Next + 1) = &v158;
    }
    if ( v167 )
    {
      v177 = v167 + 136;
      v122 = &v176;
      LODWORD(v176) = *(_DWORD *)(v167 + 48);
      LODWORD(v40[a3[10]].Next) = 16;
      v123 = a3[10];
LABEL_233:
      *((_QWORD *)&v40[v123].Next + 1) = v122;
    }
  }
  else if ( a16 && a25 )
  {
    v120 = *(_QWORD *)(a25 + 496);
    v159 = v120 + 136;
    v121 = *(_DWORD *)(v120 + 48);
    v122 = &v158;
    LODWORD(v158) = v121;
    LODWORD(v40[a3[9]].Next) = 16;
    v123 = a3[9];
    goto LABEL_233;
  }
  if ( (SpinLock[8] & 0x2000) != 0 )
  {
    LODWORD(v40[a3[17]].Next) = 3;
    *((_DWORD *)&v40[a3[17]].Next + 2) = SpinLock[129];
  }
  LODWORD(v40[a3[18]].Next) = 3;
  *((_DWORD *)&v40[a3[18]].Next + 2) = SpinLock[66];
  LODWORD(v40[a3[40]].Next) = 3;
  *((_DWORD *)&v40[a3[40]].Next + 2) = **v53;
  v78 = v146;
  memset(v146, 0, 0x280uLL);
  v161 = &v160;
  v160 = (__int64)&v160;
  v78[39].Next = (_SLIST_ENTRY *)&v160;
  if ( SpinLock[172] == 1 )
    HIDWORD(v78->Next) |= 0x80000u;
  LODWORD(v78->Next) |= 0x80u;
  *((_QWORD *)&v78->Next + 1) = &v162;
  v79 = (__int64 *)(&v78[6].Next + 1);
  LODWORD(v78->Next) |= 0x20u;
  v78[4].Next = *(_SLIST_ENTRY **)(*((_QWORD *)SpinLock + 61) + 32LL);
  LODWORD(v78->Next) |= 4u;
  *((_DWORD *)&v78[2].Next + 2) = a12;
  LODWORD(v78->Next) |= 0x400u;
  *((_DWORD *)&v78[2].Next + 3) = a13;
  LODWORD(v78->Next) |= 0x800u;
  LODWORD(v78[5].Next) = **v53;
  v80 = *((_QWORD *)SpinLock + 61);
  v179 = *(_QWORD *)(v80 + 16);
  LODWORD(v178) = *(unsigned __int16 *)(v80 + 10);
  LODWORD(v78->Next) |= 8u;
  v78[3].Next = (_SLIST_ENTRY *)&v178;
  LODWORD(v78->Next) |= 0x10u;
  *((_QWORD *)&v78[3].Next + 1) = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 40LL);
  LODWORD(v78->Next) |= 0x4000u;
  *((_QWORD *)&v78[6].Next + 1) = a18;
  v81 = v144;
  *((_WORD *)SpinLock + 200) = v144;
  KfdGetLayerCacheEpoch(v81, SpinLock + 94);
  v82 = *((_QWORD *)SpinLock + 69);
  if ( v82 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v83 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v84 = (char *)endpointHandleTable + v83;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v83 + 64), &LockHandle);
    v85 = 0;
    if ( *((int *)v84 + 18) >= 0 )
    {
      v86 = v84 + 128;
      do
      {
        while ( *v86 )
          ;
        ++v85;
        v86 += 16;
      }
      while ( v85 <= *((_DWORD *)v84 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v82 + 544),
            *(_QWORD *)((char *)endpointHandleTable + v83 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v83 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v82 + 536) = *(_QWORD *)(v82 + 544);
      WfpHashtableInsert(
        (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v83 + 384),
        (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v82 + 520));
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v83 + 384));
      v151 = v82 + 104;
      WfpAleIncrementWaitRefEx(v82 + 104, 1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v87 = *(_SLIST_ENTRY **)(v82 + 544);
    v78 = v146;
  }
  else
  {
    v87 = 0LL;
  }
  LODWORD(v78->Next) |= 0x8000u;
  v188[6] = v87;
  v78[7].Next = a20;
  if ( v87 )
  {
    LODWORD(v78->Next) |= 0x4000000u;
    v78[12].Next = v87;
  }
  v88 = v188[1];
  if ( LODWORD(v188[1]) )
  {
    LODWORD(v78->Next) |= 0x20000u;
    *((_DWORD *)&v78[7].Next + 2) = v88;
  }
  v89 = (_SLIST_ENTRY *)v188[2];
  if ( v188[2] )
  {
    LODWORD(v78->Next) |= 0x10000u;
    v78[8].Next = v89;
    *((_DWORD *)&v78[8].Next + 2) = v188[3];
  }
  v90 = (_SLIST_ENTRY *)v188[4];
  if ( v188[4] )
  {
    LODWORD(v78->Next) |= 0x800000u;
    v78[9].Next = v90;
    *((_DWORD *)&v78[9].Next + 2) = v188[5];
  }
  v78[17].Next = a21;
  if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, 0LL, &v168) )
  {
    LODWORD(v78->Next) |= 2u;
    v78[2].Next = v168;
    KfdAleReleaseFlowHandleForFlow(SpinLock);
  }
  v38 = 0LL;
  v91 = v170;
  LOBYTE(v78[37].Next) = *(_BYTE *)(*((_QWORD *)SpinLock + 62) + 104LL);
  *(PSLIST_ENTRY)((char *)v78 + 600) = *(PSLIST_ENTRY)(*((_QWORD *)SpinLock + 62) + 112LL);
  v92 = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 128LL);
  *((_QWORD *)&v78[38].Next + 1) = v92;
  if ( a17 )
  {
    *(_DWORD *)v91 = 4097;
    goto LABEL_152;
  }
  v93 = KfdClassify((unsigned __int16)v152, &v152, v78, v55, 0LL, v91);
  if ( v93 )
  {
    v99 = v93;
    v100 = "KfdClassify";
    goto LABEL_153;
  }
  v92 = *v79;
  if ( *v79 && *(_BYTE *)(v92 + 81) )
  {
    if ( !*(_DWORD *)(v92 + 8) )
      v92 = *(_QWORD *)(v92 + 336);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v92 + 84), 0xFFFFFFFF) == 1 )
    {
      v124 = *(void (__fastcall **)(__int64, _QWORD))(v92 + 24);
      *(_BYTE *)(v92 + 81) = 0;
      v124(v92, 0LL);
    }
    v101 = WfpReportSysErrorAsNtStatus(v92, (int)"WfpAleClassify", 259);
    v78 = v146;
  }
  else
  {
    if ( *(_DWORD *)v91 != 4097 )
      goto LABEL_123;
LABEL_152:
    v99 = -1073741790;
    v100 = "WfpAleClassify";
LABEL_153:
    v101 = WfpReportSysErrorAsNtStatus(v92, (int)v100, v99);
  }
  v38 = v101;
  if ( !v101 || (_DWORD)v101 == 259 )
  {
LABEL_123:
    v94 = 0LL;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
      v94 = 16LL;
    if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v94) )
    {
      if ( v55 )
        v125 = *(_QWORD *)(v55 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      else
        v125 = *((_QWORD *)&v78[31].Next + 1);
      IndicateAleSuccessAudit((unsigned __int16)v152, (unsigned int)&v152, (_DWORD)v78, *(_QWORD *)(v91 + 16), v125);
    }
  }
  else
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)v152, (int)&v152, (int)v78, v55, 0, v91);
  }
  if ( v38 )
  {
    v95 = (__int64)WfpReportError(v38, (int)"WfpAleClassify");
LABEL_158:
    v26 = v147;
    goto LABEL_134;
  }
  if ( (SpinLock[42] & 0x2000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 42, 0xFFFFEFFF);
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_S_IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14,
        (unsigned int)&WPP_978b242c47c73c02889f6a8a7f52bee6_Traceguids,
        *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
        **(_QWORD **)(v169 + 16),
        v140,
        v165,
        v138,
        SpinLock[6]);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_978b242c47c73c02889f6a8a7f52bee6_Traceguids,
      *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
      **(_QWORD **)(v169 + 16),
      v140,
      v165,
      v138,
      SpinLock[6]);
  }
  v95 = SpinLock[8];
  v26 = v147;
  if ( (v95 & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x40u);
LABEL_134:
  v96 = 1;
LABEL_135:
  if ( v157 )
  {
    v95 = WfpPoolFree(&v157);
    v157 = 0LL;
    LODWORD(v156) = 0;
  }
  if ( v26 )
    v95 = WfpAleDecrementWaitRef((__int64)(v26 + 26));
  if ( v96 )
  {
    LODWORD(v95) = HIDWORD(KeGetPcr()[1].LockArray);
    v97 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v95);
    KfdReleaseTerminatingFilters(v146[39].Next);
    if ( ListEntry == v97[3] )
    {
      *((_BYTE *)v97 + 32) = 0;
    }
    else
    {
      v126 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v127 = *((_QWORD *)gMetadataLookasideList + 4);
      v128 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v126 < *(_DWORD *)gMetadataLookasideList )
        v128 = v126;
      v129 = *(_QWORD *)(v127 + 8 * v128);
      if ( !*(_BYTE *)(v129 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v127 + 8 * v128));
      ++*(_DWORD *)(v129 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v129) < *(_WORD *)(v129 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v129, v146);
      }
      else
      {
        ++*(_DWORD *)(v129 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v129 + 56))(v146, v129);
      }
      v130 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v131 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v132 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v130 < *(_DWORD *)gIncomingValuesLookasideList )
        v132 = v130;
      v133 = *(_QWORD *)(v131 + 8 * v132);
      if ( !*(_BYTE *)(v133 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v131 + 8 * v132));
      ++*(_DWORD *)(v133 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v133) < *(_WORD *)(v133 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v133, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v133 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v133 + 56))(ListEntry, v133);
      }
    }
    if ( v135 )
    {
      if ( gWfpPerProContext )
      {
        v134 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v134 - 4) <= 1 )
          *v134 = 0;
      }
      KeLowerIrql(v136);
    }
  }
  if ( v38 )
    WfpReportError(v38, (int)"WfpAlepAuthorizeAccept");
  return v38;
}
