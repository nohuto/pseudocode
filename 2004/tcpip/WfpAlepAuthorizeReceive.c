/*
 * XREFs of WfpAlepAuthorizeReceive @ 0x1C001B840
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C001AC50 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0015B70 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IndicateDropAudit @ 0x1C001CBA0 (IndicateDropAudit.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0028474 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 *     WfpTraceFilterEngineEnabled @ 0x1C0045B38 (WfpTraceFilterEngineEnabled.c)
 *     WfpAleDecrementWaitRef @ 0x1C0049244 (WfpAleDecrementWaitRef.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0053288 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00559D4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     WfpAlepFreePeerInformation @ 0x1C007449C (WfpAlepFreePeerInformation.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C007C224 (SetEndpointLocalOnlyFiltering.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C008E954 (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012AA28 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C012B15C (IndicateVetoAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012EF0C (WfpAleTransferAleIpsecContext.c)
 *     AleSetFlowPreclassified @ 0x1C0130D84 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132144 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C01366F4 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C0136774 (WPP_SF__IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013CFE8 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013D4A4 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C013E348 (WfpAleReleasePeerInformation.c)
 *     WPP_SF_sD @ 0x1C014BC00 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpAlepAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        int **a6,
        __int64 a7,
        _DWORD *a8,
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
        KSPIN_LOCK *a25,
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
  _QWORD *v34; // rbx
  __int64 v35; // rsi
  __int16 v36; // di
  PKSPIN_LOCK v37; // r13
  __int64 v40; // r12
  _QWORD *v41; // rax
  __int64 v42; // r9
  __int64 v43; // rcx
  __int64 v44; // rcx
  _QWORD *v45; // rdx
  int v46; // esi
  KIRQL v47; // bl
  unsigned int v48; // edi
  int v49; // r14d
  _DWORD *v50; // r12
  __int64 v51; // rbx
  PSLIST_ENTRY v52; // rdi
  PSLIST_ENTRY v53; // rsi
  __int64 v54; // rbx
  __int64 v55; // rcx
  __int64 v56; // rcx
  void *v57; // rcx
  __int64 v58; // rax
  int v59; // r8d
  int v60; // edx
  int v61; // eax
  int v62; // ecx
  int v63; // edx
  int v64; // ecx
  __int16 v65; // cx
  unsigned int ProfileIdFromPacketInbound; // r12d
  __int64 v67; // r8
  int **v68; // r14
  __int64 v69; // rcx
  int v70; // r14d
  int v71; // eax
  unsigned int v72; // r13d
  int ThreadObjectCompartmentId; // edi
  KIRQL v74; // si
  _QWORD **v75; // rcx
  _QWORD *v76; // rax
  _QWORD *v77; // rbx
  KIRQL v78; // si
  _QWORD *v79; // rax
  _QWORD *v80; // rdi
  int v81; // edi
  KIRQL v82; // si
  _QWORD **v83; // rcx
  _QWORD *v84; // rax
  _QWORD *v85; // rbx
  KIRQL v86; // si
  _QWORD *v87; // rax
  volatile signed __int32 *v88; // rdi
  bool v89; // cc
  __int64 v90; // r12
  int v91; // ecx
  bool v92; // zf
  int v93; // eax
  int *v94; // rax
  __int64 *v95; // r14
  int v96; // ecx
  __int64 v97; // rax
  __int64 v98; // rcx
  _QWORD *v99; // rcx
  __int64 v100; // rax
  PSLIST_ENTRY v101; // rdi
  __int64 v102; // r15
  __int64 v103; // rax
  __int64 v104; // rcx
  unsigned int v105; // eax
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // rcx
  PDEVICE_OBJECT v109; // rcx
  unsigned __int16 v110; // si
  unsigned __int16 v111; // r14
  __int64 v112; // r12
  int v113; // r15d
  __int64 v114; // rax
  __int64 v115; // r15
  char v116; // si
  KSPIN_LOCK v117; // rcx
  __int64 v118; // rax
  PSLIST_ENTRY *v119; // rdi
  _QWORD *v121; // r8
  unsigned int v122; // eax
  unsigned int v123; // r8d
  __int64 v124; // r12
  __int16 v125; // r14
  int v126; // ecx
  int v127; // edx
  int v128; // r9d
  char v129; // r14
  __int128 *v130; // rcx
  char v131; // al
  char v132; // dl
  __int64 v133; // rdx
  __int64 v134; // rdi
  __int64 inserted; // rax
  volatile signed __int32 *v136; // rdx
  int v137; // ecx
  const void *v138; // rdx
  const void *v139; // rcx
  __int16 v140; // ax
  __int64 v141; // rax
  __int64 v142; // rcx
  unsigned int v143; // edx
  __int64 v144; // r8
  __int64 v145; // rax
  __int64 v146; // rbx
  _DWORD *v147; // rcx
  char *v148; // rdx
  int v149; // eax
  int v150; // eax
  __int16 v151; // ax
  __int64 v152; // rcx
  unsigned int v153; // eax
  __int64 v154; // rcx
  __int64 v155; // rax
  PKSPIN_LOCK v156; // rsi
  int v157; // eax
  __int64 v158; // rcx
  int v159; // eax
  __int128 *v160; // rcx
  __int64 v161; // rax
  __int64 v162; // rax
  void (__fastcall *v163)(__int64, _QWORD); // rax
  __int64 v164; // rax
  _OWORD *v165; // rcx
  _OWORD *v166; // rax
  __int128 v167; // xmm0
  __int128 v168; // xmm1
  __int128 v169; // xmm0
  __int128 v170; // xmm1
  __int128 v171; // xmm0
  __int128 v172; // xmm1
  __int128 v173; // xmm0
  __int128 v174; // xmm1
  unsigned int v175; // eax
  __int64 v176; // rcx
  __int64 v177; // rax
  int v178; // edx
  char v179; // dl
  unsigned int v180; // r8d
  __int64 v181; // r9
  __int64 v182; // rax
  __int64 v183; // rdi
  unsigned int v184; // r8d
  __int64 v185; // r9
  __int64 v186; // rax
  __int64 v187; // rdi
  _DWORD *v188; // rcx
  int v189; // [rsp+48h] [rbp-F8h]
  char v190; // [rsp+C0h] [rbp-80h]
  KIRQL v191; // [rsp+C1h] [rbp-7Fh]
  char v192; // [rsp+C2h] [rbp-7Eh]
  __int16 v193; // [rsp+C8h] [rbp-78h]
  PSLIST_ENTRY v196; // [rsp+D8h] [rbp-68h] BYREF
  __int16 v197; // [rsp+E0h] [rbp-60h]
  int v198; // [rsp+E8h] [rbp-58h]
  PSLIST_ENTRY ListEntry; // [rsp+F0h] [rbp-50h] BYREF
  int v200; // [rsp+F8h] [rbp-48h]
  __int64 v201; // [rsp+100h] [rbp-40h]
  unsigned int v202; // [rsp+108h] [rbp-38h]
  __int64 v203; // [rsp+110h] [rbp-30h]
  int **v204; // [rsp+118h] [rbp-28h]
  int v205; // [rsp+120h] [rbp-20h]
  int v206[3]; // [rsp+124h] [rbp-1Ch] BYREF
  __int64 v207; // [rsp+130h] [rbp-10h]
  PKSPIN_LOCK SpinLock; // [rsp+138h] [rbp-8h]
  __int64 v209; // [rsp+140h] [rbp+0h]
  __int128 v210; // [rsp+148h] [rbp+8h] BYREF
  int v211; // [rsp+158h] [rbp+18h] BYREF
  int v212; // [rsp+15Ch] [rbp+1Ch]
  int v213; // [rsp+160h] [rbp+20h]
  int v214; // [rsp+164h] [rbp+24h]
  __int64 v215; // [rsp+168h] [rbp+28h]
  __int64 v216; // [rsp+170h] [rbp+30h]
  _QWORD *v217; // [rsp+178h] [rbp+38h]
  int v218; // [rsp+180h] [rbp+40h] BYREF
  __int128 v219; // [rsp+188h] [rbp+48h] BYREF
  __int128 v220; // [rsp+198h] [rbp+58h] BYREF
  __int128 v221; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v222; // [rsp+1B8h] [rbp+78h]
  _QWORD *v223; // [rsp+1C0h] [rbp+80h]
  __int64 v224; // [rsp+1C8h] [rbp+88h] BYREF
  __int64 v225; // [rsp+1D0h] [rbp+90h]
  KSPIN_LOCK v226; // [rsp+1D8h] [rbp+98h] BYREF
  __int64 v227; // [rsp+1E0h] [rbp+A0h] BYREF
  __int64 v228; // [rsp+1E8h] [rbp+A8h] BYREF
  _SLIST_ENTRY *v229; // [rsp+1F0h] [rbp+B0h] BYREF
  __int128 v230; // [rsp+1F8h] [rbp+B8h] BYREF
  __int128 v231; // [rsp+208h] [rbp+C8h] BYREF
  __int128 v232; // [rsp+218h] [rbp+D8h] BYREF
  __int128 v233; // [rsp+228h] [rbp+E8h] BYREF
  __int128 v234; // [rsp+238h] [rbp+F8h] BYREF
  __int128 v235; // [rsp+248h] [rbp+108h] BYREF
  __int128 v236; // [rsp+258h] [rbp+118h] BYREF
  __int128 v237; // [rsp+268h] [rbp+128h] BYREF
  __int64 v238; // [rsp+278h] [rbp+138h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+280h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE v240; // [rsp+298h] [rbp+158h] BYREF
  struct _KLOCK_QUEUE_HANDLE v241; // [rsp+2B0h] [rbp+170h] BYREF
  struct _KLOCK_QUEUE_HANDLE v242; // [rsp+2C8h] [rbp+188h] BYREF
  struct _KLOCK_QUEUE_HANDLE v243; // [rsp+2E0h] [rbp+1A0h] BYREF
  _DWORD v244[2]; // [rsp+2F8h] [rbp+1B8h] BYREF
  __int64 v245; // [rsp+300h] [rbp+1C0h]
  __int64 v246; // [rsp+308h] [rbp+1C8h]
  __int128 v247; // [rsp+310h] [rbp+1D0h]
  _BYTE Source2[80]; // [rsp+320h] [rbp+1E0h] BYREF
  _OWORD v249[40]; // [rsp+370h] [rbp+230h] BYREF
  __int128 v250; // [rsp+5F0h] [rbp+4B0h] BYREF

  v34 = 0LL;
  v35 = a23;
  v36 = a9;
  v37 = a25;
  v200 = a5;
  v40 = 0LL;
  v204 = a6;
  v209 = a7;
  v216 = a12;
  v197 = a14;
  v217 = a15;
  v207 = a1;
  v190 = a17;
  v222 = a34;
  v205 = a24;
  v41 = a33;
  v42 = a32;
  v238 = 0LL;
  LOBYTE(v198) = 0;
  v43 = a23;
  *a33 = 0LL;
  v193 = a9;
  v203 = v43;
  SpinLock = v37;
  v215 = v42;
  v223 = v41;
  v201 = 0LL;
  v225 = 0LL;
  v227 = 0LL;
  v228 = 0LL;
  v206[0] = 0;
  ListEntry = 0LL;
  v233 = 0LL;
  v196 = 0LL;
  v221 = 0LL;
  v192 = 0;
  v234 = 0LL;
  v191 = 0;
  v220 = 0LL;
  v213 = 0;
  v235 = 0LL;
  v229 = 0LL;
  v236 = 0LL;
  v210 = 0LL;
  v230 = 0LL;
  v237 = 0LL;
  v44 = WfpNblInfoGet(v43);
  if ( !v44 || (v45 = MmBadPointer, (PVOID)v44 == MmBadPointer) )
  {
    v45 = MmBadPointer;
    if ( (PVOID)v44 == MmBadPointer )
      v34 = MmBadPointer;
  }
  else
  {
    v34 = *(_QWORD **)(v44 + 8);
  }
  if ( !v35 || !v34 || v34 == v45 )
    goto LABEL_6;
  memset(Source2, 0, sizeof(Source2));
  if ( RtlCompareMemory(v34 + 22, Source2, 0x50uLL) != 80 )
  {
    WfpAleTransferAleIpsecContext(v34 + 22, v37 + 17);
    _InterlockedDecrement(&gAleASyncCount);
    v36 = a9;
  }
  if ( !v34[39] )
  {
LABEL_6:
    v46 = 0;
    goto LABEL_7;
  }
  v138 = **(const void ***)(v209 + 16);
  v139 = **(const void ***)(v34[37] + 16LL);
  if ( a4 == 2 )
  {
    if ( RtlCompareMemory(v139, v138, 4uLL) == 4 )
      goto LABEL_220;
    goto LABEL_219;
  }
  if ( RtlCompareMemory(v139, v138, 0x10uLL) != 16 )
LABEL_219:
    v209 = v34[37];
LABEL_220:
  v140 = *((_WORD *)v34 + 152);
  v40 = v34[39];
  v201 = v40;
  if ( v36 != v140 )
    v36 = v140;
  v141 = v34[37];
  v46 = 0;
  v193 = v36;
  v34[37] = 0LL;
  v34[39] = 0LL;
  _InterlockedDecrement(&gAleASyncCount);
  v225 = v141;
LABEL_7:
  if ( KeGetCurrentIrql() < 2u )
  {
    v47 = WfpRaiseIrqlToDispatchLevel();
    v191 = v47;
    v192 = 1;
  }
  else
  {
    v47 = 0;
  }
  LODWORD(v44) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * v44 + 32) )
  {
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v44 + 3);
    v196 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v44 + 2);
    *((_BYTE *)gPerProcessorContext + 72 * v44 + 32) = 1;
LABEL_11:
    if ( a4 == 2 )
    {
      v48 = 82;
      v49 = 85;
    }
    else
    {
      v48 = 86;
      v49 = 89;
    }
    v50 = a13;
    while ( 1 )
    {
      v211 = 0;
      v226 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v51 = 0LL;
      v214 = 0;
      v232 = 0LL;
      if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)v48) )
      {
        LOWORD(v232) = v48;
        v219 = 0LL;
        v148 = &aWfpaleplookupp_0[4 * v48];
        DWORD1(v232) = *(unsigned __int16 *)v148;
        *((_QWORD *)&v232 + 1) = &v219;
        switch ( v48 )
        {
          case 'R':
          case 'V':
            if ( !a8 )
              goto LABEL_15;
            v149 = 3;
            if ( a4 != 2 )
              v149 = 11;
            if ( *a8 != v149 )
              goto LABEL_15;
            *(&v219 + *((unsigned __int16 *)v148 + 1)) = *(_OWORD *)a8;
            break;
          case 'S':
          case 'W':
            if ( !v50 )
              goto LABEL_15;
            v150 = 3;
            if ( a4 != 2 )
              v150 = 11;
            if ( *v50 != v150 )
              goto LABEL_15;
            *(&v219 + *((unsigned __int16 *)v148 + 1)) = *(_OWORD *)v50;
            break;
          case 'T':
          case 'X':
            v151 = v193;
            goto LABEL_253;
          case 'U':
          case 'Y':
            v151 = v197;
LABEL_253:
            v152 = 2LL * *((unsigned __int16 *)v148 + 1);
            *((_DWORD *)&v219 + 2 * v152) = 2;
            *((_WORD *)&v219 + 4 * v152 + 4) = __ROR2__(v151, 8);
            break;
          default:
            __fastfail(0x25u);
        }
        v153 = KfdPreClassify((unsigned __int16)v48, &v232, &v226);
        if ( v153 )
        {
          v155 = WfpReportSysErrorAsNtStatus(v154, "KfdPreClassify", v153);
          v51 = v155;
          if ( v155 )
            WfpReportError(v155, "WfpAlePreClassifyForLayer");
        }
        else
        {
          v46 = 1;
          v214 = 1;
        }
      }
LABEL_15:
      if ( v51 )
        break;
      if ( v46 )
      {
        v156 = SpinLock;
        AleSetFlowPreclassified(SpinLock, v48);
        KfdGetLayerPreclassifyEpoch((unsigned __int16)v48, &v211);
        KeAcquireInStackQueuedSpinLock(v156, &LockHandle);
        while ( *((_DWORD *)v156 + 2) )
          ;
        v157 = (int)(v48 - 82) % 4;
        v156[v157 + 56] = v226;
        *((_DWORD *)v156 + v157 + 96) = v211;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( (int)++v48 > v49 )
        goto LABEL_19;
      v46 = 0;
    }
    WfpReportError(v51, "WfpAlePreClassify");
LABEL_19:
    if ( !v51 )
    {
      v52 = ListEntry;
      memset(ListEntry, 0, 0x270uLL);
      v53 = v196;
      memset(v196, 0, 0x280uLL);
      v54 = v207;
      *((_QWORD *)&v230 + 1) = &v230;
      *(_QWORD *)&v230 = &v230;
      v53[39].Next = (_SLIST_ENTRY *)&v230;
      v55 = *(_QWORD *)(v54 + 488);
      LOWORD(v210) = a2;
      DWORD1(v210) = *a3;
      *((_QWORD *)&v210 + 1) = v52;
      *((_QWORD *)&v233 + 1) = *(_QWORD *)(v55 + 16);
      LODWORD(v233) = *(unsigned __int16 *)(v55 + 10);
      LODWORD(v52[a3[1]].Next) = 12;
      *((_QWORD *)&v52[a3[1]].Next + 1) = &v233;
      v56 = *(_QWORD *)(v54 + 496);
      *((_QWORD *)&v234 + 1) = v56 + 136;
      LODWORD(v234) = *(_DWORD *)(v56 + 48);
      LODWORD(v52[a3[2]].Next) = 16;
      *((_QWORD *)&v52[a3[2]].Next + 1) = &v234;
      v57 = *(void **)(*(_QWORD *)(v54 + 496) + 200LL);
      if ( !v57 )
        v57 = &gAleNullSid;
      LODWORD(v52[a3[37]].Next) = 13;
      *((_QWORD *)&v52[a3[37]].Next + 1) = v57;
      v58 = *(_QWORD *)(*(_QWORD *)(v54 + 496) + 96LL);
      if ( !v58 )
      {
LABEL_23:
        v59 = v200;
        v60 = 0;
        LODWORD(v52[a3[38]].Next) = 12;
        *((_QWORD *)&v52[a3[38]].Next + 1) = &v221;
        v37 = SpinLock;
        v52[a3[3]] = *(PSLIST_ENTRY)a8;
        v52[a3[7]] = *(PSLIST_ENTRY)v50;
        LODWORD(v52[a3[41]].Next) = 20;
        *((_QWORD *)&v52[a3[41]].Next + 1) = v37 + 56;
        LODWORD(v52[a3[43]].Next) = 20;
        *((_QWORD *)&v52[a3[43]].Next + 1) = v37 + 57;
        LODWORD(v52[a3[6]].Next) = 1;
        *((_BYTE *)&v52[a3[6]].Next + 8) = v59;
        LODWORD(v52[a3[16]].Next) = 3;
        if ( v37 != (PKSPIN_LOCK)-136LL )
        {
          v61 = *((_DWORD *)v37 + 42);
          if ( (v61 & 1) != 0 )
            v60 = 2;
          if ( (v61 & 0x800) != 0 )
            v60 |= 0x10000u;
        }
        v62 = v60 | 1;
        if ( !v190 )
          v62 = v60;
        v63 = v62 | 0x10;
        if ( (*(_DWORD *)(v54 + 32) & 0x10) == 0 )
          v63 = v62;
        if ( a28 )
          v63 |= 0x400000u;
        v64 = v63 | 0x800000;
        if ( !a29 )
          v64 = v63;
        if ( a30 )
          v64 |= 0x1000000u;
        *((_DWORD *)&v52[a3[16]].Next + 2) = v64;
        if ( a4 == 2 )
        {
          if ( v59 != 1 )
          {
LABEL_40:
            LODWORD(v52[a3[5]].Next) = 2;
            *((_WORD *)&v52[a3[5]].Next + 4) = __ROR2__(v193, 8);
            v65 = __ROR2__(v197, 8);
            LODWORD(v52[a3[8]].Next) = 2;
            *((_WORD *)&v52[a3[8]].Next + 4) = v65;
            LODWORD(v52[a3[42]].Next) = 20;
            *((_QWORD *)&v52[a3[42]].Next + 1) = v37 + 58;
            LODWORD(v52[a3[44]].Next) = 20;
            *((_QWORD *)&v52[a3[44]].Next + 1) = v37 + 59;
            goto LABEL_41;
          }
        }
        else if ( v59 != 58 || a4 != 23 )
        {
          goto LABEL_40;
        }
        v121 = v217;
        LODWORD(v52[a3[5]].Next) = 2;
        *((_WORD *)&v52[a3[5]].Next + 4) = *((unsigned __int8 *)v121 + 4);
        LODWORD(v52[a3[8]].Next) = 2;
        *((_WORD *)&v52[a3[8]].Next + 4) = *((unsigned __int8 *)v121 + 5);
        LODWORD(v52[a3[34]].Next) = 2;
        *((_WORD *)&v52[a3[34]].Next + 4) = *((unsigned __int8 *)v121 + 4);
        v122 = *((unsigned __int8 *)v121 + 4);
        if ( a4 == 2 )
        {
          if ( (unsigned __int8)v122 > 0x12u || (v137 = 418049, !_bittest(&v137, v122)) )
          {
LABEL_41:
            ProfileIdFromPacketInbound = 0;
            v67 = v209;
            v68 = v204;
            LODWORD(v52[a3[4]].Next) = 1;
            *((_BYTE *)&v52[a3[4]].Next + 8) = a10;
            LODWORD(v52[a3[12]].Next) = 4;
            *((_QWORD *)&v52[a3[12]].Next + 1) = &a11;
            LODWORD(v52[a3[19]].Next) = 3;
            *((_DWORD *)&v52[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v67 + 8) + 8LL);
            LODWORD(v52[a3[13]].Next) = 3;
            *((_DWORD *)&v52[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v67 + 8) + 48LL) + 20LL);
            LODWORD(v52[a3[14]].Next) = 3;
            v69 = *(_QWORD *)(*(_QWORD *)(v67 + 8) + 48LL);
            *((_DWORD *)&v52[a3[14]].Next + 2) = *(_DWORD *)(v69 + 24);
            if ( v68[6][5] == 131 )
            {
              if ( v203 )
                ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v68);
            }
            else
            {
              if ( v203 )
              {
                v70 = *(_DWORD *)(v203 + 272);
                v71 = 0;
                v212 = 0;
                v72 = 0;
                v69 = 0LL;
                if ( !v70 )
                  goto LABEL_91;
                ThreadObjectCompartmentId = **v204;
                if ( !ThreadObjectCompartmentId )
                  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
                v74 = KfRaiseIrql(2u);
                memset(&v240, 0, sizeof(v240));
                _InterlockedIncrement(&dword_1C01FD780);
                if ( !KeTestSpinLock(&qword_1C01FD778) )
                {
                  _InterlockedDecrement(&dword_1C01FD780);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD778, &v240);
                  _InterlockedIncrement(&dword_1C01FD780);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v240);
                }
                v75 = (_QWORD **)(qword_1C01FD770
                                + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD76C - 1)));
                v76 = *v75;
                if ( *v75 == v75 )
                {
LABEL_268:
                  v77 = 0LL;
                }
                else
                {
                  while ( 1 )
                  {
                    v77 = v76 - 6;
                    if ( *((_DWORD *)v76 - 12) == ThreadObjectCompartmentId )
                      break;
                    v76 = (_QWORD *)*v76;
                    if ( v76 == v75 )
                      goto LABEL_268;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)v77 + 8);
                }
                _InterlockedDecrement(&dword_1C01FD780);
                KeLowerIrql(v74);
                if ( v77 )
                {
                  v78 = KfRaiseIrql(2u);
                  memset(&v241, 0, sizeof(v241));
                  _InterlockedIncrement((volatile signed __int32 *)v77 + 38);
                  if ( !KeTestSpinLock(v77 + 18) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v77 + 38);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v77 + 18, &v241);
                    _InterlockedIncrement((volatile signed __int32 *)v77 + 38);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v241);
                  }
                  v79 = (_QWORD *)v77[20];
                  if ( v79 == v77 + 20 )
                  {
LABEL_269:
                    v80 = 0LL;
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v80 = v79 - 22;
                      if ( *((_DWORD *)v79 - 42) == v70 )
                        break;
                      v79 = (_QWORD *)*v79;
                      if ( v79 == v77 + 20 )
                        goto LABEL_269;
                    }
                    _InterlockedIncrement((volatile signed __int32 *)v80 + 38);
                  }
                  _InterlockedDecrement((volatile signed __int32 *)v77 + 38);
                  KeLowerIrql(v78);
                  if ( *((int *)v77 + 8) <= 0 )
                    goto LABEL_270;
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v77 + 8, 0xFFFFFFFF) == 1 )
                    IoQueueWorkItem((PIO_WORKITEM)v77[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v77);
                  if ( v80 )
                  {
                    ProfileIdFromPacketInbound = *((_DWORD *)v80 + 14);
                    v212 = 1;
                    if ( *((int *)v80 + 38) > 0 )
                    {
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v80 + 38, 0xFFFFFFFF) == 1 )
                        IoQueueWorkItem(
                          (PIO_WORKITEM)v80[18],
                          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
                          DelayedWorkQueue,
                          v80);
                      goto LABEL_66;
                    }
LABEL_270:
                    KeBugCheck(0x1Cu);
                  }
                }
LABEL_66:
                v81 = **v204;
                if ( !v81 )
                  v81 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
                v82 = KfRaiseIrql(2u);
                memset(&v242, 0, sizeof(v242));
                _InterlockedIncrement(&dword_1C01F8550);
                if ( !KeTestSpinLock(&qword_1C01F8548) )
                {
                  _InterlockedDecrement(&dword_1C01F8550);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F8548, &v242);
                  _InterlockedIncrement(&dword_1C01F8550);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v242);
                }
                v83 = (_QWORD **)(qword_1C01F8540 + 16LL * (v81 & (unsigned int)(dword_1C01F853C - 1)));
                v84 = *v83;
                if ( *v83 == v83 )
                {
LABEL_272:
                  v85 = 0LL;
                }
                else
                {
                  while ( 1 )
                  {
                    v85 = v84 - 6;
                    if ( *((_DWORD *)v84 - 12) == v81 )
                      break;
                    v84 = (_QWORD *)*v84;
                    if ( v84 == v83 )
                      goto LABEL_272;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)v85 + 8);
                }
                _InterlockedDecrement(&dword_1C01F8550);
                KeLowerIrql(v82);
                if ( v85 )
                {
                  v86 = KfRaiseIrql(2u);
                  memset(&v243, 0, sizeof(v243));
                  _InterlockedIncrement((volatile signed __int32 *)v85 + 38);
                  if ( !KeTestSpinLock(v85 + 18) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v85 + 38);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v85 + 18, &v243);
                    _InterlockedIncrement((volatile signed __int32 *)v85 + 38);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v243);
                  }
                  v87 = (_QWORD *)v85[20];
                  if ( v87 == v85 + 20 )
                  {
LABEL_273:
                    v88 = 0LL;
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v88 = (volatile signed __int32 *)(v87 - 22);
                      if ( *((_DWORD *)v87 - 42) == v70 )
                        break;
                      v87 = (_QWORD *)*v87;
                      if ( v87 == v85 + 20 )
                        goto LABEL_273;
                    }
                    _InterlockedIncrement(v88 + 38);
                  }
                  _InterlockedDecrement((volatile signed __int32 *)v85 + 38);
                  KeLowerIrql(v86);
                  if ( *((int *)v85 + 8) <= 0 )
                    goto LABEL_274;
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v85 + 8, 0xFFFFFFFF) == 1 )
                    IoQueueWorkItem((PIO_WORKITEM)v85[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v85);
                  if ( v88 )
                  {
                    v89 = *((_DWORD *)v88 + 38) <= 0;
                    v72 = *((_DWORD *)v88 + 14);
                    v69 = 1LL;
                    v202 = 1;
                    if ( !v89 )
                    {
                      if ( _InterlockedExchangeAdd(v88 + 38, 0xFFFFFFFF) == 1 )
                      {
                        IoQueueWorkItem(
                          *((PIO_WORKITEM *)v88 + 18),
                          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
                          DelayedWorkQueue,
                          (PVOID)v88);
                        v69 = v202;
                      }
                      goto LABEL_88;
                    }
LABEL_274:
                    KeBugCheck(0x1Cu);
                  }
                }
                v69 = 0LL;
LABEL_88:
                v71 = v212;
                if ( v212 )
                {
                  if ( !(_DWORD)v69 )
                  {
                    v52 = ListEntry;
                    v53 = v196;
                    v54 = v207;
LABEL_92:
                    if ( v71 )
                    {
                      v68 = v204;
LABEL_94:
                      v37 = SpinLock;
                      goto LABEL_95;
                    }
LABEL_279:
                    v68 = v204;
                    if ( !(_DWORD)v69 )
                      ProfileIdFromPacketInbound = *((_DWORD *)v204 + 14);
                    goto LABEL_94;
                  }
                }
                else if ( (_DWORD)v69 )
                {
                  v52 = ListEntry;
                  ProfileIdFromPacketInbound = v72;
                  v53 = v196;
                  v54 = v207;
                  goto LABEL_279;
                }
                v52 = ListEntry;
                v53 = v196;
                v54 = v207;
                if ( ProfileIdFromPacketInbound < v72 )
                  goto LABEL_92;
LABEL_91:
                ProfileIdFromPacketInbound = v72;
                goto LABEL_92;
              }
              ProfileIdFromPacketInbound = *((_DWORD *)v68 + 14);
            }
LABEL_95:
            v189 = ProfileIdFromPacketInbound;
            v90 = v203;
            AlepFillEdgeInterfaceRelatedFields(v69, a3, v68, v203, 0LL, 0LL, 0LL, a21, 0, v189, 0, (__int64)v52);
            LODWORD(v52[a3[35]].Next) = 4;
            *((_QWORD *)&v52[a3[35]].Next + 1) = v68 + 10;
            if ( v37[27] )
            {
              WfpAleQueryPeerTokenInformation(v37, &v228, &v227);
              if ( v227 )
              {
                *((_QWORD *)&v220 + 1) = v227 + 136;
                LODWORD(v220) = *(_DWORD *)(v227 + 48);
                LODWORD(v52[a3[9]].Next) = 16;
                *((_QWORD *)&v52[a3[9]].Next + 1) = &v220;
              }
              if ( v228 )
              {
                *((_QWORD *)&v235 + 1) = v228 + 136;
                v160 = &v235;
                LODWORD(v235) = *(_DWORD *)(v228 + 48);
                LODWORD(v52[a3[10]].Next) = 16;
                v161 = a3[10];
                goto LABEL_286;
              }
            }
            else if ( v190 && a31 )
            {
              v158 = *(_QWORD *)(a31 + 496);
              *((_QWORD *)&v220 + 1) = v158 + 136;
              v159 = *(_DWORD *)(v158 + 48);
              v160 = &v220;
              LODWORD(v220) = v159;
              LODWORD(v52[a3[9]].Next) = 16;
              v161 = a3[9];
LABEL_286:
              *((_QWORD *)&v52[v161].Next + 1) = v160;
            }
            v91 = v205;
            LODWORD(v52[a3[18]].Next) = 3;
            *((_DWORD *)&v52[a3[18]].Next + 2) = v91;
            if ( (*(_DWORD *)(v54 + 32) & 0x2000) != 0 )
            {
              LODWORD(v52[a3[17]].Next) = 3;
              *((_DWORD *)&v52[a3[17]].Next + 2) = *(_DWORD *)(v54 + 516);
            }
            LODWORD(v52[a3[40]].Next) = 3;
            *((_DWORD *)&v52[a3[40]].Next + 2) = **v68;
            v92 = *(_DWORD *)(v54 + 688) == 1;
            *(_QWORD *)&v237 = v37;
            BYTE8(v237) = 0;
            if ( v92 )
              HIDWORD(v53->Next) |= 0x80000u;
            LODWORD(v53->Next) |= 0x80u;
            *((_QWORD *)&v53->Next + 1) = &v237;
            LODWORD(v53->Next) |= 0x20u;
            v93 = a19;
            v53[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v54 + 488) + 32LL);
            LODWORD(v53->Next) |= 4u;
            *((_DWORD *)&v53[2].Next + 2) = v93;
            LODWORD(v53->Next) |= 0x400u;
            *((_DWORD *)&v53[2].Next + 3) = a20;
            LODWORD(v53->Next) |= 0x800u;
            v94 = *v68;
            v95 = (__int64 *)(&v53[6].Next + 1);
            v96 = *v94;
            v97 = a16;
            LODWORD(v53[5].Next) = v96;
            LODWORD(v53->Next) |= 0x4000u;
            *((_QWORD *)&v53[6].Next + 1) = v97;
            v98 = *(_QWORD *)(v54 + 488);
            *((_QWORD *)&v236 + 1) = *(_QWORD *)(v98 + 16);
            LODWORD(v236) = *(unsigned __int16 *)(v98 + 10);
            LODWORD(v53->Next) |= 8u;
            v53[3].Next = (_SLIST_ENTRY *)&v236;
            LODWORD(v53->Next) |= 0x10u;
            LODWORD(v97) = a22;
            *((_QWORD *)&v53[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v54 + 496) + 40LL);
            *((_DWORD *)&v53[17].Next + 2) = v97;
            *(_WORD *)(v54 + 400) = a2;
            KfdGetLayerCacheEpoch(a2, v54 + 376);
            if ( (*(_DWORD *)(v54 + 32) & 0x40) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v54 + 32), 0x40u);
              v53 = v196;
            }
            KfdGetLayerCacheEpoch(a2, v206);
            LODWORD(v53->Next) |= 0x8000u;
            v99 = a27;
            v53[7].Next = (_SLIST_ENTRY *)*a27;
            if ( v99[6] )
            {
              LODWORD(v53->Next) |= 0x4000000u;
              v53[12].Next = (_SLIST_ENTRY *)v99[6];
            }
            if ( *((_DWORD *)v99 + 2) )
            {
              LODWORD(v53->Next) |= 0x20000u;
              *((_DWORD *)&v53[7].Next + 2) = *((_DWORD *)v99 + 2);
            }
            if ( v99[2] )
            {
              LODWORD(v53->Next) |= 0x10000u;
              v53[8].Next = (_SLIST_ENTRY *)v99[2];
              *((_DWORD *)&v53[8].Next + 2) = *((_DWORD *)v99 + 6);
            }
            if ( v99[4] )
            {
              LODWORD(v53->Next) |= 0x800000u;
              v53[9].Next = (_SLIST_ENTRY *)v99[4];
              *((_DWORD *)&v53[9].Next + 2) = *((_DWORD *)v99 + 10);
            }
            *((_DWORD *)v37 + 26) = 1;
            SpinLock = v37 + 13;
            *((_WORD *)v37 + 54) = 256;
            v37[14] = 0LL;
            v37[15] = 0LL;
            *((_DWORD *)v37 + 26) += 4;
            KfdAleInitializeFlowTable(v37 + 6, 0LL);
            v100 = KfdAleAcquireFlowHandleForFlow(v54, v37, &v229);
            v101 = v196;
            if ( !v100 )
            {
              LODWORD(v196->Next) |= 2u;
              v101[2].Next = v229;
              KfdAleReleaseFlowHandleForFlow(v54);
            }
            v102 = v215;
            LOBYTE(v101[37].Next) = *(_BYTE *)(*(_QWORD *)(v54 + 496) + 104LL);
            *(PSLIST_ENTRY)((char *)v101 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(v54 + 496) + 112LL);
            v103 = *(_QWORD *)(v54 + 496);
            v51 = 0LL;
            v104 = *(_QWORD *)(v103 + 128);
            *((_QWORD *)&v101[38].Next + 1) = v104;
            if ( a18 )
            {
              *(_DWORD *)v102 = 4097;
              v162 = WfpReportSysErrorAsNtStatus(v104, "WfpAleClassify", -1073741790LL);
            }
            else
            {
              v105 = KfdClassify((unsigned __int16)v210, &v210, v101, v90, 0LL, v102);
              if ( v105 )
              {
                v162 = WfpReportSysErrorAsNtStatus(v107, "KfdClassify", v105);
              }
              else
              {
                v108 = *v95;
                if ( !*v95 || !*(_BYTE *)(v108 + 81) )
                {
                  if ( *(_DWORD *)v102 != 4097 )
                    goto LABEL_165;
                  v109 = WPP_GLOBAL_Control;
                  v51 = -1073741790LL;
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
LABEL_120:
                  if ( (_DWORD)v51 != 259 )
                  {
                    v110 = v210;
                    *(_QWORD *)&v231 = 2LL;
                    v111 = 0;
                    v112 = 5LL;
                    *((_QWORD *)&v231 + 1) = *(_QWORD *)(v102 + 16);
                    if ( (unsigned __int16)v210 == 44 )
                    {
                      v111 = 45;
                    }
                    else if ( (unsigned __int16)v210 == 46 )
                    {
                      v111 = 47;
                    }
                    else
                    {
                      switch ( (__int16)v210 )
                      {
                        case 0:
                          v111 = 1;
                          break;
                        case 2:
                          v111 = 3;
                          break;
                        case 4:
                          v111 = 5;
                          break;
                        case 6:
                          v111 = 7;
                          break;
                        case 8:
                          v111 = 9;
                          break;
                        case 10:
                          v111 = 11;
                          break;
                        case 12:
                          v111 = 13;
                          break;
                        case 14:
                          v111 = 15;
                          break;
                        case 16:
                          v111 = 17;
                          break;
                        case 18:
                          v111 = 19;
                          break;
                        case 20:
                          v111 = 21;
                          break;
                        case 22:
                          v111 = 23;
                          break;
                        case 24:
                          v111 = 25;
                          break;
                        case 26:
                          v111 = 27;
                          break;
                        case 28:
                          v111 = 29;
                          break;
                        case 30:
                          v111 = 31;
                          break;
                        case 32:
                          v111 = 33;
                          break;
                        case 34:
                          v111 = 35;
                          break;
                        case 36:
                          v111 = 37;
                          break;
                        case 38:
                          v111 = 39;
                          break;
                        case 40:
                          v111 = 41;
                          break;
                        case 42:
                          v111 = 43;
                          break;
                        case 48:
                          v111 = 49;
                          break;
                        case 50:
                          v111 = 51;
                          break;
                        case 52:
                          v111 = 53;
                          break;
                        case 54:
                          v111 = 55;
                          break;
                        default:
                          v164 = WfpReportSysErrorAsNtStatus(v109, "DetermineDiscardLayerId", 3221225485LL);
                          if ( v164 )
                            WfpReportError(v164, "DetermineDiscardLayerId");
                          break;
                      }
                    }
                    v113 = *(_DWORD *)(v102 + 32);
                    v244[1] = 0;
                    v247 = 0LL;
                    memset(v249, 0, sizeof(v249));
                    if ( v203 )
                      v114 = *(_QWORD *)(v203 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                    else
                      v114 = *((_QWORD *)&v101[31].Next + 1);
                    IndicateDropAudit(v110, (unsigned int)&v210, (_DWORD)v101, (unsigned int)&v231, v114);
                    if ( (v113 & 0x10000000) != 0 )
                      IndicateVetoAudit(v110, &v210, v249, &v231);
                    if ( (unsigned int)KfdIsLayerEmpty(v111) )
                    {
                      v115 = v203;
                    }
                    else
                    {
                      v244[0] = 4097;
                      HIDWORD(v101->Next) &= ~1u;
                      v165 = v249;
                      v245 = 0LL;
                      v166 = v101;
                      v246 = 0LL;
                      do
                      {
                        v165 += 8;
                        v167 = *v166;
                        v168 = v166[1];
                        v166 += 8;
                        *(v165 - 8) = v167;
                        v169 = *(v166 - 6);
                        *(v165 - 7) = v168;
                        v170 = *(v166 - 5);
                        *(v165 - 6) = v169;
                        v171 = *(v166 - 4);
                        *(v165 - 5) = v170;
                        v172 = *(v166 - 3);
                        *(v165 - 4) = v171;
                        v173 = *(v166 - 2);
                        *(v165 - 3) = v172;
                        v174 = *(v166 - 1);
                        *(v165 - 2) = v173;
                        *(v165 - 1) = v174;
                        --v112;
                      }
                      while ( v112 );
                      v115 = v203;
                      LODWORD(v249[0]) |= 1u;
                      v249[1] = v231;
                      LOWORD(v210) = v111;
                      v175 = KfdClassify(v111, &v210, v249, v203, 0LL, v244);
                      if ( v175 )
                        WfpReportSysErrorAsNtStatus(v176, "KfdClassify", v175);
                    }
                    goto LABEL_129;
                  }
LABEL_165:
                  if ( !(unsigned int)WfpTraceFilterEngineEnabled(5LL, v106, 0LL) )
                    v123 = 16;
                  v115 = v90;
                  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v123) )
                  {
                    if ( v90 )
                      v177 = *(_QWORD *)(v90 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                    else
                      v177 = *((_QWORD *)&v101[31].Next + 1);
                    IndicateAleSuccessAudit(
                      (unsigned __int16)v210,
                      (unsigned int)&v210,
                      (_DWORD)v101,
                      *(_QWORD *)(v215 + 16),
                      v177);
                  }
LABEL_129:
                  if ( v51
                    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
                  {
                    WPP_SF_sD(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      15,
                      (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
                      (unsigned int)"WfpAleClassify",
                      v51);
                  }
                  if ( v51 )
                    goto LABEL_133;
                  if ( a28 )
                  {
                    _InterlockedOr((volatile signed __int32 *)v37 + 8, 0x4000000u);
                  }
                  else
                  {
                    if ( !a29 )
                    {
LABEL_172:
                      v124 = v207;
                      v125 = v197;
                      if ( *(_WORD *)(v207 + 40) == 2 )
                      {
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                        {
                          WPP_SF__IPV4_d_IPV4_dd(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            (unsigned __int16)__ROR2__(v197, 8),
                            (_DWORD)WPP_GLOBAL_Control,
                            **(_QWORD **)(v209 + 16),
                            (unsigned __int16)__ROR2__(v193, 8),
                            v216);
                        }
                      }
                      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                      {
                        v178 = (unsigned __int16)__ROR2__(v197, 8);
                        WPP_SF__IPV6_d_IPV6_dd(
                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                          v178,
                          (_DWORD)WPP_GLOBAL_Control,
                          **(_QWORD **)(v209 + 16),
                          __ROR2__(v193, 8),
                          v216,
                          v178,
                          v200);
                      }
                      if ( v201 && v201 != v124 )
                        v124 = v201;
                      v126 = *(_DWORD *)(v209 + 24);
                      if ( v126 == 1 )
                      {
                        if ( LODWORD(v101[21].Next) )
                          v128 = *((_DWORD *)&v101[21].Next + 2);
                        else
                          v128 = v213;
                        LOBYTE(v127) = v198;
                        if ( LODWORD(v101[20].Next) )
                        {
                          v127 = (unsigned __int8)v198;
                          if ( *((_DWORD *)&v101[20].Next + 2) == 1 )
                            v127 = 1;
                          v198 = v127;
                        }
                      }
                      else
                      {
                        LOBYTE(v127) = v198;
                        v128 = v213;
                      }
                      if ( (*(_DWORD *)(v124 + 32) & 0x40) != 0 && v126 == 1 && !(_BYTE)v127 )
                      {
                        if ( LODWORD(v101[21].Next) )
                          v128 = *((_DWORD *)&v101[21].Next + 2);
                        v134 = (__int64)v223;
                        inserted = WfpAleInsertRemoteEndpoint(
                                     v124,
                                     a4,
                                     v200,
                                     (_DWORD)v204,
                                     v209,
                                     v193,
                                     v216,
                                     v125,
                                     v190,
                                     (__int64)v217,
                                     a2,
                                     v206[0],
                                     0,
                                     0LL,
                                     v115,
                                     (__int64)v37,
                                     v128,
                                     v205,
                                     1,
                                     0,
                                     0LL,
                                     (__int64)v223,
                                     v222);
                        v40 = v201;
                        v51 = inserted;
                        v116 = 1;
                        if ( !inserted )
                        {
                          v136 = *(volatile signed __int32 **)(a26 + 16);
                          *(_QWORD *)(*(_QWORD *)v134 + 256LL) = v136;
                          _InterlockedIncrement(v136);
                        }
                        goto LABEL_135;
                      }
                      v129 = v198;
                      if ( (unsigned int)(v126 - 3) <= 1 || (_BYTE)v198 )
                      {
                        v130 = &v250;
                        v218 = 0;
                        v224 = *v217;
                        if ( a4 == 2 )
                          v130 = (__int128 *)&v218;
                        v250 = 0LL;
                        if ( LODWORD(v101[22].Next) )
                          v128 = *((_DWORD *)&v101[22].Next + 2);
                        LODWORD(v224) = 0;
                        if ( (_BYTE)v198 )
                        {
                          v131 = 2;
                          v132 = 1;
                        }
                        else
                        {
                          v131 = 0;
                          v132 = 4;
                        }
                        v51 = WfpAleInsertRemoteEndpoint(
                                v124,
                                a4,
                                v200,
                                (_DWORD)v204,
                                v209,
                                v193,
                                (__int64)v130,
                                0,
                                v190,
                                (__int64)&v224,
                                a2,
                                v206[0],
                                0,
                                0LL,
                                v115,
                                (__int64)v37,
                                v128,
                                v205,
                                v132,
                                v131,
                                0LL,
                                (__int64)v223,
                                v222);
                        if ( !v51 )
                        {
                          if ( (*(_DWORD *)(v124 + 32) & 0x80u) == 0 )
                            _InterlockedOr((volatile signed __int32 *)(v124 + 32), 0x80u);
                          if ( v129 )
                          {
                            LOBYTE(v133) = 1;
                            SetEndpointLocalOnlyFiltering(v124, v133);
                            v116 = v179;
                            goto LABEL_134;
                          }
                        }
                      }
LABEL_133:
                      v116 = 1;
LABEL_134:
                      v40 = v201;
                      goto LABEL_135;
                    }
                    _InterlockedOr((volatile signed __int32 *)v37 + 8, 0x8000000u);
                  }
                  v101 = v196;
                  goto LABEL_172;
                }
                if ( !*(_DWORD *)(v108 + 8) )
                  v108 = *(_QWORD *)(v108 + 336);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v108 + 84), 0xFFFFFFFF) == 1 )
                {
                  v163 = *(void (__fastcall **)(__int64, _QWORD))(v108 + 24);
                  *(_BYTE *)(v108 + 81) = 0;
                  v163(v108, 0LL);
                }
                v162 = WfpReportSysErrorAsNtStatus(v108, "WfpAleClassify", 259LL);
                v101 = v196;
              }
            }
            v51 = v162;
            if ( !v162 )
              goto LABEL_165;
            goto LABEL_120;
          }
        }
        else if ( (unsigned __int8)(v122 + 0x80) > 1u )
        {
          goto LABEL_41;
        }
        LODWORD(v53->Next) |= 0x8000000u;
        *((_DWORD *)&v53[12].Next + 2) = *(_DWORD *)v121;
        goto LABEL_41;
      }
      v51 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v58 + 8) + 32LL), &v221);
      if ( !v51 )
      {
        v54 = v207;
        goto LABEL_23;
      }
    }
    v37 = SpinLock;
    goto LABEL_133;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v196) )
      goto LABEL_11;
    v143 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v144 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v145 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v143 < *(_DWORD *)gIncomingValuesLookasideList )
      v145 = v143;
    v146 = *(_QWORD *)(v144 + 8 * v145);
    if ( !*(_BYTE *)(v146 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v144 + 8 * v145));
    ++*(_DWORD *)(v146 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v146) < *(_WORD *)(v146 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v146, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v146 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v146 + 56))(ListEntry, v146);
    }
    v47 = v191;
  }
  ListEntry = 0LL;
  v196 = 0LL;
  if ( v192 )
  {
    if ( gWfpPerProContext )
    {
      v147 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v147 - 4) <= 1 )
        *v147 = 0;
    }
    KeLowerIrql(v47);
  }
  v116 = 0;
  v51 = WfpReportSysErrorAsNtStatus(v142, "WfpAlepAuthorizeReceive", 3221225626LL);
LABEL_135:
  if ( *((_QWORD *)&v221 + 1) )
  {
    WfpPoolFree((char *)&v221 + 8);
    *((_QWORD *)&v221 + 1) = 0LL;
    LODWORD(v221) = 0;
  }
  if ( v37[27] )
    WfpAlepFreePeerTokenInformation();
  v117 = v37[28];
  if ( v117 )
  {
    if ( *(_BYTE *)(v117 + 72) )
    {
      WfpAleReleasePeerInformation((PSLIST_ENTRY)v117);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v117 + 24), 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v117);
    }
    v37[28] = 0LL;
  }
  if ( v37[9] )
    KfdAleNotifyFlowDeletion(v37 + 6);
  if ( v40 )
    WfpAleDecrementWaitRef(v40 + 104);
  HIDWORD(v118) = HIDWORD(v225);
  if ( v225 )
    v118 = IppDereferenceLocalAddress(v225);
  if ( v116 )
  {
    LODWORD(v118) = HIDWORD(KeGetPcr()[1].LockArray);
    v119 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v118);
    KfdReleaseTerminatingFilters(v196[39].Next);
    if ( ListEntry == v119[3] )
    {
      *((_BYTE *)v119 + 32) = 0;
    }
    else
    {
      v180 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v181 = *((_QWORD *)gMetadataLookasideList + 4);
      v182 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v180 < *(_DWORD *)gMetadataLookasideList )
        v182 = v180;
      v183 = *(_QWORD *)(v181 + 8 * v182);
      if ( !*(_BYTE *)(v183 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v181 + 8 * v182));
      ++*(_DWORD *)(v183 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v183) < *(_WORD *)(v183 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v183, v196);
      }
      else
      {
        ++*(_DWORD *)(v183 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v183 + 56))(v196, v183);
      }
      v184 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v185 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v186 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v184 < *(_DWORD *)gIncomingValuesLookasideList )
        v186 = v184;
      v187 = *(_QWORD *)(v185 + 8 * v186);
      if ( !*(_BYTE *)(v187 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v185 + 8 * v186));
      ++*(_DWORD *)(v187 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v187) < *(_WORD *)(v187 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v187, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v187 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v187 + 56))(ListEntry, v187);
      }
    }
    if ( v192 )
    {
      if ( gWfpPerProContext )
      {
        v188 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v188 - 4) <= 1 )
          *v188 = 0;
      }
      KeLowerIrql(v191);
    }
  }
  if ( v51
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
      (unsigned int)"WfpAlepAuthorizeReceive",
      v51);
  }
  return v51;
}
