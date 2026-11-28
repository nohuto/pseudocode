/*
 * XREFs of WfpAleAuthorizeReceive @ 0x1C000B73C
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C002B590 (ProcessALEForTransportPacket.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C0009E60 (InsertEventEntryInLookUpTable.c)
 *     WfpAlepAuthorizeReceive @ 0x1C000A2BC (WfpAlepAuthorizeReceive.c)
 *     CheckAcceptBypass @ 0x1C000C7E4 (CheckAcceptBypass.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C000F600 (WfpAleModifyFlagsAtomic.c)
 *     AleCacheAcceptBypass @ 0x1C000F618 (AleCacheAcceptBypass.c)
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x1C0063B54 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C015F52C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C015F608 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleAcquireEndpoint @ 0x1C0162088 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0169A0C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016C2A8 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeReceive(
        __int64 a1,
        __int16 a2,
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
        _QWORD *a18,
        _DWORD *a19,
        _QWORD *a20,
        __int64 a21)
{
  int v21; // r15d
  __int16 v22; // r12
  char *PoolWithTag; // r13
  __int64 v26; // r8
  BOOLEAN v27; // r10
  __int64 v28; // rsi
  __int64 InterruptTimePrecise; // rax
  __int64 v30; // r9
  int v31; // edx
  int v32; // ecx
  bool v33; // dl
  bool v34; // al
  char v35; // r11
  __int64 v36; // r10
  int v37; // r8d
  unsigned int *v38; // rcx
  int v39; // edx
  int v40; // ecx
  int v41; // eax
  int v42; // ecx
  int v43; // edx
  __int16 v44; // ax
  int v45; // r8d
  int v46; // edx
  int v47; // ecx
  int v48; // eax
  int v49; // ecx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  _QWORD *v53; // r8
  int **v54; // rbx
  __int64 v55; // rcx
  __int64 v56; // rax
  unsigned __int64 v57; // rsi
  int v58; // r15d
  int v59; // eax
  int v60; // ebx
  unsigned __int64 v61; // rcx
  unsigned __int64 v62; // rax
  unsigned __int64 v64; // r8
  unsigned __int8 v65; // r9
  char *v66; // rcx
  char v67; // al
  char v69; // al
  char v70; // r8
  char v71; // dl
  __int64 v72; // rax
  unsigned int *v73; // rsi
  __int16 v74; // r8
  __int64 v75; // rax
  __int16 v76; // r8
  __int64 v77; // rax
  NET_BUFFER_LIST *v79; // [rsp+B0h] [rbp-E0h]
  _QWORD *v80; // [rsp+100h] [rbp-90h]
  __int64 v81; // [rsp+108h] [rbp-88h]
  char v82; // [rsp+110h] [rbp-80h]
  char v83; // [rsp+111h] [rbp-7Fh]
  char v84; // [rsp+112h] [rbp-7Eh]
  unsigned __int16 v85; // [rsp+120h] [rbp-70h]
  NTSTATUS v86; // [rsp+128h] [rbp-68h]
  unsigned __int16 *v87; // [rsp+128h] [rbp-68h]
  int v88; // [rsp+128h] [rbp-68h]
  __int64 v89; // [rsp+130h] [rbp-60h]
  __int16 v90; // [rsp+150h] [rbp-40h] BYREF
  __int16 v91; // [rsp+154h] [rbp-3Ch] BYREF
  __int64 v92; // [rsp+158h] [rbp-38h]
  NET_BUFFER_LIST *netBufferList; // [rsp+160h] [rbp-30h]
  __int64 v94; // [rsp+168h] [rbp-28h] BYREF
  __int64 v95; // [rsp+170h] [rbp-20h] BYREF
  __int64 v96; // [rsp+178h] [rbp-18h] BYREF
  int v97; // [rsp+180h] [rbp-10h]
  int v98; // [rsp+184h] [rbp-Ch] BYREF
  int v99; // [rsp+188h] [rbp-8h] BYREF
  int v100; // [rsp+18Ch] [rbp-4h] BYREF
  __int64 v101; // [rsp+190h] [rbp+0h] BYREF
  unsigned int *v102; // [rsp+198h] [rbp+8h]
  __int64 v103; // [rsp+1A0h] [rbp+10h] BYREF
  unsigned int *v104; // [rsp+1A8h] [rbp+18h]
  volatile signed __int32 *v105; // [rsp+1B0h] [rbp+20h] BYREF
  volatile signed __int32 *v106; // [rsp+1B8h] [rbp+28h]
  int *v107; // [rsp+1C0h] [rbp+30h]
  __int64 v108; // [rsp+1C8h] [rbp+38h]
  _QWORD *v109; // [rsp+1D0h] [rbp+40h]
  _QWORD *v110; // [rsp+1D8h] [rbp+48h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1E0h] [rbp+50h] BYREF
  UINT64 context; // [rsp+1F0h] [rbp+60h] BYREF
  __int64 v113; // [rsp+1F8h] [rbp+68h]
  _DWORD *v114; // [rsp+200h] [rbp+70h]
  __int64 v115; // [rsp+208h] [rbp+78h] BYREF
  unsigned __int64 v116; // [rsp+210h] [rbp+80h] BYREF
  unsigned __int64 v117; // [rsp+218h] [rbp+88h] BYREF
  unsigned __int64 v118; // [rsp+220h] [rbp+90h] BYREF
  char v119[8]; // [rsp+228h] [rbp+98h] BYREF
  char v120[8]; // [rsp+230h] [rbp+A0h] BYREF
  __int64 v121[5]; // [rsp+238h] [rbp+A8h] BYREF
  __int64 v122[12]; // [rsp+260h] [rbp+D0h] BYREF
  void *UserData; // [rsp+2C0h] [rbp+130h] BYREF
  int v124; // [rsp+2C8h] [rbp+138h]
  int v125; // [rsp+2CCh] [rbp+13Ch]
  void *v126; // [rsp+2D0h] [rbp+140h]
  int v127; // [rsp+2D8h] [rbp+148h]
  int v128; // [rsp+2DCh] [rbp+14Ch]
  __int64 *v129; // [rsp+2E0h] [rbp+150h]
  int v130; // [rsp+2E8h] [rbp+158h]
  int v131; // [rsp+2ECh] [rbp+15Ch]
  unsigned __int64 *v132; // [rsp+2F0h] [rbp+160h]
  int v133; // [rsp+2F8h] [rbp+168h]
  int v134; // [rsp+2FCh] [rbp+16Ch]
  unsigned __int64 *v135; // [rsp+300h] [rbp+170h]
  int v136; // [rsp+308h] [rbp+178h]
  int v137; // [rsp+30Ch] [rbp+17Ch]
  unsigned __int64 *v138; // [rsp+310h] [rbp+180h]
  int v139; // [rsp+318h] [rbp+188h]
  int v140; // [rsp+31Ch] [rbp+18Ch]
  int *v141; // [rsp+320h] [rbp+190h]
  int v142; // [rsp+328h] [rbp+198h]
  int v143; // [rsp+32Ch] [rbp+19Ch]
  __int16 *v144; // [rsp+330h] [rbp+1A0h]
  int v145; // [rsp+338h] [rbp+1A8h]
  int v146; // [rsp+33Ch] [rbp+1ACh]
  __int16 *v147; // [rsp+340h] [rbp+1B0h]
  int v148; // [rsp+348h] [rbp+1B8h]
  int v149; // [rsp+34Ch] [rbp+1BCh]
  int *v150; // [rsp+350h] [rbp+1C0h]
  int v151; // [rsp+358h] [rbp+1C8h]
  int v152; // [rsp+35Ch] [rbp+1CCh]
  int *v153; // [rsp+360h] [rbp+1D0h]
  int v154; // [rsp+368h] [rbp+1D8h]
  int v155; // [rsp+36Ch] [rbp+1DCh]

  v21 = a3;
  v22 = a6;
  PoolWithTag = 0LL;
  netBufferList = a15;
  v110 = a18;
  v114 = a19;
  v109 = a20;
  v113 = a21;
  v97 = a3;
  v103 = 0LL;
  v104 = 0LL;
  v101 = 0LL;
  v102 = 0LL;
  v92 = a4;
  memset(v122, 0, sizeof(v122));
  memset(v121, 0, sizeof(v121));
  v96 = 0LL;
  v27 = 1;
  v95 = 0LL;
  v28 = 0LL;
  v84 = 0;
  v83 = 0;
  v82 = 0;
  v94 = 0LL;
  if ( dword_1C02038D8 != 0 )
  {
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v119);
    v27 = 1;
  }
  else
  {
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
    v28 = v94;
  }
  v30 = a17;
  v108 = InterruptTimePrecise;
  if ( a10 && a17 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 200LL) )
    {
      LOBYTE(v26) = 1;
      WfpAleModifyFlagsAtomic(a17 + 32, 0x2000000LL, v26);
    }
    v86 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, v27, 0, &context);
    if ( !v86 && context && (WfpAleAcquireEndpoint(context, &v94), (v28 = v94) != 0) )
      v31 = *(_DWORD *)(*(_QWORD *)(v94 + 496) + 192LL);
    else
      v31 = 0;
    if ( v28 )
      v32 = *(int *)(v28 + 36) >> 31;
    else
      v32 = 0;
    v30 = a17;
    v84 = v28 && (*(_DWORD *)(a17 + 32) & 0x2000000) != 0 && v31 == *(_DWORD *)(*(_QWORD *)(a1 + 496) + 192LL);
    v33 = v86 == -1073741275 && (*(_DWORD *)(a17 + 32) & 0x2000000) == 0;
    v34 = v28 && (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 && (v32 & 0x40000000) != 0;
    v82 = v34;
    if ( v33 || v34 )
    {
      v35 = 1;
      v83 = 1;
    }
    else
    {
      v35 = 0;
      v83 = 0;
    }
  }
  else
  {
    v35 = 0;
  }
  v36 = v30 + 136;
  v37 = 0;
  v38 = **(unsigned int ***)(a5 + 16);
  if ( a2 == 2 )
  {
    v85 = 44;
    LODWORD(v103) = 3;
    v106 = &dword_1C020B904;
    v105 = &dword_1C020B908;
    v107 = &dword_1C020B914;
    v87 = (unsigned __int16 *)&unk_1C01CD524;
    LODWORD(v104) = _byteswap_ulong(*v38);
    LODWORD(v101) = 3;
    LODWORD(v102) = _byteswap_ulong(*a7);
    if ( (-(__int64)(v30 != 0) & (v30 + 136)) != 0 )
    {
      v37 = 2 * (*(_DWORD *)((v36 & -(__int64)(v30 != 0)) + 0x20) & 1);
      if ( (*(_DWORD *)((v36 & -(__int64)(v30 != 0)) + 0x20) & 0x800) != 0 )
        v37 |= 0x10000u;
    }
    v39 = v37 | 1;
    if ( !a10 )
      v39 = v37;
    v40 = v39 | 0x10;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
      v40 = v39;
    v41 = v40 | 0x400000;
    if ( !v84 )
      v41 = v40;
    v42 = v41 | 0x800000;
    if ( !v35 )
      v42 = v41;
    v43 = v42 | 0x1000000;
    if ( !v82 )
      v43 = v42;
    if ( v21 == 1 )
      v44 = *(unsigned __int8 *)(a9 + 4);
    else
      v44 = a6;
    v45 = 2;
  }
  else
  {
    LODWORD(v103) = 11;
    v85 = 46;
    v106 = &dword_1C020B928;
    v105 = &dword_1C020B92C;
    v107 = &dword_1C020B938;
    v87 = (unsigned __int16 *)&unk_1C01CD57E;
    v102 = a7;
    v104 = v38;
    LODWORD(v101) = 11;
    if ( (-(__int64)(v30 != 0) & (v30 + 136)) != 0 )
    {
      v37 = 2 * (*(_DWORD *)((v36 & -(__int64)(v30 != 0)) + 0x20) & 1);
      if ( (*(_DWORD *)((v36 & -(__int64)(v30 != 0)) + 0x20) & 0x800) != 0 )
        v37 |= 0x10000u;
    }
    v46 = v37 | 1;
    if ( !a10 )
      v46 = v37;
    v47 = v46 | 0x10;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
      v47 = v46;
    v48 = v47 | 0x400000;
    if ( !v84 )
      v48 = v47;
    v49 = v48 | 0x800000;
    if ( !v35 )
      v49 = v48;
    v43 = v49 | 0x1000000;
    if ( !v82 )
      v43 = v49;
    if ( a2 == 23 && v21 == 58 )
      v44 = *(unsigned __int8 *)(a9 + 4);
    else
      v44 = a6;
    v45 = 23;
  }
  v89 = CheckAcceptBypass(a1, a1, v45, a5, v44, v21, v92, v43, (__int64)v122, v121);
  if ( !v89 )
  {
    if ( LODWORD(v121[0]) == 4097 )
    {
      WfpAlepAuthorizeReceive(
        a1,
        v85,
        v87,
        a2,
        v21,
        (int **)v92,
        a5,
        &v103,
        a6,
        *(_BYTE *)(a5 + 24),
        *(_QWORD *)(*(_QWORD *)(a5 + 8) + 16LL),
        (__int64)a7,
        &v101,
        a8,
        (__int64 *)a9,
        0LL,
        a10,
        1,
        a11,
        a12,
        a13,
        a14,
        (__int64)netBufferList,
        a16,
        (KSPIN_LOCK *)a17,
        (__int64)&v105,
        v110,
        v84,
        v83,
        v82,
        v28,
        v121,
        v109,
        0LL);
      v89 = WfpReportSysErrorAsNtStatus(v50, "WfpAleAuthorizeReceive", 3221225506LL);
      goto LABEL_88;
    }
    v89 = 0LL;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
    if ( !PoolWithTag )
    {
      v52 = WfpReportSysErrorAsNtStatus(v51, "ExAllocatePoolWithTag", 3221225495LL);
      v89 = v52;
      if ( !v52 )
      {
LABEL_78:
        if ( !v52 )
        {
          memset(PoolWithTag, 0, 0x158uLL);
          *((_DWORD *)PoolWithTag + 3) = 5;
          *((_WORD *)PoolWithTag + 108) = a2;
          *((_QWORD *)PoolWithTag + 28) = a5;
          *((_WORD *)PoolWithTag + 116) = a6;
          if ( a2 == 2 )
            *(_DWORD *)(PoolWithTag + 234) = *a7;
          else
            *(_OWORD *)(PoolWithTag + 234) = *(_OWORD *)a7;
          v81 = v113;
          v80 = v109;
          v53 = v110;
          *((_QWORD *)PoolWithTag + 9) = v108;
          *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizeReceiveCompletion;
          *((_WORD *)PoolWithTag + 125) = a8;
          PoolWithTag[80] = 1;
          *(_OWORD *)(PoolWithTag + 88) = *(_OWORD *)(a17 + 136);
          *(_OWORD *)(PoolWithTag + 104) = *(_OWORD *)(a17 + 152);
          *(_OWORD *)(PoolWithTag + 120) = *(_OWORD *)(a17 + 168);
          *(_OWORD *)(PoolWithTag + 136) = *(_OWORD *)(a17 + 184);
          *(_OWORD *)(PoolWithTag + 152) = *(_OWORD *)(a17 + 200);
          *(_OWORD *)(PoolWithTag + 168) = *(_OWORD *)(a17 + 216);
          *(_OWORD *)(PoolWithTag + 184) = *(_OWORD *)(a17 + 232);
          v79 = netBufferList;
          v54 = (int **)v92;
          *((_QWORD *)PoolWithTag + 25) = *(_QWORD *)(a17 + 248);
          *((_QWORD *)PoolWithTag + 26) = a1;
          v55 = *(_QWORD *)(a5 + 8);
          LODWORD(v121[0]) = 4097;
          v89 = WfpAlepAuthorizeReceive(
                  a1,
                  v85,
                  v87,
                  a2,
                  v21,
                  v54,
                  a5,
                  &v103,
                  a6,
                  *(_BYTE *)(a5 + 24),
                  *(_QWORD *)(v55 + 16),
                  (__int64)a7,
                  &v101,
                  a8,
                  (__int64 *)a9,
                  (__int64)PoolWithTag,
                  a10,
                  0,
                  a11,
                  a12,
                  a13,
                  a14,
                  (__int64)v79,
                  a16,
                  (KSPIN_LOCK *)a17,
                  (__int64)&v105,
                  v53,
                  v84,
                  v83,
                  v82,
                  v28,
                  v121,
                  v80,
                  v81);
          *v114 = v121[4];
          if ( !v89 )
          {
            _InterlockedIncrement(v105);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_fb82c4b1b94d393296bc33585942a3a1_Traceguids, a1);
            }
            v56 = AleCacheAcceptBypass((HIDWORD(v121[3]) >> 4) & 1, v85, a1, a5, (__int64)v54, (__int64)v122);
            v28 = v94;
            v89 = v56;
          }
        }
        goto LABEL_88;
      }
      WfpReportError(v52, "WfpPoolAllocNonPaged");
    }
    v52 = v89;
    goto LABEL_78;
  }
LABEL_88:
  if ( v28 )
  {
    WfpAleDecrementWaitRef(v28 + 104);
    v94 = 0LL;
  }
  v57 = 0LL;
  LODWORD(v92) = v121[0];
  if ( dword_1C02038D8 )
  {
    v58 = 1;
    v59 = 85;
    if ( a2 != 2 )
      v59 = 89;
    v60 = 82;
    LODWORD(netBufferList) = v59;
    if ( a2 != 2 )
      v60 = 86;
    do
      v58 &= KfdIsLayerEmpty((unsigned __int16)v60++);
    while ( v60 <= (int)netBufferList );
    v22 = a6;
    v88 = v58;
    v21 = v97;
    if ( PoolWithTag )
    {
      if ( PoolWithTag[81] )
        goto LABEL_126;
      v61 = KeQueryInterruptTimePrecise(v120);
      v62 = *((_QWORD *)PoolWithTag + 9);
      if ( v61 > v62 )
        v57 = (v61 - v62) / 0xA;
    }
    if ( dword_1C02038D8 > 5u
      && (qword_1C02038E8 & 0x400000000000LL) != 0
      && (qword_1C02038F0 & 0x400000000000LL) == qword_1C02038F0 )
    {
      v64 = 8LL;
      v99 = 0;
      v131 = 0;
      v134 = 0;
      v137 = 0;
      v140 = 0;
      v143 = 0;
      v146 = 0;
      v149 = 0;
      v152 = 0;
      v155 = 0;
      v98 = v92;
      v100 = v88;
      v129 = &v115;
      v132 = &v116;
      v135 = &v117;
      v138 = &v118;
      v141 = &v98;
      v144 = &v90;
      v147 = &v91;
      v150 = &v99;
      v153 = &v100;
      v115 = 1LL;
      v116 = v57;
      v117 = v57;
      v118 = v57;
      v90 = a2;
      v91 = 1;
      v130 = 8;
      v133 = 8;
      v136 = 8;
      v139 = 8;
      v142 = 4;
      v145 = 2;
      v148 = 2;
      v151 = 4;
      v154 = 4;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_1C02038E0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x400000000000LL;
      v124 = *(unsigned __int16 *)off_1C02038E0;
      v126 = &unk_1C01D29F3;
      v125 = 2;
      v127 = 183;
      v128 = 1;
      LODWORD(v92) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      if ( (ETWENABLECALLBACK *)qword_1C0203900 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        v65 = 0;
        v66 = (char *)&unk_1C01D29F5;
        do
          v67 = *v66++;
        while ( v67 < 0 );
        while ( *v66++ )
          ;
        if ( v66 >= (char *)&unk_1C01D2AAA )
          goto LABEL_125;
        do
        {
          do
            v69 = *v66++;
          while ( v69 );
          v70 = *v66++;
          if ( v70 < 0 )
          {
            v69 = *v66;
            v70 &= ~0x80u;
            ++v66;
          }
          if ( v69 >= 0 )
            break;
          while ( 1 )
          {
            v71 = *v66;
            if ( *v66 >= 0 )
              break;
            if ( *v66 != (char)0x80 )
              goto LABEL_123;
            ++v66;
          }
          if ( v70 != 9 )
            break;
          if ( (unsigned __int8)(v71 - 113) > 2u )
            break;
          v72 = v65++;
          *((_BYTE *)&v131 + 16 * v72 + 1) = v71;
        }
        while ( v66 < (char *)&unk_1C01D2AAA );
LABEL_123:
        if ( v65 )
        {
          LOBYTE(v64) = 11;
          InsertEventEntryInLookUpTable((__int64)v66, (int)&EventDescriptor, v64, (unsigned __int8 *)&UserData, v65);
        }
        else
        {
LABEL_125:
          EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
    }
  }
LABEL_126:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( LODWORD(v121[0]) == 4097 )
  {
    _InterlockedAdd(v106, 1u);
    if ( *(_DWORD *)(a5 + 24) == 1 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v73 = a7;
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            WPP_SF_S_IPV4_d_IPV4_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19,
              (unsigned int)&WPP_fb82c4b1b94d393296bc33585942a3a1_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
              **(_QWORD **)(a5 + 16),
              v22,
              (__int64)a7,
              a8,
              v21);
          goto LABEL_140;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v73 = a7;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            20,
            (unsigned int)&WPP_fb82c4b1b94d393296bc33585942a3a1_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(a5 + 16),
            v22,
            (__int64)a7,
            a8,
            v21);
        goto LABEL_140;
      }
    }
    v73 = a7;
LABEL_140:
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(a17, &v96, &v95);
      if ( a2 == 2 && v21 == 1 || a2 == 23 && v21 == 58 )
      {
        v75 = a9;
        v74 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
      }
      else
      {
        v74 = a8;
        v75 = a9;
      }
      if ( a2 == 2 && v21 == 1 || a2 == 23 && v21 == 58 )
        v22 = __ROR2__(*(unsigned __int8 *)(v75 + 4), 8);
      WfpAleAuditEvent(
        5157,
        16,
        v85,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        a2,
        a5,
        v22,
        (__int64)v73,
        v74,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        v96,
        v95,
        v121[2],
        v121[0]);
    }
    goto LABEL_165;
  }
  if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a17, &v96, &v95);
    if ( a2 == 2 && v21 == 1 || a2 == 23 && v21 == 58 )
    {
      v77 = a9;
      v76 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
    }
    else
    {
      v76 = a8;
      v77 = a9;
    }
    if ( a2 == 2 && v21 == 1 || a2 == 23 && v21 == 58 )
      v22 = __ROR2__(*(unsigned __int8 *)(v77 + 4), 8);
    WfpAleAuditEvent(
      5156,
      8,
      v85,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      a2,
      a5,
      v22,
      (__int64)a7,
      v76,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
      v96,
      v95,
      v121[2],
      v121[0]);
  }
LABEL_165:
  if ( v122[11] )
    WfpPoolFree(&v122[11]);
  return v89;
}
