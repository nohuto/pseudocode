/*
 * XREFs of WfpAlepAuthorizeReceive @ 0x1C0008480
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C0007054 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C00065D0 (IndicateDropAudit.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000D3E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     WfpAlepFreePeerInformation @ 0x1C0041C1C (WfpAlepFreePeerInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F5C (WfpAleInsertRemoteEndpoint.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00964BC (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C00AA774 (SetEndpointLocalOnlyFiltering.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C00C17D8 (WfpGetProfileIdFromPacketInbound.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01571F0 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C01578CC (IndicateVetoAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C015AFB4 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C0162064 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C01620E4 (WPP_SF__IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0168420 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C016891C (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C01695D0 (WfpAleReleasePeerInformation.c)
 *     WPP_SF_sd @ 0x1C0174E34 (WPP_SF_sd.c)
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
        __int64 a12,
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
  __int64 v35; // rdi
  PKSPIN_LOCK v36; // r13
  _QWORD *v37; // rax
  __int64 v38; // r14
  __int64 v39; // rcx
  __int64 v40; // r15
  _QWORD *v41; // rdx
  char *v42; // rbx
  char *v43; // rax
  __int64 CurrentIrql; // rax
  KIRQL v45; // di
  char *v46; // rcx
  int v47; // ebx
  int v48; // r14d
  _SLIST_ENTRY *v49; // r15
  __int16 v50; // r12
  __int16 v51; // r13
  __int64 v52; // rdi
  int v53; // esi
  PSLIST_ENTRY v54; // rbx
  PSLIST_ENTRY v55; // rsi
  unsigned __int16 *v56; // r14
  __int64 v57; // rdi
  __int64 v58; // rcx
  __int64 v59; // rcx
  void *v60; // rcx
  __int64 v61; // rax
  PKSPIN_LOCK v62; // r8
  int v63; // r9d
  int v64; // edx
  int v65; // eax
  int v66; // ecx
  int v67; // edx
  int v68; // ecx
  __int64 v69; // r8
  unsigned int v70; // r15d
  __int64 v71; // rcx
  int **v72; // rdx
  int v73; // edi
  unsigned int v74; // r12d
  int v75; // r13d
  int ThreadObjectCompartmentId; // ebx
  KIRQL v77; // r14
  _QWORD **v78; // rcx
  _QWORD *v79; // rax
  _QWORD *v80; // rsi
  KIRQL v81; // r14
  _QWORD *v82; // rax
  volatile signed __int32 *v83; // rbx
  unsigned __int16 *v84; // rdx
  int v85; // eax
  _SLIST_ENTRY v86; // xmm0
  unsigned int v87; // eax
  __int64 v88; // rcx
  unsigned int v89; // eax
  PKSPIN_LOCK v90; // rsi
  int v91; // eax
  int v92; // ebx
  KIRQL v93; // r14
  _QWORD **v94; // rcx
  _QWORD *v95; // rax
  _QWORD *v96; // rsi
  KIRQL v97; // r14
  _QWORD *v98; // rax
  volatile signed __int32 *v99; // rbx
  __int64 v100; // r15
  int **v101; // rdx
  int v102; // r12d
  bool v103; // zf
  __int64 *v104; // r14
  int v105; // eax
  __int64 v106; // rax
  __int64 v107; // rcx
  _QWORD *v108; // rcx
  __int64 v109; // rax
  __int64 v110; // rcx
  PSLIST_ENTRY v111; // rbx
  __int64 v112; // rsi
  unsigned int v113; // eax
  __int64 v114; // rcx
  __int64 v115; // rcx
  PDEVICE_OBJECT v116; // rcx
  unsigned __int16 v117; // si
  __int64 v118; // r15
  unsigned __int16 v119; // r14
  int v120; // r15d
  __int64 v121; // rax
  __int64 inserted; // rax
  char v123; // si
  KSPIN_LOCK v124; // rcx
  PSLIST_ENTRY *v125; // rcx
  _QWORD *v127; // r8
  unsigned int v128; // eax
  __int64 v129; // rdx
  __int64 v130; // r15
  __int16 v131; // r14
  int v132; // ecx
  int v133; // r9d
  int v134; // edx
  __int64 v135; // rbx
  volatile signed __int32 *v136; // rdx
  int *v137; // rcx
  char v138; // al
  char v139; // dl
  __int64 v140; // rdx
  unsigned int ProfileIdFromPacketInbound; // eax
  int v142; // ecx
  const void *v143; // rdx
  const void *v144; // rcx
  __int16 v145; // ax
  __int64 v146; // rcx
  unsigned int v147; // edx
  __int64 v148; // r8
  __int64 v149; // rax
  __int64 v150; // rbx
  _DWORD *v151; // rcx
  int v152; // eax
  __int64 v153; // rax
  __int64 v154; // rcx
  int v155; // eax
  int *v156; // rcx
  __int64 v157; // rax
  __int64 v158; // rax
  void (__fastcall *v159)(__int64, _QWORD); // rax
  __int64 v160; // rax
  _OWORD *v161; // rcx
  _OWORD *v162; // rax
  __int64 v163; // rdx
  __int128 v164; // xmm0
  __int128 v165; // xmm1
  __int128 v166; // xmm0
  __int128 v167; // xmm1
  __int128 v168; // xmm0
  __int128 v169; // xmm1
  __int128 v170; // xmm0
  __int128 v171; // xmm1
  __int64 v172; // r9
  __int128 v173; // xmm1
  __int128 v174; // xmm0
  __int128 v175; // xmm1
  __int128 v176; // xmm0
  unsigned int v177; // eax
  __int64 v178; // rcx
  __int64 v179; // rax
  int v180; // edx
  char v181; // dl
  unsigned int v182; // r8d
  __int64 v183; // r9
  __int64 v184; // rax
  __int64 v185; // rbx
  unsigned int v186; // r8d
  __int64 v187; // r9
  __int64 v188; // rax
  __int64 v189; // rbx
  _DWORD *v190; // rcx
  unsigned int v191; // [rsp+48h] [rbp-F8h]
  char v192; // [rsp+C0h] [rbp-80h]
  KIRQL v193; // [rsp+C1h] [rbp-7Fh]
  PSLIST_ENTRY v196; // [rsp+D0h] [rbp-70h] BYREF
  int **v197; // [rsp+D8h] [rbp-68h]
  PSLIST_ENTRY ListEntry; // [rsp+E0h] [rbp-60h] BYREF
  int v199; // [rsp+E8h] [rbp-58h]
  int v200; // [rsp+ECh] [rbp-54h]
  __int64 v201; // [rsp+F0h] [rbp-50h]
  PKSPIN_LOCK SpinLock; // [rsp+F8h] [rbp-48h]
  __int64 v203; // [rsp+100h] [rbp-40h]
  __int64 v204; // [rsp+110h] [rbp-30h]
  unsigned __int16 *v205; // [rsp+118h] [rbp-28h]
  __int64 v206; // [rsp+120h] [rbp-20h] BYREF
  PSLIST_ENTRY v207; // [rsp+128h] [rbp-18h]
  int v208; // [rsp+130h] [rbp-10h] BYREF
  int v209; // [rsp+134h] [rbp-Ch]
  int v210; // [rsp+138h] [rbp-8h] BYREF
  __int64 v211; // [rsp+140h] [rbp+0h]
  __int64 v212; // [rsp+148h] [rbp+8h]
  __int128 v213; // [rsp+150h] [rbp+10h] BYREF
  int v214; // [rsp+160h] [rbp+20h]
  int v215; // [rsp+164h] [rbp+24h] BYREF
  __int64 v216; // [rsp+168h] [rbp+28h]
  __int64 v217; // [rsp+170h] [rbp+30h]
  _QWORD *v218; // [rsp+178h] [rbp+38h]
  __int64 v219; // [rsp+180h] [rbp+40h] BYREF
  __int64 v220; // [rsp+188h] [rbp+48h] BYREF
  _SLIST_ENTRY *v221; // [rsp+190h] [rbp+50h] BYREF
  __int64 v222; // [rsp+198h] [rbp+58h]
  _QWORD *v223; // [rsp+1A0h] [rbp+60h]
  __int64 v224; // [rsp+1A8h] [rbp+68h] BYREF
  KSPIN_LOCK v225; // [rsp+1B0h] [rbp+70h] BYREF
  __int64 v226; // [rsp+1B8h] [rbp+78h] BYREF
  __int64 v227; // [rsp+1C0h] [rbp+80h] BYREF
  __int64 v228; // [rsp+1C8h] [rbp+88h] BYREF
  __int128 *v229; // [rsp+1D0h] [rbp+90h]
  int v230; // [rsp+1D8h] [rbp+98h] BYREF
  __int64 v231; // [rsp+1E0h] [rbp+A0h]
  __int128 v232; // [rsp+1E8h] [rbp+A8h] BYREF
  _QWORD v233[3]; // [rsp+1F8h] [rbp+B8h] BYREF
  int v234; // [rsp+210h] [rbp+D0h] BYREF
  __int64 v235; // [rsp+218h] [rbp+D8h]
  int v236; // [rsp+220h] [rbp+E0h] BYREF
  __int64 v237; // [rsp+228h] [rbp+E8h]
  int v238; // [rsp+230h] [rbp+F0h] BYREF
  __int64 v239; // [rsp+238h] [rbp+F8h]
  int v240; // [rsp+240h] [rbp+100h] BYREF
  __int64 v241; // [rsp+248h] [rbp+108h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+250h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v243; // [rsp+268h] [rbp+128h] BYREF
  struct _KLOCK_QUEUE_HANDLE v244; // [rsp+280h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE v245; // [rsp+298h] [rbp+158h] BYREF
  struct _KLOCK_QUEUE_HANDLE v246; // [rsp+2B0h] [rbp+170h] BYREF
  int v247; // [rsp+2C8h] [rbp+188h] BYREF
  __int64 v248; // [rsp+2D0h] [rbp+190h]
  __int64 v249; // [rsp+2D8h] [rbp+198h]
  _BYTE Source2[80]; // [rsp+2F0h] [rbp+1B0h] BYREF
  _OWORD v251[37]; // [rsp+340h] [rbp+200h] BYREF
  _QWORD v252[2]; // [rsp+590h] [rbp+450h] BYREF

  v35 = a23;
  v36 = a25;
  v199 = a5;
  v212 = a1;
  v217 = a12;
  v222 = a34;
  v218 = a15;
  v37 = a33;
  v219 = 0LL;
  v38 = 0LL;
  v220 = 0LL;
  v206 = 0LL;
  v207 = 0LL;
  v192 = 0;
  LOBYTE(v200) = 0;
  v39 = a23;
  v216 = a32;
  v40 = 0LL;
  *a33 = 0LL;
  v205 = a3;
  SpinLock = v36;
  v197 = a6;
  v211 = a7;
  v204 = v39;
  v223 = v37;
  v201 = 0LL;
  v203 = 0LL;
  v226 = 0LL;
  v227 = 0LL;
  v209 = 0;
  v221 = 0LL;
  v41 = (_QWORD *)WfpNblInfoGet(v39);
  if ( !v41 || (v43 = (char *)MmBadPointer, v41 == MmBadPointer) )
  {
    v42 = 0LL;
    v43 = (char *)MmBadPointer;
    if ( v41 == MmBadPointer )
      v42 = (char *)MmBadPointer;
  }
  else
  {
    v42 = (char *)v41[1];
  }
  if ( v35 && v42 && v42 != v43 )
  {
    memset(Source2, 0, sizeof(Source2));
    if ( RtlCompareMemory(v42 + 176, Source2, 0x50uLL) != 80 )
    {
      WfpAleTransferAleIpsecContext(v42 + 176, v36 + 17);
      _InterlockedDecrement(&gAleASyncCount);
    }
    if ( *((_QWORD *)v42 + 39) )
    {
      v143 = **(const void ***)(a7 + 16);
      v144 = **(const void ***)(*((_QWORD *)v42 + 37) + 16LL);
      if ( a4 == 2 )
      {
        if ( RtlCompareMemory(v144, v143, 4uLL) == 4 )
          goto LABEL_232;
      }
      else if ( RtlCompareMemory(v144, v143, 0x10uLL) == 16 )
      {
LABEL_232:
        v145 = a9;
        v40 = *((_QWORD *)v42 + 37);
        v38 = *((_QWORD *)v42 + 39);
        if ( a9 != *((_WORD *)v42 + 152) )
          v145 = *((_WORD *)v42 + 152);
        v203 = *((_QWORD *)v42 + 37);
        a9 = v145;
        *((_QWORD *)v42 + 37) = 0LL;
        *((_QWORD *)v42 + 39) = 0LL;
        _InterlockedDecrement(&gAleASyncCount);
        v201 = v38;
        goto LABEL_6;
      }
      v211 = *((_QWORD *)v42 + 37);
      goto LABEL_232;
    }
  }
LABEL_6:
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v45 = CurrentIrql;
    v193 = CurrentIrql;
    v192 = 1;
  }
  else
  {
    v45 = v193;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v46 = (char *)gPerProcessorContext + 72 * CurrentIrql;
  if ( !v46[32] )
  {
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)v46 + 3);
    v196 = (PSLIST_ENTRY)*((_QWORD *)v46 + 2);
    v46[32] = 1;
LABEL_10:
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
    v49 = a13;
    v50 = a14;
    v51 = a9;
    while ( 1 )
    {
      v208 = 0;
      v228 = 0LL;
      v229 = 0LL;
      v52 = 0LL;
      v225 = 0LL;
      v53 = 0;
      v214 = 0;
      if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v47) )
        goto LABEL_14;
      LOWORD(v228) = v47;
      v84 = (unsigned __int16 *)((char *)&unk_1C01C9778 + 4 * v47);
      v213 = 0uLL;
      HIDWORD(v228) = *v84;
      v229 = &v213;
      if ( v47 != 83 )
        break;
      if ( v49 )
      {
        v85 = 3;
        if ( a4 != 2 )
          v85 = 11;
        if ( LODWORD(v49->Next) == v85 )
        {
          v86 = *v49;
LABEL_61:
          *(&v213 + v84[1]) = (__int128)v86;
          v87 = KfdPreClassify((unsigned __int16)v47, &v228, &v225);
          if ( v87 )
          {
            v153 = WfpReportSysErrorAsNtStatus(v88, "KfdPreClassify", v87);
            v52 = v153;
            if ( v153 )
              WfpReportError(v153, "WfpAlePreClassifyForLayer");
          }
          else
          {
            v53 = 1;
            v214 = 1;
          }
        }
      }
LABEL_14:
      if ( v52 )
      {
        inserted = WfpReportError(v52, "WfpAlePreClassify");
        goto LABEL_262;
      }
      if ( v53 )
      {
        if ( v47 == 83 )
        {
          v89 = 4;
        }
        else
        {
          switch ( v47 )
          {
            case 'R':
              v89 = 1;
              break;
            default:
              __fastfail(0x25u);
          }
        }
        v90 = SpinLock;
        _InterlockedOr((volatile signed __int32 *)SpinLock + 111, v89);
        KfdGetLayerPreclassifyEpoch((unsigned __int16)v47, &v208);
        KeAcquireInStackQueuedSpinLock(v90, &LockHandle);
        while ( *((_DWORD *)v90 + 2) )
          ;
        v91 = (v47 - 82) % 4;
        v90[v91 + 56] = v225;
        *((_DWORD *)v90 + v91 + 96) = v208;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v50 = a14;
        v51 = a9;
      }
      if ( ++v47 > v48 )
      {
        v54 = ListEntry;
        memset(ListEntry, 0, 0x270uLL);
        v55 = v196;
        memset(v196, 0, 0x250uLL);
        v56 = v205;
        v57 = v212;
        LOWORD(v206) = a2;
        v58 = *(_QWORD *)(v212 + 488);
        HIDWORD(v206) = *v205;
        v207 = v54;
        v235 = *(_QWORD *)(v58 + 16);
        v234 = *(unsigned __int16 *)(v58 + 10);
        LODWORD(v54[v205[1]].Next) = 12;
        *((_QWORD *)&v54[v56[1]].Next + 1) = &v234;
        v59 = *(_QWORD *)(v57 + 496);
        v237 = v59 + 104;
        v236 = *(_DWORD *)(v59 + 48);
        LODWORD(v54[v56[2]].Next) = 16;
        *((_QWORD *)&v54[v56[2]].Next + 1) = &v236;
        v60 = *(void **)(*(_QWORD *)(v57 + 496) + 168LL);
        if ( !v60 )
          v60 = &gAleNullSid;
        LODWORD(v54[v56[37]].Next) = 13;
        *((_QWORD *)&v54[v56[37]].Next + 1) = v60;
        v61 = *(_QWORD *)(*(_QWORD *)(v57 + 496) + 96LL);
        if ( !v61 )
        {
LABEL_20:
          v62 = SpinLock;
          v63 = v199;
          v64 = 0;
          LODWORD(v54[v56[38]].Next) = 12;
          *((_QWORD *)&v54[v56[38]].Next + 1) = &v219;
          v54[v56[3]] = *a8;
          v54[v56[7]] = *v49;
          LODWORD(v54[v56[41]].Next) = 20;
          *((_QWORD *)&v54[v56[41]].Next + 1) = v62 + 56;
          LODWORD(v54[v56[43]].Next) = 20;
          *((_QWORD *)&v54[v56[43]].Next + 1) = v62 + 57;
          LODWORD(v54[v56[6]].Next) = 1;
          *((_BYTE *)&v54[v56[6]].Next + 8) = v63;
          LODWORD(v54[v56[16]].Next) = 3;
          if ( v62 != (PKSPIN_LOCK)-136LL )
          {
            v65 = *((_DWORD *)v62 + 42);
            if ( (v65 & 1) != 0 )
              v64 = 2;
            if ( (v65 & 0x800) != 0 )
              v64 |= 0x10000u;
          }
          v66 = v64 | 1;
          if ( !a17 )
            v66 = v64;
          v67 = v66 | 0x10;
          if ( (*(_DWORD *)(v57 + 32) & 0x10) == 0 )
            v67 = v66;
          if ( a28 )
            v67 |= 0x400000u;
          v68 = v67 | 0x800000;
          if ( !a29 )
            v68 = v67;
          if ( a30 )
            v68 |= 0x1000000u;
          *((_DWORD *)&v54[v56[16]].Next + 2) = v68;
          if ( a4 == 2 )
          {
            if ( v63 != 1 )
              goto LABEL_37;
LABEL_167:
            v127 = v218;
            LODWORD(v54[v56[5]].Next) = 2;
            *((_WORD *)&v54[v56[5]].Next + 4) = *((unsigned __int8 *)v127 + 4);
            LODWORD(v54[v56[8]].Next) = 2;
            *((_WORD *)&v54[v56[8]].Next + 4) = *((unsigned __int8 *)v127 + 5);
            LODWORD(v54[v56[34]].Next) = 2;
            *((_WORD *)&v54[v56[34]].Next + 4) = *((unsigned __int8 *)v127 + 4);
            v128 = *((unsigned __int8 *)v127 + 4);
            if ( a4 == 2 )
            {
              if ( (unsigned __int8)v128 <= 0x12u )
              {
                v142 = 418049;
                if ( _bittest(&v142, v128) )
                  goto LABEL_220;
              }
LABEL_169:
              v36 = SpinLock;
            }
            else
            {
              if ( (unsigned __int8)(v128 + 0x80) > 1u )
                goto LABEL_169;
LABEL_220:
              LODWORD(v55->Next) |= 0x8000000u;
              v36 = SpinLock;
              *((_DWORD *)&v55[12].Next + 2) = *(_DWORD *)v127;
            }
          }
          else
          {
            if ( v63 == 58 && a4 == 23 )
              goto LABEL_167;
LABEL_37:
            LODWORD(v54[v56[5]].Next) = 2;
            *((_WORD *)&v54[v56[5]].Next + 4) = __ROR2__(v51, 8);
            v36 = v62;
            LODWORD(v54[v56[8]].Next) = 2;
            *((_WORD *)&v54[v56[8]].Next + 4) = __ROR2__(v50, 8);
            LODWORD(v54[v56[42]].Next) = 20;
            *((_QWORD *)&v54[v56[42]].Next + 1) = v62 + 58;
            LODWORD(v54[v56[44]].Next) = 20;
            *((_QWORD *)&v54[v56[44]].Next + 1) = v62 + 59;
          }
          v69 = v211;
          LODWORD(v54[v56[4]].Next) = 1;
          v70 = 0;
          *((_BYTE *)&v54[v56[4]].Next + 8) = a10;
          LODWORD(v54[v56[12]].Next) = 4;
          *((_QWORD *)&v54[v56[12]].Next + 1) = &a11;
          LODWORD(v54[v56[19]].Next) = 3;
          *((_DWORD *)&v54[v56[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v69 + 8) + 8LL);
          LODWORD(v54[v56[13]].Next) = 3;
          *((_DWORD *)&v54[v56[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v69 + 8) + 40LL) + 20LL);
          LODWORD(v54[v56[14]].Next) = 3;
          v71 = *(_QWORD *)(*(_QWORD *)(v69 + 8) + 40LL);
          *((_DWORD *)&v54[v56[14]].Next + 2) = *(_DWORD *)(v71 + 24);
          v72 = v197;
          if ( v197[5][5] == 131 )
          {
            if ( v204 )
            {
              ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v197, v197, v204);
              LODWORD(v72) = (_DWORD)v197;
              v70 = ProfileIdFromPacketInbound;
            }
          }
          else
          {
            if ( v204 )
            {
              v73 = *(_DWORD *)(v204 + 272);
              v74 = 0;
              v75 = 0;
              LODWORD(v71) = 0;
              if ( !v73 )
                goto LABEL_101;
              ThreadObjectCompartmentId = **v197;
              if ( !ThreadObjectCompartmentId )
                ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
              v77 = KfRaiseIrql(2u);
              _InterlockedIncrement(&dword_1C01FD858);
              if ( !KeTestSpinLock(&qword_1C01FD850) )
              {
                _InterlockedDecrement(&dword_1C01FD858);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD850, &v243);
                _InterlockedIncrement(&dword_1C01FD858);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v243);
              }
              v78 = (_QWORD **)(qword_1C01FD848
                              + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD844 - 1)));
              v79 = *v78;
              if ( *v78 == v78 )
              {
LABEL_266:
                v80 = 0LL;
              }
              else
              {
                while ( 1 )
                {
                  v80 = v79 - 6;
                  if ( *((_DWORD *)v79 - 12) == ThreadObjectCompartmentId )
                    break;
                  v79 = (_QWORD *)*v79;
                  if ( v79 == v78 )
                    goto LABEL_266;
                }
                _InterlockedIncrement((volatile signed __int32 *)v80 + 8);
              }
              _InterlockedDecrement(&dword_1C01FD858);
              KeLowerIrql(v77);
              if ( v80 )
              {
                v81 = KfRaiseIrql(2u);
                _InterlockedIncrement((volatile signed __int32 *)v80 + 38);
                if ( !KeTestSpinLock(v80 + 18) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)v80 + 38);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(v80 + 18, &v244);
                  _InterlockedIncrement((volatile signed __int32 *)v80 + 38);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v244);
                }
                v82 = (_QWORD *)v80[20];
                if ( v82 == v80 + 20 )
                {
LABEL_267:
                  v83 = 0LL;
                }
                else
                {
                  while ( 1 )
                  {
                    v83 = (volatile signed __int32 *)(v82 - 21);
                    if ( *((_DWORD *)v82 - 40) == v73 )
                      break;
                    v82 = (_QWORD *)*v82;
                    if ( v82 == v80 + 20 )
                      goto LABEL_267;
                  }
                  _InterlockedIncrement(v83 + 36);
                }
                _InterlockedDecrement((volatile signed __int32 *)v80 + 38);
                KeLowerIrql(v81);
                if ( *((int *)v80 + 8) <= 0 )
                  goto LABEL_268;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v80 + 8, 0xFFFFFFFF) == 1 )
                  IoQueueWorkItem((PIO_WORKITEM)v80[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v80);
                if ( v83 )
                {
                  v75 = 1;
                  v70 = *((_DWORD *)v83 + 12);
                  if ( *((int *)v83 + 36) > 0 )
                  {
                    if ( _InterlockedExchangeAdd(v83 + 36, 0xFFFFFFFF) == 1 )
                      IoQueueWorkItem(
                        *((PIO_WORKITEM *)v83 + 17),
                        IppCleanupInterfaceWorkerRoutine,
                        DelayedWorkQueue,
                        (PVOID)v83);
                    goto LABEL_76;
                  }
LABEL_268:
                  KeBugCheck(0x1Cu);
                }
              }
LABEL_76:
              v92 = **v197;
              if ( !v92 )
                v92 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
              v93 = KfRaiseIrql(2u);
              _InterlockedIncrement(dword_1C01F7D88);
              if ( !KeTestSpinLock(&qword_1C01F7D80) )
              {
                _InterlockedDecrement(dword_1C01F7D88);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v245);
                _InterlockedIncrement(dword_1C01F7D88);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v245);
              }
              v94 = (_QWORD **)(qword_1C01F7D78 + 16LL * (v92 & (unsigned int)(dword_1C01F7D74 - 1)));
              v95 = *v94;
              if ( *v94 == v94 )
              {
LABEL_270:
                v96 = 0LL;
              }
              else
              {
                while ( 1 )
                {
                  v96 = v95 - 6;
                  if ( *((_DWORD *)v95 - 12) == v92 )
                    break;
                  v95 = (_QWORD *)*v95;
                  if ( v95 == v94 )
                    goto LABEL_270;
                }
                _InterlockedIncrement((volatile signed __int32 *)v96 + 8);
              }
              _InterlockedDecrement(dword_1C01F7D88);
              KeLowerIrql(v93);
              if ( v96 )
              {
                v97 = KfRaiseIrql(2u);
                _InterlockedIncrement((volatile signed __int32 *)v96 + 38);
                if ( !KeTestSpinLock(v96 + 18) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)v96 + 38);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(v96 + 18, &v246);
                  _InterlockedIncrement((volatile signed __int32 *)v96 + 38);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v246);
                }
                v98 = (_QWORD *)v96[20];
                if ( v98 == v96 + 20 )
                {
LABEL_271:
                  v99 = 0LL;
                }
                else
                {
                  while ( 1 )
                  {
                    v99 = (volatile signed __int32 *)(v98 - 21);
                    if ( *((_DWORD *)v98 - 40) == v73 )
                      break;
                    v98 = (_QWORD *)*v98;
                    if ( v98 == v96 + 20 )
                      goto LABEL_271;
                  }
                  _InterlockedIncrement(v99 + 36);
                }
                _InterlockedDecrement((volatile signed __int32 *)v96 + 38);
                KeLowerIrql(v97);
                if ( *((int *)v96 + 8) <= 0 )
                  goto LABEL_272;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v96 + 8, 0xFFFFFFFF) == 1 )
                  IoQueueWorkItem((PIO_WORKITEM)v96[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v96);
                if ( v99 )
                {
                  LODWORD(v71) = 1;
                  v74 = *((_DWORD *)v99 + 12);
                  if ( *((int *)v99 + 36) > 0 )
                  {
                    if ( _InterlockedExchangeAdd(v99 + 36, 0xFFFFFFFF) == 1 )
                    {
                      IoQueueWorkItem(
                        *((PIO_WORKITEM *)v99 + 17),
                        IppCleanupInterfaceWorkerRoutine,
                        DelayedWorkQueue,
                        (PVOID)v99);
                      LODWORD(v71) = 1;
                    }
LABEL_98:
                    if ( v75 )
                    {
                      if ( (_DWORD)v71 )
                        goto LABEL_100;
                      v55 = v196;
                      v54 = ListEntry;
                      v56 = v205;
                      v72 = v197;
LABEL_102:
                      if ( v75 )
                      {
LABEL_103:
                        v36 = SpinLock;
                        v57 = v212;
                        goto LABEL_104;
                      }
LABEL_277:
                      if ( !(_DWORD)v71 )
                        v70 = *((_DWORD *)v72 + 12);
                      goto LABEL_103;
                    }
                    if ( (_DWORD)v71 )
                    {
                      v55 = v196;
                      v70 = v74;
                      v54 = ListEntry;
                      v56 = v205;
                      v72 = v197;
                      goto LABEL_277;
                    }
LABEL_100:
                    v55 = v196;
                    v54 = ListEntry;
                    v56 = v205;
                    v72 = v197;
                    if ( v70 < v74 )
                      goto LABEL_102;
LABEL_101:
                    v70 = v74;
                    goto LABEL_102;
                  }
LABEL_272:
                  KeBugCheck(0x1Cu);
                }
              }
              LODWORD(v71) = 0;
              goto LABEL_98;
            }
            v70 = *((_DWORD *)v197 + 12);
          }
LABEL_104:
          v191 = v70;
          v100 = v204;
          AlepFillEdgeInterfaceRelatedFields(
            v71,
            (_DWORD)v56,
            (_DWORD)v72,
            v204,
            0LL,
            0LL,
            0LL,
            a21,
            0,
            v191,
            0,
            (__int64)v54);
          v101 = v197;
          LODWORD(v54[v56[35]].Next) = 4;
          *((_QWORD *)&v54[v56[35]].Next + 1) = v101 + 9;
          if ( v36[27] )
          {
            WfpAleQueryPeerTokenInformation(v36, &v227, &v226);
            if ( v226 )
            {
              v231 = v226 + 104;
              v230 = *(_DWORD *)(v226 + 48);
              LODWORD(v54[v56[9]].Next) = 16;
              *((_QWORD *)&v54[v56[9]].Next + 1) = &v230;
            }
            v101 = v197;
            if ( v227 )
            {
              v239 = v227 + 104;
              v156 = &v238;
              v238 = *(_DWORD *)(v227 + 48);
              LODWORD(v54[v56[10]].Next) = 16;
              v157 = v56[10];
LABEL_284:
              *((_QWORD *)&v54[v157].Next + 1) = v156;
            }
          }
          else if ( a17 && a31 )
          {
            v154 = *(_QWORD *)(a31 + 496);
            v231 = v154 + 104;
            v155 = *(_DWORD *)(v154 + 48);
            v156 = &v230;
            v230 = v155;
            LODWORD(v54[v56[9]].Next) = 16;
            v157 = v56[9];
            goto LABEL_284;
          }
          v102 = a24;
          LODWORD(v54[v56[18]].Next) = 3;
          *((_DWORD *)&v54[v56[18]].Next + 2) = v102;
          if ( (*(_DWORD *)(v57 + 32) & 0x2000) != 0 )
          {
            LODWORD(v54[v56[17]].Next) = 3;
            *((_DWORD *)&v54[v56[17]].Next + 2) = *(_DWORD *)(v57 + 516);
          }
          LODWORD(v54[v56[40]].Next) = 3;
          *((_DWORD *)&v54[v56[40]].Next + 2) = **v101;
          v103 = *(_DWORD *)(v57 + 688) == 1;
          v233[1] = 0LL;
          v233[2] = 0LL;
          v233[0] = v36;
          if ( v103 )
            HIDWORD(v55->Next) |= 0x80000u;
          LODWORD(v55->Next) |= 0x80u;
          *((_QWORD *)&v55->Next + 1) = v233;
          v104 = (__int64 *)(&v55[6].Next + 1);
          LODWORD(v55->Next) |= 0x20u;
          v105 = a19;
          v55[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v57 + 488) + 32LL);
          LODWORD(v55->Next) |= 4u;
          *((_DWORD *)&v55[2].Next + 2) = v105;
          LODWORD(v55->Next) |= 0x400u;
          *((_DWORD *)&v55[2].Next + 3) = a20;
          LODWORD(v55->Next) |= 0x800u;
          v106 = a16;
          LODWORD(v55[5].Next) = **v101;
          LODWORD(v55->Next) |= 0x4000u;
          *((_QWORD *)&v55[6].Next + 1) = v106;
          v107 = *(_QWORD *)(v57 + 488);
          v241 = *(_QWORD *)(v107 + 16);
          v240 = *(unsigned __int16 *)(v107 + 10);
          LODWORD(v55->Next) |= 8u;
          v55[3].Next = (_SLIST_ENTRY *)&v240;
          LODWORD(v55->Next) |= 0x10u;
          LODWORD(v106) = a22;
          *((_QWORD *)&v55[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v57 + 496) + 40LL);
          *((_DWORD *)&v55[17].Next + 2) = v106;
          *(_WORD *)(v57 + 400) = a2;
          KfdGetLayerCacheEpoch(a2, v57 + 376);
          if ( (*(_DWORD *)(v57 + 32) & 0x40) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v57 + 32), 0x40u);
            v55 = v196;
          }
          KfdGetLayerCacheEpoch(a2, &v210);
          LODWORD(v55->Next) |= 0x8000u;
          v108 = a27;
          v55[7].Next = (_SLIST_ENTRY *)*a27;
          if ( v108[6] )
          {
            LODWORD(v55->Next) |= 0x4000000u;
            v55[12].Next = (_SLIST_ENTRY *)v108[6];
          }
          if ( *((_DWORD *)v108 + 2) )
          {
            LODWORD(v55->Next) |= 0x20000u;
            *((_DWORD *)&v55[7].Next + 2) = *((_DWORD *)v108 + 2);
          }
          if ( v108[2] )
          {
            LODWORD(v55->Next) |= 0x10000u;
            v55[8].Next = (_SLIST_ENTRY *)v108[2];
            *((_DWORD *)&v55[8].Next + 2) = *((_DWORD *)v108 + 6);
          }
          if ( v108[4] )
          {
            LODWORD(v55->Next) |= 0x800000u;
            v55[9].Next = (_SLIST_ENTRY *)v108[4];
            *((_DWORD *)&v55[9].Next + 2) = *((_DWORD *)v108 + 10);
          }
          *((_DWORD *)v36 + 26) = 1;
          v205 = (unsigned __int16 *)(v36 + 13);
          *((_WORD *)v36 + 54) = 256;
          v36[14] = 0LL;
          v36[15] = 0LL;
          *((_DWORD *)v36 + 26) += 4;
          KfdAleInitializeFlowTable(v36 + 6, 0LL);
          v109 = KfdAleAcquireFlowHandleForFlow(v57, v36, &v221);
          v111 = v196;
          if ( !v109 )
          {
            LODWORD(v196->Next) |= 2u;
            v111[2].Next = v221;
            KfdAleReleaseFlowHandleForFlow(v57);
          }
          v52 = 0LL;
          v112 = v216;
          if ( a18 )
          {
            *(_DWORD *)v216 = 4097;
            v158 = WfpReportSysErrorAsNtStatus(v110, "WfpAleClassify", -1073741790LL);
          }
          else
          {
            v113 = KfdClassify((unsigned __int16)v206, &v206, v111, v100, 0LL, v216);
            if ( v113 )
            {
              v158 = WfpReportSysErrorAsNtStatus(v114, "KfdClassify", v113);
            }
            else
            {
              v115 = *v104;
              if ( !*v104 || !*(_BYTE *)(v115 + 81) )
              {
                if ( *(_DWORD *)v112 == 4097 )
                {
                  v116 = WPP_GLOBAL_Control;
                  v52 = -1073741790LL;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
                  {
                    WPP_SF_sd(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      10,
                      (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
                      (unsigned int)"WfpAleClassify",
                      34);
                  }
LABEL_129:
                  if ( (_DWORD)v52 != 259 )
                  {
                    v117 = v206;
                    v118 = v216;
                    *(_QWORD *)&v232 = 2LL;
                    *((_QWORD *)&v232 + 1) = *(_QWORD *)(v216 + 16);
                    if ( (unsigned __int16)v206 == 44 )
                    {
                      v119 = v206 + 1;
                    }
                    else if ( (unsigned __int16)v206 == 46 )
                    {
                      v119 = 47;
                    }
                    else
                    {
                      switch ( (__int16)v206 )
                      {
                        case 0:
                          v119 = 1;
                          break;
                        case 2:
                          v119 = 3;
                          break;
                        case 4:
                          v119 = 5;
                          break;
                        case 6:
                          v119 = 7;
                          break;
                        case 8:
                          v119 = 9;
                          break;
                        case 10:
                          v119 = 11;
                          break;
                        case 12:
                          v119 = 13;
                          break;
                        case 14:
                          v119 = 15;
                          break;
                        case 16:
                          v119 = 17;
                          break;
                        case 18:
                          v119 = 19;
                          break;
                        case 20:
                          v119 = 21;
                          break;
                        case 22:
                          v119 = 23;
                          break;
                        case 24:
                          v119 = 25;
                          break;
                        case 26:
                          v119 = 27;
                          break;
                        case 28:
                          v119 = 29;
                          break;
                        case 30:
                          v119 = 31;
                          break;
                        case 32:
                          v119 = 33;
                          break;
                        case 34:
                          v119 = 35;
                          break;
                        case 36:
                          v119 = 37;
                          break;
                        case 38:
                          v119 = 39;
                          break;
                        case 40:
                          v119 = 41;
                          break;
                        case 42:
                          v119 = 43;
                          break;
                        case 48:
                          v119 = 49;
                          break;
                        case 50:
                          v119 = 51;
                          break;
                        case 52:
                          v119 = 53;
                          break;
                        case 54:
                          v119 = 55;
                          break;
                        default:
                          v160 = WfpReportSysErrorAsNtStatus(v116, "DetermineDiscardLayerId", 3221225485LL);
                          if ( v160 )
                            WfpReportError(v160, "DetermineDiscardLayerId");
                          v119 = a2;
                          break;
                      }
                    }
                    v120 = *(_DWORD *)(v118 + 32);
                    memset(v251, 0, sizeof(v251));
                    if ( v204 )
                      v121 = *(_QWORD *)(v204 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                    else
                      v121 = *((_QWORD *)&v111[31].Next + 1);
                    IndicateDropAudit(v117, (__int64)&v206, (__int64)v111, (__int64)&v232, v121);
                    if ( (v120 & 0x10000000) != 0 )
                      IndicateVetoAudit(v117, &v206, v251, &v232);
                    if ( !(unsigned int)KfdIsLayerEmpty(v119) )
                    {
                      v247 = 4097;
                      HIDWORD(v111->Next) &= ~1u;
                      v161 = v251;
                      v248 = 0LL;
                      v162 = v111;
                      v249 = 0LL;
                      v163 = 4LL;
                      do
                      {
                        v161 += 8;
                        v164 = *v162;
                        v165 = v162[1];
                        v162 += 8;
                        *(v161 - 8) = v164;
                        v166 = *(v162 - 6);
                        *(v161 - 7) = v165;
                        v167 = *(v162 - 5);
                        *(v161 - 6) = v166;
                        v168 = *(v162 - 4);
                        *(v161 - 5) = v167;
                        v169 = *(v162 - 3);
                        *(v161 - 4) = v168;
                        v170 = *(v162 - 2);
                        *(v161 - 3) = v169;
                        v171 = *(v162 - 1);
                        *(v161 - 2) = v170;
                        *(v161 - 1) = v171;
                        --v163;
                      }
                      while ( v163 );
                      v172 = v204;
                      v173 = v162[1];
                      *v161 = *v162;
                      v174 = v162[2];
                      v161[1] = v173;
                      v175 = v162[3];
                      v161[2] = v174;
                      v176 = v162[4];
                      LOWORD(v206) = v119;
                      v161[3] = v175;
                      v161[4] = v176;
                      LODWORD(v251[0]) |= 1u;
                      v251[1] = v232;
                      v177 = KfdClassify(v119, &v206, v251, v172, 0LL, &v247);
                      if ( v177 )
                        WfpReportSysErrorAsNtStatus(v178, "KfdClassify", v177);
                    }
                    goto LABEL_137;
                  }
                }
LABEL_174:
                v129 = 0LL;
                if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
                  v129 = 16LL;
                if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v129) )
                {
                  if ( v100 )
                    v179 = *(_QWORD *)(v100 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                  else
                    v179 = *((_QWORD *)&v111[31].Next + 1);
                  IndicateAleSuccessAudit(
                    (unsigned __int16)v206,
                    (unsigned int)&v206,
                    (_DWORD)v111,
                    *(_QWORD *)(v112 + 16),
                    v179);
                }
LABEL_137:
                if ( v52 )
                {
                  inserted = (__int64)&WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
                  {
LABEL_140:
                    if ( v52 )
                      goto LABEL_141;
                    if ( a28 )
                    {
                      _InterlockedOr((volatile signed __int32 *)v36 + 8, 0x4000000u);
                    }
                    else
                    {
                      if ( !a29 )
                        goto LABEL_181;
                      _InterlockedOr((volatile signed __int32 *)v36 + 8, 0x8000000u);
                    }
                    v111 = v196;
LABEL_181:
                    v130 = v212;
                    v131 = a14;
                    if ( *(_WORD *)(v212 + 40) == 2 )
                    {
                      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                      {
                        WPP_SF__IPV4_d_IPV4_dd(
                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                          (unsigned __int16)__ROR2__(a14, 8),
                          (_DWORD)WPP_GLOBAL_Control,
                          **(_QWORD **)(v211 + 16),
                          (unsigned __int16)__ROR2__(a9, 8),
                          v217);
                      }
                    }
                    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                    {
                      v180 = (unsigned __int16)__ROR2__(a14, 8);
                      WPP_SF__IPV6_d_IPV6_dd(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        v180,
                        (_DWORD)WPP_GLOBAL_Control,
                        **(_QWORD **)(v211 + 16),
                        __ROR2__(a9, 8),
                        v217,
                        v180,
                        v199);
                    }
                    if ( v201 && v201 != v130 )
                      v130 = v201;
                    v132 = *(_DWORD *)(v211 + 24);
                    if ( v132 == 1 )
                    {
                      if ( LODWORD(v111[21].Next) )
                        v133 = *((_DWORD *)&v111[21].Next + 2);
                      else
                        v133 = v209;
                      LOBYTE(v134) = v200;
                      if ( LODWORD(v111[20].Next) )
                      {
                        v134 = (unsigned __int8)v200;
                        if ( *((_DWORD *)&v111[20].Next + 2) == 1 )
                          v134 = 1;
                        v200 = v134;
                      }
                    }
                    else
                    {
                      LOBYTE(v134) = v200;
                      v133 = v209;
                    }
                    if ( (*(_DWORD *)(v130 + 32) & 0x40) != 0 && v132 == 1 && !(_BYTE)v134 )
                    {
                      if ( LODWORD(v111[21].Next) )
                        v133 = *((_DWORD *)&v111[21].Next + 2);
                      v135 = (__int64)v223;
                      inserted = WfpAleInsertRemoteEndpoint(
                                   v130,
                                   a4,
                                   v199,
                                   (_DWORD)v197,
                                   v211,
                                   a9,
                                   v217,
                                   v131,
                                   a17,
                                   (__int64)v218,
                                   a2,
                                   v210,
                                   0,
                                   0LL,
                                   v204,
                                   (__int64)v36,
                                   v133,
                                   v102,
                                   1,
                                   0,
                                   0LL,
                                   (__int64)v223,
                                   v222);
                      v38 = v201;
                      v52 = inserted;
                      v40 = v203;
                      v123 = 1;
                      if ( !inserted )
                      {
                        HIDWORD(inserted) = HIDWORD(a26);
                        v136 = *(volatile signed __int32 **)(a26 + 16);
                        *(_QWORD *)(*(_QWORD *)v135 + 256LL) = v136;
                        _InterlockedIncrement(v136);
                      }
                      goto LABEL_143;
                    }
                    inserted = (unsigned int)(v132 - 3);
                    if ( (unsigned int)inserted <= 1 || (_BYTE)v134 )
                    {
                      v137 = (int *)v252;
                      v252[0] = 0LL;
                      v252[1] = 0LL;
                      v215 = 0;
                      v224 = *v218;
                      if ( a4 == 2 )
                        v137 = &v215;
                      if ( LODWORD(v111[22].Next) )
                        v133 = *((_DWORD *)&v111[22].Next + 2);
                      LODWORD(v224) = 0;
                      if ( (_BYTE)v134 )
                      {
                        v138 = 2;
                        v139 = 1;
                      }
                      else
                      {
                        v138 = 0;
                        v139 = 4;
                      }
                      inserted = WfpAleInsertRemoteEndpoint(
                                   v130,
                                   a4,
                                   v199,
                                   (_DWORD)v197,
                                   v211,
                                   a9,
                                   (__int64)v137,
                                   0,
                                   a17,
                                   (__int64)&v224,
                                   a2,
                                   v210,
                                   0,
                                   0LL,
                                   v204,
                                   (__int64)v36,
                                   v133,
                                   v102,
                                   v139,
                                   v138,
                                   0LL,
                                   (__int64)v223,
                                   v222);
                      v52 = inserted;
                      if ( !inserted )
                      {
                        inserted = *(unsigned int *)(v130 + 32);
                        if ( (inserted & 0x80u) == 0LL )
                          _InterlockedOr((volatile signed __int32 *)(v130 + 32), 0x80u);
                        if ( (_BYTE)v200 )
                        {
                          LOBYTE(v140) = 1;
                          inserted = SetEndpointLocalOnlyFiltering(v130, v140);
                          v123 = v181;
                          goto LABEL_142;
                        }
                      }
                    }
LABEL_141:
                    v123 = 1;
LABEL_142:
                    v38 = v201;
                    v40 = v203;
                    goto LABEL_143;
                  }
                  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
                    WPP_SF_sd(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      15,
                      (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
                      (unsigned int)"WfpAleClassify",
                      v52);
                }
                inserted = (__int64)&WPP_GLOBAL_Control;
                goto LABEL_140;
              }
              if ( !*(_DWORD *)(v115 + 8) )
                v115 = *(_QWORD *)(v115 + 336);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v115 + 84), 0xFFFFFFFF) == 1 )
              {
                v159 = *(void (__fastcall **)(__int64, _QWORD))(v115 + 24);
                *(_BYTE *)(v115 + 81) = 0;
                v159(v115, 0LL);
              }
              v158 = WfpReportSysErrorAsNtStatus(v115, "WfpAleClassify", 259LL);
              v111 = v196;
            }
          }
          v52 = v158;
          if ( v158 )
            goto LABEL_129;
          goto LABEL_174;
        }
        inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v61 + 8) + 32LL), &v219);
        v52 = inserted;
        if ( !inserted )
        {
          v57 = v212;
          goto LABEL_20;
        }
LABEL_262:
        v36 = SpinLock;
        goto LABEL_141;
      }
    }
    switch ( v47 )
    {
      case 'R':
        if ( !a8 )
          goto LABEL_14;
        v152 = 3;
        if ( a4 != 2 )
          v152 = 11;
        if ( LODWORD(a8->Next) != v152 )
          goto LABEL_14;
        v86 = *a8;
        break;
      default:
        __fastfail(0x25u);
    }
    goto LABEL_61;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v196) )
      goto LABEL_10;
    v147 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v148 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v149 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v147 < *(_DWORD *)gIncomingValuesLookasideList )
      v149 = v147;
    v150 = *(_QWORD *)(v148 + 8 * v149);
    if ( !*(_BYTE *)(v150 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v148 + 8 * v149));
    ++*(_DWORD *)(v150 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v150) < *(_WORD *)(v150 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v150, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v150 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v150 + 56))(ListEntry, v150);
    }
  }
  ListEntry = 0LL;
  v196 = 0LL;
  if ( v192 )
  {
    if ( gWfpPerProContext )
    {
      v151 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v151 - 4) <= 1 )
        *v151 = 0;
    }
    KeLowerIrql(v45);
  }
  inserted = WfpReportSysErrorAsNtStatus(v146, "WfpAlepAuthorizeReceive", 3221225626LL);
  v52 = inserted;
  v123 = 0;
LABEL_143:
  if ( v220 )
  {
    inserted = WfpPoolFree(&v220);
    v220 = 0LL;
    LODWORD(v219) = 0;
  }
  if ( v36[27] )
    inserted = WfpAlepFreePeerTokenInformation();
  v124 = v36[28];
  if ( v124 )
  {
    if ( *(_BYTE *)(v124 + 72) )
    {
      inserted = WfpAleReleasePeerInformation((PSLIST_ENTRY)v124);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v124 + 24), 0xFFFFFFFF) == 1 )
    {
      inserted = WfpAlepFreePeerInformation((PSLIST_ENTRY)v124);
    }
    v36[28] = 0LL;
  }
  if ( v36[9] )
    inserted = KfdAleNotifyFlowDeletion(v36 + 6);
  if ( v38 )
    inserted = WfpAleDecrementWaitRef(v38 + 104);
  if ( v40 )
    inserted = IppDereferenceLocalAddress(v40);
  if ( v123 )
  {
    LODWORD(inserted) = HIDWORD(KeGetPcr()[1].LockArray);
    v125 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * inserted);
    if ( ListEntry == v125[3] )
    {
      *((_BYTE *)v125 + 32) = 0;
    }
    else
    {
      v182 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v183 = *((_QWORD *)gMetadataLookasideList + 4);
      v184 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v182 < *(_DWORD *)gMetadataLookasideList )
        v184 = v182;
      v185 = *(_QWORD *)(v183 + 8 * v184);
      if ( !*(_BYTE *)(v185 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v183 + 8 * v184));
      ++*(_DWORD *)(v185 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v185) < *(_WORD *)(v185 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v185, v196);
      }
      else
      {
        ++*(_DWORD *)(v185 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v185 + 56))(v196, v185);
      }
      v186 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v187 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v188 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v186 < *(_DWORD *)gIncomingValuesLookasideList )
        v188 = v186;
      v189 = *(_QWORD *)(v187 + 8 * v188);
      if ( !*(_BYTE *)(v189 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v187 + 8 * v188));
      ++*(_DWORD *)(v189 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v189) < *(_WORD *)(v189 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v189, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v189 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v189 + 56))(ListEntry, v189);
      }
    }
    if ( v192 )
    {
      if ( gWfpPerProContext )
      {
        v190 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v190 - 4) <= 1 )
          *v190 = 0;
      }
      KeLowerIrql(v193);
    }
  }
  if ( v52
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
      (unsigned int)"WfpAlepAuthorizeReceive",
      v52);
  }
  return v52;
}
