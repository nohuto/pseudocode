/*
 * XREFs of WfpAleAuthorizeReceive @ 0x1C0007054
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000EDB0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpAlepAuthorizeReceive @ 0x1C0008480 (WfpAlepAuthorizeReceive.c)
 *     InsertEventEntryInLookUpTable @ 0x1C0009880 (InsertEventEntryInLookUpTable.c)
 *     AleCacheAcceptBypass @ 0x1C00170FC (AleCacheAcceptBypass.c)
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0053C2C (WfpAleModifyFlagsAtomic.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_q @ 0x1C0136084 (WPP_SF_q.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C015DD90 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C015DE6C (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleAcquireEndpoint @ 0x1C0160768 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C01683AC (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016A880 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        unsigned int *a7,
        __int16 a8,
        __int64 a9,
        char a10,
        int a11,
        int a12,
        int a13,
        int a14,
        NET_BUFFER_LIST *a15,
        int a16,
        __int64 a17,
        __int64 a18,
        _DWORD *a19,
        __int64 a20,
        __int64 a21)
{
  __int64 v21; // r12
  __int16 v22; // di
  int v23; // r13d
  __int64 v26; // r8
  BOOLEAN v27; // r11
  __int64 v28; // rsi
  __int64 InterruptTimePrecise; // rax
  __int64 v30; // r10
  NTSTATUS v31; // edi
  int v32; // edx
  int v33; // ecx
  bool v34; // dl
  bool v35; // al
  char v36; // r11
  int v37; // r8d
  __int64 v38; // r9
  unsigned int *v39; // rax
  int v40; // eax
  int v41; // edx
  int v42; // ecx
  int v43; // eax
  int v44; // ecx
  int v45; // eax
  unsigned int v46; // ecx
  _QWORD *v47; // rdx
  __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // rcx
  void *v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rdi
  __int64 v54; // rax
  int v55; // eax
  int v56; // edx
  int v57; // ecx
  int v58; // eax
  int v59; // ecx
  int v60; // eax
  __int128 v61; // xmm0
  _QWORD *v62; // rdx
  __int64 v63; // rcx
  int v64; // eax
  __int64 v65; // rcx
  void *v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rcx
  int v70; // eax
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // r10
  __int64 v74; // r9
  __int64 v75; // rbx
  int v76; // r8d
  __int64 v77; // rcx
  unsigned __int64 v78; // rsi
  int v79; // r13d
  int v80; // r12d
  int v81; // ebx
  int IsLayerEmpty; // eax
  int v83; // r8d
  unsigned __int64 v84; // rcx
  unsigned __int64 v85; // rax
  unsigned __int8 v87; // r9
  char *v88; // rcx
  char v89; // al
  char v92; // al
  char v93; // dl
  char v94; // dl
  __int64 v95; // rax
  __int64 v96; // rsi
  unsigned int *v97; // r12
  __int16 v98; // bx
  __int64 v99; // rax
  __int16 v100; // r8
  __int64 v101; // rax
  __int16 v102; // r8
  NET_BUFFER_LIST *v104; // [rsp+B0h] [rbp-E0h]
  __int64 v105; // [rsp+100h] [rbp-90h]
  __int64 v106; // [rsp+108h] [rbp-88h]
  __int16 v107; // [rsp+110h] [rbp-80h]
  char v108; // [rsp+112h] [rbp-7Eh]
  char v109; // [rsp+113h] [rbp-7Dh]
  char v110; // [rsp+114h] [rbp-7Ch]
  int v111; // [rsp+120h] [rbp-70h]
  __int16 v112; // [rsp+120h] [rbp-70h]
  int v113; // [rsp+120h] [rbp-70h]
  unsigned __int16 v114; // [rsp+124h] [rbp-6Ch]
  __int16 v115; // [rsp+128h] [rbp-68h]
  int v116; // [rsp+128h] [rbp-68h]
  int v117; // [rsp+128h] [rbp-68h]
  unsigned __int16 v118; // [rsp+140h] [rbp-50h] BYREF
  __int16 v119; // [rsp+144h] [rbp-4Ch] BYREF
  __int64 v120; // [rsp+148h] [rbp-48h]
  __int64 v121; // [rsp+150h] [rbp-40h]
  __int64 v122; // [rsp+158h] [rbp-38h] BYREF
  __int64 v123; // [rsp+160h] [rbp-30h] BYREF
  __int64 v124; // [rsp+168h] [rbp-28h] BYREF
  int v125; // [rsp+170h] [rbp-20h] BYREF
  int v126; // [rsp+174h] [rbp-1Ch] BYREF
  int v127; // [rsp+178h] [rbp-18h]
  int v128; // [rsp+17Ch] [rbp-14h] BYREF
  int v129; // [rsp+180h] [rbp-10h] BYREF
  int v130; // [rsp+184h] [rbp-Ch] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+188h] [rbp-8h]
  void *v132; // [rsp+190h] [rbp+0h]
  volatile signed __int32 *v133; // [rsp+198h] [rbp+8h] BYREF
  volatile signed __int32 *v134; // [rsp+1A0h] [rbp+10h]
  int *v135; // [rsp+1A8h] [rbp+18h]
  unsigned int **v136; // [rsp+1B0h] [rbp+20h]
  __int64 v137; // [rsp+1B8h] [rbp+28h]
  __int64 v138; // [rsp+1C0h] [rbp+30h]
  __int64 v139; // [rsp+1C8h] [rbp+38h]
  _BYTE *PoolWithTag; // [rsp+1D0h] [rbp+40h]
  int v141; // [rsp+1D8h] [rbp+48h] BYREF
  unsigned int *v142; // [rsp+1E0h] [rbp+50h]
  int v143; // [rsp+1E8h] [rbp+58h] BYREF
  unsigned int *v144; // [rsp+1F0h] [rbp+60h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1F8h] [rbp+68h] BYREF
  UINT64 context; // [rsp+208h] [rbp+78h] BYREF
  __int64 v147; // [rsp+210h] [rbp+80h]
  _DWORD *v148; // [rsp+218h] [rbp+88h]
  __int64 v149; // [rsp+220h] [rbp+90h] BYREF
  unsigned __int64 v150; // [rsp+228h] [rbp+98h] BYREF
  unsigned __int64 v151; // [rsp+230h] [rbp+A0h] BYREF
  unsigned __int64 v152; // [rsp+238h] [rbp+A8h] BYREF
  char v153[8]; // [rsp+240h] [rbp+B0h] BYREF
  char v154[8]; // [rsp+248h] [rbp+B8h] BYREF
  _OWORD v155[6]; // [rsp+250h] [rbp+C0h] BYREF
  _OWORD v156[6]; // [rsp+2B0h] [rbp+120h] BYREF
  __int64 v157[6]; // [rsp+310h] [rbp+180h] BYREF
  _OWORD v158[6]; // [rsp+340h] [rbp+1B0h] BYREF
  void *UserData; // [rsp+3A0h] [rbp+210h] BYREF
  int v160; // [rsp+3A8h] [rbp+218h]
  int v161; // [rsp+3ACh] [rbp+21Ch]
  void *v162; // [rsp+3B0h] [rbp+220h]
  int v163; // [rsp+3B8h] [rbp+228h]
  int v164; // [rsp+3BCh] [rbp+22Ch]
  __int64 *v165; // [rsp+3C0h] [rbp+230h]
  int v166; // [rsp+3C8h] [rbp+238h]
  int v167; // [rsp+3CCh] [rbp+23Ch]
  unsigned __int64 *v168; // [rsp+3D0h] [rbp+240h]
  int v169; // [rsp+3D8h] [rbp+248h]
  int v170; // [rsp+3DCh] [rbp+24Ch]
  unsigned __int64 *v171; // [rsp+3E0h] [rbp+250h]
  int v172; // [rsp+3E8h] [rbp+258h]
  int v173; // [rsp+3ECh] [rbp+25Ch]
  unsigned __int64 *v174; // [rsp+3F0h] [rbp+260h]
  int v175; // [rsp+3F8h] [rbp+268h]
  int v176; // [rsp+3FCh] [rbp+26Ch]
  int *v177; // [rsp+400h] [rbp+270h]
  int v178; // [rsp+408h] [rbp+278h]
  int v179; // [rsp+40Ch] [rbp+27Ch]
  unsigned __int16 *v180; // [rsp+410h] [rbp+280h]
  int v181; // [rsp+418h] [rbp+288h]
  int v182; // [rsp+41Ch] [rbp+28Ch]
  __int16 *v183; // [rsp+420h] [rbp+290h]
  int v184; // [rsp+428h] [rbp+298h]
  int v185; // [rsp+42Ch] [rbp+29Ch]
  int *v186; // [rsp+430h] [rbp+2A0h]
  int v187; // [rsp+438h] [rbp+2A8h]
  int v188; // [rsp+43Ch] [rbp+2ACh]
  int *v189; // [rsp+440h] [rbp+2B0h]
  int v190; // [rsp+448h] [rbp+2B8h]
  int v191; // [rsp+44Ch] [rbp+2BCh]

  v21 = 0LL;
  v22 = a6;
  v23 = a3;
  v120 = a5;
  netBufferList = a15;
  v139 = a18;
  v148 = a19;
  v138 = a20;
  v127 = a3;
  v147 = a21;
  v121 = a4;
  v107 = a6;
  PoolWithTag = 0LL;
  memset(v158, 0, sizeof(v158));
  memset(v157, 0, 0x28uLL);
  v124 = 0LL;
  v27 = 1;
  v123 = 0LL;
  v28 = 0LL;
  v110 = 0;
  v109 = 0;
  v108 = 0;
  v122 = 0LL;
  if ( dword_1C01FF950 != 0 )
  {
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v153);
    v27 = 1;
  }
  else
  {
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
    v28 = v122;
  }
  v30 = a17;
  v137 = InterruptTimePrecise;
  if ( a10 && a17 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 168LL) )
    {
      LOBYTE(v26) = 1;
      WfpAleModifyFlagsAtomic(a17 + 32, 0x2000000LL, v26);
    }
    v31 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, v27, 0, &context);
    if ( !v31 && context && (WfpAleAcquireEndpoint(context, &v122), (v28 = v122) != 0) )
      v32 = *(_DWORD *)(*(_QWORD *)(v122 + 496) + 160LL);
    else
      v32 = 0;
    if ( v28 )
      v33 = *(int *)(v28 + 36) >> 31;
    else
      v33 = 0;
    v30 = a17;
    v110 = v28 && (*(_DWORD *)(a17 + 32) & 0x2000000) != 0 && v32 == *(_DWORD *)(*(_QWORD *)(a1 + 496) + 160LL);
    v34 = v31 == -1073741275 && (*(_DWORD *)(a17 + 32) & 0x2000000) == 0;
    v35 = v28 && (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 && (v33 & 0x40000000) != 0;
    v108 = v35;
    if ( v34 || v35 )
    {
      v36 = 1;
      v109 = 1;
    }
    else
    {
      v36 = 0;
      v109 = 0;
    }
    v22 = a6;
  }
  else
  {
    v36 = 0;
  }
  v37 = 0;
  v136 = *(unsigned int ***)(v120 + 16);
  v38 = v30 + 136;
  v39 = *v136;
  if ( a2 == 2 )
  {
    v114 = 44;
    v143 = 3;
    v134 = &dword_1C0207A34;
    v133 = &dword_1C0207A38;
    v135 = &dword_1C0207A44;
    v132 = &unk_1C01C9704;
    LODWORD(v144) = _byteswap_ulong(*v39);
    v141 = 3;
    LODWORD(v142) = _byteswap_ulong(*a7);
    if ( (-(__int64)(v30 != 0) & (v30 + 136)) != 0 )
    {
      v37 = 2 * (*(_DWORD *)((v38 & -(__int64)(v30 != 0)) + 0x20) & 1);
      if ( (*(_DWORD *)((v38 & -(__int64)(v30 != 0)) + 0x20) & 0x800) != 0 )
        v37 |= 0x10000u;
    }
    v40 = *(_DWORD *)(a1 + 32);
    v115 = v40;
    v41 = v37 | 1;
    if ( !a10 )
      v41 = v37;
    v42 = v41 | 0x10;
    if ( (v40 & 0x10) == 0 )
      v42 = v41;
    v43 = v42 | 0x400000;
    if ( !v110 )
      v43 = v42;
    v44 = v43 | 0x800000;
    if ( !v36 )
      v44 = v43;
    v45 = v44 | 0x1000000;
    if ( !v108 )
      v45 = v44;
    v111 = v45;
    if ( v23 == 1 )
      v22 = *(unsigned __int8 *)(a9 + 4);
    memset(v155, 0, sizeof(v155));
    memset(v157, 0, 0x28uLL);
    v46 = **v136;
    BYTE11(v155[1]) = 4;
    HIDWORD(v155[1]) = _byteswap_ulong(v46);
    if ( (_BYTE)v23 != 1 )
      v22 = __ROR2__(v22, 8);
    v47 = *(_QWORD **)(a1 + 496);
    WORD4(v155[1]) = v22;
    BYTE10(v155[1]) = v23;
    v48 = *(_QWORD *)(v121 + 40);
    *(_QWORD *)&v155[3] = *(_QWORD *)(v121 + 16);
    DWORD2(v155[3]) = *(_DWORD *)(v48 + 24);
    v49 = *(_DWORD *)(v48 + 20);
    v50 = *(_QWORD *)(a1 + 488);
    HIDWORD(v155[3]) = v49;
    *((_QWORD *)&v155[0] + 1) = *(_QWORD *)(v50 + 16);
    LODWORD(v155[0]) = *(unsigned __int16 *)(v50 + 10);
    *(_QWORD *)&v155[1] = *v47;
    HIDWORD(v155[2]) = v111;
    if ( (v115 & 0x2000) != 0 )
      LODWORD(v155[4]) = *(_DWORD *)(a1 + 516);
    v51 = &gAleNullSid;
    if ( v47[21] )
      v51 = (void *)v47[21];
    *((_QWORD *)&v155[5] + 1) = 0LL;
    LODWORD(v155[5]) = 0;
    *((_QWORD *)&v155[4] + 1) = v51;
    v52 = v47[12];
    if ( v52 && (v53 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v52 + 8) + 32LL), &v155[5])) != 0
      || (v53 = KfdCheckAcceptBypass(44LL, v155, &v125, v157)) != 0 )
    {
      v54 = *((_QWORD *)&v155[5] + 1);
    }
    else
    {
      if ( !v125 )
      {
        HIDWORD(v157[3]) |= 8u;
        LODWORD(v157[0]) = 7;
      }
      v54 = 0LL;
      v158[0] = v155[0];
      v158[1] = v155[1];
      v158[2] = v155[2];
      v158[3] = v155[3];
      v158[4] = v155[4];
      v158[5] = v155[5];
      *((_QWORD *)&v155[5] + 1) = 0LL;
    }
    if ( v54 )
    {
      WfpPoolFree((char *)&v155[5] + 8);
      *((_QWORD *)&v155[5] + 1) = 0LL;
      LODWORD(v155[5]) = 0;
    }
  }
  else
  {
    v144 = *v136;
    v114 = 46;
    v134 = &dword_1C0207A58;
    v133 = &dword_1C0207A5C;
    v142 = a7;
    v135 = &dword_1C0207A68;
    v143 = 11;
    v132 = &unk_1C01C975E;
    v141 = 11;
    if ( (-(__int64)(v30 != 0) & (v30 + 136)) != 0 )
    {
      v37 = 2 * (*(_DWORD *)((v38 & -(__int64)(v30 != 0)) + 0x20) & 1);
      if ( (*(_DWORD *)((v38 & -(__int64)(v30 != 0)) + 0x20) & 0x800) != 0 )
        v37 |= 0x10000u;
    }
    v55 = *(_DWORD *)(a1 + 32);
    v112 = v55;
    v56 = v37 | 1;
    if ( !a10 )
      v56 = v37;
    v57 = v56 | 0x10;
    if ( (v55 & 0x10) == 0 )
      v57 = v56;
    v58 = v57 | 0x400000;
    if ( !v110 )
      v58 = v57;
    v59 = v58 | 0x800000;
    if ( !v36 )
      v59 = v58;
    v60 = v59 | 0x1000000;
    if ( !v108 )
      v60 = v59;
    v116 = v60;
    if ( a2 == 23 && v23 == 58 )
      v22 = *(unsigned __int8 *)(a9 + 4);
    memset(v156, 0, sizeof(v156));
    memset(v157, 0, 0x28uLL);
    v61 = *(_OWORD *)*v136;
    BYTE11(v156[1]) = 16;
    *(_OWORD *)((char *)&v156[1] + 12) = v61;
    if ( (_BYTE)v23 != 58 )
      v22 = __ROR2__(v22, 8);
    v62 = *(_QWORD **)(a1 + 496);
    WORD4(v156[1]) = v22;
    BYTE10(v156[1]) = v23;
    v63 = *(_QWORD *)(v121 + 40);
    *(_QWORD *)&v156[3] = *(_QWORD *)(v121 + 16);
    DWORD2(v156[3]) = *(_DWORD *)(v63 + 24);
    v64 = *(_DWORD *)(v63 + 20);
    v65 = *(_QWORD *)(a1 + 488);
    HIDWORD(v156[3]) = v64;
    *((_QWORD *)&v156[0] + 1) = *(_QWORD *)(v65 + 16);
    LODWORD(v156[0]) = *(unsigned __int16 *)(v65 + 10);
    *(_QWORD *)&v156[1] = *v62;
    HIDWORD(v156[2]) = v116;
    if ( (v112 & 0x2000) != 0 )
      LODWORD(v156[4]) = *(_DWORD *)(a1 + 516);
    v66 = &gAleNullSid;
    if ( v62[21] )
      v66 = (void *)v62[21];
    *((_QWORD *)&v156[5] + 1) = 0LL;
    LODWORD(v156[5]) = 0;
    *((_QWORD *)&v156[4] + 1) = v66;
    v67 = v62[12];
    if ( v67 && (v53 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v67 + 8) + 32LL), &v156[5])) != 0
      || (v53 = KfdCheckAcceptBypass(46LL, v156, &v126, v157)) != 0 )
    {
      v68 = *((_QWORD *)&v156[5] + 1);
    }
    else
    {
      if ( !v126 )
      {
        HIDWORD(v157[3]) |= 8u;
        LODWORD(v157[0]) = 7;
      }
      v68 = 0LL;
      v158[0] = v156[0];
      v158[1] = v156[1];
      v158[2] = v156[2];
      v158[3] = v156[3];
      v158[4] = v156[4];
      v158[5] = v156[5];
      *((_QWORD *)&v156[5] + 1) = 0LL;
    }
    if ( v68 )
    {
      WfpPoolFree((char *)&v156[5] + 8);
      *((_QWORD *)&v156[5] + 1) = 0LL;
      LODWORD(v156[5]) = 0;
    }
  }
  if ( v53 )
  {
    WfpReportError(v53, "CheckAcceptBypass");
    goto LABEL_116;
  }
  if ( LODWORD(v157[0]) == 4097 )
  {
    WfpAlepAuthorizeReceive(
      a1,
      v114,
      (_DWORD)v132,
      a2,
      v23,
      v121,
      v120,
      (__int64)&v143,
      a6,
      *(_BYTE *)(v120 + 24),
      *(_QWORD *)(*(_QWORD *)(v120 + 8) + 16LL),
      (__int64)a7,
      (__int64)&v141,
      a8,
      a9,
      0LL,
      a10,
      1,
      a11,
      a12,
      a13,
      a14,
      (__int64)netBufferList,
      a16,
      a17,
      (__int64)&v133,
      v139,
      v110,
      v109,
      v108,
      v28,
      (__int64)v157,
      v138,
      0LL);
    v70 = WfpReportSysErrorAsNtStatus(v69, "WfpAleAuthorizeReceive", 3221225506LL);
LABEL_115:
    LODWORD(v53) = v70;
    goto LABEL_116;
  }
  v53 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
  v21 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
  {
    v72 = WfpReportSysErrorAsNtStatus(v71, "ExAllocatePoolWithTag", 3221225495LL);
    v53 = v72;
    if ( v72 )
      WfpReportError(v72, "WfpPoolAllocNonPaged");
  }
  if ( !v53 )
  {
    memset((void *)v21, 0, 0x158uLL);
    *(_QWORD *)(v21 + 16) = 0LL;
    v73 = v120;
    *(_DWORD *)(v21 + 12) = 5;
    *(_WORD *)(v21 + 216) = a2;
    *(_QWORD *)(v21 + 224) = v73;
    *(_WORD *)(v21 + 232) = a6;
    if ( a2 == 2 )
      *(_DWORD *)(v21 + 234) = *a7;
    else
      *(_OWORD *)(v21 + 234) = *(_OWORD *)a7;
    v106 = v147;
    v105 = v138;
    v74 = v139;
    *(_QWORD *)(v21 + 72) = v137;
    *(_QWORD *)(v21 + 24) = WfpAlepAuthorizeReceiveCompletion;
    *(_WORD *)(v21 + 250) = a8;
    *(_BYTE *)(v21 + 80) = 1;
    *(_OWORD *)(v21 + 88) = *(_OWORD *)(a17 + 136);
    *(_OWORD *)(v21 + 104) = *(_OWORD *)(a17 + 152);
    *(_OWORD *)(v21 + 120) = *(_OWORD *)(a17 + 168);
    *(_OWORD *)(v21 + 136) = *(_OWORD *)(a17 + 184);
    *(_OWORD *)(v21 + 152) = *(_OWORD *)(a17 + 200);
    *(_OWORD *)(v21 + 168) = *(_OWORD *)(a17 + 216);
    *(_OWORD *)(v21 + 184) = *(_OWORD *)(a17 + 232);
    v104 = netBufferList;
    v75 = v121;
    v76 = (int)v132;
    *(_QWORD *)(v21 + 200) = *(_QWORD *)(a17 + 248);
    *(_QWORD *)(v21 + 208) = a1;
    v77 = *(_QWORD *)(v73 + 8);
    LODWORD(v157[0]) = 4097;
    v53 = WfpAlepAuthorizeReceive(
            a1,
            v114,
            v76,
            a2,
            v23,
            v75,
            v73,
            (__int64)&v143,
            a6,
            *(_BYTE *)(v73 + 24),
            *(_QWORD *)(v77 + 16),
            (__int64)a7,
            (__int64)&v141,
            a8,
            a9,
            v21,
            a10,
            0,
            a11,
            a12,
            a13,
            a14,
            (__int64)v104,
            a16,
            a17,
            (__int64)&v133,
            v74,
            v110,
            v109,
            v108,
            v28,
            (__int64)v157,
            v105,
            v106);
    *v148 = v157[4];
    if ( !v53 )
    {
      _InterlockedIncrement(v133);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_99ce274c780a324683ddd37cdf9ce690_Traceguids, a1);
      }
      v70 = AleCacheAcceptBypass((HIDWORD(v157[3]) >> 4) & 1, v114, a1, v120, v75, (__int64)v158);
      v28 = v122;
      goto LABEL_115;
    }
  }
LABEL_116:
  if ( v28 )
    WfpAleDecrementWaitRef(v28 + 104);
  v78 = 0LL;
  v117 = v157[0];
  if ( dword_1C01FF950 )
  {
    v79 = 1;
    v80 = 85;
    v81 = 82;
    if ( a2 != 2 )
    {
      v80 = 89;
      v81 = 86;
    }
    do
    {
      IsLayerEmpty = KfdIsLayerEmpty((unsigned __int16)v81);
      v83 = 1;
      v79 &= IsLayerEmpty;
      ++v81;
    }
    while ( v81 <= v80 );
    v21 = (__int64)PoolWithTag;
    v113 = v79;
    v23 = v127;
    if ( PoolWithTag )
    {
      if ( PoolWithTag[81] )
        goto LABEL_152;
      v84 = KeQueryInterruptTimePrecise(v154);
      v83 = 1;
      v85 = *(_QWORD *)(v21 + 72);
      if ( v84 > v85 )
        v78 = (v84 - v85) / 0xA;
    }
    if ( dword_1C01FF950 > 5u
      && (qword_1C01FF960 & 0x400000000000LL) != 0
      && (qword_1C01FF968 & 0x400000000000LL) == qword_1C01FF968 )
    {
      v129 = 0;
      v167 = 0;
      v170 = 0;
      v173 = 0;
      v176 = 0;
      v179 = 0;
      v182 = 0;
      v185 = 0;
      v188 = 0;
      v191 = 0;
      v128 = v117;
      v130 = v113;
      v165 = &v149;
      v166 = 8;
      v169 = 8;
      v172 = 8;
      v175 = 8;
      v177 = &v128;
      v180 = &v118;
      v183 = &v119;
      v168 = &v150;
      v186 = &v129;
      v171 = &v152;
      v189 = &v130;
      v149 = 1LL;
      v150 = v78;
      v152 = v78;
      v151 = v78;
      v118 = a2;
      v119 = 1;
      v174 = &v151;
      v178 = 4;
      v181 = 2;
      v184 = 2;
      v187 = 4;
      v190 = 4;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_1C01FF958;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1C01D0410 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      EventDescriptor.Keyword = 0x400000000000LL;
      v160 = *(unsigned __int16 *)off_1C01FF958;
      v162 = &unk_1C01D041B;
      v161 = 2;
      v163 = 183;
      v164 = 1;
      if ( (ETWENABLECALLBACK *)qword_1C01FF978 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        v87 = 0;
        v88 = (char *)&unk_1C01D041D;
        do
          v89 = *v88++;
        while ( v89 < 0 );
        while ( *v88++ )
          ;
        if ( v88 >= (char *)&unk_1C01D04D2 )
          goto LABEL_151;
        do
        {
          while ( *v88++ )
            ;
          v92 = *v88;
          v93 = 0;
          ++v88;
          if ( v92 < 0 )
          {
            v93 = *v88;
            v92 &= ~0x80u;
            ++v88;
          }
          if ( v93 >= 0 )
            break;
          while ( 1 )
          {
            v94 = *v88;
            if ( *v88 >= 0 )
              break;
            if ( v94 != (char)0x80 )
              goto LABEL_149;
            ++v88;
          }
          if ( v92 != 9 )
            break;
          if ( (unsigned __int8)(v94 - 113) > 2u )
            break;
          v95 = v87++;
          *((_BYTE *)&v167 + 16 * v95 + 1) = v94;
        }
        while ( v88 < (char *)&unk_1C01D04D2 );
LABEL_149:
        if ( v87 )
        {
          LOBYTE(v83) = 11;
          InsertEventEntryInLookUpTable((_DWORD)v88, (unsigned int)&EventDescriptor, v83, (unsigned int)&UserData, v87);
        }
        else
        {
LABEL_151:
          EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
    }
  }
LABEL_152:
  if ( v21 )
    ExFreePoolWithTag((PVOID)v21, 0);
  if ( LODWORD(v157[0]) == 4097 )
  {
    _InterlockedAdd(v134, 1u);
    v96 = v120;
    if ( *(_DWORD *)(v120 + 24) == 1 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v97 = a7;
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            v98 = a6;
            WPP_SF_S_IPV4_d_IPV4_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19,
              (unsigned int)&WPP_99ce274c780a324683ddd37cdf9ce690_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
              **(_QWORD **)(v120 + 16),
              a6,
              (__int64)a7,
              a8,
              v23);
            goto LABEL_167;
          }
          goto LABEL_166;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v97 = a7;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v98 = a6;
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            20,
            (unsigned int)&WPP_99ce274c780a324683ddd37cdf9ce690_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(v120 + 16),
            a6,
            (__int64)a7,
            a8,
            v23);
          goto LABEL_167;
        }
LABEL_166:
        v98 = a6;
LABEL_167:
        if ( HIBYTE(auditInformation) )
        {
          WfpAleGetPrimarySidsFromPeerTokens(a17, &v124, &v123);
          if ( a2 == 2 && v23 == 1 || a2 == 23 && v23 == 58 )
          {
            v99 = a9;
            v100 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
          }
          else
          {
            v100 = a8;
            v99 = a9;
          }
          if ( a2 == 2 && v23 == 1 || a2 == 23 && v23 == 58 )
            v98 = __ROR2__(*(unsigned __int8 *)(v99 + 4), 8);
          WfpAleAuditEvent(
            5157,
            16,
            v114,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
            a2,
            v96,
            v98,
            (__int64)v97,
            v100,
            *(_WORD *)(a1 + 24),
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
            v124,
            v123,
            v157[2],
            v157[0]);
        }
        goto LABEL_193;
      }
    }
    v97 = a7;
    goto LABEL_166;
  }
  if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a17, &v124, &v123);
    if ( a2 == 2 && v23 == 1 || a2 == 23 && v23 == 58 )
    {
      v101 = a9;
      v102 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
    }
    else
    {
      v102 = a8;
      v101 = a9;
    }
    if ( a2 == 2 && v23 == 1 || a2 == 23 && v23 == 58 )
      v107 = __ROR2__(*(unsigned __int8 *)(v101 + 4), 8);
    WfpAleAuditEvent(
      5156,
      8,
      v114,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      a2,
      v120,
      v107,
      (__int64)a7,
      v102,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
      v124,
      v123,
      v157[2],
      v157[0]);
  }
LABEL_193:
  if ( *((_QWORD *)&v158[5] + 1) )
    WfpPoolFree((char *)&v158[5] + 8);
  return (unsigned int)v53;
}
