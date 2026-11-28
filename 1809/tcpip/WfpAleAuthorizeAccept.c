/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1C0019AD0
 * Callers:
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     InetInspectAccept @ 0x1C0130288 (InetInspectAccept.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C0009880 (InsertEventEntryInLookUpTable.c)
 *     AleCacheAcceptBypass @ 0x1C00170FC (AleCacheAcceptBypass.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0017220 (WfpAlepAuthorizeAccept.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     IsLayerBypassAllowed @ 0x1C009A3E0 (IsLayerBypassAllowed.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C00C17D8 (WfpGetProfileIdFromPacketInbound.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     AlepEdgeIFCacheActionOld @ 0x1C00E44F0 (AlepEdgeIFCacheActionOld.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     WPP_SF_q @ 0x1C0136084 (WPP_SF_q.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C015DD90 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C015DE6C (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleAcquireEndpoint @ 0x1C0160768 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C01683AC (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016A880 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeAccept(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        char a5,
        __int16 a6,
        int a7,
        int a8,
        int **a9,
        int a10,
        NET_BUFFER_LIST *a11,
        _SLIST_ENTRY *a12,
        _DWORD *a13)
{
  unsigned int ProfileIdFromPacketInbound; // r14d
  void *v16; // r12
  int v17; // r15d
  int v18; // r13d
  __int64 InterruptTimePrecise; // rax
  __int64 v20; // rdi
  KSPIN_LOCK v21; // rcx
  NTSTATUS v22; // ebx
  int v23; // edx
  char v24; // cl
  bool v25; // di
  bool v26; // zf
  unsigned __int16 *v27; // rbx
  KSPIN_LOCK v28; // rbx
  unsigned __int16 v29; // di
  void *v30; // r13
  __int64 v31; // rcx
  __int64 v32; // rdx
  void *v33; // r9
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // r15d
  unsigned __int64 v40; // r13
  __int16 v41; // cx
  int v42; // r12d
  int v43; // ebx
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rax
  int v47; // ecx
  KSPIN_LOCK v48; // rbx
  int v49; // eax
  int v50; // ecx
  int v51; // edi
  int *v52; // rcx
  int v53; // eax
  __int64 v54; // rcx
  int v55; // eax
  _QWORD *v56; // rcx
  int v57; // eax
  void *v58; // rax
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rcx
  KSPIN_LOCK v62; // rbx
  unsigned __int16 v63; // r15
  __int64 v64; // rdi
  int v65; // r9d
  void *v66; // r13
  __int64 v67; // rcx
  __int64 v68; // rdx
  void *v69; // r8
  int v70; // eax
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rax
  int v74; // ecx
  KSPIN_LOCK v75; // rbx
  int v76; // eax
  int v77; // ecx
  int v78; // edi
  __int128 v79; // xmm0
  int *v80; // rcx
  int v81; // eax
  __int64 v82; // rcx
  int v83; // eax
  _QWORD *v84; // rcx
  int v85; // eax
  void *v86; // rax
  __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rax
  unsigned __int8 v90; // r8
  char *v91; // rax
  char v92; // cl
  __int64 v95; // rcx
  char v96; // dl
  int v97; // edx
  __int64 v98; // rcx
  __int64 v99; // r15
  __int16 v100; // r13
  __int16 v101; // r14
  __int64 v102; // rbx
  KSPIN_LOCK v103; // r9
  __int64 v104; // r15
  __int64 v105; // r8
  __int64 v106; // rdx
  int **v107; // rbx
  int v108; // r12d
  int v109; // edx
  int v110; // ecx
  int ThreadObjectCompartmentId; // r15d
  KIRQL v112; // r13
  _QWORD **v113; // rcx
  _QWORD *v114; // rax
  _QWORD *v115; // rbx
  _QWORD *v116; // rax
  volatile signed __int32 *v117; // r15
  int v118; // eax
  int v119; // r15d
  _QWORD **v120; // rcx
  _QWORD *v121; // rax
  _QWORD *v122; // rbx
  _QWORD *v123; // rax
  _QWORD *v124; // r15
  unsigned int v125; // eax
  KSPIN_LOCK v126; // rax
  int v127; // eax
  KSPIN_LOCK v128; // r9
  __int64 v130; // [rsp+38h] [rbp-118h]
  int v131; // [rsp+98h] [rbp-B8h]
  __int64 v132; // [rsp+C0h] [rbp-90h]
  char v134; // [rsp+D2h] [rbp-7Eh]
  char v135; // [rsp+D3h] [rbp-7Dh]
  char v136; // [rsp+D4h] [rbp-7Ch]
  char v137; // [rsp+D8h] [rbp-78h]
  __int16 v138; // [rsp+D8h] [rbp-78h]
  KIRQL v139; // [rsp+D8h] [rbp-78h]
  KIRQL v140; // [rsp+D8h] [rbp-78h]
  KIRQL v141; // [rsp+D8h] [rbp-78h]
  char *PoolWithTag; // [rsp+F0h] [rbp-60h]
  unsigned __int16 v145; // [rsp+F8h] [rbp-58h]
  __int16 v146; // [rsp+118h] [rbp-38h] BYREF
  __int16 v147; // [rsp+11Ch] [rbp-34h] BYREF
  __int64 v148; // [rsp+120h] [rbp-30h]
  __int64 v149; // [rsp+128h] [rbp-28h] BYREF
  __int64 v150; // [rsp+130h] [rbp-20h]
  volatile signed __int32 *v151; // [rsp+138h] [rbp-18h] BYREF
  volatile signed __int32 *v152; // [rsp+140h] [rbp-10h]
  __int64 v153; // [rsp+148h] [rbp-8h]
  int v154; // [rsp+150h] [rbp+0h] BYREF
  int v155; // [rsp+154h] [rbp+4h] BYREF
  int v156; // [rsp+158h] [rbp+8h] BYREF
  __int64 v157; // [rsp+160h] [rbp+10h] BYREF
  __int64 v158; // [rsp+168h] [rbp+18h] BYREF
  int v159; // [rsp+170h] [rbp+20h] BYREF
  int v160; // [rsp+174h] [rbp+24h] BYREF
  int v161; // [rsp+178h] [rbp+28h] BYREF
  UINT64 context; // [rsp+180h] [rbp+30h] BYREF
  int v163; // [rsp+188h] [rbp+38h] BYREF
  __int128 v164; // [rsp+190h] [rbp+40h] BYREF
  __int128 v165; // [rsp+1A0h] [rbp+50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1B0h] [rbp+60h] BYREF
  unsigned __int64 v167; // [rsp+1C0h] [rbp+70h] BYREF
  unsigned __int64 v168; // [rsp+1C8h] [rbp+78h] BYREF
  unsigned __int64 v169; // [rsp+1D0h] [rbp+80h] BYREF
  _DWORD *v170; // [rsp+1D8h] [rbp+88h]
  UINT64 v171; // [rsp+1E0h] [rbp+90h] BYREF
  __int64 v172; // [rsp+1E8h] [rbp+98h] BYREF
  int v173; // [rsp+1F0h] [rbp+A0h] BYREF
  __int64 v174; // [rsp+1F8h] [rbp+A8h]
  int v175; // [rsp+200h] [rbp+B0h] BYREF
  __int64 v176; // [rsp+208h] [rbp+B8h]
  int v177; // [rsp+210h] [rbp+C0h] BYREF
  __int64 v178; // [rsp+218h] [rbp+C8h]
  int v179; // [rsp+220h] [rbp+D0h] BYREF
  __int64 v180; // [rsp+228h] [rbp+D8h]
  char v181[8]; // [rsp+230h] [rbp+E0h] BYREF
  char v182[8]; // [rsp+238h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+240h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v184; // [rsp+258h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE v185; // [rsp+270h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE v186; // [rsp+288h] [rbp+138h] BYREF
  _OWORD v187[6]; // [rsp+2A0h] [rbp+150h] BYREF
  _OWORD v188[6]; // [rsp+300h] [rbp+1B0h] BYREF
  __int64 v189; // [rsp+360h] [rbp+210h] BYREF
  __int64 v190; // [rsp+368h] [rbp+218h]
  __int64 v191; // [rsp+370h] [rbp+220h]
  __int64 v192; // [rsp+378h] [rbp+228h]
  __int64 v193; // [rsp+380h] [rbp+230h]
  _OWORD v194[6]; // [rsp+390h] [rbp+240h] BYREF
  void *UserData; // [rsp+3F0h] [rbp+2A0h] BYREF
  int v196; // [rsp+3F8h] [rbp+2A8h]
  int v197; // [rsp+3FCh] [rbp+2ACh]
  void *v198; // [rsp+400h] [rbp+2B0h]
  int v199; // [rsp+408h] [rbp+2B8h]
  int v200; // [rsp+40Ch] [rbp+2BCh]
  __int64 *v201; // [rsp+410h] [rbp+2C0h]
  _QWORD v202[17]; // [rsp+418h] [rbp+2C8h]
  int v203; // [rsp+530h] [rbp+3E0h]

  ProfileIdFromPacketInbound = 0;
  v16 = 0LL;
  v170 = a13;
  v145 = 0;
  PoolWithTag = 0LL;
  memset(v194, 0, sizeof(v194));
  v17 = a7 - a8;
  v18 = 0;
  v189 = 0LL;
  v190 = 0LL;
  v191 = 0LL;
  v192 = 0LL;
  v193 = 0LL;
  v151 = 0LL;
  v152 = 0LL;
  v153 = 0LL;
  v134 = 0;
  v135 = 0;
  v203 = a7 - a8;
  v158 = 0LL;
  v157 = 0LL;
  v136 = 0;
  v149 = 0LL;
  context = 0LL;
  if ( dword_1C01FF950 != 0 )
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v181);
  else
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
  v150 = InterruptTimePrecise;
  v137 = *(_BYTE *)(a2 + 24);
  if ( a5 )
  {
    if ( (SpinLock[4] & 0x200) == 0 )
    {
      v20 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
      if ( v20 )
      {
LABEL_61:
        LODWORD(v189) = 4097;
        goto LABEL_62;
      }
    }
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x1000000u);
    v21 = SpinLock[62];
    if ( *(_QWORD *)(v21 + 168) && (*(_DWORD *)(v21 + 156) & 0x4000) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x2000000u);
    v22 = FwpsNetBufferListRetrieveContext0(a11, 4uLL, 1u, 0, &context);
    if ( !v22 && context && (WfpAleAcquireEndpoint(context, &v149), v149) )
    {
      v23 = (*(int *)(v149 + 36) >> 31) & 0x40000000;
      if ( (SpinLock[4] & 0x2000000) != 0
        && *(_DWORD *)(*(_QWORD *)(v149 + 496) + 160LL) == *(_DWORD *)(SpinLock[62] + 160) )
      {
        v134 = 1;
        goto LABEL_16;
      }
    }
    else
    {
      v23 = 0;
    }
    v134 = 0;
    if ( v22 == -1073741275 && (SpinLock[4] & 0x2000000) == 0 )
    {
      v24 = 1;
      goto LABEL_17;
    }
LABEL_16:
    v24 = 0;
LABEL_17:
    v25 = v149 && (SpinLock[4] & 0x2000000) == 0 && v23;
    v136 = v25;
    if ( v24 || (v135 = 0, v25) )
      v135 = 1;
  }
  SpinLock[42] = 0LL;
  SpinLock[44] = 0LL;
  SpinLock[46] = 0LL;
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v152 = &dword_1C0207A34;
    v145 = 44;
    v151 = &dword_1C0207A38;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    {
      *((_WORD *)SpinLock + 200) = 44;
      KfdGetLayerCacheEpoch(44LL, SpinLock + 47);
      _InterlockedIncrement((volatile signed __int32 *)&v151);
      v20 = 0LL;
      goto LABEL_58;
    }
    v26 = (SpinLock[4] & 0x200) == 0;
    v27 = word_1C01C9704;
    LODWORD(v165) = 3;
    LODWORD(v164) = 3;
    DWORD2(v165) = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
    DWORD2(v164) = _byteswap_ulong(*a4);
    if ( v26 )
    {
      v20 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
      if ( v20 )
        goto LABEL_58;
      v26 = *((_WORD *)SpinLock + 20) == 2;
      v28 = SpinLock[69];
      v29 = 44;
      v148 = 0LL;
      if ( !v26 )
        v29 = 46;
      v189 = 0LL;
      v190 = 0LL;
      v191 = 0LL;
      v192 = 0LL;
      v193 = 0LL;
      KfdGetLayerCacheEpoch(v29, &v154);
      v30 = &gAleNullSid;
      if ( v154 == *(_DWORD *)(v28 + 376) )
      {
        if ( *(_DWORD *)(v28 + 380) == 1 )
        {
          LODWORD(v189) = 4098;
LABEL_55:
          *((_WORD *)SpinLock + 200) = 44;
          v38 = 44LL;
LABEL_56:
          KfdGetLayerCacheEpoch(v38, SpinLock + 47);
          _InterlockedIncrement((volatile signed __int32 *)&v151);
          v20 = 0LL;
LABEL_57:
          v16 = 0LL;
          goto LABEL_58;
        }
      }
      else
      {
        v31 = *(_QWORD *)(v28 + 488);
        LODWORD(v32) = 0;
        v33 = &gAleNullSid;
        v176 = *(_QWORD *)(v31 + 16);
        v34 = *(unsigned __int16 *)(v31 + 10);
        v35 = *(_QWORD *)(v28 + 496);
        v175 = v34;
        v174 = v35 + 104;
        v173 = *(_DWORD *)(v35 + 48);
        if ( *(_QWORD *)(v28 + 480) )
          v32 = *(_QWORD *)(v28 + 480);
        if ( *(_QWORD *)(v35 + 168) )
          v33 = *(void **)(v35 + 168);
        v36 = *(_QWORD *)(v35 + 96);
        if ( v36 )
          v148 = *(_QWORD *)(*(_QWORD *)(v36 + 8) + 32LL);
        v37 = IsLayerBypassAllowed(
                v29,
                v32,
                a3,
                (_DWORD)v33,
                (__int64)&v175,
                (__int64)&v173,
                (__int64)v33,
                v148,
                (*(_DWORD *)(v28 + 32) & 0x2000) != 0,
                *(_DWORD *)(v28 + 516),
                (__int64)&v189);
        v20 = v37;
        if ( v37 )
        {
          WfpReportError(v37, "CheckAcceptBypassOnListeningSocket");
        }
        else
        {
          *(_DWORD *)(v28 + 376) = v154;
          if ( (_DWORD)v189 == 4098 )
          {
            *(_DWORD *)(v28 + 380) = 1;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_6f6ce9200842319db0ebb9fea9af83b0_Traceguids);
            }
          }
          else
          {
            *(_DWORD *)(v28 + 380) = 0;
          }
        }
        if ( v20 )
          goto LABEL_57;
        if ( (_DWORD)v189 == 4098 )
          goto LABEL_55;
      }
      v47 = 0;
      if ( SpinLock != (PKSPIN_LOCK)-136LL )
      {
        v47 = 2 * (SpinLock[21] & 1);
        if ( (SpinLock[21] & 0x800) != 0 )
          v47 |= 0x10000u;
      }
      v48 = SpinLock[69];
      v49 = v47 | 1;
      if ( !a5 )
        v49 = v47;
      v50 = v49 | 0x400000;
      if ( !v134 )
        v50 = v49;
      v51 = v50 | 0x800000;
      if ( !v135 )
        v51 = v50;
      memset(v187, 0, sizeof(v187));
      v189 = 0LL;
      v190 = 0LL;
      v191 = 0LL;
      v192 = 0LL;
      v193 = 0LL;
      HIDWORD(v187[1]) = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
      WORD4(v187[1]) = __ROR2__(a3, 8);
      v52 = a9[5];
      *(_QWORD *)&v187[3] = a9[2];
      WORD5(v187[1]) = 1030;
      DWORD2(v187[3]) = v52[6];
      v53 = v52[5];
      v54 = *(_QWORD *)(v48 + 488);
      HIDWORD(v187[3]) = v53;
      *((_QWORD *)&v187[0] + 1) = *(_QWORD *)(v54 + 16);
      v55 = *(unsigned __int16 *)(v54 + 10);
      v56 = *(_QWORD **)(v48 + 496);
      LODWORD(v187[0]) = v55;
      *(_QWORD *)&v187[1] = *v56;
      v57 = v51 | 0x1000000;
      if ( !v136 )
        v57 = v51;
      v26 = (SpinLock[4] & 0x2000) == 0;
      HIDWORD(v187[2]) = v57;
      if ( !v26 )
        LODWORD(v187[4]) = *((_DWORD *)SpinLock + 129);
      v58 = (void *)v56[21];
      *((_QWORD *)&v187[5] + 1) = 0LL;
      LODWORD(v187[5]) = 0;
      if ( v58 )
        v30 = v58;
      *((_QWORD *)&v187[4] + 1) = v30;
      v59 = v56[12];
      if ( v59 && (v20 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v59 + 8) + 32LL), &v187[5])) != 0
        || (v20 = KfdCheckAcceptBypass(44LL, v187, &v163, &v189)) != 0 )
      {
        if ( *((_QWORD *)&v187[5] + 1) )
        {
          WfpPoolFree((char *)&v187[5] + 8);
          *((_QWORD *)&v187[5] + 1) = 0LL;
          LODWORD(v187[5]) = 0;
        }
        WfpReportError(v20, "CheckAcceptBypass");
      }
      else
      {
        if ( !v163 )
        {
          HIDWORD(v192) |= 8u;
          LODWORD(v189) = 7;
        }
        v194[0] = v187[0];
        v194[1] = v187[1];
        v194[2] = v187[2];
        v194[3] = v187[3];
        v194[4] = v187[4];
        v194[5] = v187[5];
      }
      if ( v20 )
        goto LABEL_57;
      v18 = 1;
      if ( (_DWORD)v189 == 4097 )
      {
        WfpAlepAuthorizeAccept(
          (unsigned int *)SpinLock,
          0x2Cu,
          word_1C01C9704,
          a2,
          &v165,
          a3,
          v137,
          *(_QWORD *)(a2 + 8),
          (__int64)a4,
          &v164,
          a6,
          v203,
          a8,
          (unsigned int **)a9,
          a10,
          a5,
          1,
          0LL,
          (__int64)a11,
          v131,
          a12,
          v134,
          v135,
          v136,
          v149,
          &v189);
LABEL_101:
        v20 = WfpReportSysErrorAsNtStatus(v60, "WfpAleAuthorizeAccept", 3221225506LL);
        goto LABEL_57;
      }
      if ( (_DWORD)v189 == 4098 )
        goto LABEL_55;
      v27 = word_1C01C9704;
    }
    goto LABEL_158;
  }
  v152 = &dword_1C0207A58;
  v145 = 46;
  v151 = &dword_1C0207A5C;
  if ( (unsigned int)KfdIsLayerEmpty(46LL) )
    goto LABEL_105;
  v26 = (SpinLock[4] & 0x200) == 0;
  v27 = word_1C01C975E;
  LODWORD(v165) = 11;
  LODWORD(v164) = 11;
  v61 = **(_QWORD **)(a2 + 16);
  *((_QWORD *)&v164 + 1) = a4;
  *((_QWORD *)&v165 + 1) = v61;
  if ( !v26 )
    goto LABEL_159;
  v20 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
  if ( v20 )
  {
    v16 = 0LL;
    goto LABEL_58;
  }
  v62 = SpinLock[69];
  v63 = 44;
  if ( *((_WORD *)SpinLock + 20) != 2 )
    v63 = 46;
  v189 = 0LL;
  v190 = 0LL;
  v64 = 0LL;
  v191 = 0LL;
  v192 = 0LL;
  v193 = 0LL;
  KfdGetLayerCacheEpoch(v63, &v155);
  v66 = &gAleNullSid;
  if ( v155 == *(_DWORD *)(v62 + 376) )
  {
    if ( *(_DWORD *)(v62 + 380) == 1 )
    {
      LODWORD(v189) = 4098;
      v38 = 46LL;
      *((_WORD *)SpinLock + 200) = 46;
      goto LABEL_56;
    }
  }
  else
  {
    v67 = *(_QWORD *)(v62 + 488);
    LODWORD(v68) = 0;
    v69 = &gAleNullSid;
    v180 = *(_QWORD *)(v67 + 16);
    v70 = *(unsigned __int16 *)(v67 + 10);
    v71 = *(_QWORD *)(v62 + 496);
    v179 = v70;
    v178 = v71 + 104;
    v177 = *(_DWORD *)(v71 + 48);
    if ( *(_QWORD *)(v62 + 480) )
      v68 = *(_QWORD *)(v62 + 480);
    if ( *(_QWORD *)(v71 + 168) )
      v69 = *(void **)(v71 + 168);
    v72 = *(_QWORD *)(v71 + 96);
    if ( v72 )
      v64 = *(_QWORD *)(*(_QWORD *)(v72 + 8) + 32LL);
    v73 = IsLayerBypassAllowed(
            v63,
            v68,
            a3,
            v65,
            (__int64)&v179,
            (__int64)&v177,
            (__int64)v69,
            v64,
            (*(_DWORD *)(v62 + 32) & 0x2000) != 0,
            *(_DWORD *)(v62 + 516),
            (__int64)&v189);
    v20 = v73;
    if ( v73 )
    {
      WfpReportError(v73, "CheckAcceptBypassOnListeningSocket");
    }
    else
    {
      *(_DWORD *)(v62 + 376) = v155;
      if ( (_DWORD)v189 == 4098 )
      {
        *(_DWORD *)(v62 + 380) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_6f6ce9200842319db0ebb9fea9af83b0_Traceguids);
        }
      }
      else
      {
        *(_DWORD *)(v62 + 380) = 0;
      }
    }
    if ( v20 )
      goto LABEL_57;
    if ( (_DWORD)v189 == 4098 )
      goto LABEL_105;
  }
  v74 = 0;
  if ( SpinLock != (PKSPIN_LOCK)-136LL )
  {
    v74 = 2 * (SpinLock[21] & 1);
    if ( (SpinLock[21] & 0x800) != 0 )
      v74 |= 0x10000u;
  }
  v75 = SpinLock[69];
  v76 = v74 | 1;
  if ( !a5 )
    v76 = v74;
  v77 = v76 | 0x400000;
  if ( !v134 )
    v77 = v76;
  v78 = v77 | 0x800000;
  if ( !v135 )
    v78 = v77;
  memset(v188, 0, sizeof(v188));
  v189 = 0LL;
  v190 = 0LL;
  v191 = 0LL;
  v192 = 0LL;
  v193 = 0LL;
  v79 = *(_OWORD *)**(_QWORD **)(a2 + 16);
  WORD4(v188[1]) = __ROR2__(a3, 8);
  *(_OWORD *)((char *)&v188[1] + 12) = v79;
  WORD5(v188[1]) = 4102;
  v80 = a9[5];
  *(_QWORD *)&v188[3] = a9[2];
  DWORD2(v188[3]) = v80[6];
  v81 = v80[5];
  v82 = *(_QWORD *)(v75 + 488);
  HIDWORD(v188[3]) = v81;
  *((_QWORD *)&v188[0] + 1) = *(_QWORD *)(v82 + 16);
  v83 = *(unsigned __int16 *)(v82 + 10);
  v84 = *(_QWORD **)(v75 + 496);
  LODWORD(v188[0]) = v83;
  *(_QWORD *)&v188[1] = *v84;
  v85 = v78 | 0x1000000;
  if ( !v136 )
    v85 = v78;
  v26 = (SpinLock[4] & 0x2000) == 0;
  HIDWORD(v188[2]) = v85;
  if ( !v26 )
    LODWORD(v188[4]) = *((_DWORD *)SpinLock + 129);
  v86 = (void *)v84[21];
  *((_QWORD *)&v188[5] + 1) = 0LL;
  LODWORD(v188[5]) = 0;
  if ( v86 )
    v66 = v86;
  *((_QWORD *)&v188[4] + 1) = v66;
  v87 = v84[12];
  if ( v87 && (v20 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v87 + 8) + 32LL), &v188[5])) != 0
    || (v20 = KfdCheckAcceptBypass(46LL, v188, &v159, &v189)) != 0 )
  {
    if ( *((_QWORD *)&v188[5] + 1) )
    {
      WfpPoolFree((char *)&v188[5] + 8);
      *((_QWORD *)&v188[5] + 1) = 0LL;
      LODWORD(v188[5]) = 0;
    }
    WfpReportError(v20, "CheckAcceptBypass");
  }
  else
  {
    if ( !v159 )
    {
      HIDWORD(v192) |= 8u;
      LODWORD(v189) = 7;
    }
    v194[0] = v188[0];
    v194[1] = v188[1];
    v194[2] = v188[2];
    v194[3] = v188[3];
    v194[4] = v188[4];
    v194[5] = v188[5];
  }
  if ( v20 )
    goto LABEL_57;
  v18 = 1;
  if ( (_DWORD)v189 == 4097 )
  {
    WfpAlepAuthorizeAccept(
      (unsigned int *)SpinLock,
      0x2Eu,
      word_1C01C975E,
      a2,
      &v165,
      a3,
      v137,
      *(_QWORD *)(a2 + 8),
      (__int64)a4,
      &v164,
      a6,
      v203,
      a8,
      (unsigned int **)a9,
      a10,
      a5,
      1,
      0LL,
      (__int64)a11,
      v131,
      a12,
      v134,
      v135,
      v136,
      v149,
      &v189);
    goto LABEL_101;
  }
  if ( (_DWORD)v189 == 4098 )
  {
LABEL_105:
    *((_WORD *)SpinLock + 200) = 46;
    v38 = 46LL;
    goto LABEL_56;
  }
  v27 = word_1C01C975E;
LABEL_158:
  v17 = v203;
LABEL_159:
  v20 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
  v16 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v89 = WfpReportSysErrorAsNtStatus(v88, "ExAllocatePoolWithTag", 3221225495LL);
    v20 = v89;
    if ( v89 )
      WfpReportError(v89, "WfpPoolAllocNonPaged");
  }
  if ( !v20 )
  {
    memset(PoolWithTag, 0, 0x158uLL);
    *((_DWORD *)PoolWithTag + 3) = 3;
    *((_QWORD *)PoolWithTag + 2) = 0LL;
    *((_WORD *)PoolWithTag + 108) = *((_WORD *)SpinLock + 20);
    *((_QWORD *)PoolWithTag + 28) = a2;
    *((_WORD *)PoolWithTag + 116) = a3;
    if ( *((_WORD *)SpinLock + 20) == 2 )
      *(_DWORD *)(PoolWithTag + 234) = *a4;
    else
      *(_OWORD *)(PoolWithTag + 234) = *(_OWORD *)a4;
    *((_QWORD *)PoolWithTag + 9) = v150;
    *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizeReceiveCompletion;
    v132 = v149;
    *((_WORD *)PoolWithTag + 125) = a6;
    PoolWithTag[80] = 1;
    *(_OWORD *)(PoolWithTag + 88) = *(_OWORD *)(SpinLock + 17);
    *(_OWORD *)(PoolWithTag + 104) = *(_OWORD *)(SpinLock + 19);
    *(_OWORD *)(PoolWithTag + 120) = *(_OWORD *)(SpinLock + 21);
    *(_OWORD *)(PoolWithTag + 136) = *(_OWORD *)(SpinLock + 23);
    *(_OWORD *)(PoolWithTag + 152) = *(_OWORD *)(SpinLock + 25);
    *(_OWORD *)(PoolWithTag + 168) = *(_OWORD *)(SpinLock + 27);
    *(_OWORD *)(PoolWithTag + 184) = *(_OWORD *)(SpinLock + 29);
    *((_QWORD *)PoolWithTag + 25) = SpinLock[31];
    v130 = *(_QWORD *)(a2 + 8);
    LODWORD(v189) = 4097;
    v20 = WfpAlepAuthorizeAccept(
            (unsigned int *)SpinLock,
            v145,
            v27,
            a2,
            &v165,
            a3,
            v137,
            v130,
            (__int64)a4,
            &v164,
            a6,
            v17,
            a8,
            (unsigned int **)a9,
            a10,
            a5,
            0,
            (__int64)PoolWithTag,
            (__int64)a11,
            v131,
            a12,
            v134,
            v135,
            v136,
            v132,
            &v189);
    if ( !v20 )
    {
      _InterlockedIncrement(v151);
      if ( v18 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_99ce274c780a324683ddd37cdf9ce690_Traceguids,
            SpinLock);
        }
        v20 = AleCacheAcceptBypass((HIDWORD(v192) >> 4) & 1, v145, (__int64)SpinLock, a2, (__int64)a9, (__int64)v194);
      }
    }
  }
LABEL_58:
  if ( v149 )
    WfpAleDecrementWaitRef(v149 + 104);
  if ( v20 )
    goto LABEL_61;
LABEL_62:
  v39 = 1;
  v40 = 0LL;
  v41 = *((_WORD *)SpinLock + 20);
  LODWORD(v148) = v189;
  v138 = v41;
  if ( !dword_1C01FF950 )
    goto LABEL_194;
  v42 = 85;
  v43 = 82;
  if ( v41 != 2 )
  {
    v42 = 89;
    v43 = 86;
  }
  do
    v39 &= KfdIsLayerEmpty((unsigned __int16)v43++);
  while ( v43 <= v42 );
  v16 = PoolWithTag;
  if ( PoolWithTag )
  {
    if ( PoolWithTag[81] )
      goto LABEL_194;
    v44 = KeQueryInterruptTimePrecise(v182);
    v45 = *((_QWORD *)PoolWithTag + 9);
    if ( v44 > v45 )
      v40 = (v44 - v45) / 0xA;
  }
  if ( dword_1C01FF950 > 5u
    && (qword_1C01FF960 & 0x400000000000LL) != 0
    && (qword_1C01FF968 & 0x400000000000LL) == qword_1C01FF968 )
  {
    v160 = v148;
    v146 = v138;
    v201 = &v172;
    v202[1] = &v167;
    v202[3] = &v168;
    v202[5] = &v169;
    v202[7] = &v160;
    v202[9] = &v146;
    v202[11] = &v147;
    v202[13] = &v161;
    v202[15] = &v156;
    v172 = 1LL;
    v167 = v40;
    v168 = v40;
    v169 = v40;
    v147 = 1;
    v161 = 0;
    v156 = v39;
    v202[0] = 8LL;
    v202[2] = 8LL;
    v202[4] = 8LL;
    v202[6] = 8LL;
    v202[8] = 4LL;
    v202[10] = 2LL;
    v202[12] = 2LL;
    v202[14] = 4LL;
    v202[16] = 4LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1C01FF958;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1C01D0410 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0x400000000000LL;
    v196 = *(unsigned __int16 *)off_1C01FF958;
    v198 = &unk_1C01D041B;
    v197 = 2;
    v199 = 183;
    v200 = 1;
    if ( (ETWENABLECALLBACK *)qword_1C01FF978 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v90 = 0;
      v91 = (char *)&unk_1C01D041D;
      do
        v92 = *v91++;
      while ( v92 < 0 );
      while ( *v91++ )
        ;
      if ( v91 >= (char *)&unk_1C01D04D2 )
        goto LABEL_193;
      while ( 1 )
      {
        while ( *v91++ )
          ;
        v95 = (unsigned __int8)*v91;
        v96 = 0;
        ++v91;
        if ( (v95 & 0x80u) != 0LL )
        {
          v96 = *v91;
          LOBYTE(v95) = v95 & 0x7F;
          ++v91;
        }
        if ( v96 >= 0 )
          break;
        v97 = (unsigned __int8)*v91;
        if ( (v97 & 0x80u) != 0 )
        {
          while ( (_BYTE)v97 == 0x80 )
          {
            v97 = (unsigned __int8)*++v91;
            if ( (v97 & 0x80u) == 0 )
              goto LABEL_188;
          }
          break;
        }
LABEL_188:
        if ( (_BYTE)v95 == 9 )
        {
          v95 = (unsigned int)(v97 - 113);
          if ( (unsigned __int8)(v97 - 113) <= 2u )
          {
            v98 = v90++;
            v95 = 16 * v98;
            *((_BYTE *)v202 + v95 + 5) = v97;
            if ( v91 < (char *)&unk_1C01D04D2 )
              continue;
          }
        }
        break;
      }
      if ( v90 )
        InsertEventEntryInLookUpTable(v95, (unsigned __int8 *)&EventDescriptor, 0xBu, (__int64)&UserData, v90);
      else
LABEL_193:
        EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
LABEL_194:
  if ( (_DWORD)v189 == 4097 )
  {
    _InterlockedIncrement(v152);
    if ( *((_WORD *)SpinLock + 20) == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v99 = (__int64)a4;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v100 = a6;
          v101 = a3;
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            (unsigned int)&WPP_99ce274c780a324683ddd37cdf9ce690_Traceguids,
            *(_QWORD *)(SpinLock[61] + 16),
            **(_QWORD **)(a2 + 16),
            a3,
            (__int64)a4,
            a6,
            *((_DWORD *)SpinLock + 6));
LABEL_207:
          v102 = a2;
          goto LABEL_208;
        }
LABEL_206:
        v101 = a3;
        v100 = a6;
        goto LABEL_207;
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v102 = a2;
      v99 = (__int64)a4;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v100 = a6;
        v101 = a3;
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13,
          (unsigned int)&WPP_99ce274c780a324683ddd37cdf9ce690_Traceguids,
          *(_QWORD *)(SpinLock[61] + 16),
          **(_QWORD **)(a2 + 16),
          a3,
          (__int64)a4,
          a6,
          *((_DWORD *)SpinLock + 6));
      }
      else
      {
        v101 = a3;
        v100 = a6;
      }
LABEL_208:
      if ( HIBYTE(auditInformation) )
      {
        WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v158, &v157);
        if ( (SpinLock[4] & 0x200) != 0 )
          v103 = SpinLock[61];
        else
          v103 = *(_QWORD *)(SpinLock[69] + 488);
        WfpAleAuditEvent(
          5157,
          16,
          v145,
          *(_QWORD *)(v103 + 16),
          *(unsigned __int16 *)(v103 + 10),
          *((_WORD *)SpinLock + 20),
          v102,
          v101,
          v99,
          v100,
          *((_WORD *)SpinLock + 12),
          *(_QWORD *)(v103 + 32),
          v158,
          v157,
          v191,
          v189);
      }
      goto LABEL_300;
    }
    v99 = (__int64)a4;
    goto LABEL_206;
  }
  v104 = a2;
  SpinLock[60] = a2;
  v105 = *(_QWORD *)(a2 + 32);
  v106 = (unsigned int)(*(_DWORD *)(v105 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v105 + 20)));
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v105 + v106), 2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v105 + 24), 2uLL);
  *((_WORD *)SpinLock + 21) = a3;
  if ( context )
    SpinLock[93] = context;
  if ( v134 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x4000000u);
  }
  else if ( v135 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000000u);
  }
  if ( v136 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x80000000);
  v107 = a9;
  if ( a9[5][5] == 131 )
  {
    if ( a11 )
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a9, v106, a11);
    goto LABEL_292;
  }
  if ( a11 )
  {
    v108 = (int)a11->NetBufferListInfo[16];
    v109 = 0;
    LODWORD(v148) = 0;
    v110 = 0;
    LODWORD(v150) = 0;
    if ( !v108 )
      goto LABEL_285;
    ThreadObjectCompartmentId = **a9;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v112 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01FD858);
    if ( !KeTestSpinLock(&qword_1C01FD850) )
    {
      _InterlockedDecrement(&dword_1C01FD858);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD850, &LockHandle);
      _InterlockedIncrement(&dword_1C01FD858);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v113 = (_QWORD **)(qword_1C01FD848 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD844 - 1)));
    v114 = *v113;
    if ( *v113 == v113 )
    {
LABEL_235:
      v115 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v115 = v114 - 6;
        if ( *((_DWORD *)v114 - 12) == ThreadObjectCompartmentId )
          break;
        v114 = (_QWORD *)*v114;
        if ( v114 == v113 )
          goto LABEL_235;
      }
      _InterlockedIncrement((volatile signed __int32 *)v115 + 8);
    }
    _InterlockedDecrement(&dword_1C01FD858);
    KeLowerIrql(v112);
    if ( v115 )
    {
      v139 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v115 + 38);
      if ( !KeTestSpinLock(v115 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v115 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v115 + 18, &v184);
        _InterlockedIncrement((volatile signed __int32 *)v115 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v184);
      }
      v116 = (_QWORD *)v115[20];
      if ( v116 == v115 + 20 )
      {
LABEL_242:
        v117 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v117 = (volatile signed __int32 *)(v116 - 21);
          if ( *((_DWORD *)v116 - 40) == v108 )
            break;
          v116 = (_QWORD *)*v116;
          if ( v116 == v115 + 20 )
            goto LABEL_242;
        }
        _InterlockedIncrement(v117 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v115 + 38);
      KeLowerIrql(v139);
      if ( *((int *)v115 + 8) <= 0 )
        goto LABEL_274;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v115 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v115[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v115);
      if ( v117 )
      {
        v118 = *((_DWORD *)v117 + 12);
        LODWORD(v148) = 1;
        LODWORD(v150) = v118;
        if ( *((int *)v117 + 36) > 0 )
        {
          if ( _InterlockedExchangeAdd(v117 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v117 + 17),
              IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v117);
          goto LABEL_250;
        }
LABEL_274:
        KeBugCheck(0x1Cu);
      }
    }
LABEL_250:
    v119 = **a9;
    if ( !v119 )
      v119 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v140 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01F7D88);
    if ( !KeTestSpinLock(&qword_1C01F7D80) )
    {
      _InterlockedDecrement(dword_1C01F7D88);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v185);
      _InterlockedIncrement(dword_1C01F7D88);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v185);
    }
    v120 = (_QWORD **)(qword_1C01F7D78 + 16LL * (v119 & (unsigned int)(dword_1C01F7D74 - 1)));
    v121 = *v120;
    if ( *v120 == v120 )
    {
LABEL_257:
      v122 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v122 = v121 - 6;
        if ( *((_DWORD *)v121 - 12) == v119 )
          break;
        v121 = (_QWORD *)*v121;
        if ( v121 == v120 )
          goto LABEL_257;
      }
      _InterlockedIncrement((volatile signed __int32 *)v122 + 8);
    }
    _InterlockedDecrement(dword_1C01F7D88);
    KeLowerIrql(v140);
    if ( v122 )
    {
      v141 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v122 + 38);
      if ( !KeTestSpinLock(v122 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v122 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v122 + 18, &v186);
        _InterlockedIncrement((volatile signed __int32 *)v122 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v186);
      }
      v123 = (_QWORD *)v122[20];
      if ( v123 == v122 + 20 )
      {
LABEL_264:
        v124 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v124 = v123 - 21;
          if ( *((_DWORD *)v123 - 40) == v108 )
            break;
          v123 = (_QWORD *)*v123;
          if ( v123 == v122 + 20 )
            goto LABEL_264;
        }
        _InterlockedIncrement((volatile signed __int32 *)v124 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v122 + 38);
      KeLowerIrql(v141);
      if ( *((int *)v122 + 8) <= 0 )
        goto LABEL_277;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v122 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v122[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v122);
      if ( v124 )
      {
        v110 = 1;
        ProfileIdFromPacketInbound = *((_DWORD *)v124 + 12);
        if ( *((int *)v124 + 36) > 0 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v124 + 36, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem((PIO_WORKITEM)v124[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v124);
            v110 = 1;
          }
LABEL_279:
          v109 = v148;
          if ( (_DWORD)v148 )
          {
            if ( !v110 )
            {
              v125 = v150;
              goto LABEL_286;
            }
          }
          else if ( v110 )
          {
            v125 = ProfileIdFromPacketInbound;
            goto LABEL_287;
          }
          v125 = v150;
          if ( (unsigned int)v150 < ProfileIdFromPacketInbound )
          {
LABEL_286:
            if ( v109 )
            {
              v107 = a9;
LABEL_290:
              v16 = PoolWithTag;
              ProfileIdFromPacketInbound = v125;
              v104 = a2;
              goto LABEL_292;
            }
LABEL_287:
            v107 = a9;
            if ( !v110 )
            {
              ProfileIdFromPacketInbound = *((_DWORD *)a9 + 12);
              v16 = PoolWithTag;
              v104 = a2;
              goto LABEL_292;
            }
            goto LABEL_290;
          }
LABEL_285:
          v125 = ProfileIdFromPacketInbound;
          goto LABEL_286;
        }
LABEL_277:
        KeBugCheck(0x1Cu);
      }
    }
    v110 = 0;
    goto LABEL_279;
  }
  ProfileIdFromPacketInbound = *((_DWORD *)a9 + 12);
LABEL_292:
  v126 = (KSPIN_LOCK)v107[2];
  SpinLock[35] = 0LL;
  SpinLock[36] = 0LL;
  SpinLock[37] = 0LL;
  SpinLock[38] = 0LL;
  SpinLock[34] = v126;
  if ( (unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
  {
    *((_WORD *)SpinLock + 144) = 257;
    *((_DWORD *)SpinLock + 73) = ProfileIdFromPacketInbound;
  }
  else
  {
    AlepEdgeIFCacheActionOld(SpinLock + 34, 1LL, 1LL);
  }
  *((_DWORD *)SpinLock + 75) = ProfileIdFromPacketInbound;
  v127 = *((_DWORD *)SpinLock + 94);
  *((_BYTE *)SpinLock + 296) |= 1u;
  v26 = (_BYTE)auditInformation == 0;
  *((_DWORD *)SpinLock + 76) = v127;
  if ( !v26 )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v158, &v157);
    if ( (SpinLock[4] & 0x200) != 0 )
      v128 = SpinLock[61];
    else
      v128 = *(_QWORD *)(SpinLock[69] + 488);
    WfpAleAuditEvent(
      5156,
      8,
      v145,
      *(_QWORD *)(v128 + 16),
      *(unsigned __int16 *)(v128 + 10),
      *((_WORD *)SpinLock + 20),
      v104,
      a3,
      (__int64)a4,
      a6,
      *((_WORD *)SpinLock + 12),
      *(_QWORD *)(v128 + 32),
      v158,
      v157,
      v191,
      v189);
  }
LABEL_300:
  *v170 = v193;
  if ( (_DWORD)v20 == 259 )
    LODWORD(v20) = -1073741790;
  if ( (SpinLock[4] & 0x1000000) != 0 && !(_DWORD)v20 && !FwpsNetBufferListRetrieveContext0(a11, 5uLL, 1u, 0, &v171) )
    SpinLock[54] = v171;
  if ( a11 )
    a11->Flags &= ~0x800000u;
  if ( v16 )
    ExFreePoolWithTag(v16, 0);
  if ( *((_QWORD *)&v194[5] + 1) )
    WfpPoolFree((char *)&v194[5] + 8);
  return (unsigned int)v20;
}
