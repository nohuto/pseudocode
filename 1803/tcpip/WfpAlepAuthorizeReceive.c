/*
 * XREFs of WfpAlepAuthorizeReceive @ 0x1C004AC70
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C004A518 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0002AC0 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C000B79C (WfpAleInsertRemoteEndpoint.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C004BD90 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C004C3A0 (WfpAlePreClassify.c)
 *     IndicateDropAudit @ 0x1C004C9B0 (IndicateDropAudit.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     WfpTraceFilterEngineEnabled @ 0x1C0079658 (WfpTraceFilterEngineEnabled.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepFreePeerInformation @ 0x1C0079D24 (WfpAlepFreePeerInformation.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C008762C (WfpRaiseIrqlToDispatchLevel.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C008C238 (SetEndpointLocalOnlyFiltering.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0123BD4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C012423C (IndicateVetoAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0127D34 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C012EC58 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C012ECD8 (WPP_SF__IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0134BF4 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0135074 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C0135F4C (WfpAleReleasePeerInformation.c)
 *     WPP_SF_sD @ 0x1C0143290 (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C0143308 (WPP_SF_sd_ea_1C0143308.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01A86A4 (WfpGetProfileIdFromPacketInbound.c)
 */

__int64 __fastcall WfpAlepAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        int **a6,
        __int64 a7,
        _SLIST_ENTRY *a8,
        __int16 a9,
        char a10,
        char a11,
        _DWORD *a12,
        _SLIST_ENTRY *a13,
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
        __int64 a25,
        __int64 a26,
        _QWORD *a27,
        char a28,
        char a29,
        char a30,
        __int64 a31,
        __int64 a32,
        PSLIST_ENTRY *a33,
        _BYTE *a34)
{
  _QWORD *v34; // rbx
  __int64 v35; // rdi
  int v36; // esi
  __int64 v38; // r13
  PSLIST_ENTRY *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r15
  _QWORD *v43; // rdx
  PVOID v44; // rcx
  __int64 v45; // r8
  _QWORD *v46; // rax
  __int64 CurrentIrql; // rax
  KIRQL v48; // di
  _SLIST_ENTRY *v49; // rbx
  PSLIST_ENTRY v50; // rdi
  _SLIST_ENTRY *v51; // r15
  __int64 v52; // rsi
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rsi
  __int64 v56; // rcx
  __int64 v57; // rcx
  void *v58; // rcx
  __int64 v59; // rax
  _SLIST_ENTRY v60; // xmm0
  int v61; // r8d
  int v62; // edx
  int v63; // ecx
  int v64; // ecx
  int v65; // edx
  int v66; // ecx
  __int16 v67; // cx
  __int16 v68; // cx
  unsigned int ProfileIdFromPacketInbound; // r12d
  __int64 v70; // r8
  __int64 v71; // r15
  int **v72; // r9
  __int64 v73; // rdx
  __int64 v74; // rcx
  int v75; // esi
  int v76; // eax
  int v77; // edx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v79; // r15
  _QWORD **v80; // rcx
  _QWORD *v81; // rax
  _QWORD *v82; // rdi
  __int64 v83; // rdx
  __int64 v84; // r8
  KIRQL v85; // r15
  _QWORD *v86; // rax
  _QWORD *v87; // rbx
  bool v88; // cc
  int v89; // ebx
  KIRQL v90; // r15
  _QWORD **v91; // rcx
  _QWORD *v92; // rax
  _QWORD *v93; // rdi
  KIRQL v94; // r15
  _QWORD *v95; // rax
  volatile signed __int32 *v96; // rbx
  int **v97; // rdx
  int v98; // r12d
  bool v99; // zf
  __int64 *v100; // rbx
  int v101; // eax
  __int64 v102; // rax
  __int64 v103; // rcx
  _QWORD *v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rcx
  PSLIST_ENTRY v107; // rdi
  __int64 v108; // r14
  unsigned int v109; // eax
  __int64 v110; // rcx
  int v111; // r8d
  __int64 v112; // rcx
  PDEVICE_OBJECT v113; // rcx
  unsigned __int16 v114; // r14
  __int64 v115; // r15
  unsigned __int16 v116; // bx
  int v117; // r15d
  __int64 v118; // rax
  char v119; // di
  __int64 v120; // rcx
  __int64 v121; // rax
  PSLIST_ENTRY *v122; // rcx
  _QWORD *v124; // r8
  unsigned int v125; // eax
  unsigned int v126; // r8d
  __int64 v127; // r15
  __int16 v128; // r14
  __int16 v129; // bx
  int v130; // ecx
  int v131; // r9d
  int v132; // edx
  PSLIST_ENTRY *v133; // rdi
  __int64 inserted; // rax
  volatile signed __int32 *v135; // rdx
  int *v136; // rcx
  char v137; // al
  char v138; // dl
  __int64 v139; // rdx
  int v140; // ecx
  const void *v141; // rdx
  const void *v142; // rcx
  __int16 v143; // ax
  __int64 v144; // rax
  __int64 v145; // rcx
  unsigned int v146; // edx
  __int64 v147; // r8
  __int64 v148; // rax
  __int64 v149; // rbx
  _DWORD *v150; // rcx
  __int64 v151; // rcx
  int v152; // eax
  int *v153; // rcx
  __int64 v154; // rax
  __int64 v155; // rax
  void (__fastcall *v156)(__int64, _QWORD); // rax
  __int64 v157; // rax
  _OWORD *v158; // rcx
  _OWORD *v159; // rax
  __int64 v160; // rdx
  __int128 v161; // xmm0
  __int128 v162; // xmm1
  __int128 v163; // xmm0
  __int128 v164; // xmm1
  __int128 v165; // xmm0
  __int128 v166; // xmm1
  __int128 v167; // xmm0
  __int128 v168; // xmm1
  __int64 v169; // r9
  __int128 v170; // xmm1
  __int128 v171; // xmm0
  __int128 v172; // xmm1
  __int128 v173; // xmm0
  unsigned int v174; // eax
  __int64 v175; // rcx
  __int64 v176; // rax
  int v177; // edx
  char v178; // dl
  unsigned int v179; // r8d
  __int64 v180; // r9
  __int64 v181; // rax
  __int64 v182; // rbx
  unsigned int v183; // r8d
  __int64 v184; // r9
  __int64 v185; // rax
  __int64 v186; // rbx
  _DWORD *v187; // rcx
  char v188; // [rsp+B0h] [rbp-80h]
  KIRQL v189; // [rsp+B1h] [rbp-7Fh]
  PSLIST_ENTRY v192; // [rsp+C0h] [rbp-70h] BYREF
  int **v193; // [rsp+C8h] [rbp-68h]
  PSLIST_ENTRY ListEntry; // [rsp+D0h] [rbp-60h] BYREF
  int v195; // [rsp+D8h] [rbp-58h]
  int v196; // [rsp+DCh] [rbp-54h]
  __int64 v197; // [rsp+E0h] [rbp-50h]
  __int64 v198; // [rsp+E8h] [rbp-48h]
  int v199; // [rsp+F0h] [rbp-40h]
  int v200; // [rsp+F4h] [rbp-3Ch]
  __int64 v201; // [rsp+F8h] [rbp-38h]
  __int64 v202; // [rsp+100h] [rbp-30h] BYREF
  _SLIST_ENTRY *v203; // [rsp+108h] [rbp-28h]
  int v204; // [rsp+110h] [rbp-20h]
  int v205; // [rsp+114h] [rbp-1Ch]
  int v206; // [rsp+118h] [rbp-18h] BYREF
  __int64 v207; // [rsp+120h] [rbp-10h]
  __int64 v208; // [rsp+128h] [rbp-8h]
  int v209; // [rsp+130h] [rbp+0h] BYREF
  __int64 v210; // [rsp+138h] [rbp+8h]
  _DWORD *v211; // [rsp+140h] [rbp+10h]
  _QWORD *v212; // [rsp+148h] [rbp+18h]
  __int64 v213; // [rsp+150h] [rbp+20h] BYREF
  _SLIST_ENTRY *v214; // [rsp+158h] [rbp+28h] BYREF
  _BYTE *v215; // [rsp+160h] [rbp+30h]
  PSLIST_ENTRY *v216; // [rsp+168h] [rbp+38h]
  __int64 v217; // [rsp+170h] [rbp+40h] BYREF
  __int64 v218; // [rsp+178h] [rbp+48h]
  __int64 v219; // [rsp+180h] [rbp+50h] BYREF
  int v220; // [rsp+188h] [rbp+58h] BYREF
  __int64 v221; // [rsp+190h] [rbp+60h]
  __int128 v222; // [rsp+198h] [rbp+68h] BYREF
  __int64 v223; // [rsp+1A8h] [rbp+78h] BYREF
  void *v224; // [rsp+1B0h] [rbp+80h] BYREF
  _QWORD v225[3]; // [rsp+1B8h] [rbp+88h] BYREF
  int v226; // [rsp+1D0h] [rbp+A0h] BYREF
  __int64 v227; // [rsp+1D8h] [rbp+A8h]
  int v228; // [rsp+1E0h] [rbp+B0h] BYREF
  __int64 v229; // [rsp+1E8h] [rbp+B8h]
  int v230; // [rsp+1F0h] [rbp+C0h] BYREF
  __int64 v231; // [rsp+1F8h] [rbp+C8h]
  int v232; // [rsp+200h] [rbp+D0h] BYREF
  __int64 v233; // [rsp+208h] [rbp+D8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+210h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v235; // [rsp+228h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v236; // [rsp+240h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v237; // [rsp+258h] [rbp+128h] BYREF
  int v238; // [rsp+270h] [rbp+140h] BYREF
  __int64 v239; // [rsp+278h] [rbp+148h]
  __int64 v240; // [rsp+280h] [rbp+150h]
  _BYTE Source2[80]; // [rsp+2A0h] [rbp+170h] BYREF
  _OWORD v242[37]; // [rsp+2F0h] [rbp+1C0h] BYREF
  _QWORD v243[2]; // [rsp+540h] [rbp+410h] BYREF

  v34 = 0LL;
  v35 = a23;
  v36 = a1;
  v38 = a25;
  v195 = a5;
  v193 = a6;
  v201 = a7;
  v208 = a1;
  v211 = a12;
  v215 = a34;
  v212 = a15;
  v40 = a33;
  v223 = 0LL;
  v224 = 0LL;
  v202 = 0LL;
  v203 = 0LL;
  v188 = 0;
  LOBYTE(v196) = 0;
  v41 = a23;
  v210 = a32;
  v42 = 0LL;
  *a33 = 0LL;
  v198 = v41;
  v216 = v40;
  v197 = 0LL;
  v218 = 0LL;
  v219 = 0LL;
  v213 = 0LL;
  v205 = 0;
  v214 = 0LL;
  v43 = (_QWORD *)WfpNblInfoGet(v41);
  if ( !v43 || (v44 = MmBadPointer, v46 = MmBadPointer, v43 == MmBadPointer) )
  {
    v46 = MmBadPointer;
    if ( v43 == MmBadPointer )
      v34 = MmBadPointer;
  }
  else
  {
    v34 = (_QWORD *)v43[1];
  }
  if ( v35 && v34 && v34 != v46 )
  {
    memset(Source2, 0, sizeof(Source2));
    if ( RtlCompareMemory(v34 + 22, Source2, 0x50uLL) != 80 )
    {
      WfpAleTransferAleIpsecContext(v34 + 22, v38 + 136);
      _InterlockedDecrement(&gAleASyncCount);
    }
    if ( v34[39] )
    {
      v141 = **(const void ***)(v201 + 16);
      v142 = **(const void ***)(v34[37] + 16LL);
      if ( a4 == 2 )
      {
        if ( RtlCompareMemory(v142, v141, 4uLL) == 4 )
          goto LABEL_207;
      }
      else if ( RtlCompareMemory(v142, v141, 0x10uLL) == 16 )
      {
LABEL_207:
        v143 = a9;
        v44 = (PVOID)*((unsigned __int16 *)v34 + 152);
        v42 = v34[39];
        v197 = v42;
        if ( a9 != (_WORD)v44 )
          v143 = (__int16)v44;
        a9 = v143;
        v144 = v34[37];
        v34[37] = 0LL;
        v34[39] = 0LL;
        _InterlockedDecrement(&gAleASyncCount);
        v218 = v144;
        goto LABEL_6;
      }
      v201 = v34[37];
      goto LABEL_207;
    }
  }
LABEL_6:
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel(v44, v43, v45);
    v48 = CurrentIrql;
    v189 = CurrentIrql;
    v188 = 1;
  }
  else
  {
    v48 = v189;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v49 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v50 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = v49;
    v192 = v50;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
    goto LABEL_10;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
LABEL_219:
    ListEntry = 0LL;
    v192 = 0LL;
    if ( v188 )
    {
      if ( gWfpPerProContext )
      {
        v150 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v150 == 4 || *v150 == 5 )
          *v150 = 0;
      }
      KeLowerIrql(v48);
    }
    v52 = WfpReportSysErrorAsNtStatus(v145, "WfpAlepAuthorizeReceive", 3221225626LL);
    v119 = 0;
    goto LABEL_123;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v192) )
  {
    v146 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v147 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v148 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v146 < *(_DWORD *)gIncomingValuesLookasideList )
      v148 = v146;
    v149 = *(_QWORD *)(v147 + 8 * v148);
    if ( !*(_BYTE *)(v149 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v147 + 8 * v148));
    ++*(_DWORD *)(v149 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v149) < *(_WORD *)(v149 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v149, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v149 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v149 + 56))(ListEntry, v149);
    }
    goto LABEL_219;
  }
  v50 = v192;
  v49 = ListEntry;
LABEL_10:
  v51 = a13;
  v52 = WfpAlePreClassify(v36, (_DWORD)v49, (_DWORD)a8, (unsigned int)&a9, (__int64)a13, (__int64)&a14, 0LL);
  if ( v52 )
    goto LABEL_122;
  memset(v49, 0, 0x270uLL);
  memset(v50, 0, 0x250uLL);
  v55 = v208;
  LOWORD(v202) = a2;
  v56 = *(_QWORD *)(v208 + 488);
  HIDWORD(v202) = *a3;
  v203 = v49;
  v227 = *(_QWORD *)(v56 + 16);
  v226 = *(unsigned __int16 *)(v56 + 10);
  LODWORD(v49[a3[1]].Next) = 12;
  *((_QWORD *)&v49[a3[1]].Next + 1) = &v226;
  v57 = *(_QWORD *)(v55 + 496);
  v229 = v57 + 104;
  v228 = *(_DWORD *)(v57 + 48);
  LODWORD(v49[a3[2]].Next) = 16;
  *((_QWORD *)&v49[a3[2]].Next + 1) = &v228;
  v58 = *(void **)(*(_QWORD *)(v55 + 496) + 160LL);
  if ( !v58 )
    v58 = &gAleNullSid;
  LODWORD(v49[a3[37]].Next) = 13;
  *((_QWORD *)&v49[a3[37]].Next + 1) = v58;
  v59 = *(_QWORD *)(*(_QWORD *)(v55 + 496) + 96LL);
  if ( v59 )
  {
    v52 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v59 + 8) + 32LL), &v223, v53, v54);
    if ( v52 )
      goto LABEL_122;
    v55 = v208;
  }
  v60 = *a8;
  v61 = v195;
  v62 = 0;
  LODWORD(v49[a3[38]].Next) = 12;
  *((_QWORD *)&v49[a3[38]].Next + 1) = &v223;
  v49[a3[3]] = v60;
  v49[a3[7]] = *v51;
  LODWORD(v49[a3[41]].Next) = 20;
  *((_QWORD *)&v49[a3[41]].Next + 1) = v55 + 445;
  LODWORD(v49[a3[43]].Next) = 20;
  *((_QWORD *)&v49[a3[43]].Next + 1) = v55 + 461;
  LODWORD(v49[a3[6]].Next) = 1;
  *((_BYTE *)&v49[a3[6]].Next + 8) = v61;
  LODWORD(v49[a3[16]].Next) = 3;
  if ( v38 && v38 != -136 )
  {
    v63 = *(_DWORD *)(v38 + 168);
    if ( (v63 & 1) != 0 )
      v62 = 2;
    if ( (v63 & 0x800) != 0 )
      v62 |= 0x10000u;
  }
  v64 = v62 | 1;
  if ( !a17 )
    v64 = v62;
  v65 = v64 | 0x10;
  if ( (*(_DWORD *)(v55 + 32) & 0x10) == 0 )
    v65 = v64;
  if ( a28 )
    v65 |= 0x400000u;
  v66 = v65 | 0x800000;
  if ( !a29 )
    v66 = v65;
  if ( a30 )
    v66 |= 0x1000000u;
  *((_DWORD *)&v49[a3[16]].Next + 2) = v66;
  if ( a4 == 2 )
  {
    if ( v61 != 1 )
    {
LABEL_32:
      v67 = __ROR2__(a9, 8);
      LODWORD(v49[a3[5]].Next) = 2;
      *((_WORD *)&v49[a3[5]].Next + 4) = v67;
      v68 = __ROR2__(a14, 8);
      LODWORD(v49[a3[8]].Next) = 2;
      *((_WORD *)&v49[a3[8]].Next + 4) = v68;
      LODWORD(v49[a3[42]].Next) = 20;
      *((_QWORD *)&v49[a3[42]].Next + 1) = v55 + 453;
      LODWORD(v49[a3[44]].Next) = 20;
      *((_QWORD *)&v49[a3[44]].Next + 1) = v55 + 469;
      goto LABEL_33;
    }
  }
  else if ( v61 != 58 || a4 != 23 )
  {
    goto LABEL_32;
  }
  v124 = v212;
  LODWORD(v49[a3[5]].Next) = 2;
  *((_WORD *)&v49[a3[5]].Next + 4) = *((unsigned __int8 *)v124 + 4);
  LODWORD(v49[a3[8]].Next) = 2;
  *((_WORD *)&v49[a3[8]].Next + 4) = *((unsigned __int8 *)v124 + 5);
  LODWORD(v49[a3[34]].Next) = 2;
  *((_WORD *)&v49[a3[34]].Next + 4) = *((unsigned __int8 *)v124 + 4);
  v125 = *((unsigned __int8 *)v124 + 4);
  if ( a4 != 2 )
  {
    if ( (unsigned __int8)(v125 + 0x80) > 1u )
      goto LABEL_33;
    goto LABEL_193;
  }
  if ( (unsigned __int8)v125 <= 0x12u )
  {
    v140 = 418049;
    if ( _bittest(&v140, v125) )
    {
LABEL_193:
      LODWORD(v50->Next) |= 0x8000000u;
      *((_DWORD *)&v50[12].Next + 2) = *(_DWORD *)v124;
    }
  }
LABEL_33:
  ProfileIdFromPacketInbound = 0;
  v70 = v201;
  v71 = v198;
  LODWORD(v49[a3[4]].Next) = 1;
  *((_BYTE *)&v49[a3[4]].Next + 8) = a10;
  LODWORD(v49[a3[12]].Next) = 4;
  *((_QWORD *)&v49[a3[12]].Next + 1) = &a11;
  LODWORD(v49[a3[19]].Next) = 3;
  *((_DWORD *)&v49[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v70 + 8) + 8LL);
  LODWORD(v49[a3[13]].Next) = 3;
  *((_DWORD *)&v49[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v70 + 8) + 40LL) + 20LL);
  LODWORD(v49[a3[14]].Next) = 3;
  v72 = v193;
  v73 = 2LL * a3[14];
  v74 = *(_QWORD *)(*(_QWORD *)(v70 + 8) + 40LL);
  *((_DWORD *)&v49[a3[14]].Next + 2) = *(_DWORD *)(v74 + 24);
  if ( v72[5][5] == 131 )
  {
    if ( v71 )
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v72, v73, v71);
  }
  else
  {
    if ( v71 )
    {
      v75 = *(_DWORD *)(v71 + 272);
      LODWORD(v74) = 0;
      v199 = 0;
      v76 = 0;
      v204 = 0;
      v77 = 0;
      if ( v75 )
      {
        ThreadObjectCompartmentId = **v72;
        if ( !ThreadObjectCompartmentId )
          ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), 0LL, v70);
        v79 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C01E07A8);
        if ( !KeTestSpinLock(&qword_1C01E07A0) )
        {
          _InterlockedDecrement(&dword_1C01E07A8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E07A0, &LockHandle);
          _InterlockedIncrement(&dword_1C01E07A8);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v80 = (_QWORD **)(qword_1C01E0798 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01E0794 - 1)));
        v81 = *v80;
        if ( *v80 == v80 )
        {
LABEL_233:
          v82 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v82 = v81 - 6;
            if ( *((_DWORD *)v81 - 12) == ThreadObjectCompartmentId )
              break;
            v81 = (_QWORD *)*v81;
            if ( v81 == v80 )
              goto LABEL_233;
          }
          _InterlockedIncrement((volatile signed __int32 *)v82 + 8);
        }
        _InterlockedDecrement(&dword_1C01E07A8);
        KeLowerIrql(v79);
        if ( v82 )
        {
          v85 = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)v82 + 38);
          if ( !KeTestSpinLock(v82 + 18) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v82 + 38);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v82 + 18, &v235);
            _InterlockedIncrement((volatile signed __int32 *)v82 + 38);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v235);
          }
          v86 = (_QWORD *)v82[20];
          if ( v86 == v82 + 20 )
          {
LABEL_234:
            v87 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v87 = v86 - 21;
              if ( *((_DWORD *)v86 - 40) == v75 )
                break;
              v86 = (_QWORD *)*v86;
              if ( v86 == v82 + 20 )
                goto LABEL_234;
            }
            _InterlockedIncrement((volatile signed __int32 *)v87 + 36);
          }
          _InterlockedDecrement((volatile signed __int32 *)v82 + 38);
          KeLowerIrql(v85);
          if ( *((int *)v82 + 8) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v82 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem((PIO_WORKITEM)v82[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v82);
          if ( v87 )
          {
            v88 = *((_DWORD *)v87 + 36) <= 0;
            ProfileIdFromPacketInbound = *((_DWORD *)v87 + 12);
            v204 = 1;
            if ( v88 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v87 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v87[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v87);
          }
        }
        v89 = **v193;
        if ( !v89 )
          v89 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v83, v84);
        v90 = KfRaiseIrql(2u);
        _InterlockedIncrement(dword_1C01DB558);
        if ( !KeTestSpinLock(&qword_1C01DB550) )
        {
          _InterlockedDecrement(dword_1C01DB558);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB550, &v236);
          _InterlockedIncrement(dword_1C01DB558);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v236);
        }
        v91 = (_QWORD **)(qword_1C01DB548 + 16LL * (v89 & (unsigned int)(dword_1C01DB544 - 1)));
        v92 = *v91;
        if ( *v91 == v91 )
        {
LABEL_238:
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
              goto LABEL_238;
          }
          _InterlockedIncrement((volatile signed __int32 *)v93 + 8);
        }
        _InterlockedDecrement(dword_1C01DB558);
        KeLowerIrql(v90);
        if ( !v93 )
          goto LABEL_242;
        v94 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v93 + 38);
        if ( !KeTestSpinLock(v93 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v93 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v93 + 18, &v237);
          _InterlockedIncrement((volatile signed __int32 *)v93 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v237);
        }
        v95 = (_QWORD *)v93[20];
        if ( v95 == v93 + 20 )
        {
LABEL_239:
          v96 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v96 = (volatile signed __int32 *)(v95 - 21);
            if ( *((_DWORD *)v95 - 40) == v75 )
              break;
            v95 = (_QWORD *)*v95;
            if ( v95 == v93 + 20 )
              goto LABEL_239;
          }
          _InterlockedIncrement(v96 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v93 + 38);
        KeLowerIrql(v94);
        if ( *((int *)v93 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v93 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v93[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v93);
        if ( v96 )
        {
          v88 = *((_DWORD *)v96 + 36) <= 0;
          LODWORD(v74) = *((_DWORD *)v96 + 12);
          v77 = 1;
          v200 = 1;
          v199 = v74;
          if ( v88 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v96 + 36, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(*((PIO_WORKITEM *)v96 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v96);
            LODWORD(v74) = v199;
            v77 = v200;
          }
        }
        else
        {
LABEL_242:
          LODWORD(v74) = v199;
          v77 = v199;
        }
        v76 = v204;
        if ( v204 )
        {
          if ( !v77 )
          {
            v50 = v192;
            v49 = ListEntry;
            v71 = v198;
            v72 = v193;
LABEL_84:
            if ( v76 )
            {
LABEL_85:
              v55 = v208;
              goto LABEL_86;
            }
LABEL_246:
            if ( !v77 )
              ProfileIdFromPacketInbound = *((_DWORD *)v72 + 12);
            goto LABEL_85;
          }
        }
        else if ( v77 )
        {
          v50 = v192;
          ProfileIdFromPacketInbound = v74;
          v49 = ListEntry;
          v71 = v198;
          v72 = v193;
          goto LABEL_246;
        }
        v50 = v192;
        v49 = ListEntry;
        v71 = v198;
        v72 = v193;
        if ( ProfileIdFromPacketInbound < (unsigned int)v74 )
          goto LABEL_84;
      }
      ProfileIdFromPacketInbound = v74;
      goto LABEL_84;
    }
    ProfileIdFromPacketInbound = *((_DWORD *)v72 + 12);
  }
LABEL_86:
  AlepFillEdgeInterfaceRelatedFields(
    v74,
    (_DWORD)a3,
    (_DWORD)v193,
    v71,
    0LL,
    0LL,
    0LL,
    a21,
    0,
    ProfileIdFromPacketInbound,
    0,
    (__int64)v49);
  v97 = v193;
  LODWORD(v49[a3[35]].Next) = 4;
  *((_QWORD *)&v49[a3[35]].Next + 1) = v97 + 9;
  if ( *(_QWORD *)(v38 + 216) )
  {
    WfpAleQueryPeerTokenInformation(v38, &v213, &v219);
    if ( v219 )
    {
      v221 = v219 + 104;
      v220 = *(_DWORD *)(v219 + 48);
      LODWORD(v49[a3[9]].Next) = 16;
      *((_QWORD *)&v49[a3[9]].Next + 1) = &v220;
    }
    v97 = v193;
    if ( v213 )
    {
      v231 = v213 + 104;
      v153 = &v230;
      v230 = *(_DWORD *)(v213 + 48);
      LODWORD(v49[a3[10]].Next) = 16;
      v154 = a3[10];
      goto LABEL_253;
    }
  }
  else if ( a17 && a31 )
  {
    v151 = *(_QWORD *)(a31 + 496);
    v221 = v151 + 104;
    v152 = *(_DWORD *)(v151 + 48);
    v153 = &v220;
    v220 = v152;
    LODWORD(v49[a3[9]].Next) = 16;
    v154 = a3[9];
LABEL_253:
    *((_QWORD *)&v49[v154].Next + 1) = v153;
  }
  v98 = a24;
  LODWORD(v49[a3[18]].Next) = 3;
  *((_DWORD *)&v49[a3[18]].Next + 2) = v98;
  if ( (*(_DWORD *)(v55 + 32) & 0x2000) != 0 )
  {
    LODWORD(v49[a3[17]].Next) = 3;
    *((_DWORD *)&v49[a3[17]].Next + 2) = *(_DWORD *)(v55 + 516);
  }
  LODWORD(v49[a3[40]].Next) = 3;
  *((_DWORD *)&v49[a3[40]].Next + 2) = **v97;
  v99 = *(_DWORD *)(v55 + 688) == 1;
  v225[1] = 0LL;
  v225[2] = 0LL;
  v225[0] = v38;
  if ( v99 )
    HIDWORD(v50->Next) |= 0x80000u;
  LODWORD(v50->Next) |= 0x80u;
  *((_QWORD *)&v50->Next + 1) = v225;
  v100 = (__int64 *)(&v50[6].Next + 1);
  LODWORD(v50->Next) |= 0x20u;
  v101 = a19;
  v50[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v55 + 488) + 32LL);
  LODWORD(v50->Next) |= 4u;
  *((_DWORD *)&v50[2].Next + 2) = v101;
  LODWORD(v50->Next) |= 0x400u;
  *((_DWORD *)&v50[2].Next + 3) = a20;
  LODWORD(v50->Next) |= 0x800u;
  v102 = a16;
  LODWORD(v50[5].Next) = **v97;
  LODWORD(v50->Next) |= 0x4000u;
  *((_QWORD *)&v50[6].Next + 1) = v102;
  v103 = *(_QWORD *)(v55 + 488);
  v233 = *(_QWORD *)(v103 + 16);
  v232 = *(unsigned __int16 *)(v103 + 10);
  LODWORD(v50->Next) |= 8u;
  v50[3].Next = (_SLIST_ENTRY *)&v232;
  LODWORD(v50->Next) |= 0x10u;
  LODWORD(v102) = a22;
  *((_QWORD *)&v50[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v55 + 496) + 40LL);
  *((_DWORD *)&v50[17].Next + 2) = v102;
  *(_WORD *)(v55 + 400) = a2;
  KfdGetLayerCacheEpoch(a2, v55 + 376);
  if ( (*(_DWORD *)(v55 + 32) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v55 + 32), 0x40u);
    v50 = v192;
  }
  KfdGetLayerCacheEpoch(a2, &v206);
  LODWORD(v50->Next) |= 0x8000u;
  v104 = a27;
  v50[7].Next = (_SLIST_ENTRY *)*a27;
  if ( v104[6] )
  {
    LODWORD(v50->Next) |= 0x4000000u;
    v50[12].Next = (_SLIST_ENTRY *)v104[6];
  }
  if ( *((_DWORD *)v104 + 2) )
  {
    LODWORD(v50->Next) |= 0x20000u;
    *((_DWORD *)&v50[7].Next + 2) = *((_DWORD *)v104 + 2);
  }
  if ( v104[2] )
  {
    LODWORD(v50->Next) |= 0x10000u;
    v50[8].Next = (_SLIST_ENTRY *)v104[2];
    *((_DWORD *)&v50[8].Next + 2) = *((_DWORD *)v104 + 6);
  }
  if ( v104[4] )
  {
    LODWORD(v50->Next) |= 0x800000u;
    v50[9].Next = (_SLIST_ENTRY *)v104[4];
    *((_DWORD *)&v50[9].Next + 2) = *((_DWORD *)v104 + 10);
  }
  *(_DWORD *)(v38 + 104) = 1;
  v207 = v38 + 104;
  *(_WORD *)(v38 + 108) = 256;
  *(_QWORD *)(v38 + 112) = 0LL;
  *(_QWORD *)(v38 + 120) = 0LL;
  *(_DWORD *)(v38 + 104) += 4;
  KfdAleInitializeFlowTable(v38 + 48, 0LL);
  v105 = KfdAleAcquireFlowHandleForFlow(v55, v38, &v214);
  v107 = v192;
  if ( !v105 )
  {
    LODWORD(v192->Next) |= 2u;
    v107[2].Next = v214;
    KfdAleReleaseFlowHandleForFlow(v55);
  }
  v52 = 0LL;
  v108 = v210;
  if ( a18 )
  {
    *(_DWORD *)v210 = 4097;
    v155 = WfpReportSysErrorAsNtStatus(v106, "WfpAleClassify", -1073741790LL);
  }
  else
  {
    v109 = KfdClassify((unsigned __int16)v202, &v202, v107, v71, 0LL, v210);
    if ( v109 )
    {
      v155 = WfpReportSysErrorAsNtStatus(v110, "KfdClassify", v109);
    }
    else
    {
      v112 = *v100;
      if ( !*v100 || !*(_BYTE *)(v112 + 73) )
      {
        if ( *(_DWORD *)v108 == 4097 )
        {
          v113 = WPP_GLOBAL_Control;
          v52 = -1073741790LL;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
          {
            WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v111, (unsigned int)"WfpAleClassify", 34);
          }
          goto LABEL_111;
        }
        goto LABEL_152;
      }
      if ( !*(_DWORD *)(v112 + 8) )
        v112 = *(_QWORD *)(v112 + 328);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v112 + 76), 0xFFFFFFFF) == 1 )
      {
        v156 = *(void (__fastcall **)(__int64, _QWORD))(v112 + 24);
        *(_BYTE *)(v112 + 73) = 0;
        v156(v112, 0LL);
      }
      v155 = WfpReportSysErrorAsNtStatus(v112, "WfpAleClassify", 259LL);
      v107 = v192;
    }
  }
  v52 = v155;
  if ( v155 && (_DWORD)v155 != 259 )
  {
LABEL_111:
    v114 = v202;
    v115 = v210;
    *(_QWORD *)&v222 = 2LL;
    *((_QWORD *)&v222 + 1) = *(_QWORD *)(v210 + 16);
    if ( (unsigned __int16)v202 == 44 )
    {
      v116 = v202 + 1;
    }
    else if ( (unsigned __int16)v202 == 46 )
    {
      v116 = 47;
    }
    else
    {
      switch ( (__int16)v202 )
      {
        case 0:
          v116 = 1;
          break;
        case 2:
          v116 = 3;
          break;
        case 4:
          v116 = 5;
          break;
        case 6:
          v116 = 7;
          break;
        case 8:
          v116 = 9;
          break;
        case 10:
          v116 = 11;
          break;
        case 12:
          v116 = 13;
          break;
        case 14:
          v116 = 15;
          break;
        case 16:
          v116 = 17;
          break;
        case 18:
          v116 = 19;
          break;
        case 20:
          v116 = 21;
          break;
        case 22:
          v116 = 23;
          break;
        case 24:
          v116 = 25;
          break;
        case 26:
          v116 = 27;
          break;
        case 28:
          v116 = 29;
          break;
        case 30:
          v116 = 31;
          break;
        case 32:
          v116 = 33;
          break;
        case 34:
          v116 = 35;
          break;
        case 36:
          v116 = 37;
          break;
        case 38:
          v116 = 39;
          break;
        case 40:
          v116 = 41;
          break;
        case 42:
          v116 = 43;
          break;
        case 48:
          v116 = 49;
          break;
        case 50:
          v116 = 51;
          break;
        case 52:
          v116 = 53;
          break;
        case 54:
          v116 = 55;
          break;
        default:
          v157 = WfpReportSysErrorAsNtStatus(v113, "DetermineDiscardLayerId", 3221225485LL);
          if ( v157 )
            WfpReportError(v157, (int)"DetermineDiscardLayerId");
          v116 = a4;
          break;
      }
    }
    v117 = *(_DWORD *)(v115 + 32);
    memset(v242, 0, sizeof(v242));
    if ( v198 )
      v118 = *(_QWORD *)(v198 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v118 = *((_QWORD *)&v107[31].Next + 1);
    IndicateDropAudit(v114, (unsigned int)&v202, (_DWORD)v107, (unsigned int)&v222, v118);
    if ( (v117 & 0x10000000) != 0 )
      IndicateVetoAudit(v114, &v202, v242, &v222);
    if ( !(unsigned int)KfdIsLayerEmpty(v116) )
    {
      v238 = 4097;
      HIDWORD(v107->Next) &= ~1u;
      v158 = v242;
      v239 = 0LL;
      v159 = v107;
      v240 = 0LL;
      v160 = 4LL;
      do
      {
        v158 += 8;
        v161 = *v159;
        v162 = v159[1];
        v159 += 8;
        *(v158 - 8) = v161;
        v163 = *(v159 - 6);
        *(v158 - 7) = v162;
        v164 = *(v159 - 5);
        *(v158 - 6) = v163;
        v165 = *(v159 - 4);
        *(v158 - 5) = v164;
        v166 = *(v159 - 3);
        *(v158 - 4) = v165;
        v167 = *(v159 - 2);
        *(v158 - 3) = v166;
        v168 = *(v159 - 1);
        *(v158 - 2) = v167;
        *(v158 - 1) = v168;
        --v160;
      }
      while ( v160 );
      v169 = v198;
      v170 = v159[1];
      *v158 = *v159;
      v171 = v159[2];
      v158[1] = v170;
      v172 = v159[3];
      v158[2] = v171;
      v173 = v159[4];
      LOWORD(v202) = v116;
      v158[3] = v172;
      v158[4] = v173;
      LODWORD(v242[0]) |= 1u;
      v242[1] = v222;
      v174 = KfdClassify(v116, &v202, v242, v169, 0LL, &v238);
      if ( v174 )
        WfpReportSysErrorAsNtStatus(v175, "KfdClassify", v174);
    }
    goto LABEL_118;
  }
LABEL_152:
  if ( !(unsigned int)WfpTraceFilterEngineEnabled(5LL) )
    v126 = 16;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v126) )
  {
    if ( v71 )
      v176 = *(_QWORD *)(v71 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v176 = *((_QWORD *)&v107[31].Next + 1);
    IndicateAleSuccessAudit((unsigned __int16)v202, (unsigned int)&v202, (_DWORD)v107, *(_QWORD *)(v108 + 16), v176);
  }
LABEL_118:
  if ( v52
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
      (unsigned int)"WfpAleClassify",
      v52);
  }
  if ( v52 )
    goto LABEL_122;
  if ( a28 )
  {
    _InterlockedOr((volatile signed __int32 *)(v38 + 32), 0x4000000u);
  }
  else
  {
    if ( !a29 )
      goto LABEL_159;
    _InterlockedOr((volatile signed __int32 *)(v38 + 32), 0x8000000u);
  }
  v107 = v192;
LABEL_159:
  v127 = v208;
  v128 = a14;
  v129 = a9;
  if ( *(_WORD *)(v208 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF__IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (unsigned __int16)__ROR2__(a14, 8),
        (_DWORD)WPP_GLOBAL_Control,
        **(_QWORD **)(v201 + 16),
        (unsigned __int16)__ROR2__(a9, 8),
        (__int64)v211);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v177 = (unsigned __int16)__ROR2__(a14, 8);
    WPP_SF__IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v177,
      (_DWORD)WPP_GLOBAL_Control,
      **(_QWORD **)(v201 + 16),
      __ROR2__(a9, 8),
      (__int64)v211,
      v177,
      v195);
  }
  if ( v197 && v197 != v127 )
    v127 = v197;
  v130 = *(_DWORD *)(v201 + 24);
  if ( v130 == 1 )
  {
    if ( LODWORD(v107[21].Next) )
      v131 = *((_DWORD *)&v107[21].Next + 2);
    else
      v131 = v205;
    LOBYTE(v132) = v196;
    if ( LODWORD(v107[20].Next) )
    {
      v132 = (unsigned __int8)v196;
      if ( *((_DWORD *)&v107[20].Next + 2) == 1 )
        v132 = 1;
      v196 = v132;
    }
  }
  else
  {
    LOBYTE(v132) = v196;
    v131 = v205;
  }
  if ( (*(_DWORD *)(v127 + 32) & 0x40) != 0 && v130 == 1 && !(_BYTE)v132 )
  {
    if ( LODWORD(v107[21].Next) )
      v131 = *((_DWORD *)&v107[21].Next + 2);
    v133 = v216;
    inserted = WfpAleInsertRemoteEndpoint(
                 (KSPIN_LOCK *)v127,
                 a4,
                 v195,
                 v193,
                 v201,
                 v129,
                 v211,
                 v128,
                 (__int64)v212,
                 a2,
                 v206,
                 0,
                 0LL,
                 v198,
                 v38,
                 v131,
                 v98,
                 1,
                 0,
                 0LL,
                 v216,
                 v215);
    v42 = v197;
    v52 = inserted;
    if ( !inserted )
    {
      v135 = *(volatile signed __int32 **)(a26 + 16);
      (*v133)[16].Next = (_SLIST_ENTRY *)v135;
      _InterlockedIncrement(v135);
    }
    goto LABEL_174;
  }
  if ( (unsigned int)(v130 - 3) > 1 && !(_BYTE)v132 )
  {
LABEL_122:
    v42 = v197;
    v119 = 1;
    goto LABEL_123;
  }
  v136 = (int *)v243;
  v243[0] = 0LL;
  v243[1] = 0LL;
  v209 = 0;
  v217 = *v212;
  if ( a4 == 2 )
    v136 = &v209;
  if ( LODWORD(v107[22].Next) )
    v131 = *((_DWORD *)&v107[22].Next + 2);
  LODWORD(v217) = 0;
  if ( (_BYTE)v132 )
  {
    v137 = 2;
    v138 = 1;
  }
  else
  {
    v137 = 0;
    v138 = 4;
  }
  v52 = WfpAleInsertRemoteEndpoint(
          (KSPIN_LOCK *)v127,
          a4,
          v195,
          v193,
          v201,
          v129,
          v136,
          0,
          (__int64)&v217,
          a2,
          v206,
          0,
          0LL,
          v198,
          v38,
          v131,
          v98,
          v138,
          v137,
          0LL,
          v216,
          v215);
  if ( v52 )
    goto LABEL_187;
  if ( (*(_DWORD *)(v127 + 32) & 0x80u) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v127 + 32), 0x80u);
  if ( !(_BYTE)v196 )
  {
LABEL_187:
    v42 = v197;
LABEL_174:
    v119 = 1;
    goto LABEL_123;
  }
  LOBYTE(v139) = 1;
  SetEndpointLocalOnlyFiltering(v127, v139);
  v42 = v197;
  v119 = v178;
LABEL_123:
  if ( v224 )
    WfpPoolFree(&v224);
  if ( *(_QWORD *)(v38 + 216) )
    WfpAlepFreePeerTokenInformation(v38 + 216);
  v120 = *(_QWORD *)(v38 + 224);
  if ( v120 )
  {
    if ( *(_BYTE *)(v120 + 72) )
    {
      WfpAleReleasePeerInformation((PSLIST_ENTRY)v120);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v120 + 24), 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v120);
    }
    *(_QWORD *)(v38 + 224) = 0LL;
  }
  if ( *(_QWORD *)(v38 + 72) )
    KfdAleNotifyFlowDeletion(v38 + 48);
  if ( v42 )
    WfpAleDecrementWaitRef(v42 + 104);
  HIDWORD(v121) = HIDWORD(v218);
  if ( v218 )
    IppDereferenceLocalAddress(v218);
  if ( v119 )
  {
    LODWORD(v121) = HIDWORD(KeGetPcr()[1].LockArray);
    v122 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v121);
    if ( ListEntry == v122[3] )
    {
      *((_BYTE *)v122 + 32) = 0;
    }
    else
    {
      v179 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v180 = *((_QWORD *)gMetadataLookasideList + 4);
      v181 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v179 < *(_DWORD *)gMetadataLookasideList )
        v181 = v179;
      v182 = *(_QWORD *)(v180 + 8 * v181);
      if ( !*(_BYTE *)(v182 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v180 + 8 * v181));
      ++*(_DWORD *)(v182 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v182) < *(_WORD *)(v182 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v182, v192);
      }
      else
      {
        ++*(_DWORD *)(v182 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v182 + 56))(v192, v182);
      }
      v183 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v184 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v185 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v183 < *(_DWORD *)gIncomingValuesLookasideList )
        v185 = v183;
      v186 = *(_QWORD *)(v184 + 8 * v185);
      if ( !*(_BYTE *)(v186 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v184 + 8 * v185));
      ++*(_DWORD *)(v186 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v186) < *(_WORD *)(v186 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v186, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v186 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v186 + 56))(ListEntry, v186);
      }
    }
    if ( v188 )
    {
      if ( gWfpPerProContext )
      {
        v187 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v187 == 4 || *v187 == 5 )
          *v187 = 0;
      }
      KeLowerIrql(v189);
    }
  }
  if ( v52
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
      (unsigned int)"WfpAlepAuthorizeReceive",
      v52);
  }
  return v52;
}
