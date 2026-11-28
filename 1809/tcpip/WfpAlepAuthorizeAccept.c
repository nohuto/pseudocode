/*
 * XREFs of WfpAlepAuthorizeAccept @ 0x1C0017220
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0019AD0 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000D3E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleQueryEndpointHandle @ 0x1C001B978 (WfpAleQueryEndpointHandle.c)
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00964BC (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C00C17D8 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01571F0 (IndicateAleSuccessAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C015AFB4 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C015DD90 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C015DE6C (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0168420 (WfpAleQueryPeerTokenInformation.c)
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
        unsigned int **a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        __int64 a19,
        int a20,
        _SLIST_ENTRY *a21,
        char a22,
        char a23,
        char a24,
        __int64 a25,
        _DWORD *a26)
{
  unsigned int *v28; // r14
  _QWORD *v29; // rax
  PVOID v30; // rcx
  _QWORD *v31; // r8
  _QWORD *v32; // rdx
  _QWORD *v33; // rbx
  unsigned int *v34; // rax
  const void *v35; // rbx
  unsigned int *v36; // rdx
  __int64 CurrentIrql; // rax
  KIRQL v38; // si
  char *v39; // rcx
  __int16 v40; // r13
  int v41; // ebx
  int v42; // r12d
  __int64 v43; // rcx
  unsigned int v44; // r8d
  __int64 v45; // r9
  __int64 v46; // rax
  __int64 v47; // rbx
  _DWORD *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rsi
  char v51; // bl
  int v52; // r14d
  unsigned __int16 *v53; // rdx
  _DWORD *v54; // rcx
  int v55; // eax
  __int16 v56; // ax
  __int64 v57; // rcx
  unsigned int v58; // eax
  __int64 v59; // rcx
  __int64 v60; // rax
  unsigned int v61; // eax
  int v62; // r14d
  PSLIST_ENTRY v63; // rbx
  KSPIN_LOCK v64; // rcx
  void *v65; // rdx
  KSPIN_LOCK v66; // rcx
  __int64 v67; // rax
  unsigned int *v68; // rdx
  unsigned int *v69; // rax
  int v70; // ecx
  unsigned int *v71; // rax
  unsigned int *v72; // rax
  unsigned int v73; // ecx
  unsigned int *v74; // rax
  _DWORD **v75; // rsi
  int v76; // eax
  int v77; // ecx
  int v78; // eax
  int v79; // ecx
  unsigned int **v80; // r9
  unsigned int ProfileIdFromPacketInbound; // r14d
  __int64 v82; // r12
  __int64 v83; // rcx
  int v84; // r12d
  int v85; // eax
  int v86; // edx
  unsigned int ThreadObjectCompartmentId; // esi
  KIRQL v88; // r13
  _QWORD **v89; // rcx
  _QWORD *v90; // rax
  _QWORD *v91; // rbx
  KIRQL v92; // r13
  _QWORD *v93; // rax
  _QWORD *v94; // rsi
  bool v95; // cc
  int v96; // esi
  KIRQL v97; // r13
  _QWORD **v98; // rcx
  _QWORD *v99; // rax
  _QWORD *v100; // rbx
  KIRQL v101; // r13
  _QWORD *v102; // rax
  volatile signed __int32 *v103; // rsi
  unsigned int **v104; // r14
  __int64 v105; // rax
  int *v106; // rcx
  __int64 v107; // rax
  __int64 v108; // rcx
  int v109; // eax
  PSLIST_ENTRY v110; // rbx
  KSPIN_LOCK v111; // rcx
  __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 EndpointHandle; // rax
  __int64 v115; // rdx
  KSPIN_LOCK v116; // rcx
  _SLIST_ENTRY *v117; // rsi
  __int64 v118; // rax
  int v119; // eax
  _SLIST_ENTRY *v120; // rax
  _SLIST_ENTRY *v121; // rax
  __int64 v122; // rcx
  __int64 v123; // r14
  unsigned int v124; // eax
  __int64 v125; // r8
  const char *v126; // rdx
  void (__fastcall *v127)(__int64, _QWORD); // rax
  __int64 v128; // rax
  __int64 v129; // rdx
  __int64 v130; // rax
  PSLIST_ENTRY *v131; // rcx
  unsigned int v132; // r8d
  __int64 v133; // r9
  __int64 v134; // rax
  __int64 v135; // rbx
  unsigned int v136; // r8d
  __int64 v137; // r9
  __int64 v138; // rax
  __int64 v139; // rbx
  _DWORD *v140; // rcx
  int v142; // [rsp+48h] [rbp-B8h]
  char v143; // [rsp+60h] [rbp-A0h]
  KIRQL v144; // [rsp+61h] [rbp-9Fh]
  __int16 v145; // [rsp+62h] [rbp-9Eh]
  __int16 v146; // [rsp+62h] [rbp-9Eh]
  __int16 v147; // [rsp+64h] [rbp-9Ch]
  __int16 v148; // [rsp+64h] [rbp-9Ch]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v150; // [rsp+70h] [rbp-90h]
  unsigned int v151; // [rsp+74h] [rbp-8Ch]
  int v152; // [rsp+78h] [rbp-88h]
  PSLIST_ENTRY v153; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v154; // [rsp+88h] [rbp-78h] BYREF
  int v155; // [rsp+8Ch] [rbp-74h]
  __int64 v156; // [rsp+90h] [rbp-70h] BYREF
  PSLIST_ENTRY v157; // [rsp+98h] [rbp-68h]
  unsigned int **v158; // [rsp+A0h] [rbp-60h]
  __int128 v159; // [rsp+A8h] [rbp-58h] BYREF
  int v160; // [rsp+B8h] [rbp-48h]
  __int64 v161; // [rsp+C0h] [rbp-40h]
  unsigned int *v162; // [rsp+C8h] [rbp-38h]
  __int64 v163; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v164; // [rsp+D8h] [rbp-28h] BYREF
  _SLIST_ENTRY *v165; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD *v166; // [rsp+E8h] [rbp-18h]
  __int64 v167; // [rsp+F0h] [rbp-10h]
  __int64 v168; // [rsp+F8h] [rbp-8h]
  KSPIN_LOCK v169; // [rsp+100h] [rbp+0h] BYREF
  __int64 v170; // [rsp+108h] [rbp+8h] BYREF
  __int64 v171; // [rsp+110h] [rbp+10h] BYREF
  __int64 v172; // [rsp+118h] [rbp+18h] BYREF
  __int128 *v173; // [rsp+120h] [rbp+20h]
  int v174; // [rsp+128h] [rbp+28h] BYREF
  __int64 v175; // [rsp+130h] [rbp+30h]
  __int64 v176; // [rsp+138h] [rbp+38h]
  __int64 v177; // [rsp+140h] [rbp+40h]
  _SLIST_ENTRY *v178; // [rsp+148h] [rbp+48h]
  __int64 v179; // [rsp+150h] [rbp+50h]
  _SLIST_ENTRY *v180; // [rsp+158h] [rbp+58h]
  __int64 v181; // [rsp+160h] [rbp+60h]
  __int64 v182; // [rsp+168h] [rbp+68h]
  unsigned int *v183; // [rsp+170h] [rbp+70h] BYREF
  __int64 v184; // [rsp+178h] [rbp+78h]
  __int64 v185; // [rsp+180h] [rbp+80h]
  int v186; // [rsp+188h] [rbp+88h] BYREF
  __int64 v187; // [rsp+190h] [rbp+90h]
  int v188; // [rsp+198h] [rbp+98h] BYREF
  KSPIN_LOCK v189; // [rsp+1A0h] [rbp+A0h]
  int v190; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v191; // [rsp+1B0h] [rbp+B0h]
  int v192; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v193; // [rsp+1C0h] [rbp+C0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v195; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v196; // [rsp+1F8h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v197; // [rsp+210h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v198; // [rsp+228h] [rbp+128h] BYREF
  _BYTE Source2[80]; // [rsp+240h] [rbp+140h] BYREF

  v168 = a9;
  v158 = a14;
  v28 = 0LL;
  v166 = a26;
  v163 = 0LL;
  v164 = 0LL;
  v156 = 0LL;
  v157 = 0LL;
  v143 = 0;
  v176 = 0LL;
  v177 = 0LL;
  v178 = 0LL;
  v179 = 0LL;
  v180 = 0LL;
  v181 = 0LL;
  v182 = 0LL;
  v167 = a4;
  v150 = a2;
  v161 = a19;
  v162 = 0LL;
  v165 = 0LL;
  v29 = (_QWORD *)WfpNblInfoGet(a19);
  v31 = v29;
  if ( !v29 || (v30 = MmBadPointer, v32 = MmBadPointer, v29 == MmBadPointer) )
  {
    v33 = 0LL;
    v32 = MmBadPointer;
    if ( v29 == MmBadPointer )
      v33 = MmBadPointer;
  }
  else
  {
    v33 = (_QWORD *)v29[1];
  }
  if ( a19 && v33 && v33 != v32 )
  {
    memset(Source2, 0, sizeof(Source2));
    v34 = (unsigned int *)v33[39];
    if ( v34 )
    {
      v33[39] = 0LL;
      v28 = v34;
      _InterlockedDecrement(&gAleASyncCount);
      v162 = v34;
    }
    v35 = v33 + 22;
    if ( RtlCompareMemory(v35, Source2, 0x50uLL) != 80 )
    {
      v36 = SpinLock;
      if ( v28 )
        v36 = v28;
      WfpAleTransferAleIpsecContext(v35, v36 + 34);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    v38 = v144;
  }
  else
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel(v30, v32, v31);
    v38 = CurrentIrql;
    v144 = CurrentIrql;
    v143 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v39 = (char *)gPerProcessorContext + 72 * CurrentIrql;
  if ( v39[32] )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v153) )
        goto LABEL_20;
      v44 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v45 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v46 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v44 < *(_DWORD *)gIncomingValuesLookasideList )
        v46 = v44;
      v47 = *(_QWORD *)(v45 + 8 * v46);
      if ( !*(_BYTE *)(v47 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v45 + 8 * v46));
      ++*(_DWORD *)(v47 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v47) < *(_WORD *)(v47 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v47, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v47 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v47 + 56))(ListEntry, v47);
      }
    }
    ListEntry = 0LL;
    v153 = 0LL;
    if ( v143 )
    {
      if ( gWfpPerProContext )
      {
        v48 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v48 - 4) <= 1 )
          *v48 = 0;
      }
      KeLowerIrql(v38);
    }
    v49 = WfpReportSysErrorAsNtStatus(v43, "WfpAlepAuthorizeAccept", 3221225626LL);
    v50 = v49;
    v51 = 0;
    goto LABEL_228;
  }
  ListEntry = (PSLIST_ENTRY)*((_QWORD *)v39 + 3);
  v153 = (PSLIST_ENTRY)*((_QWORD *)v39 + 2);
  v39[32] = 1;
LABEL_20:
  v40 = *((_WORD *)SpinLock + 20);
  if ( v40 == 2 )
  {
    v41 = 82;
    v42 = 85;
  }
  else
  {
    v41 = 86;
    v42 = 89;
  }
  v145 = a11;
  v147 = a6;
  do
  {
    v154 = 0;
    v52 = 0;
    v172 = 0LL;
    v173 = 0LL;
    v169 = 0LL;
    v50 = 0LL;
    v160 = 0;
    if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)v41) )
    {
      LOWORD(v172) = v41;
      v53 = (unsigned __int16 *)((char *)&unk_1C01C9778 + 4 * v41);
      v159 = 0uLL;
      HIDWORD(v172) = *v53;
      v173 = &v159;
      switch ( v41 )
      {
        case 'R':
        case 'V':
          v54 = a5;
          goto LABEL_42;
        case 'S':
        case 'W':
          v54 = a10;
LABEL_42:
          if ( !v54 )
            goto LABEL_55;
          v55 = 3;
          if ( v40 != 2 )
            v55 = 11;
          if ( *v54 != v55 )
            goto LABEL_55;
          *(&v159 + v53[1]) = *(_OWORD *)v54;
          break;
        case 'T':
        case 'X':
          v56 = v147;
          goto LABEL_50;
        case 'U':
        case 'Y':
          v56 = v145;
LABEL_50:
          v57 = 2LL * v53[1];
          *((_DWORD *)&v159 + 2 * v57) = 2;
          *((_WORD *)&v159 + 4 * v57 + 4) = __ROR2__(v56, 8);
          break;
        default:
          __fastfail(0x25u);
      }
      v58 = KfdPreClassify((unsigned __int16)v41, &v172, &v169);
      if ( v58 )
      {
        v60 = WfpReportSysErrorAsNtStatus(v59, "KfdPreClassify", v58);
        v50 = v60;
        if ( v60 )
          WfpReportError(v60, "WfpAlePreClassifyForLayer");
      }
      else
      {
        v52 = 1;
        v160 = 1;
      }
    }
LABEL_55:
    if ( v50 )
    {
      v49 = WfpReportError(v50, "WfpAlePreClassify");
      goto LABEL_227;
    }
    if ( v52 )
    {
      switch ( v41 )
      {
        case 'R':
        case 'V':
          v61 = 1;
          break;
        case 'S':
        case 'W':
          v61 = 4;
          break;
        case 'T':
        case 'X':
          v61 = 2;
          break;
        case 'U':
        case 'Y':
          v61 = 8;
          break;
        default:
          __fastfail(0x25u);
      }
      _InterlockedOr((volatile signed __int32 *)SpinLock + 111, v61);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v41, &v154);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( SpinLock[2] )
        ;
      v62 = (v41 - 82) % 4;
      *(_QWORD *)&SpinLock[2 * v62 + 112] = v169;
      SpinLock[v62 + 96] = v154;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v145 = a11;
      v147 = a6;
    }
    ++v41;
  }
  while ( v41 <= v42 );
  v63 = ListEntry;
  memset(ListEntry, 0, 0x270uLL);
  v64 = *((_QWORD *)SpinLock + 61);
  v65 = &gAleNullSid;
  LOWORD(v156) = v150;
  HIDWORD(v156) = *a3;
  v157 = v63;
  v187 = *(_QWORD *)(v64 + 16);
  v186 = *(unsigned __int16 *)(v64 + 10);
  LODWORD(v63[a3[1]].Next) = 12;
  *((_QWORD *)&v63[a3[1]].Next + 1) = &v186;
  v66 = *((_QWORD *)SpinLock + 62);
  v189 = v66 + 104;
  v188 = *(_DWORD *)(v66 + 48);
  LODWORD(v63[a3[2]].Next) = 16;
  *((_QWORD *)&v63[a3[2]].Next + 1) = &v188;
  if ( *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 168LL) )
    v65 = *(void **)(*((_QWORD *)SpinLock + 62) + 168LL);
  LODWORD(v63[a3[37]].Next) = 13;
  *((_QWORD *)&v63[a3[37]].Next + 1) = v65;
  v67 = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 96LL);
  if ( v67 )
  {
    v49 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v67 + 8) + 32LL), &v163);
    v50 = v49;
    if ( v49 )
      goto LABEL_227;
  }
  v68 = v162;
  LODWORD(v63[a3[38]].Next) = 12;
  *((_QWORD *)&v63[a3[38]].Next + 1) = &v163;
  v63[a3[3]] = *(PSLIST_ENTRY)a5;
  v63[a3[7]] = *(PSLIST_ENTRY)a10;
  LODWORD(v63[a3[41]].Next) = 20;
  *((_QWORD *)&v63[a3[41]].Next + 1) = SpinLock + 112;
  LODWORD(v63[a3[43]].Next) = 20;
  *((_QWORD *)&v63[a3[43]].Next + 1) = SpinLock + 114;
  v184 = 0LL;
  v185 = 0LL;
  v69 = v68;
  if ( !v68 )
    v69 = SpinLock;
  LOBYTE(v184) = 0;
  v183 = v69;
  LODWORD(v63[a3[6]].Next) = 1;
  *((_BYTE *)&v63[a3[6]].Next + 8) = *((_BYTE *)SpinLock + 24);
  v70 = 0;
  LODWORD(v63[a3[16]].Next) = 3;
  v71 = v68;
  if ( !v68 )
    v71 = SpinLock;
  if ( v71 != (unsigned int *)-136LL )
  {
    v72 = v68;
    if ( !v68 )
      v72 = SpinLock;
    v73 = v72[42];
    v74 = v68;
    v70 = 2 * (v73 & 1);
    if ( !v68 )
      v74 = SpinLock;
    if ( (v74[42] & 0x800) != 0 )
      v70 |= 0x10000u;
  }
  v75 = (_DWORD **)a8;
  v76 = v70 | 1;
  if ( !a16 )
    v76 = v70;
  v77 = v76 | 0x400000;
  if ( !a22 )
    v77 = v76;
  v78 = v77 | 0x800000;
  if ( !a23 )
    v78 = v77;
  v79 = v78 | 0x1000000;
  if ( !a24 )
    v79 = v78;
  *((_DWORD *)&v63[a3[16]].Next + 2) = v79;
  v148 = __ROR2__(v147, 8);
  LODWORD(v63[a3[5]].Next) = 2;
  *((_WORD *)&v63[a3[5]].Next + 4) = v148;
  v146 = __ROR2__(v145, 8);
  LODWORD(v63[a3[8]].Next) = 2;
  *((_WORD *)&v63[a3[8]].Next + 4) = v146;
  LODWORD(v63[a3[42]].Next) = 20;
  *((_QWORD *)&v63[a3[42]].Next + 1) = SpinLock + 116;
  LODWORD(v63[a3[44]].Next) = 20;
  *((_QWORD *)&v63[a3[44]].Next + 1) = SpinLock + 118;
  LODWORD(v63[a3[4]].Next) = 1;
  *((_BYTE *)&v63[a3[4]].Next + 8) = a7;
  LODWORD(v63[a3[12]].Next) = 4;
  *((_QWORD *)&v63[a3[12]].Next + 1) = a8 + 16;
  LODWORD(v63[a3[13]].Next) = 3;
  *((_DWORD *)&v63[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 40) + 20LL);
  LODWORD(v63[a3[14]].Next) = 3;
  v80 = v158;
  ProfileIdFromPacketInbound = 0;
  v82 = v161;
  *((_DWORD *)&v63[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 40) + 24LL);
  LODWORD(v63[a3[19]].Next) = 3;
  v83 = 2LL * a3[19];
  *((_DWORD *)&v63[a3[19]].Next + 2) = *(_DWORD *)(a8 + 8);
  if ( v80[5][5] != 131 )
  {
    if ( !v82 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)v80 + 12);
      goto LABEL_161;
    }
    v84 = *(_DWORD *)(v82 + 272);
    v83 = 0LL;
    v151 = 0;
    v85 = 0;
    v155 = 0;
    v86 = 0;
    if ( !v84 )
      goto LABEL_155;
    ThreadObjectCompartmentId = **v80;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v88 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01FD858);
    if ( !KeTestSpinLock(&qword_1C01FD850) )
    {
      _InterlockedDecrement(&dword_1C01FD858);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD850, &v195);
      _InterlockedIncrement(&dword_1C01FD858);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v195);
    }
    v89 = (_QWORD **)(qword_1C01FD848 + 16LL * (ThreadObjectCompartmentId & (dword_1C01FD844 - 1)));
    v90 = *v89;
    if ( *v89 == v89 )
    {
LABEL_105:
      v91 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v91 = v90 - 6;
        if ( *((_DWORD *)v90 - 12) == ThreadObjectCompartmentId )
          break;
        v90 = (_QWORD *)*v90;
        if ( v90 == v89 )
          goto LABEL_105;
      }
      _InterlockedIncrement((volatile signed __int32 *)v91 + 8);
    }
    _InterlockedDecrement(&dword_1C01FD858);
    KeLowerIrql(v88);
    if ( v91 )
    {
      v92 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v91 + 38);
      if ( !KeTestSpinLock(v91 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v91 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v91 + 18, &v196);
        _InterlockedIncrement((volatile signed __int32 *)v91 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v196);
      }
      v93 = (_QWORD *)v91[20];
      if ( v93 == v91 + 20 )
      {
LABEL_112:
        v94 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v94 = v93 - 21;
          if ( *((_DWORD *)v93 - 40) == v84 )
            break;
          v93 = (_QWORD *)*v93;
          if ( v93 == v91 + 20 )
            goto LABEL_112;
        }
        _InterlockedIncrement((volatile signed __int32 *)v94 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v91 + 38);
      KeLowerIrql(v92);
      if ( *((int *)v91 + 8) <= 0 )
        goto LABEL_144;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v91 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v91[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v91);
      if ( v94 )
      {
        v95 = *((_DWORD *)v94 + 36) <= 0;
        ProfileIdFromPacketInbound = *((_DWORD *)v94 + 12);
        v155 = 1;
        if ( !v95 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v94 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem((PIO_WORKITEM)v94[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v94);
          goto LABEL_120;
        }
LABEL_144:
        KeBugCheck(0x1Cu);
      }
    }
LABEL_120:
    v96 = **v158;
    if ( !v96 )
      v96 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v97 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01F7D88);
    if ( !KeTestSpinLock(&qword_1C01F7D80) )
    {
      _InterlockedDecrement(dword_1C01F7D88);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v197);
      _InterlockedIncrement(dword_1C01F7D88);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v197);
    }
    v98 = (_QWORD **)(qword_1C01F7D78 + 16LL * (v96 & (unsigned int)(dword_1C01F7D74 - 1)));
    v99 = *v98;
    if ( *v98 == v98 )
    {
LABEL_127:
      v100 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v100 = v99 - 6;
        if ( *((_DWORD *)v99 - 12) == v96 )
          break;
        v99 = (_QWORD *)*v99;
        if ( v99 == v98 )
          goto LABEL_127;
      }
      _InterlockedIncrement((volatile signed __int32 *)v100 + 8);
    }
    _InterlockedDecrement(dword_1C01F7D88);
    KeLowerIrql(v97);
    if ( v100 )
    {
      v101 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v100 + 38);
      if ( !KeTestSpinLock(v100 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v100 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v100 + 18, &v198);
        _InterlockedIncrement((volatile signed __int32 *)v100 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v198);
      }
      v102 = (_QWORD *)v100[20];
      if ( v102 == v100 + 20 )
      {
LABEL_134:
        v103 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v103 = (volatile signed __int32 *)(v102 - 21);
          if ( *((_DWORD *)v102 - 40) == v84 )
            break;
          v102 = (_QWORD *)*v102;
          if ( v102 == v100 + 20 )
            goto LABEL_134;
        }
        _InterlockedIncrement(v103 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v100 + 38);
      KeLowerIrql(v101);
      if ( *((int *)v100 + 8) <= 0 )
        goto LABEL_147;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v100 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v100[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v100);
      if ( v103 )
      {
        v95 = *((_DWORD *)v103 + 36) <= 0;
        v86 = 1;
        v83 = *((unsigned int *)v103 + 12);
        v152 = 1;
        v151 = v83;
        if ( !v95 )
        {
          if ( _InterlockedExchangeAdd(v103 + 36, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v103 + 17),
              IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v103);
            v83 = v151;
            v86 = v152;
          }
LABEL_149:
          v85 = v155;
          if ( v155 )
          {
            if ( !v86 )
            {
              v63 = ListEntry;
              goto LABEL_156;
            }
          }
          else if ( v86 )
          {
            v63 = ListEntry;
            ProfileIdFromPacketInbound = v83;
            goto LABEL_157;
          }
          v63 = ListEntry;
          if ( ProfileIdFromPacketInbound < (unsigned int)v83 )
          {
LABEL_156:
            if ( v85 )
            {
LABEL_159:
              v82 = v161;
              v75 = (_DWORD **)a8;
              goto LABEL_161;
            }
LABEL_157:
            if ( !v86 )
              ProfileIdFromPacketInbound = *((_DWORD *)v158 + 12);
            goto LABEL_159;
          }
LABEL_155:
          ProfileIdFromPacketInbound = v83;
          goto LABEL_156;
        }
LABEL_147:
        KeBugCheck(0x1Cu);
      }
    }
    v83 = v151;
    v86 = v151;
    goto LABEL_149;
  }
  if ( v82 )
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v80, v68, v82);
LABEL_161:
  v142 = ProfileIdFromPacketInbound;
  v104 = v158;
  AlepFillEdgeInterfaceRelatedFields(v83, a3, v158, v82, 0LL, 0LL, 0LL, a15, 0, v142, 0, (__int64)v63);
  v105 = a3[34];
  v170 = 0LL;
  v171 = 0LL;
  LODWORD(v63[v105].Next) = 0;
  LODWORD(v63[a3[35]].Next) = 4;
  *((_QWORD *)&v63[a3[35]].Next + 1) = v104 + 9;
  if ( *((_QWORD *)SpinLock + 27) )
  {
    WfpAleQueryPeerTokenInformation(SpinLock, &v171, &v170);
    if ( v170 )
    {
      v175 = v170 + 104;
      v174 = *(_DWORD *)(v170 + 48);
      LODWORD(v63[a3[9]].Next) = 16;
      *((_QWORD *)&v63[a3[9]].Next + 1) = &v174;
    }
    if ( v171 )
    {
      v191 = v171 + 104;
      v106 = &v190;
      v190 = *(_DWORD *)(v171 + 48);
      LODWORD(v63[a3[10]].Next) = 16;
      v107 = a3[10];
      goto LABEL_169;
    }
  }
  else if ( a16 && a25 )
  {
    v108 = *(_QWORD *)(a25 + 496);
    v175 = v108 + 104;
    v109 = *(_DWORD *)(v108 + 48);
    v106 = &v174;
    v174 = v109;
    LODWORD(v63[a3[9]].Next) = 16;
    v107 = a3[9];
LABEL_169:
    *((_QWORD *)&v63[v107].Next + 1) = v106;
  }
  if ( (SpinLock[8] & 0x2000) != 0 )
  {
    LODWORD(v63[a3[17]].Next) = 3;
    *((_DWORD *)&v63[a3[17]].Next + 2) = SpinLock[129];
  }
  LODWORD(v63[a3[18]].Next) = 3;
  *((_DWORD *)&v63[a3[18]].Next + 2) = SpinLock[66];
  LODWORD(v63[a3[40]].Next) = 3;
  *((_DWORD *)&v63[a3[40]].Next + 2) = **v75;
  v110 = v153;
  memset(v153, 0, 0x250uLL);
  if ( SpinLock[172] == 1 )
    HIDWORD(v110->Next) |= 0x80000u;
  LODWORD(v110->Next) |= 0x80u;
  *((_QWORD *)&v110->Next + 1) = &v183;
  LODWORD(v110->Next) |= 0x20u;
  v110[4].Next = *(_SLIST_ENTRY **)(*((_QWORD *)SpinLock + 61) + 32LL);
  LODWORD(v110->Next) |= 4u;
  *((_DWORD *)&v110[2].Next + 2) = a12;
  LODWORD(v110->Next) |= 0x400u;
  *((_DWORD *)&v110[2].Next + 3) = a13;
  LODWORD(v110->Next) |= 0x800u;
  LODWORD(v110[5].Next) = **v75;
  v111 = *((_QWORD *)SpinLock + 61);
  v193 = *(_QWORD *)(v111 + 16);
  v192 = *(unsigned __int16 *)(v111 + 10);
  LODWORD(v110->Next) |= 8u;
  v110[3].Next = (_SLIST_ENTRY *)&v192;
  LODWORD(v110->Next) |= 0x10u;
  *((_QWORD *)&v110[3].Next + 1) = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 40LL);
  LODWORD(v110->Next) |= 0x4000u;
  *((_QWORD *)&v110[6].Next + 1) = a18;
  v112 = v150;
  *((_WORD *)SpinLock + 200) = v150;
  KfdGetLayerCacheEpoch(v112, SpinLock + 94);
  EndpointHandle = WfpAleQueryEndpointHandle(SpinLock, v113);
  v116 = *((_QWORD *)SpinLock + 69);
  v117 = (_SLIST_ENTRY *)EndpointHandle;
  v176 = EndpointHandle;
  if ( v116 )
    v118 = WfpAleQueryEndpointHandle(v116, v115);
  else
    v118 = 0LL;
  LODWORD(v110->Next) |= 0x8000u;
  v182 = v118;
  v110[7].Next = v117;
  if ( v118 )
  {
    LODWORD(v110->Next) |= 0x4000000u;
    v110[12].Next = (_SLIST_ENTRY *)v118;
  }
  v119 = v177;
  if ( (_DWORD)v177 )
  {
    LODWORD(v110->Next) |= 0x20000u;
    *((_DWORD *)&v110[7].Next + 2) = v119;
  }
  v120 = v178;
  if ( v178 )
  {
    LODWORD(v110->Next) |= 0x10000u;
    v110[8].Next = v120;
    *((_DWORD *)&v110[8].Next + 2) = v179;
  }
  v121 = v180;
  if ( v180 )
  {
    LODWORD(v110->Next) |= 0x800000u;
    v110[9].Next = v121;
    *((_DWORD *)&v110[9].Next + 2) = v181;
  }
  v110[17].Next = a21;
  if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, 0LL, &v165) )
  {
    LODWORD(v110->Next) |= 2u;
    v110[2].Next = v165;
    KfdAleReleaseFlowHandleForFlow(SpinLock);
  }
  v123 = (__int64)v166;
  v50 = 0LL;
  if ( a17 )
  {
    *v166 = 4097;
    goto LABEL_199;
  }
  v124 = KfdClassify((unsigned __int16)v156, &v156, v110, v82, 0LL, v166);
  if ( v124 )
  {
    v125 = v124;
    v126 = "KfdClassify";
    goto LABEL_200;
  }
  v122 = *((_QWORD *)&v110[6].Next + 1);
  if ( v122 && *(_BYTE *)(v122 + 81) )
  {
    if ( !*(_DWORD *)(v122 + 8) )
      v122 = *(_QWORD *)(v122 + 336);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v122 + 84), 0xFFFFFFFF) == 1 )
    {
      v127 = *(void (__fastcall **)(__int64, _QWORD))(v122 + 24);
      *(_BYTE *)(v122 + 81) = 0;
      v127(v122, 0LL);
    }
    v128 = WfpReportSysErrorAsNtStatus(v122, "WfpAleClassify", 259LL);
    v110 = v153;
    goto LABEL_201;
  }
  if ( *(_DWORD *)v123 == 4097 )
  {
LABEL_199:
    v125 = 3221225506LL;
    v126 = "WfpAleClassify";
LABEL_200:
    v128 = WfpReportSysErrorAsNtStatus(v122, v126, v125);
LABEL_201:
    v50 = v128;
    if ( v128 && (_DWORD)v128 != 259 )
    {
      WfpShimIndicateDiscardGeneral((unsigned __int16)v156, (unsigned int)&v156, (_DWORD)v110, v82, 0, v123);
      goto LABEL_212;
    }
  }
  v129 = 0LL;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v129 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v129) )
  {
    if ( v82 )
      v130 = *(_QWORD *)(v82 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v130 = *((_QWORD *)&v110[31].Next + 1);
    IndicateAleSuccessAudit((unsigned __int16)v156, (unsigned int)&v156, (_DWORD)v110, *(_QWORD *)(v123 + 16), v130);
  }
LABEL_212:
  if ( v50 )
  {
    v49 = WfpReportError(v50, "WfpAleClassify");
LABEL_227:
    v51 = 1;
    goto LABEL_228;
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
        (unsigned int)&WPP_3f83336f25a13db2d48652e87542a120_Traceguids,
        *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
        **(_QWORD **)(v167 + 16),
        v148,
        v168,
        v146,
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
      (unsigned int)&WPP_3f83336f25a13db2d48652e87542a120_Traceguids,
      *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
      **(_QWORD **)(v167 + 16),
      v148,
      v168,
      v146,
      SpinLock[6]);
  }
  v49 = SpinLock[8];
  v51 = 1;
  if ( (v49 & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x40u);
LABEL_228:
  if ( v164 )
  {
    v49 = WfpPoolFree(&v164);
    v164 = 0LL;
    LODWORD(v163) = 0;
  }
  if ( v162 )
    v49 = WfpAleDecrementWaitRef(v162 + 26);
  if ( v51 )
  {
    LODWORD(v49) = HIDWORD(KeGetPcr()[1].LockArray);
    v131 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v49);
    if ( ListEntry == v131[3] )
    {
      *((_BYTE *)v131 + 32) = 0;
    }
    else
    {
      v132 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v133 = *((_QWORD *)gMetadataLookasideList + 4);
      v134 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v132 < *(_DWORD *)gMetadataLookasideList )
        v134 = v132;
      v135 = *(_QWORD *)(v133 + 8 * v134);
      if ( !*(_BYTE *)(v135 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v133 + 8 * v134));
      ++*(_DWORD *)(v135 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v135) < *(_WORD *)(v135 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v135, v153);
      }
      else
      {
        ++*(_DWORD *)(v135 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v135 + 56))(v153, v135);
      }
      v136 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v137 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v138 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v136 < *(_DWORD *)gIncomingValuesLookasideList )
        v138 = v136;
      v139 = *(_QWORD *)(v137 + 8 * v138);
      if ( !*(_BYTE *)(v139 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v137 + 8 * v138));
      ++*(_DWORD *)(v139 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v139) < *(_WORD *)(v139 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v139, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v139 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v139 + 56))(ListEntry, v139);
      }
    }
    if ( v143 )
    {
      if ( gWfpPerProContext )
      {
        v140 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v140 - 4) <= 1 )
          *v140 = 0;
      }
      KeLowerIrql(v144);
    }
  }
  if ( v50 )
    WfpReportError(v50, "WfpAlepAuthorizeAccept");
  return v50;
}
