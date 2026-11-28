/*
 * XREFs of WfpAleAuthorizeReceive @ 0x1C0046EAC
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C001BAD0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00455D0 (InsertEventEntryInLookUpTable.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0045A2C (WfpAlepAuthorizeReceive.c)
 *     CheckAcceptBypass @ 0x1C0047F54 (CheckAcceptBypass.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C004AD70 (WfpAleModifyFlagsAtomic.c)
 *     AleCacheAcceptBypass @ 0x1C004AD88 (AleCacheAcceptBypass.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_q @ 0x1C0138C2C (WPP_SF_q.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C015FB5C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C015FC38 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleAcquireEndpoint @ 0x1C0162698 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C016A01C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016C8B8 (WfpAleAuditEvent.c)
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
  unsigned __int8 v64; // r9
  char *v65; // rcx
  char v66; // al
  char v68; // al
  char v69; // r8
  char v70; // dl
  __int64 v71; // rax
  unsigned int *v72; // rsi
  __int16 v73; // r8
  __int64 v74; // rax
  __int16 v75; // r8
  __int64 v76; // rax
  NET_BUFFER_LIST *v78; // [rsp+B0h] [rbp-E0h]
  _QWORD *v79; // [rsp+100h] [rbp-90h]
  __int64 v80; // [rsp+108h] [rbp-88h]
  char v81; // [rsp+110h] [rbp-80h]
  char v82; // [rsp+111h] [rbp-7Fh]
  char v83; // [rsp+112h] [rbp-7Eh]
  unsigned __int16 v84; // [rsp+120h] [rbp-70h]
  NTSTATUS v85; // [rsp+128h] [rbp-68h]
  unsigned __int16 *v86; // [rsp+128h] [rbp-68h]
  int v87; // [rsp+128h] [rbp-68h]
  __int64 v88; // [rsp+130h] [rbp-60h]
  __int16 v89; // [rsp+150h] [rbp-40h] BYREF
  __int16 v90; // [rsp+154h] [rbp-3Ch] BYREF
  __int64 v91; // [rsp+158h] [rbp-38h]
  NET_BUFFER_LIST *netBufferList; // [rsp+160h] [rbp-30h]
  __int64 v93; // [rsp+168h] [rbp-28h] BYREF
  __int64 v94; // [rsp+170h] [rbp-20h] BYREF
  __int64 v95; // [rsp+178h] [rbp-18h] BYREF
  int v96; // [rsp+180h] [rbp-10h]
  int v97; // [rsp+184h] [rbp-Ch] BYREF
  int v98; // [rsp+188h] [rbp-8h] BYREF
  int v99; // [rsp+18Ch] [rbp-4h] BYREF
  __int64 v100; // [rsp+190h] [rbp+0h] BYREF
  unsigned int *v101; // [rsp+198h] [rbp+8h]
  __int64 v102; // [rsp+1A0h] [rbp+10h] BYREF
  unsigned int *v103; // [rsp+1A8h] [rbp+18h]
  volatile signed __int32 *v104; // [rsp+1B0h] [rbp+20h] BYREF
  volatile signed __int32 *v105; // [rsp+1B8h] [rbp+28h]
  int *v106; // [rsp+1C0h] [rbp+30h]
  __int64 v107; // [rsp+1C8h] [rbp+38h]
  _QWORD *v108; // [rsp+1D0h] [rbp+40h]
  _QWORD *v109; // [rsp+1D8h] [rbp+48h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1E0h] [rbp+50h] BYREF
  UINT64 context; // [rsp+1F0h] [rbp+60h] BYREF
  __int64 v112; // [rsp+1F8h] [rbp+68h]
  _DWORD *v113; // [rsp+200h] [rbp+70h]
  __int64 v114; // [rsp+208h] [rbp+78h] BYREF
  unsigned __int64 v115; // [rsp+210h] [rbp+80h] BYREF
  unsigned __int64 v116; // [rsp+218h] [rbp+88h] BYREF
  unsigned __int64 v117; // [rsp+220h] [rbp+90h] BYREF
  char v118[8]; // [rsp+228h] [rbp+98h] BYREF
  char v119[8]; // [rsp+230h] [rbp+A0h] BYREF
  __int64 v120[5]; // [rsp+238h] [rbp+A8h] BYREF
  __int64 v121[12]; // [rsp+260h] [rbp+D0h] BYREF
  void *UserData; // [rsp+2C0h] [rbp+130h] BYREF
  int v123; // [rsp+2C8h] [rbp+138h]
  int v124; // [rsp+2CCh] [rbp+13Ch]
  void *v125; // [rsp+2D0h] [rbp+140h]
  int v126; // [rsp+2D8h] [rbp+148h]
  int v127; // [rsp+2DCh] [rbp+14Ch]
  __int64 *v128; // [rsp+2E0h] [rbp+150h]
  int v129; // [rsp+2E8h] [rbp+158h]
  int v130; // [rsp+2ECh] [rbp+15Ch]
  unsigned __int64 *v131; // [rsp+2F0h] [rbp+160h]
  int v132; // [rsp+2F8h] [rbp+168h]
  int v133; // [rsp+2FCh] [rbp+16Ch]
  unsigned __int64 *v134; // [rsp+300h] [rbp+170h]
  int v135; // [rsp+308h] [rbp+178h]
  int v136; // [rsp+30Ch] [rbp+17Ch]
  unsigned __int64 *v137; // [rsp+310h] [rbp+180h]
  int v138; // [rsp+318h] [rbp+188h]
  int v139; // [rsp+31Ch] [rbp+18Ch]
  int *v140; // [rsp+320h] [rbp+190h]
  int v141; // [rsp+328h] [rbp+198h]
  int v142; // [rsp+32Ch] [rbp+19Ch]
  __int16 *v143; // [rsp+330h] [rbp+1A0h]
  int v144; // [rsp+338h] [rbp+1A8h]
  int v145; // [rsp+33Ch] [rbp+1ACh]
  __int16 *v146; // [rsp+340h] [rbp+1B0h]
  int v147; // [rsp+348h] [rbp+1B8h]
  int v148; // [rsp+34Ch] [rbp+1BCh]
  int *v149; // [rsp+350h] [rbp+1C0h]
  int v150; // [rsp+358h] [rbp+1C8h]
  int v151; // [rsp+35Ch] [rbp+1CCh]
  int *v152; // [rsp+360h] [rbp+1D0h]
  int v153; // [rsp+368h] [rbp+1D8h]
  int v154; // [rsp+36Ch] [rbp+1DCh]

  v21 = a3;
  v22 = a6;
  PoolWithTag = 0LL;
  netBufferList = a15;
  v109 = a18;
  v113 = a19;
  v108 = a20;
  v112 = a21;
  v96 = a3;
  v102 = 0LL;
  v103 = 0LL;
  v100 = 0LL;
  v101 = 0LL;
  v91 = a4;
  memset(v121, 0, sizeof(v121));
  memset(v120, 0, sizeof(v120));
  v95 = 0LL;
  v27 = 1;
  v94 = 0LL;
  v28 = 0LL;
  v83 = 0;
  v82 = 0;
  v81 = 0;
  v93 = 0LL;
  if ( dword_1C02038D8 != 0 )
  {
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v118);
    v27 = 1;
  }
  else
  {
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
    v28 = v93;
  }
  v30 = a17;
  v107 = InterruptTimePrecise;
  if ( a10 && a17 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 200LL) )
    {
      LOBYTE(v26) = 1;
      WfpAleModifyFlagsAtomic(a17 + 32, 0x2000000LL, v26);
    }
    v85 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, v27, 0, &context);
    if ( !v85 && context && (WfpAleAcquireEndpoint(context, &v93), (v28 = v93) != 0) )
      v31 = *(_DWORD *)(*(_QWORD *)(v93 + 496) + 192LL);
    else
      v31 = 0;
    if ( v28 )
      v32 = *(int *)(v28 + 36) >> 31;
    else
      v32 = 0;
    v30 = a17;
    v83 = v28 && (*(_DWORD *)(a17 + 32) & 0x2000000) != 0 && v31 == *(_DWORD *)(*(_QWORD *)(a1 + 496) + 192LL);
    v33 = v85 == -1073741275 && (*(_DWORD *)(a17 + 32) & 0x2000000) == 0;
    v34 = v28 && (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 && (v32 & 0x40000000) != 0;
    v81 = v34;
    if ( v33 || v34 )
    {
      v35 = 1;
      v82 = 1;
    }
    else
    {
      v35 = 0;
      v82 = 0;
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
    v84 = 44;
    LODWORD(v102) = 3;
    v105 = &dword_1C020B8C4;
    v104 = &dword_1C020B8C8;
    v106 = &dword_1C020B8D4;
    v86 = (unsigned __int16 *)&unk_1C01CD814;
    LODWORD(v103) = _byteswap_ulong(*v38);
    LODWORD(v100) = 3;
    LODWORD(v101) = _byteswap_ulong(*a7);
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
    if ( !v83 )
      v41 = v40;
    v42 = v41 | 0x800000;
    if ( !v35 )
      v42 = v41;
    v43 = v42 | 0x1000000;
    if ( !v81 )
      v43 = v42;
    if ( v21 == 1 )
      v44 = *(unsigned __int8 *)(a9 + 4);
    else
      v44 = a6;
    v45 = 2;
  }
  else
  {
    LODWORD(v102) = 11;
    v84 = 46;
    v105 = &dword_1C020B8E8;
    v104 = &dword_1C020B8EC;
    v106 = &dword_1C020B8F8;
    v86 = (unsigned __int16 *)&unk_1C01CD86E;
    v101 = a7;
    v103 = v38;
    LODWORD(v100) = 11;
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
    if ( !v83 )
      v48 = v47;
    v49 = v48 | 0x800000;
    if ( !v35 )
      v49 = v48;
    v43 = v49 | 0x1000000;
    if ( !v81 )
      v43 = v49;
    if ( a2 == 23 && v21 == 58 )
      v44 = *(unsigned __int8 *)(a9 + 4);
    else
      v44 = a6;
    v45 = 23;
  }
  v88 = CheckAcceptBypass(a1, a1, v45, a5, v44, v21, v91, v43, (__int64)v121, v120);
  if ( !v88 )
  {
    if ( LODWORD(v120[0]) == 4097 )
    {
      WfpAlepAuthorizeReceive(
        a1,
        v84,
        v86,
        a2,
        v21,
        (int **)v91,
        a5,
        &v102,
        a6,
        *(_BYTE *)(a5 + 24),
        *(_QWORD *)(*(_QWORD *)(a5 + 8) + 16LL),
        (__int64)a7,
        &v100,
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
        (__int64)&v104,
        v109,
        v83,
        v82,
        v81,
        v28,
        v120,
        v108,
        0LL);
      v88 = WfpReportSysErrorAsNtStatus(v50, (int)"WfpAleAuthorizeReceive", -1073741790);
      goto LABEL_88;
    }
    v88 = 0LL;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
    if ( !PoolWithTag )
    {
      v52 = WfpReportSysErrorAsNtStatus(v51, (int)"ExAllocatePoolWithTag", -1073741801);
      v88 = v52;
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
          v80 = v112;
          v79 = v108;
          v53 = v109;
          *((_QWORD *)PoolWithTag + 9) = v107;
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
          v78 = netBufferList;
          v54 = (int **)v91;
          *((_QWORD *)PoolWithTag + 25) = *(_QWORD *)(a17 + 248);
          *((_QWORD *)PoolWithTag + 26) = a1;
          v55 = *(_QWORD *)(a5 + 8);
          LODWORD(v120[0]) = 4097;
          v88 = WfpAlepAuthorizeReceive(
                  a1,
                  v84,
                  v86,
                  a2,
                  v21,
                  v54,
                  a5,
                  &v102,
                  a6,
                  *(_BYTE *)(a5 + 24),
                  *(_QWORD *)(v55 + 16),
                  (__int64)a7,
                  &v100,
                  a8,
                  (__int64 *)a9,
                  (__int64)PoolWithTag,
                  a10,
                  0,
                  a11,
                  a12,
                  a13,
                  a14,
                  (__int64)v78,
                  a16,
                  (KSPIN_LOCK *)a17,
                  (__int64)&v104,
                  v53,
                  v83,
                  v82,
                  v81,
                  v28,
                  v120,
                  v79,
                  v80);
          *v113 = v120[4];
          if ( !v88 )
          {
            _InterlockedIncrement(v104);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_c7d3263fcfdf34c15bd594cb4a118c60_Traceguids, a1);
            }
            v56 = AleCacheAcceptBypass((HIDWORD(v120[3]) >> 4) & 1, v84, a1, a5, (__int64)v54, (__int64)v121);
            v28 = v93;
            v88 = v56;
          }
        }
        goto LABEL_88;
      }
      WfpReportError(v52, (int)"WfpPoolAllocNonPaged");
    }
    v52 = v88;
    goto LABEL_78;
  }
LABEL_88:
  if ( v28 )
  {
    WfpAleDecrementWaitRef(v28 + 104);
    v93 = 0LL;
  }
  v57 = 0LL;
  LODWORD(v91) = v120[0];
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
    v87 = v58;
    v21 = v96;
    if ( PoolWithTag )
    {
      if ( PoolWithTag[81] )
        goto LABEL_126;
      v61 = KeQueryInterruptTimePrecise(v119);
      v62 = *((_QWORD *)PoolWithTag + 9);
      if ( v61 > v62 )
        v57 = (v61 - v62) / 0xA;
    }
    if ( dword_1C02038D8 > 5u
      && (qword_1C02038E8 & 0x400000000000LL) != 0
      && (qword_1C02038F0 & 0x400000000000LL) == qword_1C02038F0 )
    {
      v98 = 0;
      v130 = 0;
      v133 = 0;
      v136 = 0;
      v139 = 0;
      v142 = 0;
      v145 = 0;
      v148 = 0;
      v151 = 0;
      v154 = 0;
      v97 = v91;
      v99 = v87;
      v128 = &v114;
      v131 = &v115;
      v134 = &v116;
      v137 = &v117;
      v140 = &v97;
      v143 = &v89;
      v146 = &v90;
      v149 = &v98;
      v152 = &v99;
      v114 = 1LL;
      v115 = v57;
      v116 = v57;
      v117 = v57;
      v89 = a2;
      v90 = 1;
      v129 = 8;
      v132 = 8;
      v135 = 8;
      v138 = 8;
      v141 = 4;
      v144 = 2;
      v147 = 2;
      v150 = 4;
      v153 = 4;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_1C02038E0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x400000000000LL;
      v123 = *(unsigned __int16 *)off_1C02038E0;
      v125 = &unk_1C01D2563;
      v124 = 2;
      v126 = 183;
      v127 = 1;
      LODWORD(v91) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      if ( (ETWENABLECALLBACK *)qword_1C0203900 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        v64 = 0;
        v65 = (char *)&unk_1C01D2565;
        do
          v66 = *v65++;
        while ( v66 < 0 );
        while ( *v65++ )
          ;
        if ( v65 >= (char *)&unk_1C01D261A )
          goto LABEL_125;
        do
        {
          do
            v68 = *v65++;
          while ( v68 );
          v69 = *v65++;
          if ( v69 < 0 )
          {
            v68 = *v65;
            v69 &= ~0x80u;
            ++v65;
          }
          if ( v68 >= 0 )
            break;
          while ( 1 )
          {
            v70 = *v65;
            if ( *v65 >= 0 )
              break;
            if ( *v65 != (char)0x80 )
              goto LABEL_123;
            ++v65;
          }
          if ( v69 != 9 )
            break;
          if ( (unsigned __int8)(v70 - 113) > 2u )
            break;
          v71 = v64++;
          *((_BYTE *)&v130 + 16 * v71 + 1) = v70;
        }
        while ( v65 < (char *)&unk_1C01D261A );
LABEL_123:
        if ( v64 )
          InsertEventEntryInLookUpTable(
            (__int64)v65,
            (__int128 *)&EventDescriptor,
            0xBu,
            (unsigned __int8 *)&UserData,
            v64);
        else
LABEL_125:
          EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
LABEL_126:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( LODWORD(v120[0]) == 4097 )
  {
    _InterlockedAdd(v105, 1u);
    if ( *(_DWORD *)(a5 + 24) == 1 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v72 = a7;
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            WPP_SF_S_IPV4_d_IPV4_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19,
              (unsigned int)&WPP_c7d3263fcfdf34c15bd594cb4a118c60_Traceguids,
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
        v72 = a7;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            20,
            (unsigned int)&WPP_c7d3263fcfdf34c15bd594cb4a118c60_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(a5 + 16),
            v22,
            (__int64)a7,
            a8,
            v21);
        goto LABEL_140;
      }
    }
    v72 = a7;
LABEL_140:
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(a17, &v95, &v94);
      if ( a2 == 2 && v21 == 1 || a2 == 23 && v21 == 58 )
      {
        v74 = a9;
        v73 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
      }
      else
      {
        v73 = a8;
        v74 = a9;
      }
      if ( a2 == 2 && v21 == 1 || a2 == 23 && v21 == 58 )
        v22 = __ROR2__(*(unsigned __int8 *)(v74 + 4), 8);
      WfpAleAuditEvent(
        5157,
        16,
        v84,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        a2,
        a5,
        v22,
        (__int64)v72,
        v73,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        v95,
        v94,
        v120[2],
        v120[0]);
    }
    goto LABEL_165;
  }
  if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a17, &v95, &v94);
    if ( a2 == 2 && v21 == 1 || a2 == 23 && v21 == 58 )
    {
      v76 = a9;
      v75 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
    }
    else
    {
      v75 = a8;
      v76 = a9;
    }
    if ( a2 == 2 && v21 == 1 || a2 == 23 && v21 == 58 )
      v22 = __ROR2__(*(unsigned __int8 *)(v76 + 4), 8);
    WfpAleAuditEvent(
      5156,
      8,
      v84,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      a2,
      a5,
      v22,
      (__int64)a7,
      v75,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
      v95,
      v94,
      v120[2],
      v120[0]);
  }
LABEL_165:
  if ( v121[11] )
    WfpPoolFree(&v121[11]);
  return v88;
}
