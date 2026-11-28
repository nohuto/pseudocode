/*
 * XREFs of WfpAlepAuthorizeReceive @ 0x1C00268A0
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C0025CB0 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C000387C (WfpAlepFreePeerInformation.c)
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpTraceFilterEngineEnabled @ 0x1C0008D8C (WfpTraceFilterEngineEnabled.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0020090 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IndicateDropAudit @ 0x1C00288E0 (IndicateDropAudit.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0034FF4 (WfpGetProfileIdFromPacketInbound.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C00640A0 (SetEndpointLocalOnlyFiltering.c)
 *     WfpAleDecrementWaitRef @ 0x1C00674F4 (WfpAleDecrementWaitRef.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C007133C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0074650 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0095944 (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012B4F4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C012BC24 (IndicateVetoAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012F9CC (WfpAleTransferAleIpsecContext.c)
 *     AleSetFlowPreclassified @ 0x1C0131854 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132C14 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C01371D4 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C0137254 (WPP_SF__IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013DCA0 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013E174 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C013F018 (WfpAleReleasePeerInformation.c)
 *     WPP_SF_sD @ 0x1C014CA60 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpAlepAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _OWORD *a8,
        __int16 a9,
        char a10,
        char a11,
        __int64 a12,
        _DWORD *a13,
        __int16 a14,
        _QWORD *a15,
        __int64 a16,
        char a17,
        char a18,
        int a19,
        int a20,
        int a21,
        int a22,
        __int64 a23,
        int a24,
        PKSPIN_LOCK SpinLock,
        __int64 a26,
        _QWORD *a27,
        char a28,
        char a29,
        char a30,
        __int64 a31,
        __int64 a32,
        _QWORD *a33,
        __int64 a34)
{
  char *v34; // rbx
  __int64 v35; // r15
  __int64 v36; // rsi
  __int16 v38; // di
  PKSPIN_LOCK v39; // r13
  KIRQL v40; // r15
  _QWORD *v41; // rdx
  PVOID v42; // rcx
  const void *v43; // rdx
  const void *v44; // rcx
  bool v45; // zf
  __int64 v46; // rax
  unsigned int v47; // ebx
  int v48; // r12d
  __int64 v49; // rcx
  unsigned int v50; // edx
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // rbx
  _DWORD *v54; // rcx
  __int64 inserted; // rsi
  char v56; // bl
  __int16 v57; // r14
  __int16 v58; // r15
  int v59; // edi
  char *v60; // rdx
  _DWORD *v61; // rcx
  int v62; // eax
  __int16 v63; // ax
  __int64 v64; // rcx
  unsigned int v65; // eax
  __int64 v66; // rcx
  __int64 v67; // rax
  int v68; // eax
  PSLIST_ENTRY v69; // rdi
  PSLIST_ENTRY v70; // rbx
  unsigned __int16 *v71; // r12
  __int64 v72; // r8
  void *v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rax
  int v77; // r9d
  _SLIST_ENTRY *v78; // rcx
  int v79; // ecx
  int v80; // edx
  int v81; // ecx
  int v82; // eax
  int v83; // edx
  int v84; // ecx
  __int64 v85; // r8
  int **v86; // rsi
  unsigned int ProfileIdFromPacketInbound; // r15d
  __int64 v88; // rcx
  _QWORD *v89; // r8
  unsigned int v90; // eax
  int v91; // ecx
  int v92; // r14d
  int v93; // eax
  int v94; // edx
  int ThreadObjectCompartmentId; // edi
  KIRQL v96; // si
  _QWORD **v97; // rcx
  _QWORD *v98; // rax
  _QWORD *v99; // rbx
  KIRQL v100; // si
  _QWORD *v101; // rax
  _QWORD *v102; // rdi
  bool v103; // cc
  int v104; // ebx
  KIRQL v105; // si
  _QWORD **v106; // rcx
  _QWORD *v107; // rax
  _QWORD *v108; // rdi
  KIRQL v109; // si
  _QWORD *v110; // rax
  volatile signed __int32 *v111; // rbx
  __int128 *v112; // rcx
  __int64 v113; // rax
  __int64 v114; // rcx
  int v115; // eax
  __int64 v116; // r15
  int v117; // ecx
  __int64 *v118; // r14
  int v119; // eax
  __int64 v120; // rax
  __int64 v121; // rcx
  _QWORD *v122; // rcx
  __int64 v123; // rax
  __int64 v124; // rdx
  __int64 v125; // r8
  PSLIST_ENTRY v126; // rdi
  __int64 v127; // rcx
  __int64 v128; // rcx
  __int64 v129; // r12
  __int64 v130; // rax
  PDEVICE_OBJECT v131; // rcx
  __int64 v132; // rbx
  unsigned int v133; // eax
  __int64 v134; // rcx
  __int64 v135; // rcx
  void (__fastcall *v136)(__int64, _QWORD); // rax
  BOOL v137; // eax
  __int64 v138; // rdx
  __int64 v139; // rax
  __int64 v140; // r15
  unsigned __int16 v141; // r12
  unsigned __int16 v142; // bx
  __int64 v143; // r14
  __int64 v144; // rax
  int v145; // r15d
  __int64 v146; // rax
  _OWORD *v147; // rcx
  _OWORD *v148; // rax
  __int128 v149; // xmm0
  __int128 v150; // xmm1
  __int128 v151; // xmm0
  __int128 v152; // xmm1
  __int128 v153; // xmm0
  __int128 v154; // xmm1
  __int128 v155; // xmm0
  __int128 v156; // xmm1
  __int64 v157; // r12
  __int128 v158; // xmm1
  __int64 v159; // r9
  unsigned int v160; // eax
  __int64 v161; // rcx
  __int16 v162; // r14
  int v163; // edx
  int v164; // ecx
  int v165; // edx
  int v166; // eax
  __int64 v167; // rdi
  volatile signed __int32 *v168; // rdx
  __int128 *v169; // rcx
  int v170; // r9d
  char v171; // al
  char v172; // dl
  __int64 v173; // rdx
  char v174; // dl
  KSPIN_LOCK v175; // rcx
  __int64 v176; // rax
  PSLIST_ENTRY *v177; // rbx
  unsigned int v178; // r8d
  __int64 v179; // r9
  __int64 v180; // rax
  __int64 v181; // rbx
  unsigned int v182; // r8d
  __int64 v183; // r9
  __int64 v184; // rax
  __int64 v185; // rbx
  _DWORD *v186; // rcx
  char v188; // [rsp+C0h] [rbp-80h]
  char v189; // [rsp+C1h] [rbp-7Fh]
  KIRQL v190; // [rsp+C2h] [rbp-7Eh]
  __int16 v191; // [rsp+C8h] [rbp-78h]
  PSLIST_ENTRY v194; // [rsp+D8h] [rbp-68h] BYREF
  __int16 v195; // [rsp+E0h] [rbp-60h]
  PSLIST_ENTRY ListEntry; // [rsp+E8h] [rbp-58h] BYREF
  int v197; // [rsp+F0h] [rbp-50h]
  int v198; // [rsp+F4h] [rbp-4Ch]
  __int64 v199; // [rsp+F8h] [rbp-48h]
  unsigned int v200; // [rsp+100h] [rbp-40h]
  int v201; // [rsp+104h] [rbp-3Ch]
  int v202; // [rsp+108h] [rbp-38h]
  int v203; // [rsp+10Ch] [rbp-34h]
  int v204; // [rsp+110h] [rbp-30h] BYREF
  unsigned __int16 *v205; // [rsp+118h] [rbp-28h]
  __int64 v206; // [rsp+120h] [rbp-20h]
  __int64 v207; // [rsp+128h] [rbp-18h]
  __int128 v208; // [rsp+130h] [rbp-10h] BYREF
  int v209; // [rsp+140h] [rbp+0h] BYREF
  int v210; // [rsp+144h] [rbp+4h]
  __int64 v211; // [rsp+148h] [rbp+8h]
  int v212; // [rsp+150h] [rbp+10h]
  __int64 v213; // [rsp+158h] [rbp+18h]
  __int64 v214; // [rsp+160h] [rbp+20h]
  _QWORD *v215; // [rsp+168h] [rbp+28h]
  __int64 v216; // [rsp+170h] [rbp+30h]
  int v217; // [rsp+178h] [rbp+38h] BYREF
  __int128 v218; // [rsp+180h] [rbp+40h] BYREF
  __int128 v219; // [rsp+190h] [rbp+50h] BYREF
  __int128 v220; // [rsp+1A0h] [rbp+60h] BYREF
  __int64 v221; // [rsp+1B0h] [rbp+70h]
  _QWORD *v222; // [rsp+1B8h] [rbp+78h]
  __int64 v223; // [rsp+1C0h] [rbp+80h] BYREF
  __int64 v224; // [rsp+1C8h] [rbp+88h]
  KSPIN_LOCK v225; // [rsp+1D0h] [rbp+90h] BYREF
  __int64 v226; // [rsp+1D8h] [rbp+98h] BYREF
  __int64 v227; // [rsp+1E0h] [rbp+A0h] BYREF
  _SLIST_ENTRY *v228; // [rsp+1E8h] [rbp+A8h] BYREF
  __int128 v229; // [rsp+1F0h] [rbp+B0h] BYREF
  __int128 v230; // [rsp+200h] [rbp+C0h] BYREF
  __int128 v231; // [rsp+210h] [rbp+D0h] BYREF
  __int128 v232; // [rsp+220h] [rbp+E0h] BYREF
  __int128 v233; // [rsp+230h] [rbp+F0h] BYREF
  __int128 v234; // [rsp+240h] [rbp+100h] BYREF
  __int128 v235; // [rsp+250h] [rbp+110h] BYREF
  __int128 v236; // [rsp+260h] [rbp+120h] BYREF
  __int64 v237; // [rsp+270h] [rbp+130h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+278h] [rbp+138h] BYREF
  struct _KLOCK_QUEUE_HANDLE v239; // [rsp+290h] [rbp+150h] BYREF
  struct _KLOCK_QUEUE_HANDLE v240; // [rsp+2A8h] [rbp+168h] BYREF
  struct _KLOCK_QUEUE_HANDLE v241; // [rsp+2C0h] [rbp+180h] BYREF
  struct _KLOCK_QUEUE_HANDLE v242; // [rsp+2D8h] [rbp+198h] BYREF
  _DWORD v243[2]; // [rsp+2F0h] [rbp+1B0h] BYREF
  __int64 v244; // [rsp+2F8h] [rbp+1B8h]
  __int64 v245; // [rsp+300h] [rbp+1C0h]
  __int128 v246; // [rsp+308h] [rbp+1C8h]
  _OWORD Source2[5]; // [rsp+320h] [rbp+1E0h] BYREF
  _OWORD v248[41]; // [rsp+370h] [rbp+230h] BYREF
  __int128 v249; // [rsp+600h] [rbp+4C0h] BYREF

  v34 = 0LL;
  v35 = a32;
  v36 = a23;
  v38 = a9;
  v39 = SpinLock;
  v197 = a5;
  v214 = a12;
  v195 = a14;
  v215 = a15;
  v188 = a17;
  v207 = a1;
  v203 = a24;
  v221 = a34;
  v222 = a33;
  *a33 = 0LL;
  v213 = v35;
  v40 = 0;
  v237 = 0LL;
  v198 = 0;
  v205 = a3;
  v206 = a6;
  v211 = a7;
  v191 = a9;
  v199 = v36;
  v216 = 0LL;
  v224 = 0LL;
  v226 = 0LL;
  v227 = 0LL;
  v204 = 0;
  ListEntry = 0LL;
  v232 = 0LL;
  v194 = 0LL;
  v220 = 0LL;
  v189 = 0;
  v233 = 0LL;
  v190 = 0;
  v219 = 0LL;
  v202 = 0;
  v234 = 0LL;
  v228 = 0LL;
  v235 = 0LL;
  v208 = 0LL;
  v229 = 0LL;
  v236 = 0LL;
  v41 = (_QWORD *)WfpNblInfoGet(v36);
  if ( !v41 || (v42 = MmBadPointer, v41 == MmBadPointer) )
  {
    v42 = MmBadPointer;
    if ( v41 == MmBadPointer )
      v34 = (char *)MmBadPointer;
  }
  else
  {
    v34 = (char *)v41[1];
  }
  if ( v36 && v34 && v34 != v42 )
  {
    memset(Source2, 0, sizeof(Source2));
    if ( RtlCompareMemory(v34 + 176, Source2, 0x50uLL) != 80 )
    {
      WfpAleTransferAleIpsecContext(v34 + 176, v39 + 17);
      _InterlockedDecrement(&gAleASyncCount);
      v38 = a9;
    }
    if ( *((_QWORD *)v34 + 39) )
    {
      v43 = **(const void ***)(a7 + 16);
      v44 = **(const void ***)(*((_QWORD *)v34 + 37) + 16LL);
      if ( a4 == 2 )
        v45 = RtlCompareMemory(v44, v43, 4uLL) == 4;
      else
        v45 = RtlCompareMemory(v44, v43, 0x10uLL) == 16;
      if ( !v45 )
        v211 = *((_QWORD *)v34 + 37);
      if ( v38 != *((_WORD *)v34 + 152) )
        v38 = *((_WORD *)v34 + 152);
      HIDWORD(v42) = 0;
      v224 = *((_QWORD *)v34 + 37);
      v46 = *((_QWORD *)v34 + 39);
      *((_QWORD *)v34 + 39) = 0LL;
      v191 = v38;
      *((_QWORD *)v34 + 37) = 0LL;
      _InterlockedDecrement(&gAleASyncCount);
      v216 = v46;
    }
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v40 = WfpRaiseIrqlToDispatchLevel();
    v190 = v40;
    v189 = 1;
  }
  LODWORD(v42) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * (_QWORD)v42 + 32) )
  {
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * (_QWORD)v42 + 3);
    v194 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * (_QWORD)v42 + 2);
    *((_BYTE *)gPerProcessorContext + 72 * (_QWORD)v42 + 32) = 1;
LABEL_24:
    if ( a4 == 2 )
    {
      v47 = 82;
      v48 = 85;
    }
    else
    {
      v47 = 86;
      v48 = 89;
    }
    v57 = v191;
    v58 = v195;
    while ( 1 )
    {
      v209 = 0;
      inserted = 0LL;
      v225 = 0LL;
      v59 = 0;
      v212 = 0;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v231 = 0LL;
      if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)v47) )
      {
        LOWORD(v231) = v47;
        v218 = 0LL;
        v60 = &aWfpaleplookupt[4 * v47];
        DWORD1(v231) = *(unsigned __int16 *)v60;
        *((_QWORD *)&v231 + 1) = &v218;
        switch ( v47 )
        {
          case 'R':
          case 'V':
            v61 = a8;
            goto LABEL_46;
          case 'S':
          case 'W':
            v61 = a13;
LABEL_46:
            if ( !v61 )
              goto LABEL_59;
            v62 = 3;
            if ( a4 != 2 )
              v62 = 11;
            if ( *v61 != v62 )
              goto LABEL_59;
            *(&v218 + *((unsigned __int16 *)v60 + 1)) = *(_OWORD *)v61;
            break;
          case 'T':
          case 'X':
            v63 = v57;
            goto LABEL_54;
          case 'U':
          case 'Y':
            v63 = v58;
LABEL_54:
            v64 = 2LL * *((unsigned __int16 *)v60 + 1);
            *((_DWORD *)&v218 + 2 * v64) = 2;
            *((_WORD *)&v218 + 4 * v64 + 4) = __ROR2__(v63, 8);
            break;
          default:
            __fastfail(0x25u);
        }
        v65 = KfdPreClassify((unsigned __int16)v47, &v231, &v225);
        if ( v65 )
        {
          v67 = WfpReportSysErrorAsNtStatus(v66, "KfdPreClassify", v65);
          inserted = v67;
          if ( v67 )
            WfpReportError(v67, (int)"WfpAlePreClassifyForLayer");
        }
        else
        {
          v59 = 1;
          v212 = 1;
        }
      }
LABEL_59:
      if ( inserted )
        break;
      if ( v59 )
      {
        AleSetFlowPreclassified(v39, v47);
        KfdGetLayerPreclassifyEpoch((unsigned __int16)v47, &v209);
        KeAcquireInStackQueuedSpinLock(v39, &LockHandle);
        while ( *((_DWORD *)v39 + 2) )
          ;
        v68 = (int)(v47 - 82) % 4;
        v39[v68 + 56] = v225;
        *((_DWORD *)v39 + v68 + 96) = v209;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v57 = v191;
        v58 = v195;
      }
      if ( (int)++v47 > v48 )
        goto LABEL_68;
    }
    WfpReportError(inserted, (int)"WfpAlePreClassify");
LABEL_68:
    if ( inserted )
      goto LABEL_318;
    v69 = ListEntry;
    memset(ListEntry, 0, 0x270uLL);
    v70 = v194;
    memset(v194, 0, 0x290uLL);
    v71 = v205;
    v72 = v207;
    v73 = &gAleNullSid;
    *((_QWORD *)&v229 + 1) = &v229;
    *(_QWORD *)&v229 = &v229;
    v70[39].Next = (_SLIST_ENTRY *)&v229;
    v74 = *(_QWORD *)(v72 + 488);
    LOWORD(v208) = a2;
    DWORD1(v208) = *v71;
    *((_QWORD *)&v208 + 1) = v69;
    *((_QWORD *)&v232 + 1) = *(_QWORD *)(v74 + 16);
    LODWORD(v232) = *(unsigned __int16 *)(v74 + 10);
    LODWORD(v69[v71[1]].Next) = 12;
    *((_QWORD *)&v69[v71[1]].Next + 1) = &v232;
    v75 = *(_QWORD *)(v72 + 496);
    *((_QWORD *)&v233 + 1) = v75 + 200;
    LODWORD(v233) = *(_DWORD *)(v75 + 64);
    LODWORD(v69[v71[2]].Next) = 16;
    *((_QWORD *)&v69[v71[2]].Next + 1) = &v233;
    if ( *(_QWORD *)(*(_QWORD *)(v72 + 496) + 256LL) )
      v73 = *(void **)(*(_QWORD *)(v72 + 496) + 256LL);
    LODWORD(v69[v71[37]].Next) = 13;
    *((_QWORD *)&v69[v71[37]].Next + 1) = v73;
    v76 = *(_QWORD *)(*(_QWORD *)(v72 + 496) + 136LL);
    if ( v76 )
    {
      inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v76 + 8) + 32LL), &v220);
      if ( inserted )
        goto LABEL_318;
      v72 = v207;
    }
    v77 = v197;
    LODWORD(v69[v71[38]].Next) = 12;
    *((_QWORD *)&v69[v71[38]].Next + 1) = &v220;
    v78 = (_SLIST_ENTRY *)a13;
    v69[v71[3]] = *(PSLIST_ENTRY)a8;
    v69[v71[7]] = *v78;
    LODWORD(v69[v71[41]].Next) = 20;
    *((_QWORD *)&v69[v71[41]].Next + 1) = v39 + 56;
    LODWORD(v69[v71[43]].Next) = 20;
    *((_QWORD *)&v69[v71[43]].Next + 1) = v39 + 57;
    v79 = 0;
    LODWORD(v69[v71[6]].Next) = 1;
    *((_BYTE *)&v69[v71[6]].Next + 8) = v77;
    LODWORD(v69[v71[16]].Next) = 3;
    if ( v39 != (PKSPIN_LOCK)-136LL )
    {
      v79 = 2 * (v39[21] & 1);
      if ( (v39[21] & 0x800) != 0 )
        v79 |= 0x10000u;
    }
    v80 = v79 | 1;
    if ( !v188 )
      v80 = v79;
    v81 = v80 | 0x10;
    if ( (*(_DWORD *)(v72 + 32) & 0x10) == 0 )
      v81 = v80;
    v82 = v81 | 0x400000;
    if ( !a28 )
      v82 = v81;
    v83 = v82 | 0x800000;
    if ( !a29 )
      v83 = v82;
    v84 = v83 | 0x1000000;
    if ( !a30 )
      v84 = v83;
    *((_DWORD *)&v69[v71[16]].Next + 2) = v84;
    if ( a4 == 2 )
    {
      if ( v77 != 1 )
      {
LABEL_89:
        LODWORD(v69[v71[5]].Next) = 2;
        *((_WORD *)&v69[v71[5]].Next + 4) = __ROR2__(v57, 8);
        LODWORD(v69[v71[8]].Next) = 2;
        *((_WORD *)&v69[v71[8]].Next + 4) = __ROR2__(v58, 8);
        LODWORD(v69[v71[42]].Next) = 20;
        *((_QWORD *)&v69[v71[42]].Next + 1) = v39 + 58;
        LODWORD(v69[v71[44]].Next) = 20;
        *((_QWORD *)&v69[v71[44]].Next + 1) = v39 + 59;
        goto LABEL_90;
      }
    }
    else if ( a4 != 23 || v77 != 58 )
    {
      goto LABEL_89;
    }
    v89 = v215;
    LODWORD(v69[v71[5]].Next) = 2;
    *((_WORD *)&v69[v71[5]].Next + 4) = *((unsigned __int8 *)v89 + 4);
    LODWORD(v69[v71[8]].Next) = 2;
    *((_WORD *)&v69[v71[8]].Next + 4) = *((unsigned __int8 *)v89 + 5);
    LODWORD(v69[v71[34]].Next) = 2;
    *((_WORD *)&v69[v71[34]].Next + 4) = *((unsigned __int8 *)v89 + 4);
    v90 = *((unsigned __int8 *)v89 + 4);
    if ( a4 == 2 )
    {
      if ( (unsigned __int8)v90 > 0x12u || (v91 = 418049, !_bittest(&v91, v90)) )
      {
LABEL_90:
        v85 = v211;
        v86 = (int **)v206;
        ProfileIdFromPacketInbound = 0;
        LODWORD(v69[v71[4]].Next) = 1;
        *((_BYTE *)&v69[v71[4]].Next + 8) = a10;
        LODWORD(v69[v71[12]].Next) = 4;
        *((_QWORD *)&v69[v71[12]].Next + 1) = &a11;
        LODWORD(v69[v71[19]].Next) = 3;
        *((_DWORD *)&v69[v71[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v85 + 8) + 8LL);
        LODWORD(v69[v71[13]].Next) = 3;
        *((_DWORD *)&v69[v71[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v85 + 8) + 48LL) + 20LL);
        LODWORD(v69[v71[14]].Next) = 3;
        v88 = *(_QWORD *)(*(_QWORD *)(v85 + 8) + 48LL);
        *((_DWORD *)&v69[v71[14]].Next + 2) = *(_DWORD *)(v88 + 24);
        if ( v86[6][5] == 131 )
        {
          if ( v199 )
            ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v86);
          goto LABEL_167;
        }
        if ( !v199 )
        {
          ProfileIdFromPacketInbound = *((_DWORD *)v86 + 14);
          goto LABEL_167;
        }
        v92 = *(_DWORD *)(v199 + 272);
        v88 = 0LL;
        v200 = 0;
        v93 = 0;
        v210 = 0;
        v94 = 0;
        if ( !v92 )
          goto LABEL_160;
        ThreadObjectCompartmentId = **v86;
        if ( !ThreadObjectCompartmentId )
          ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v96 = KfRaiseIrql(2u);
        memset(&v239, 0, sizeof(v239));
        _InterlockedIncrement(&dword_1C01FF7F8);
        if ( !KeTestSpinLock(&qword_1C01FF7F0) )
        {
          _InterlockedDecrement(&dword_1C01FF7F8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FF7F0, &v239);
          _InterlockedIncrement(&dword_1C01FF7F8);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v239);
        }
        v97 = (_QWORD **)(qword_1C01FF7E8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FF7E4 - 1)));
        v98 = *v97;
        if ( *v97 == v97 )
        {
LABEL_110:
          v99 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v99 = v98 - 6;
            if ( *((_DWORD *)v98 - 12) == ThreadObjectCompartmentId )
              break;
            v98 = (_QWORD *)*v98;
            if ( v98 == v97 )
              goto LABEL_110;
          }
          _InterlockedIncrement((volatile signed __int32 *)v99 + 8);
        }
        _InterlockedDecrement(&dword_1C01FF7F8);
        KeLowerIrql(v96);
        if ( v99 )
        {
          v100 = KfRaiseIrql(2u);
          memset(&v240, 0, sizeof(v240));
          _InterlockedIncrement((volatile signed __int32 *)v99 + 38);
          if ( !KeTestSpinLock(v99 + 18) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v99 + 38);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v99 + 18, &v240);
            _InterlockedIncrement((volatile signed __int32 *)v99 + 38);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v240);
          }
          v101 = (_QWORD *)v99[20];
          if ( v101 == v99 + 20 )
          {
LABEL_117:
            v102 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v102 = v101 - 22;
              if ( *((_DWORD *)v101 - 42) == v92 )
                break;
              v101 = (_QWORD *)*v101;
              if ( v101 == v99 + 20 )
                goto LABEL_117;
            }
            _InterlockedIncrement((volatile signed __int32 *)v102 + 38);
          }
          _InterlockedDecrement((volatile signed __int32 *)v99 + 38);
          KeLowerIrql(v100);
          if ( *((int *)v99 + 8) <= 0 )
            goto LABEL_149;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v99 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem((PIO_WORKITEM)v99[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v99);
          if ( v102 )
          {
            v103 = *((_DWORD *)v102 + 38) <= 0;
            ProfileIdFromPacketInbound = *((_DWORD *)v102 + 14);
            v210 = 1;
            if ( !v103 )
            {
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v102 + 38, 0xFFFFFFFF) == 1 )
                IoQueueWorkItem(
                  (PIO_WORKITEM)v102[18],
                  (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
                  DelayedWorkQueue,
                  v102);
              goto LABEL_125;
            }
LABEL_149:
            KeBugCheck(0x1Cu);
          }
        }
LABEL_125:
        v104 = **(_DWORD **)v206;
        if ( !v104 )
          v104 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v105 = KfRaiseIrql(2u);
        memset(&v241, 0, sizeof(v241));
        _InterlockedIncrement(dword_1C01F9D88);
        if ( !KeTestSpinLock(&qword_1C01F9D80) )
        {
          _InterlockedDecrement(dword_1C01F9D88);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F9D80, &v241);
          _InterlockedIncrement(dword_1C01F9D88);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v241);
        }
        v106 = (_QWORD **)(qword_1C01F9D78 + 16LL * (v104 & (unsigned int)(dword_1C01F9D74 - 1)));
        v107 = *v106;
        if ( *v106 == v106 )
        {
LABEL_132:
          v108 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v108 = v107 - 6;
            if ( *((_DWORD *)v107 - 12) == v104 )
              break;
            v107 = (_QWORD *)*v107;
            if ( v107 == v106 )
              goto LABEL_132;
          }
          _InterlockedIncrement((volatile signed __int32 *)v108 + 8);
        }
        _InterlockedDecrement(dword_1C01F9D88);
        KeLowerIrql(v105);
        if ( v108 )
        {
          v109 = KfRaiseIrql(2u);
          memset(&v242, 0, sizeof(v242));
          _InterlockedIncrement((volatile signed __int32 *)v108 + 38);
          if ( !KeTestSpinLock(v108 + 18) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v108 + 38);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v108 + 18, &v242);
            _InterlockedIncrement((volatile signed __int32 *)v108 + 38);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v242);
          }
          v110 = (_QWORD *)v108[20];
          if ( v110 == v108 + 20 )
          {
LABEL_139:
            v111 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v111 = (volatile signed __int32 *)(v110 - 22);
              if ( *((_DWORD *)v110 - 42) == v92 )
                break;
              v110 = (_QWORD *)*v110;
              if ( v110 == v108 + 20 )
                goto LABEL_139;
            }
            _InterlockedIncrement(v111 + 38);
          }
          _InterlockedDecrement((volatile signed __int32 *)v108 + 38);
          KeLowerIrql(v109);
          if ( *((int *)v108 + 8) <= 0 )
            goto LABEL_152;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v108 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem((PIO_WORKITEM)v108[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v108);
          if ( v111 )
          {
            v103 = *((_DWORD *)v111 + 38) <= 0;
            v88 = *((unsigned int *)v111 + 14);
            v94 = 1;
            v201 = 1;
            v200 = v88;
            if ( !v103 )
            {
              if ( _InterlockedExchangeAdd(v111 + 38, 0xFFFFFFFF) == 1 )
              {
                IoQueueWorkItem(
                  *((PIO_WORKITEM *)v111 + 18),
                  (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
                  DelayedWorkQueue,
                  (PVOID)v111);
                v88 = v200;
                v94 = v201;
              }
LABEL_154:
              v93 = v210;
              if ( v210 )
              {
                if ( !v94 )
                {
                  v69 = ListEntry;
                  v70 = v194;
                  goto LABEL_161;
                }
              }
              else if ( v94 )
              {
                v69 = ListEntry;
                ProfileIdFromPacketInbound = v88;
                v70 = v194;
LABEL_162:
                v86 = (int **)v206;
                if ( !v94 )
                  ProfileIdFromPacketInbound = *(_DWORD *)(v206 + 56);
LABEL_167:
                AlepFillEdgeInterfaceRelatedFields(
                  v88,
                  v71,
                  v86,
                  v199,
                  0LL,
                  0LL,
                  0LL,
                  a21,
                  0,
                  ProfileIdFromPacketInbound,
                  0,
                  (__int64)v69);
                LODWORD(v69[v71[35]].Next) = 4;
                *((_QWORD *)&v69[v71[35]].Next + 1) = v86 + 10;
                if ( v39[27] )
                {
                  WfpAleQueryPeerTokenInformation(v39, &v227, &v226);
                  if ( v226 )
                  {
                    *((_QWORD *)&v219 + 1) = v226 + 200;
                    LODWORD(v219) = *(_DWORD *)(v226 + 64);
                    LODWORD(v69[v71[9]].Next) = 16;
                    *((_QWORD *)&v69[v71[9]].Next + 1) = &v219;
                  }
                  if ( v227 )
                  {
                    *((_QWORD *)&v234 + 1) = v227 + 200;
                    v112 = &v234;
                    LODWORD(v234) = *(_DWORD *)(v227 + 64);
                    LODWORD(v69[v71[10]].Next) = 16;
                    v113 = v71[10];
LABEL_175:
                    *((_QWORD *)&v69[v113].Next + 1) = v112;
                  }
                }
                else if ( v188 && a31 )
                {
                  v114 = *(_QWORD *)(a31 + 496);
                  *((_QWORD *)&v219 + 1) = v114 + 200;
                  v115 = *(_DWORD *)(v114 + 64);
                  v112 = &v219;
                  LODWORD(v219) = v115;
                  LODWORD(v69[v71[9]].Next) = 16;
                  v113 = v71[9];
                  goto LABEL_175;
                }
                v116 = v207;
                v117 = v203;
                LODWORD(v69[v71[18]].Next) = 3;
                *((_DWORD *)&v69[v71[18]].Next + 2) = v117;
                if ( (*(_DWORD *)(v116 + 32) & 0x2000) != 0 )
                {
                  LODWORD(v69[v71[17]].Next) = 3;
                  *((_DWORD *)&v69[v71[17]].Next + 2) = *(_DWORD *)(v116 + 516);
                }
                LODWORD(v69[v71[40]].Next) = 3;
                *((_DWORD *)&v69[v71[40]].Next + 2) = **v86;
                v45 = *(_DWORD *)(v116 + 688) == 1;
                *(_QWORD *)&v236 = v39;
                BYTE8(v236) = 0;
                if ( v45 )
                  HIDWORD(v70->Next) |= 0x80000u;
                LODWORD(v70->Next) |= 0x80u;
                *((_QWORD *)&v70->Next + 1) = &v236;
                v118 = (__int64 *)(&v70[6].Next + 1);
                LODWORD(v70->Next) |= 0x20u;
                v119 = a19;
                v70[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v116 + 488) + 32LL);
                LODWORD(v70->Next) |= 4u;
                *((_DWORD *)&v70[2].Next + 2) = v119;
                LODWORD(v70->Next) |= 0x400u;
                *((_DWORD *)&v70[2].Next + 3) = a20;
                LODWORD(v70->Next) |= 0x800u;
                v120 = a16;
                LODWORD(v70[5].Next) = **v86;
                LODWORD(v70->Next) |= 0x4000u;
                *((_QWORD *)&v70[6].Next + 1) = v120;
                v121 = *(_QWORD *)(v116 + 488);
                *((_QWORD *)&v235 + 1) = *(_QWORD *)(v121 + 16);
                LODWORD(v235) = *(unsigned __int16 *)(v121 + 10);
                LODWORD(v70->Next) |= 8u;
                v70[3].Next = (_SLIST_ENTRY *)&v235;
                LODWORD(v70->Next) |= 0x10u;
                LODWORD(v120) = a22;
                *((_QWORD *)&v70[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v116 + 496) + 56LL);
                *((_DWORD *)&v70[17].Next + 2) = v120;
                *(_WORD *)(v116 + 400) = a2;
                KfdGetLayerCacheEpoch(a2, v116 + 376);
                if ( (*(_DWORD *)(v116 + 32) & 0x40) == 0 )
                {
                  _InterlockedOr((volatile signed __int32 *)(v116 + 32), 0x40u);
                  v70 = v194;
                }
                KfdGetLayerCacheEpoch(a2, &v204);
                LODWORD(v70->Next) |= 0x8000u;
                v122 = a27;
                v70[7].Next = (_SLIST_ENTRY *)*a27;
                if ( v122[6] )
                {
                  LODWORD(v70->Next) |= 0x4000000u;
                  v70[12].Next = (_SLIST_ENTRY *)v122[6];
                }
                if ( *((_DWORD *)v122 + 2) )
                {
                  LODWORD(v70->Next) |= 0x20000u;
                  *((_DWORD *)&v70[7].Next + 2) = *((_DWORD *)v122 + 2);
                }
                if ( v122[2] )
                {
                  LODWORD(v70->Next) |= 0x10000u;
                  v70[8].Next = (_SLIST_ENTRY *)v122[2];
                  *((_DWORD *)&v70[8].Next + 2) = *((_DWORD *)v122 + 6);
                }
                if ( v122[4] )
                {
                  LODWORD(v70->Next) |= 0x800000u;
                  v70[9].Next = (_SLIST_ENTRY *)v122[4];
                  *((_DWORD *)&v70[9].Next + 2) = *((_DWORD *)v122 + 10);
                }
                *((_DWORD *)v39 + 26) = 1;
                v205 = (unsigned __int16 *)(v39 + 13);
                *((_WORD *)v39 + 54) = 256;
                v39[14] = 0LL;
                v39[15] = 0LL;
                *((_DWORD *)v39 + 26) += 4;
                KfdAleInitializeFlowTable(v39 + 6, 0LL);
                v123 = KfdAleAcquireFlowHandleForFlow(v116, v39, &v228);
                v126 = v194;
                if ( !v123 )
                {
                  LODWORD(v194->Next) |= 2u;
                  v126[2].Next = v228;
                  KfdAleReleaseFlowHandleForFlow(v116);
                }
                LOBYTE(v126[37].Next) = *(_BYTE *)(*(_QWORD *)(v116 + 496) + 144LL);
                *(PSLIST_ENTRY)((char *)v126 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(v116 + 496) + 152LL);
                v127 = *(_QWORD *)(*(_QWORD *)(v116 + 496) + 168LL);
                *((_QWORD *)&v126[38].Next + 1) = v127;
                if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v127, v124, v125) )
                  v126[40] = *(PSLIST_ENTRY)(*(_QWORD *)(v116 + 496) + 184LL);
                inserted = 0LL;
                v129 = v213;
                if ( a18 )
                {
                  *(_DWORD *)v213 = 4097;
                  v130 = WfpReportSysErrorAsNtStatus(v128, "WfpAleClassify", -1073741790LL);
                  v132 = v199;
                }
                else
                {
                  v132 = v199;
                  v133 = KfdClassify((unsigned __int16)v208, &v208, v126, v199, 0LL, v213);
                  if ( v133 )
                  {
                    v130 = WfpReportSysErrorAsNtStatus(v134, "KfdClassify", v133);
                  }
                  else
                  {
                    v135 = *v118;
                    if ( !*v118 || !*(_BYTE *)(v135 + 81) )
                    {
                      if ( *(_DWORD *)v129 != 4097 )
                        goto LABEL_206;
                      v131 = WPP_GLOBAL_Control;
                      inserted = -1073741790LL;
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
LABEL_216:
                      if ( (_DWORD)inserted != 259 )
                      {
                        v140 = v213;
                        v141 = v208;
                        v142 = 0;
                        *(_QWORD *)&v230 = 2LL;
                        v143 = 5LL;
                        *((_QWORD *)&v230 + 1) = *(_QWORD *)(v213 + 16);
                        switch ( (__int16)v208 )
                        {
                          case 0:
                            v142 = 1;
                            break;
                          case 2:
                            v142 = 3;
                            break;
                          case 4:
                            v142 = 5;
                            break;
                          case 6:
                            v142 = 7;
                            break;
                          case 8:
                            v142 = 9;
                            break;
                          case 10:
                            v142 = 11;
                            break;
                          case 12:
                            v142 = 13;
                            break;
                          case 14:
                            v142 = 15;
                            break;
                          case 16:
                            v142 = 17;
                            break;
                          case 18:
                            v142 = 19;
                            break;
                          case 20:
                            v142 = 21;
                            break;
                          case 22:
                            v142 = 23;
                            break;
                          case 24:
                            v142 = 25;
                            break;
                          case 26:
                            v142 = 27;
                            break;
                          case 28:
                            v142 = 29;
                            break;
                          case 30:
                            v142 = 31;
                            break;
                          case 32:
                            v142 = 33;
                            break;
                          case 34:
                            v142 = 35;
                            break;
                          case 36:
                            v142 = 37;
                            break;
                          case 38:
                            v142 = 39;
                            break;
                          case 40:
                            v142 = 41;
                            break;
                          case 42:
                            v142 = 43;
                            break;
                          case 44:
                            v142 = 45;
                            break;
                          case 46:
                            v142 = 47;
                            break;
                          case 48:
                            v142 = 49;
                            break;
                          case 50:
                            v142 = 51;
                            break;
                          case 52:
                            v142 = 53;
                            break;
                          case 54:
                            v142 = 55;
                            break;
                          default:
                            v144 = WfpReportSysErrorAsNtStatus(v131, "DetermineDiscardLayerId", 3221225485LL);
                            if ( v144 )
                              WfpReportError(v144, (int)"DetermineDiscardLayerId");
                            break;
                        }
                        v145 = *(_DWORD *)(v140 + 32);
                        v243[1] = 0;
                        v246 = 0LL;
                        memset(v248, 0, sizeof(v248));
                        if ( v199 )
                          v146 = *(_QWORD *)(v199 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                        else
                          v146 = *((_QWORD *)&v126[31].Next + 1);
                        IndicateDropAudit(v141, (unsigned int)&v208, (_DWORD)v126, (unsigned int)&v230, v146);
                        if ( (v145 & 0x10000000) != 0 )
                          IndicateVetoAudit(v141, &v208, v248, &v230);
                        if ( !(unsigned int)KfdIsLayerEmpty(v142) )
                        {
                          v243[0] = 4097;
                          HIDWORD(v126->Next) &= ~1u;
                          v147 = v248;
                          v244 = 0LL;
                          v148 = v126;
                          v245 = 0LL;
                          do
                          {
                            v147 += 8;
                            v149 = *v148;
                            v150 = v148[1];
                            v148 += 8;
                            *(v147 - 8) = v149;
                            v151 = *(v148 - 6);
                            *(v147 - 7) = v150;
                            v152 = *(v148 - 5);
                            *(v147 - 6) = v151;
                            v153 = *(v148 - 4);
                            *(v147 - 5) = v152;
                            v154 = *(v148 - 3);
                            *(v147 - 4) = v153;
                            v155 = *(v148 - 2);
                            *(v147 - 3) = v154;
                            v156 = *(v148 - 1);
                            *(v147 - 2) = v155;
                            *(v147 - 1) = v156;
                            --v143;
                          }
                          while ( v143 );
                          v157 = v199;
                          v158 = v230;
                          v159 = v199;
                          *v147 = *v148;
                          LODWORD(v248[0]) |= 1u;
                          v248[1] = v158;
                          LOWORD(v208) = v142;
                          v160 = KfdClassify(v142, &v208, v248, v159, 0LL, v243);
                          if ( v160 )
                            WfpReportSysErrorAsNtStatus(v161, "KfdClassify", v160);
                          v116 = v207;
LABEL_263:
                          if ( inserted
                            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
                          {
                            WPP_SF_sD(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              15,
                              (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
                              (unsigned int)"WfpAleClassify",
                              inserted);
                          }
                          if ( inserted )
                            goto LABEL_318;
                          if ( a28 )
                          {
                            _InterlockedOr((volatile signed __int32 *)v39 + 8, 0x4000000u);
                          }
                          else
                          {
                            if ( !a29 )
                            {
LABEL_274:
                              v162 = v195;
                              if ( *(_WORD *)(v116 + 40) == 2 )
                              {
                                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                                {
                                  WPP_SF__IPV4_d_IPV4_dd(
                                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                                    (unsigned __int16)__ROR2__(v195, 8),
                                    (_DWORD)WPP_GLOBAL_Control,
                                    **(_QWORD **)(v211 + 16),
                                    (unsigned __int16)__ROR2__(v191, 8),
                                    v214);
                                }
                              }
                              else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                     && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                                     && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                              {
                                v163 = (unsigned __int16)__ROR2__(v195, 8);
                                WPP_SF__IPV6_d_IPV6_dd(
                                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                                  v163,
                                  (_DWORD)WPP_GLOBAL_Control,
                                  **(_QWORD **)(v211 + 16),
                                  __ROR2__(v191, 8),
                                  v214,
                                  v163,
                                  v197);
                              }
                              if ( v216 && v216 != v116 )
                                v116 = v216;
                              v164 = *(_DWORD *)(v211 + 24);
                              if ( v164 == 1 )
                              {
                                if ( LODWORD(v126[21].Next) )
                                  v202 = *((_DWORD *)&v126[21].Next + 2);
                                LOBYTE(v165) = v198;
                                if ( LODWORD(v126[20].Next) )
                                {
                                  v165 = (unsigned __int8)v198;
                                  if ( *((_DWORD *)&v126[20].Next + 2) == 1 )
                                    v165 = 1;
                                  v198 = v165;
                                }
                              }
                              else
                              {
                                LOBYTE(v165) = v198;
                              }
                              if ( (*(_DWORD *)(v116 + 32) & 0x40) != 0 && v164 == 1 && !(_BYTE)v165 )
                              {
                                if ( LODWORD(v126[21].Next) )
                                  v166 = *((_DWORD *)&v126[21].Next + 2);
                                else
                                  v166 = v202;
                                v167 = (__int64)v222;
                                inserted = WfpAleInsertRemoteEndpoint(
                                             v116,
                                             a4,
                                             v197,
                                             v206,
                                             v211,
                                             v191,
                                             v214,
                                             v162,
                                             v188,
                                             (__int64)v215,
                                             a2,
                                             v204,
                                             0,
                                             0LL,
                                             v157,
                                             (__int64)v39,
                                             v166,
                                             v203,
                                             1,
                                             0,
                                             0LL,
                                             (__int64)v222,
                                             v221);
                                v56 = 1;
                                if ( !inserted )
                                {
                                  v168 = *(volatile signed __int32 **)(a26 + 16);
                                  *(_QWORD *)(*(_QWORD *)v167 + 256LL) = v168;
                                  _InterlockedIncrement(v168);
                                }
                                goto LABEL_319;
                              }
                              if ( (unsigned int)(v164 - 3) <= 1 || (_BYTE)v165 )
                              {
                                v169 = &v249;
                                v217 = 0;
                                v223 = *v215;
                                if ( a4 == 2 )
                                  v169 = (__int128 *)&v217;
                                v249 = 0LL;
                                v170 = LODWORD(v126[22].Next) ? *((_DWORD *)&v126[22].Next + 2) : v202;
                                LODWORD(v223) = 0;
                                if ( (_BYTE)v165 )
                                {
                                  v171 = 2;
                                  v172 = 1;
                                }
                                else
                                {
                                  v171 = 0;
                                  v172 = 4;
                                }
                                inserted = WfpAleInsertRemoteEndpoint(
                                             v116,
                                             a4,
                                             v197,
                                             v206,
                                             v211,
                                             v191,
                                             (__int64)v169,
                                             0,
                                             v188,
                                             (__int64)&v223,
                                             a2,
                                             v204,
                                             0,
                                             0LL,
                                             v157,
                                             (__int64)v39,
                                             v170,
                                             v203,
                                             v172,
                                             v171,
                                             0LL,
                                             (__int64)v222,
                                             v221);
                                if ( !inserted )
                                {
                                  if ( (*(_DWORD *)(v116 + 32) & 0x80u) == 0 )
                                    _InterlockedOr((volatile signed __int32 *)(v116 + 32), 0x80u);
                                  if ( (_BYTE)v198 )
                                  {
                                    LOBYTE(v173) = 1;
                                    SetEndpointLocalOnlyFiltering(v116, v173);
                                    v56 = v174;
                                    goto LABEL_319;
                                  }
                                }
                              }
LABEL_318:
                              v56 = 1;
                              goto LABEL_319;
                            }
                            _InterlockedOr((volatile signed __int32 *)v39 + 8, 0x8000000u);
                          }
                          v126 = v194;
                          goto LABEL_274;
                        }
                        v116 = v207;
LABEL_262:
                        v157 = v199;
                        goto LABEL_263;
                      }
LABEL_206:
                      v137 = WfpTraceFilterEngineEnabled(5u);
                      v138 = 16LL;
                      if ( v137 )
                        v138 = 0LL;
                      if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v138) )
                      {
                        if ( v132 )
                          v139 = *(_QWORD *)(v132 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                        else
                          v139 = *((_QWORD *)&v126[31].Next + 1);
                        IndicateAleSuccessAudit(
                          (unsigned __int16)v208,
                          (unsigned int)&v208,
                          (_DWORD)v126,
                          *(_QWORD *)(v129 + 16),
                          v139);
                      }
                      goto LABEL_262;
                    }
                    if ( !*(_DWORD *)(v135 + 8) )
                      v135 = *(_QWORD *)(v135 + 336);
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v135 + 84), 0xFFFFFFFF) == 1 )
                    {
                      v136 = *(void (__fastcall **)(__int64, _QWORD))(v135 + 24);
                      *(_BYTE *)(v135 + 81) = 0;
                      v136(v135, 0LL);
                    }
                    v130 = WfpReportSysErrorAsNtStatus(v135, "WfpAleClassify", 259LL);
                    v126 = v194;
                  }
                }
                inserted = v130;
                if ( !v130 )
                  goto LABEL_206;
                goto LABEL_216;
              }
              v69 = ListEntry;
              v70 = v194;
              if ( ProfileIdFromPacketInbound < (unsigned int)v88 )
              {
LABEL_161:
                if ( v93 )
                {
                  v86 = (int **)v206;
                  goto LABEL_167;
                }
                goto LABEL_162;
              }
LABEL_160:
              ProfileIdFromPacketInbound = v88;
              goto LABEL_161;
            }
LABEL_152:
            KeBugCheck(0x1Cu);
          }
        }
        v88 = v200;
        v94 = v200;
        goto LABEL_154;
      }
    }
    else if ( (unsigned __int8)(v90 + 0x80) > 1u )
    {
      goto LABEL_90;
    }
    LODWORD(v70->Next) |= 0x8000000u;
    *((_DWORD *)&v70[12].Next + 2) = *(_DWORD *)v89;
    goto LABEL_90;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v194) )
      goto LABEL_24;
    v50 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v51 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v52 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v50 < *(_DWORD *)gIncomingValuesLookasideList )
      v52 = v50;
    v53 = *(_QWORD *)(v51 + 8 * v52);
    if ( !*(_BYTE *)(v53 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v51 + 8 * v52));
    ++*(_DWORD *)(v53 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v53) < *(_WORD *)(v53 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v53, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v53 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v53 + 56))(ListEntry, v53);
    }
  }
  ListEntry = 0LL;
  v194 = 0LL;
  if ( v189 )
  {
    if ( gWfpPerProContext )
    {
      v54 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v54 - 4) <= 1 )
        *v54 = 0;
    }
    KeLowerIrql(v40);
  }
  inserted = WfpReportSysErrorAsNtStatus(v49, "WfpAlepAuthorizeReceive", 3221225626LL);
  v56 = 0;
LABEL_319:
  if ( *((_QWORD *)&v220 + 1) )
  {
    WfpPoolFree((void **)&v220 + 1);
    *((_QWORD *)&v220 + 1) = 0LL;
    LODWORD(v220) = 0;
  }
  if ( v39[27] )
    WfpAlepFreePeerTokenInformation(v39 + 27);
  v175 = v39[28];
  if ( v175 )
  {
    if ( *(_BYTE *)(v175 + 72) )
    {
      WfpAleReleasePeerInformation((PSLIST_ENTRY)v175);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v175 + 24), 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v175);
    }
    v39[28] = 0LL;
  }
  if ( v39[9] )
    KfdAleNotifyFlowDeletion(v39 + 6);
  if ( v216 )
    WfpAleDecrementWaitRef(v216 + 104);
  HIDWORD(v176) = HIDWORD(v224);
  if ( v224 )
    v176 = IppDereferenceLocalAddress(v224);
  if ( v56 )
  {
    LODWORD(v176) = HIDWORD(KeGetPcr()[1].LockArray);
    v177 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v176);
    KfdReleaseTerminatingFilters(v194[39].Next);
    if ( ListEntry == v177[3] )
    {
      *((_BYTE *)v177 + 32) = 0;
    }
    else
    {
      v178 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v179 = *((_QWORD *)gMetadataLookasideList + 4);
      v180 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v178 < *(_DWORD *)gMetadataLookasideList )
        v180 = v178;
      v181 = *(_QWORD *)(v179 + 8 * v180);
      if ( !*(_BYTE *)(v181 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v179 + 8 * v180));
      ++*(_DWORD *)(v181 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v181) < *(_WORD *)(v181 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v181, v194);
      }
      else
      {
        ++*(_DWORD *)(v181 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v181 + 56))(v194, v181);
      }
      v182 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v183 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v184 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v182 < *(_DWORD *)gIncomingValuesLookasideList )
        v184 = v182;
      v185 = *(_QWORD *)(v183 + 8 * v184);
      if ( !*(_BYTE *)(v185 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v183 + 8 * v184));
      ++*(_DWORD *)(v185 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v185) < *(_WORD *)(v185 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v185, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v185 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v185 + 56))(ListEntry, v185);
      }
    }
    if ( v189 )
    {
      if ( gWfpPerProContext )
      {
        v186 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v186 - 4) <= 1 )
          *v186 = 0;
      }
      KeLowerIrql(v190);
    }
  }
  if ( inserted
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
      (unsigned int)"WfpAlepAuthorizeReceive",
      inserted);
  }
  return inserted;
}
