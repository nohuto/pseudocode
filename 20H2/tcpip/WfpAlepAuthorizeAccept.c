/*
 * XREFs of WfpAlepAuthorizeAccept @ 0x1C001E910
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C001CD50 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0020090 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C002CAD0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0034FF4 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpAleDecrementWaitRef @ 0x1C00674F4 (WfpAleDecrementWaitRef.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0074650 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0095944 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00964B4 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012B4F4 (IndicateAleSuccessAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012F9CC (WfpAleTransferAleIpsecContext.c)
 *     AleSetFlowPreclassified @ 0x1C0131854 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132C14 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0132E3C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0132F18 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013DCA0 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepAuthorizeAccept(
        unsigned int *SpinLock,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        unsigned __int16 a6,
        char a7,
        __int64 a8,
        __int64 a9,
        _OWORD *a10,
        __int16 a11,
        int a12,
        int a13,
        __int64 a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        __int64 a19,
        _SLIST_ENTRY *a20,
        char a21,
        char a22,
        char a23,
        __int64 a24,
        _DWORD *a25)
{
  KIRQL v26; // r15
  unsigned int *v28; // rsi
  _QWORD *v29; // rdx
  PVOID v30; // rcx
  _QWORD *v31; // rax
  unsigned int *v32; // rcx
  char *v33; // rdi
  unsigned int *v34; // rdx
  char *v35; // rdx
  _SLIST_ENTRY *v36; // rax
  __int16 v37; // r13
  unsigned int v38; // edi
  int v39; // r12d
  __int64 v40; // rcx
  unsigned int v41; // r8d
  __int64 v42; // r9
  __int64 v43; // rax
  __int64 v44; // rbx
  _DWORD *v45; // rcx
  __int64 IsLayerEmpty; // rax
  __int64 v47; // rsi
  char v48; // bl
  int v49; // r15d
  char *v50; // rdx
  _DWORD *v51; // rcx
  __int16 v52; // ax
  __int64 v53; // rcx
  __int64 v54; // rcx
  int v55; // eax
  PSLIST_ENTRY v56; // rdi
  KSPIN_LOCK v57; // rcx
  void *v58; // rdx
  KSPIN_LOCK v59; // rcx
  __int64 v60; // rax
  unsigned int *v61; // rdx
  unsigned int *v62; // rax
  int v63; // ecx
  unsigned int *v64; // rax
  unsigned int *v65; // rax
  unsigned int v66; // ecx
  unsigned int *v67; // rax
  _DWORD **v68; // rsi
  int v69; // eax
  int v70; // ecx
  int v71; // eax
  int v72; // ecx
  __int64 v73; // r9
  unsigned int ProfileIdFromPacketInbound; // r15d
  __int64 v75; // r12
  unsigned int v76; // ecx
  int v77; // r12d
  int v78; // eax
  int v79; // edx
  int ThreadObjectCompartmentId; // esi
  KIRQL v81; // r13
  _QWORD **v82; // rcx
  _QWORD *v83; // rax
  _QWORD *v84; // rdi
  KIRQL v85; // r13
  _QWORD *v86; // rax
  _QWORD *v87; // rsi
  bool v88; // cc
  int v89; // esi
  KIRQL v90; // r13
  _QWORD **v91; // rcx
  _QWORD *v92; // rax
  _QWORD *v93; // rdi
  KIRQL v94; // r13
  _QWORD *v95; // rax
  _QWORD *v96; // rsi
  __int64 v97; // r15
  __int64 v98; // rax
  __int128 *v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rcx
  int v102; // eax
  PSLIST_ENTRY v103; // rdi
  KSPIN_LOCK v104; // rcx
  __int64 v105; // rcx
  __int64 v106; // rdx
  __int64 EndpointHandle; // rax
  __int64 v108; // rdx
  KSPIN_LOCK v109; // rcx
  _SLIST_ENTRY *v110; // rsi
  __int64 v111; // rax
  int v112; // eax
  _SLIST_ENTRY *v113; // rax
  _SLIST_ENTRY *v114; // rax
  __int64 v115; // rdx
  __int64 v116; // r8
  __int64 v117; // rcx
  __int64 v118; // rcx
  __int64 v119; // r14
  unsigned int v120; // eax
  __int64 v121; // r8
  const char *v122; // rdx
  void (__fastcall *v123)(__int64, _QWORD); // rax
  __int64 v124; // rax
  __int64 v125; // rdx
  __int64 v126; // rax
  PSLIST_ENTRY *v127; // rbx
  unsigned int v128; // r8d
  __int64 v129; // r9
  __int64 v130; // rax
  __int64 v131; // rbx
  unsigned int v132; // r8d
  __int64 v133; // r9
  __int64 v134; // rax
  __int64 v135; // rbx
  _DWORD *v136; // rcx
  unsigned int v138; // [rsp+48h] [rbp-B8h]
  char v139; // [rsp+60h] [rbp-A0h]
  __int16 v140; // [rsp+62h] [rbp-9Eh]
  __int16 v141; // [rsp+62h] [rbp-9Eh]
  unsigned __int16 v142; // [rsp+64h] [rbp-9Ch]
  __int16 v143; // [rsp+64h] [rbp-9Ch]
  KIRQL v144; // [rsp+66h] [rbp-9Ah]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v146; // [rsp+70h] [rbp-90h]
  unsigned int v147; // [rsp+74h] [rbp-8Ch]
  int v148; // [rsp+78h] [rbp-88h]
  PSLIST_ENTRY v149; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v150; // [rsp+8Ch] [rbp-74h] BYREF
  int v151; // [rsp+90h] [rbp-70h]
  __int64 v152; // [rsp+98h] [rbp-68h]
  __int128 v153; // [rsp+A0h] [rbp-60h] BYREF
  int v154; // [rsp+B0h] [rbp-50h]
  __int64 v155; // [rsp+B8h] [rbp-48h]
  unsigned int *v156; // [rsp+C0h] [rbp-40h]
  __int128 v157; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v158; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v159; // [rsp+E8h] [rbp-18h] BYREF
  _DWORD *v160; // [rsp+F8h] [rbp-8h]
  __int64 v161; // [rsp+100h] [rbp+0h]
  __int64 v162; // [rsp+108h] [rbp+8h]
  KSPIN_LOCK v163; // [rsp+110h] [rbp+10h] BYREF
  __int64 v164; // [rsp+118h] [rbp+18h] BYREF
  __int64 v165; // [rsp+120h] [rbp+20h] BYREF
  _SLIST_ENTRY *v166; // [rsp+128h] [rbp+28h] BYREF
  __int128 v167; // [rsp+130h] [rbp+30h] BYREF
  __int128 v168; // [rsp+140h] [rbp+40h] BYREF
  __int128 v169; // [rsp+150h] [rbp+50h] BYREF
  __int128 v170; // [rsp+160h] [rbp+60h] BYREF
  __int128 v171; // [rsp+170h] [rbp+70h] BYREF
  __int128 v172; // [rsp+180h] [rbp+80h] BYREF
  __int128 v173; // [rsp+190h] [rbp+90h]
  __int128 v174; // [rsp+1A0h] [rbp+A0h]
  __int128 v175; // [rsp+1B0h] [rbp+B0h]
  __int64 v176; // [rsp+1C0h] [rbp+C0h]
  __int128 v177; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v178; // [rsp+1D8h] [rbp+D8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v180; // [rsp+1F8h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v181; // [rsp+210h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v182; // [rsp+228h] [rbp+128h] BYREF
  struct _KLOCK_QUEUE_HANDLE v183; // [rsp+240h] [rbp+140h] BYREF
  _OWORD Source2[5]; // [rsp+260h] [rbp+160h] BYREF

  v162 = a9;
  v152 = a14;
  v26 = 0;
  v160 = a25;
  v161 = a4;
  v178 = 0LL;
  v28 = 0LL;
  v139 = 0;
  v176 = 0LL;
  v146 = a2;
  v155 = a19;
  v156 = 0LL;
  v177 = 0LL;
  ListEntry = 0LL;
  v169 = 0LL;
  v149 = 0LL;
  v159 = 0LL;
  v144 = 0;
  v170 = 0LL;
  v166 = 0LL;
  v158 = 0LL;
  v171 = 0LL;
  v172 = 0LL;
  v153 = 0LL;
  v167 = 0LL;
  v173 = 0LL;
  v174 = 0LL;
  v175 = 0LL;
  v29 = (_QWORD *)WfpNblInfoGet(a19);
  if ( !v29 || (v30 = MmBadPointer, v29 == MmBadPointer) )
  {
    v30 = MmBadPointer;
    v31 = 0LL;
    if ( v29 == MmBadPointer )
      v31 = MmBadPointer;
  }
  else
  {
    v31 = (_QWORD *)v29[1];
  }
  if ( a19 && v31 && v31 != v30 )
  {
    v32 = (unsigned int *)v31[39];
    memset(Source2, 0, sizeof(Source2));
    if ( v32 )
    {
      v31[39] = 0LL;
      v28 = v32;
      _InterlockedDecrement(&gAleASyncCount);
      v156 = v32;
    }
    v33 = (char *)(v31 + 22);
    if ( RtlCompareMemory(v31 + 22, Source2, 0x50uLL) != 80 )
    {
      v34 = SpinLock;
      if ( v28 )
        v34 = v28;
      WfpAleTransferAleIpsecContext(v33, v34 + 34);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v26 = WfpRaiseIrqlToDispatchLevel();
    v144 = v26;
    v139 = 1;
  }
  LODWORD(v30) = HIDWORD(KeGetPcr()[1].LockArray);
  v35 = (char *)gPerProcessorContext + 72 * (_QWORD)v30;
  if ( !v35[32] )
  {
    v36 = (_SLIST_ENTRY *)*((_QWORD *)v35 + 2);
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)v35 + 3);
    v149 = v36;
    v35[32] = 1;
LABEL_19:
    v37 = *((_WORD *)SpinLock + 20);
    if ( v37 == 2 )
    {
      v38 = 82;
      v39 = 85;
    }
    else
    {
      v38 = 86;
      v39 = 89;
    }
    v140 = a11;
    v142 = a6;
    while ( 1 )
    {
      v150 = 0;
      v47 = 0LL;
      v163 = 0LL;
      v49 = 0;
      v154 = 0;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v168 = 0LL;
      IsLayerEmpty = KfdIsLayerEmpty((unsigned __int16)v38);
      if ( !(_DWORD)IsLayerEmpty )
      {
        LOWORD(v168) = v38;
        v157 = 0LL;
        v50 = &aWfpaleplookupt[4 * v38];
        DWORD1(v168) = *(unsigned __int16 *)v50;
        *((_QWORD *)&v168 + 1) = &v157;
        IsLayerEmpty = (int)(v38 - 82);
        switch ( v38 )
        {
          case 'R':
          case 'V':
            v51 = a5;
            goto LABEL_41;
          case 'S':
          case 'W':
            v51 = a10;
LABEL_41:
            if ( !v51 )
              goto LABEL_54;
            IsLayerEmpty = 3LL;
            if ( v37 != 2 )
              IsLayerEmpty = 11LL;
            if ( *v51 != (_DWORD)IsLayerEmpty )
              goto LABEL_54;
            *(&v157 + *((unsigned __int16 *)v50 + 1)) = *(_OWORD *)v51;
            break;
          case 'T':
          case 'X':
            v52 = v142;
            goto LABEL_49;
          case 'U':
          case 'Y':
            v52 = v140;
LABEL_49:
            v53 = 2LL * *((unsigned __int16 *)v50 + 1);
            *((_DWORD *)&v157 + 2 * v53) = 2;
            *((_WORD *)&v157 + 4 * v53 + 4) = __ROR2__(v52, 8);
            break;
          default:
            __fastfail(0x25u);
        }
        IsLayerEmpty = KfdPreClassify((unsigned __int16)v38, &v168, &v163);
        if ( (_DWORD)IsLayerEmpty )
        {
          IsLayerEmpty = WfpReportSysErrorAsNtStatus(v54, "KfdPreClassify", (unsigned int)IsLayerEmpty);
          v47 = IsLayerEmpty;
          if ( IsLayerEmpty )
            IsLayerEmpty = (__int64)WfpReportError(IsLayerEmpty, (int)"WfpAlePreClassifyForLayer");
        }
        else
        {
          v49 = 1;
          v154 = 1;
        }
      }
LABEL_54:
      if ( v47 )
        break;
      if ( v49 )
      {
        AleSetFlowPreclassified(SpinLock, v38);
        KfdGetLayerPreclassifyEpoch((unsigned __int16)v38, &v150);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( SpinLock[2] )
          ;
        v55 = (int)(v38 - 82) % 4;
        *(_QWORD *)&SpinLock[2 * v55 + 112] = v163;
        SpinLock[v55 + 96] = v150;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v140 = a11;
        IsLayerEmpty = a6;
        v142 = a6;
      }
      if ( (int)++v38 > v39 )
        goto LABEL_63;
    }
    IsLayerEmpty = (__int64)WfpReportError(v47, (int)"WfpAlePreClassify");
LABEL_63:
    if ( v47 )
      goto LABEL_223;
    v56 = ListEntry;
    memset(ListEntry, 0, 0x270uLL);
    v57 = *((_QWORD *)SpinLock + 61);
    v58 = &gAleNullSid;
    LOWORD(v153) = v146;
    DWORD1(v153) = *a3;
    *((_QWORD *)&v153 + 1) = v56;
    *((_QWORD *)&v169 + 1) = *(_QWORD *)(v57 + 16);
    LODWORD(v169) = *(unsigned __int16 *)(v57 + 10);
    LODWORD(v56[a3[1]].Next) = 12;
    *((_QWORD *)&v56[a3[1]].Next + 1) = &v169;
    v59 = *((_QWORD *)SpinLock + 62);
    *((_QWORD *)&v170 + 1) = v59 + 200;
    LODWORD(v170) = *(_DWORD *)(v59 + 64);
    LODWORD(v56[a3[2]].Next) = 16;
    *((_QWORD *)&v56[a3[2]].Next + 1) = &v170;
    if ( *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 256LL) )
      v58 = *(void **)(*((_QWORD *)SpinLock + 62) + 256LL);
    LODWORD(v56[a3[37]].Next) = 13;
    *((_QWORD *)&v56[a3[37]].Next + 1) = v58;
    v60 = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 136LL);
    if ( v60 )
    {
      IsLayerEmpty = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v60 + 8) + 32LL), &v159);
      v47 = IsLayerEmpty;
      if ( IsLayerEmpty )
        goto LABEL_223;
    }
    v61 = v156;
    LODWORD(v56[a3[38]].Next) = 12;
    *((_QWORD *)&v56[a3[38]].Next + 1) = &v159;
    v56[a3[3]] = *(PSLIST_ENTRY)a5;
    v56[a3[7]] = *(PSLIST_ENTRY)a10;
    LODWORD(v56[a3[41]].Next) = 20;
    *((_QWORD *)&v56[a3[41]].Next + 1) = SpinLock + 112;
    LODWORD(v56[a3[43]].Next) = 20;
    *((_QWORD *)&v56[a3[43]].Next + 1) = SpinLock + 114;
    v62 = v61;
    if ( !v61 )
      v62 = SpinLock;
    BYTE8(v177) = 0;
    *(_QWORD *)&v177 = v62;
    LODWORD(v56[a3[6]].Next) = 1;
    *((_BYTE *)&v56[a3[6]].Next + 8) = *((_BYTE *)SpinLock + 24);
    v63 = 0;
    LODWORD(v56[a3[16]].Next) = 3;
    v64 = v61;
    if ( !v61 )
      v64 = SpinLock;
    if ( v64 != (unsigned int *)-136LL )
    {
      v65 = v61;
      if ( !v61 )
        v65 = SpinLock;
      v66 = v65[42];
      v67 = v61;
      v63 = 2 * (v66 & 1);
      if ( !v61 )
        v67 = SpinLock;
      if ( (v67[42] & 0x800) != 0 )
        v63 |= 0x10000u;
    }
    v68 = (_DWORD **)a8;
    v69 = v63 | 1;
    if ( !a16 )
      v69 = v63;
    v70 = v69 | 0x400000;
    if ( !a21 )
      v70 = v69;
    v71 = v70 | 0x800000;
    if ( !a22 )
      v71 = v70;
    v72 = v71 | 0x1000000;
    if ( !a23 )
      v72 = v71;
    *((_DWORD *)&v56[a3[16]].Next + 2) = v72;
    v143 = __ROR2__(v142, 8);
    LODWORD(v56[a3[5]].Next) = 2;
    *((_WORD *)&v56[a3[5]].Next + 4) = v143;
    v141 = __ROR2__(v140, 8);
    LODWORD(v56[a3[8]].Next) = 2;
    *((_WORD *)&v56[a3[8]].Next + 4) = v141;
    LODWORD(v56[a3[42]].Next) = 20;
    *((_QWORD *)&v56[a3[42]].Next + 1) = SpinLock + 116;
    LODWORD(v56[a3[44]].Next) = 20;
    *((_QWORD *)&v56[a3[44]].Next + 1) = SpinLock + 118;
    LODWORD(v56[a3[4]].Next) = 1;
    *((_BYTE *)&v56[a3[4]].Next + 8) = a7;
    LODWORD(v56[a3[12]].Next) = 4;
    *((_QWORD *)&v56[a3[12]].Next + 1) = a8 + 16;
    LODWORD(v56[a3[13]].Next) = 3;
    *((_DWORD *)&v56[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 48) + 20LL);
    LODWORD(v56[a3[14]].Next) = 3;
    v73 = v152;
    ProfileIdFromPacketInbound = 0;
    v75 = v155;
    *((_DWORD *)&v56[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 48) + 24LL);
    LODWORD(v56[a3[19]].Next) = 3;
    v76 = 2 * a3[19];
    *((_DWORD *)&v56[a3[19]].Next + 2) = *(_DWORD *)(a8 + 8);
    if ( *(_DWORD *)(*(_QWORD *)(v73 + 48) + 20LL) == 131 )
    {
      if ( v75 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v73);
LABEL_155:
      v138 = ProfileIdFromPacketInbound;
      v97 = v152;
      AlepFillEdgeInterfaceRelatedFields(v76, (_DWORD)a3, v152, v75, 0LL, 0LL, 0LL, a15, 0, v138, 0, (__int64)v56);
      v98 = a3[34];
      v164 = 0LL;
      v165 = 0LL;
      LODWORD(v56[v98].Next) = 0;
      LODWORD(v56[a3[35]].Next) = 4;
      *((_QWORD *)&v56[a3[35]].Next + 1) = v97 + 80;
      if ( *((_QWORD *)SpinLock + 27) )
      {
        WfpAleQueryPeerTokenInformation(SpinLock, &v165, &v164);
        if ( v164 )
        {
          *((_QWORD *)&v158 + 1) = v164 + 200;
          LODWORD(v158) = *(_DWORD *)(v164 + 64);
          LODWORD(v56[a3[9]].Next) = 16;
          *((_QWORD *)&v56[a3[9]].Next + 1) = &v158;
        }
        if ( v165 )
        {
          *((_QWORD *)&v171 + 1) = v165 + 200;
          v99 = &v171;
          LODWORD(v171) = *(_DWORD *)(v165 + 64);
          LODWORD(v56[a3[10]].Next) = 16;
          v100 = a3[10];
LABEL_163:
          *((_QWORD *)&v56[v100].Next + 1) = v99;
        }
      }
      else if ( a16 && a24 )
      {
        v101 = *(_QWORD *)(a24 + 496);
        *((_QWORD *)&v158 + 1) = v101 + 200;
        v102 = *(_DWORD *)(v101 + 64);
        v99 = &v158;
        LODWORD(v158) = v102;
        LODWORD(v56[a3[9]].Next) = 16;
        v100 = a3[9];
        goto LABEL_163;
      }
      if ( (SpinLock[8] & 0x2000) != 0 )
      {
        LODWORD(v56[a3[17]].Next) = 3;
        *((_DWORD *)&v56[a3[17]].Next + 2) = SpinLock[129];
      }
      LODWORD(v56[a3[18]].Next) = 3;
      *((_DWORD *)&v56[a3[18]].Next + 2) = SpinLock[66];
      LODWORD(v56[a3[40]].Next) = 3;
      *((_DWORD *)&v56[a3[40]].Next + 2) = **v68;
      v103 = v149;
      memset(v149, 0, 0x290uLL);
      *((_QWORD *)&v167 + 1) = &v167;
      *(_QWORD *)&v167 = &v167;
      v103[39].Next = (_SLIST_ENTRY *)&v167;
      if ( SpinLock[172] == 1 )
        HIDWORD(v103->Next) |= 0x80000u;
      LODWORD(v103->Next) |= 0x80u;
      *((_QWORD *)&v103->Next + 1) = &v177;
      LODWORD(v103->Next) |= 0x20u;
      v103[4].Next = *(_SLIST_ENTRY **)(*((_QWORD *)SpinLock + 61) + 32LL);
      LODWORD(v103->Next) |= 4u;
      *((_DWORD *)&v103[2].Next + 2) = a12;
      LODWORD(v103->Next) |= 0x400u;
      *((_DWORD *)&v103[2].Next + 3) = a13;
      LODWORD(v103->Next) |= 0x800u;
      LODWORD(v103[5].Next) = **v68;
      v104 = *((_QWORD *)SpinLock + 61);
      *((_QWORD *)&v172 + 1) = *(_QWORD *)(v104 + 16);
      LODWORD(v172) = *(unsigned __int16 *)(v104 + 10);
      LODWORD(v103->Next) |= 8u;
      v103[3].Next = (_SLIST_ENTRY *)&v172;
      LODWORD(v103->Next) |= 0x10u;
      *((_QWORD *)&v103[3].Next + 1) = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 56LL);
      LODWORD(v103->Next) |= 0x4000u;
      *((_QWORD *)&v103[6].Next + 1) = a18;
      v105 = v146;
      *((_WORD *)SpinLock + 200) = v146;
      KfdGetLayerCacheEpoch(v105, SpinLock + 94);
      EndpointHandle = WfpAleQueryEndpointHandle(SpinLock, v106);
      v109 = *((_QWORD *)SpinLock + 69);
      v110 = (_SLIST_ENTRY *)EndpointHandle;
      *(_QWORD *)&v173 = EndpointHandle;
      if ( v109 )
        v111 = WfpAleQueryEndpointHandle(v109, v108);
      else
        v111 = 0LL;
      LODWORD(v103->Next) |= 0x8000u;
      v176 = v111;
      v103[7].Next = v110;
      if ( v111 )
      {
        LODWORD(v103->Next) |= 0x4000000u;
        v103[12].Next = (_SLIST_ENTRY *)v111;
      }
      v112 = DWORD2(v173);
      if ( DWORD2(v173) )
      {
        LODWORD(v103->Next) |= 0x20000u;
        *((_DWORD *)&v103[7].Next + 2) = v112;
      }
      v113 = (_SLIST_ENTRY *)v174;
      if ( (_QWORD)v174 )
      {
        LODWORD(v103->Next) |= 0x10000u;
        v103[8].Next = v113;
        *((_DWORD *)&v103[8].Next + 2) = DWORD2(v174);
      }
      v114 = (_SLIST_ENTRY *)v175;
      if ( (_QWORD)v175 )
      {
        LODWORD(v103->Next) |= 0x800000u;
        v103[9].Next = v114;
        *((_DWORD *)&v103[9].Next + 2) = DWORD2(v175);
      }
      v103[17].Next = a20;
      if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, 0LL, &v166) )
      {
        LODWORD(v103->Next) |= 2u;
        v103[2].Next = v166;
        KfdAleReleaseFlowHandleForFlow(SpinLock);
      }
      LOBYTE(v103[37].Next) = *(_BYTE *)(*((_QWORD *)SpinLock + 62) + 144LL);
      *(PSLIST_ENTRY)((char *)v103 + 600) = *(PSLIST_ENTRY)(*((_QWORD *)SpinLock + 62) + 152LL);
      v117 = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 168LL);
      *((_QWORD *)&v103[38].Next + 1) = v117;
      if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v117, v115, v116) )
        v103[40] = *(PSLIST_ENTRY)(*((_QWORD *)SpinLock + 62) + 184LL);
      v119 = (__int64)v160;
      v47 = 0LL;
      if ( a17 )
      {
        *v160 = 4097;
      }
      else
      {
        v120 = KfdClassify((unsigned __int16)v153, &v153, v103, v75, 0LL, v160);
        if ( v120 )
        {
          v121 = v120;
          v122 = "KfdClassify";
LABEL_196:
          v124 = WfpReportSysErrorAsNtStatus(v118, v122, v121);
          goto LABEL_197;
        }
        v118 = *((_QWORD *)&v103[6].Next + 1);
        if ( v118 && *(_BYTE *)(v118 + 81) )
        {
          if ( !*(_DWORD *)(v118 + 8) )
            v118 = *(_QWORD *)(v118 + 336);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v118 + 84), 0xFFFFFFFF) == 1 )
          {
            v123 = *(void (__fastcall **)(__int64, _QWORD))(v118 + 24);
            *(_BYTE *)(v118 + 81) = 0;
            v123(v118, 0LL);
          }
          v124 = WfpReportSysErrorAsNtStatus(v118, "WfpAleClassify", 259LL);
          v103 = v149;
LABEL_197:
          v47 = v124;
          if ( v124 && (_DWORD)v124 != 259 )
          {
            WfpShimIndicateDiscardGeneral((unsigned __int16)v153, (unsigned int)&v153, (_DWORD)v103, v75, 0, v119);
LABEL_208:
            if ( v47 )
            {
              IsLayerEmpty = (__int64)WfpReportError(v47, (int)"WfpAleClassify");
            }
            else
            {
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
                    (unsigned int)&WPP_1df83f4cad1b3d8d8920cbcc9ec63e08_Traceguids,
                    *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
                    **(_QWORD **)(v161 + 16),
                    v143,
                    v162,
                    v141,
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
                  (unsigned int)&WPP_1df83f4cad1b3d8d8920cbcc9ec63e08_Traceguids,
                  *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
                  **(_QWORD **)(v161 + 16),
                  v143,
                  v162,
                  v141,
                  SpinLock[6]);
              }
              IsLayerEmpty = SpinLock[8];
              if ( (IsLayerEmpty & 0x40) == 0 )
                _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x40u);
            }
LABEL_223:
            v48 = 1;
            goto LABEL_224;
          }
LABEL_200:
          v125 = 0LL;
          if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
            v125 = 16LL;
          if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v125) )
          {
            if ( v75 )
              v126 = *(_QWORD *)(v75 + 248) & 0x7FFFFFFFFFFFFFFFLL;
            else
              v126 = *((_QWORD *)&v103[31].Next + 1);
            IndicateAleSuccessAudit(
              (unsigned __int16)v153,
              (unsigned int)&v153,
              (_DWORD)v103,
              *(_QWORD *)(v119 + 16),
              v126);
          }
          goto LABEL_208;
        }
        if ( *(_DWORD *)v119 != 4097 )
          goto LABEL_200;
      }
      v121 = 3221225506LL;
      v122 = "WfpAleClassify";
      goto LABEL_196;
    }
    if ( !v75 )
    {
      ProfileIdFromPacketInbound = *(_DWORD *)(v73 + 56);
      goto LABEL_155;
    }
    v77 = *(_DWORD *)(v75 + 272);
    v76 = 0;
    v147 = 0;
    v78 = 0;
    v151 = 0;
    v79 = 0;
    if ( !v77 )
      goto LABEL_149;
    ThreadObjectCompartmentId = **(_DWORD **)v73;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v81 = KfRaiseIrql(2u);
    memset(&v180, 0, sizeof(v180));
    _InterlockedIncrement(&dword_1C01FF7F8);
    if ( !KeTestSpinLock(&qword_1C01FF7F0) )
    {
      _InterlockedDecrement(&dword_1C01FF7F8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FF7F0, &v180);
      _InterlockedIncrement(&dword_1C01FF7F8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
    }
    v82 = (_QWORD **)(qword_1C01FF7E8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FF7E4 - 1)));
    v83 = *v82;
    if ( *v82 == v82 )
    {
LABEL_99:
      v84 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v84 = v83 - 6;
        if ( *((_DWORD *)v83 - 12) == ThreadObjectCompartmentId )
          break;
        v83 = (_QWORD *)*v83;
        if ( v83 == v82 )
          goto LABEL_99;
      }
      _InterlockedIncrement((volatile signed __int32 *)v84 + 8);
    }
    _InterlockedDecrement(&dword_1C01FF7F8);
    KeLowerIrql(v81);
    if ( v84 )
    {
      v85 = KfRaiseIrql(2u);
      memset(&v181, 0, sizeof(v181));
      _InterlockedIncrement((volatile signed __int32 *)v84 + 38);
      if ( !KeTestSpinLock(v84 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v84 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v84 + 18, &v181);
        _InterlockedIncrement((volatile signed __int32 *)v84 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v181);
      }
      v86 = (_QWORD *)v84[20];
      if ( v86 == v84 + 20 )
      {
LABEL_106:
        v87 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v87 = v86 - 22;
          if ( *((_DWORD *)v86 - 42) == v77 )
            break;
          v86 = (_QWORD *)*v86;
          if ( v86 == v84 + 20 )
            goto LABEL_106;
        }
        _InterlockedIncrement((volatile signed __int32 *)v87 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v84 + 38);
      KeLowerIrql(v85);
      if ( *((int *)v84 + 8) <= 0 )
        goto LABEL_138;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v84 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v84[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v84);
      if ( v87 )
      {
        v88 = *((_DWORD *)v87 + 38) <= 0;
        ProfileIdFromPacketInbound = *((_DWORD *)v87 + 14);
        v151 = 1;
        if ( !v88 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v87 + 38, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              (PIO_WORKITEM)v87[18],
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              v87);
          goto LABEL_114;
        }
LABEL_138:
        KeBugCheck(0x1Cu);
      }
    }
LABEL_114:
    v89 = **(_DWORD **)v152;
    if ( !v89 )
      v89 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v90 = KfRaiseIrql(2u);
    memset(&v182, 0, sizeof(v182));
    _InterlockedIncrement(dword_1C01F9D88);
    if ( !KeTestSpinLock(&qword_1C01F9D80) )
    {
      _InterlockedDecrement(dword_1C01F9D88);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F9D80, &v182);
      _InterlockedIncrement(dword_1C01F9D88);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v182);
    }
    v91 = (_QWORD **)(qword_1C01F9D78 + 16LL * (v89 & (unsigned int)(dword_1C01F9D74 - 1)));
    v92 = *v91;
    if ( *v91 == v91 )
    {
LABEL_121:
      v93 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v93 = v92 - 6;
        if ( *((_DWORD *)v92 - 12) == v89 )
          break;
        v92 = (_QWORD *)*v92;
        if ( v92 == v91 )
          goto LABEL_121;
      }
      _InterlockedIncrement((volatile signed __int32 *)v93 + 8);
    }
    _InterlockedDecrement(dword_1C01F9D88);
    KeLowerIrql(v90);
    if ( v93 )
    {
      v94 = KfRaiseIrql(2u);
      memset(&v183, 0, sizeof(v183));
      _InterlockedIncrement((volatile signed __int32 *)v93 + 38);
      if ( !KeTestSpinLock(v93 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v93 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v93 + 18, &v183);
        _InterlockedIncrement((volatile signed __int32 *)v93 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v183);
      }
      v95 = (_QWORD *)v93[20];
      if ( v95 == v93 + 20 )
      {
LABEL_128:
        v96 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v96 = v95 - 22;
          if ( *((_DWORD *)v95 - 42) == v77 )
            break;
          v95 = (_QWORD *)*v95;
          if ( v95 == v93 + 20 )
            goto LABEL_128;
        }
        _InterlockedIncrement((volatile signed __int32 *)v96 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v93 + 38);
      KeLowerIrql(v94);
      if ( *((int *)v93 + 8) <= 0 )
        goto LABEL_141;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v93 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v93[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v93);
      if ( v96 )
      {
        v88 = *((_DWORD *)v96 + 38) <= 0;
        v79 = 1;
        v76 = *((_DWORD *)v96 + 14);
        v148 = 1;
        v147 = v76;
        if ( !v88 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v96 + 38, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(
              (PIO_WORKITEM)v96[18],
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              v96);
            v76 = v147;
            v79 = v148;
          }
LABEL_143:
          v78 = v151;
          if ( v151 )
          {
            if ( !v79 )
            {
              v56 = ListEntry;
              goto LABEL_150;
            }
          }
          else if ( v79 )
          {
            v56 = ListEntry;
            ProfileIdFromPacketInbound = v76;
            goto LABEL_151;
          }
          v56 = ListEntry;
          if ( ProfileIdFromPacketInbound < v76 )
          {
LABEL_150:
            if ( v78 )
            {
LABEL_153:
              v75 = v155;
              v68 = (_DWORD **)a8;
              goto LABEL_155;
            }
LABEL_151:
            if ( !v79 )
              ProfileIdFromPacketInbound = *(_DWORD *)(v152 + 56);
            goto LABEL_153;
          }
LABEL_149:
          ProfileIdFromPacketInbound = v76;
          goto LABEL_150;
        }
LABEL_141:
        KeBugCheck(0x1Cu);
      }
    }
    v76 = v147;
    v79 = v147;
    goto LABEL_143;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v149) )
      goto LABEL_19;
    v41 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v42 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v43 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v41 < *(_DWORD *)gIncomingValuesLookasideList )
      v43 = v41;
    v44 = *(_QWORD *)(v42 + 8 * v43);
    if ( !*(_BYTE *)(v44 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v42 + 8 * v43));
    ++*(_DWORD *)(v44 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v44) < *(_WORD *)(v44 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v44, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v44 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v44 + 56))(ListEntry, v44);
    }
  }
  ListEntry = 0LL;
  v149 = 0LL;
  if ( v139 )
  {
    if ( gWfpPerProContext )
    {
      v45 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v45 - 4) <= 1 )
        *v45 = 0;
    }
    KeLowerIrql(v26);
  }
  IsLayerEmpty = WfpReportSysErrorAsNtStatus(v40, "WfpAlepAuthorizeAccept", 3221225626LL);
  v47 = IsLayerEmpty;
  v48 = 0;
LABEL_224:
  if ( *((_QWORD *)&v159 + 1) )
  {
    IsLayerEmpty = WfpPoolFree((void **)&v159 + 1);
    *((_QWORD *)&v159 + 1) = 0LL;
    LODWORD(v159) = 0;
  }
  if ( v156 )
    IsLayerEmpty = WfpAleDecrementWaitRef(v156 + 26);
  if ( v48 )
  {
    LODWORD(IsLayerEmpty) = HIDWORD(KeGetPcr()[1].LockArray);
    v127 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * IsLayerEmpty);
    KfdReleaseTerminatingFilters(v149[39].Next);
    if ( ListEntry == v127[3] )
    {
      *((_BYTE *)v127 + 32) = 0;
    }
    else
    {
      v128 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v129 = *((_QWORD *)gMetadataLookasideList + 4);
      v130 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v128 < *(_DWORD *)gMetadataLookasideList )
        v130 = v128;
      v131 = *(_QWORD *)(v129 + 8 * v130);
      if ( !*(_BYTE *)(v131 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v129 + 8 * v130));
      ++*(_DWORD *)(v131 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v131) < *(_WORD *)(v131 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v131, v149);
      }
      else
      {
        ++*(_DWORD *)(v131 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v131 + 56))(v149, v131);
      }
      v132 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v133 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v134 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v132 < *(_DWORD *)gIncomingValuesLookasideList )
        v134 = v132;
      v135 = *(_QWORD *)(v133 + 8 * v134);
      if ( !*(_BYTE *)(v135 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v133 + 8 * v134));
      ++*(_DWORD *)(v135 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v135) < *(_WORD *)(v135 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v135, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v135 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v135 + 56))(ListEntry, v135);
      }
    }
    if ( v139 )
    {
      if ( gWfpPerProContext )
      {
        v136 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v136 - 4) <= 1 )
          *v136 = 0;
      }
      KeLowerIrql(v144);
    }
  }
  if ( v47 )
    WfpReportError(v47, (int)"WfpAlepAuthorizeAccept");
  return v47;
}
