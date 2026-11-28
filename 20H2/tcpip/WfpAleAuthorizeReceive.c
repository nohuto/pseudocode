/*
 * XREFs of WfpAleAuthorizeReceive @ 0x1C0025CB0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0022440 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpAleAcquireEndpoint @ 0x1C0002DC4 (WfpAleAcquireEndpoint.c)
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     AleCacheAcceptBypass @ 0x1C001B73C (AleCacheAcceptBypass.c)
 *     CheckAcceptBypass @ 0x1C0020C74 (CheckAcceptBypass.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00268A0 (WfpAlepAuthorizeReceive.c)
 *     WfpAleDecrementWaitRef @ 0x1C00674F4 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     InsertEventEntryInLookUpTable @ 0x1C009C030 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WPP_SF_q @ 0x1C00F5F68 (WPP_SF_q.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0132E3C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0132F18 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013D8CC (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0140AD8 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        unsigned int a3,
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
        __int64 SpinLock,
        __int64 a18,
        _DWORD *a19,
        __int64 a20,
        __int64 a21)
{
  int v21; // r12d
  __int16 v22; // r13
  char *PoolWithTag; // r15
  __int64 v26; // rdi
  __int64 v27; // rax
  __int64 v28; // r9
  int v29; // r8d
  __int64 v30; // r10
  unsigned int **v31; // rax
  unsigned int *v32; // rax
  int v33; // edx
  int v34; // ecx
  int v35; // eax
  int v36; // ecx
  int v37; // edx
  __int16 v38; // ax
  __int16 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // r9
  int v43; // r8d
  __int64 v44; // rbx
  __int64 v45; // rax
  unsigned __int64 v46; // rdi
  int v47; // r12d
  int v48; // eax
  int v49; // ebx
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rdx
  __int64 v53; // rbx
  unsigned int *v54; // rdi
  int v56; // edx
  int v57; // ecx
  int v58; // eax
  int v59; // ecx
  int v60; // r8d
  unsigned __int8 v61; // r9
  char *v62; // rcx
  char v63; // al
  char v65; // al
  char v66; // r8
  char v67; // dl
  __int64 v68; // rax
  __int64 v69; // rax
  __int64 v70; // rax
  int v71; // ecx
  int v72; // edx
  char v73; // r8
  char v74; // al
  __int64 v75; // rcx
  __int64 v76; // rax
  __int16 v77; // r8
  __int64 v78; // rax
  __int16 v79; // r8
  int v80; // [rsp+A0h] [rbp-F0h]
  NET_BUFFER_LIST *v81; // [rsp+B0h] [rbp-E0h]
  __int64 v82; // [rsp+D0h] [rbp-C0h]
  __int64 v83; // [rsp+100h] [rbp-90h]
  __int64 v84; // [rsp+108h] [rbp-88h]
  char v85; // [rsp+110h] [rbp-80h]
  char v86; // [rsp+111h] [rbp-7Fh]
  bool v87; // [rsp+112h] [rbp-7Eh]
  unsigned __int16 v88; // [rsp+118h] [rbp-78h]
  NTSTATUS v89; // [rsp+118h] [rbp-78h]
  int v90; // [rsp+128h] [rbp-68h]
  int v91; // [rsp+12Ch] [rbp-64h]
  int v92; // [rsp+130h] [rbp-60h]
  __int64 v93; // [rsp+138h] [rbp-58h]
  unsigned __int16 v94; // [rsp+154h] [rbp-3Ch] BYREF
  __int16 v95; // [rsp+158h] [rbp-38h] BYREF
  __int64 v96; // [rsp+160h] [rbp-30h] BYREF
  __int64 v97; // [rsp+168h] [rbp-28h]
  int v98; // [rsp+170h] [rbp-20h]
  unsigned int v99; // [rsp+174h] [rbp-1Ch]
  __int64 v100; // [rsp+178h] [rbp-18h]
  __int64 v101; // [rsp+180h] [rbp-10h] BYREF
  __int64 v102; // [rsp+188h] [rbp-8h] BYREF
  int v103; // [rsp+190h] [rbp+0h] BYREF
  int v104; // [rsp+194h] [rbp+4h] BYREF
  int v105; // [rsp+198h] [rbp+8h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+1A0h] [rbp+10h]
  int v107[2]; // [rsp+1A8h] [rbp+18h]
  __int64 v108[2]; // [rsp+1B0h] [rbp+20h] BYREF
  __int64 v109[2]; // [rsp+1C0h] [rbp+30h] BYREF
  __int64 v110; // [rsp+1D0h] [rbp+40h] BYREF
  volatile signed __int32 *v111; // [rsp+1D8h] [rbp+48h]
  int *v112; // [rsp+1E0h] [rbp+50h]
  UINT64 context; // [rsp+1E8h] [rbp+58h] BYREF
  __int64 v114; // [rsp+1F0h] [rbp+60h]
  __int64 v115; // [rsp+1F8h] [rbp+68h]
  __int64 v116; // [rsp+200h] [rbp+70h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+208h] [rbp+78h] BYREF
  __int64 v118; // [rsp+218h] [rbp+88h] BYREF
  __int64 v119; // [rsp+220h] [rbp+90h]
  _DWORD *v120; // [rsp+228h] [rbp+98h]
  __int64 v121; // [rsp+230h] [rbp+A0h] BYREF
  unsigned __int64 v122; // [rsp+238h] [rbp+A8h] BYREF
  unsigned __int64 v123; // [rsp+240h] [rbp+B0h] BYREF
  unsigned __int64 v124; // [rsp+248h] [rbp+B8h] BYREF
  __int64 v125; // [rsp+250h] [rbp+C0h] BYREF
  __int64 v126[2]; // [rsp+258h] [rbp+C8h] BYREF
  __int128 v127; // [rsp+268h] [rbp+D8h]
  __int64 v128; // [rsp+278h] [rbp+E8h]
  _OWORD v129[6]; // [rsp+280h] [rbp+F0h] BYREF
  void *UserData; // [rsp+2E0h] [rbp+150h] BYREF
  int v131; // [rsp+2E8h] [rbp+158h]
  int v132; // [rsp+2ECh] [rbp+15Ch]
  void *v133; // [rsp+2F0h] [rbp+160h]
  int v134; // [rsp+2F8h] [rbp+168h]
  int v135; // [rsp+2FCh] [rbp+16Ch]
  __int64 *v136; // [rsp+300h] [rbp+170h]
  int v137; // [rsp+308h] [rbp+178h]
  int v138; // [rsp+30Ch] [rbp+17Ch]
  unsigned __int64 *v139; // [rsp+310h] [rbp+180h]
  int v140; // [rsp+318h] [rbp+188h]
  int v141; // [rsp+31Ch] [rbp+18Ch]
  unsigned __int64 *v142; // [rsp+320h] [rbp+190h]
  int v143; // [rsp+328h] [rbp+198h]
  int v144; // [rsp+32Ch] [rbp+19Ch]
  unsigned __int64 *v145; // [rsp+330h] [rbp+1A0h]
  int v146; // [rsp+338h] [rbp+1A8h]
  int v147; // [rsp+33Ch] [rbp+1ACh]
  int *v148; // [rsp+340h] [rbp+1B0h]
  int v149; // [rsp+348h] [rbp+1B8h]
  int v150; // [rsp+34Ch] [rbp+1BCh]
  unsigned __int16 *v151; // [rsp+350h] [rbp+1C0h]
  int v152; // [rsp+358h] [rbp+1C8h]
  int v153; // [rsp+35Ch] [rbp+1CCh]
  __int16 *v154; // [rsp+360h] [rbp+1D0h]
  int v155; // [rsp+368h] [rbp+1D8h]
  int v156; // [rsp+36Ch] [rbp+1DCh]
  int *v157; // [rsp+370h] [rbp+1E0h]
  int v158; // [rsp+378h] [rbp+1E8h]
  int v159; // [rsp+37Ch] [rbp+1ECh]
  int *v160; // [rsp+380h] [rbp+1F0h]
  int v161; // [rsp+388h] [rbp+1F8h]
  int v162; // [rsp+38Ch] [rbp+1FCh]

  v21 = a3;
  v22 = a6;
  v97 = a5;
  PoolWithTag = 0LL;
  v98 = a13;
  netBufferList = a15;
  v116 = a18;
  v120 = a19;
  v115 = a20;
  v99 = a3;
  v119 = a21;
  v100 = a4;
  *(_OWORD *)v108 = 0LL;
  *(_OWORD *)v109 = 0LL;
  memset(v129, 0, sizeof(v129));
  v102 = 0LL;
  v128 = 0LL;
  v26 = 0LL;
  v101 = 0LL;
  v87 = 0;
  v86 = 0;
  v85 = 0;
  v96 = 0LL;
  v118 = 0LL;
  *(_OWORD *)v126 = 0LL;
  v127 = 0LL;
  if ( dword_1C0200848 != 0 )
  {
    v27 = KeQueryInterruptTimePrecise(&v118);
  }
  else
  {
    v27 = MEMORY[0xFFFFF78000000008];
    v26 = v96;
  }
  v28 = SpinLock;
  v114 = v27;
  if ( a10 && SpinLock )
  {
    v70 = *(_QWORD *)(a1 + 496);
    context = 0LL;
    if ( *(_QWORD *)(v70 + 256) )
    {
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x2000000u);
      v26 = v96;
    }
    v89 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &context);
    if ( !v89 && context && (WfpAleAcquireEndpoint((_LIST_ENTRY *)context, &v96), (v26 = v96) != 0) )
      v71 = *(_DWORD *)(*(_QWORD *)(v96 + 496) + 248LL);
    else
      v71 = 0;
    if ( v26 )
      v72 = (*(int *)(v26 + 36) >> 31) & 0x40000000;
    else
      v72 = 0;
    v28 = SpinLock;
    v87 = v26 && (*(_DWORD *)(SpinLock + 32) & 0x2000000) != 0 && v71 == *(_DWORD *)(*(_QWORD *)(a1 + 496) + 248LL);
    if ( v89 != -1073741275 || (v73 = 1, (*(_DWORD *)(SpinLock + 32) & 0x2000000) != 0) )
      v73 = 0;
    if ( !v26 || (v74 = 1, (*(_DWORD *)(a1 + 32) & 0x2000000) != 0 || (v72 & 0x40000000) == 0) )
      v74 = 0;
    v85 = v74;
    if ( v73 || (v86 = 0, v74) )
      v86 = 1;
  }
  v29 = 0;
  v30 = v28 + 136;
  v31 = *(unsigned int ***)(v97 + 16);
  if ( a2 == 2 )
  {
    v88 = 44;
    LODWORD(v108[0]) = 3;
    v111 = &dword_1C02094D4;
    v110 = (__int64)&dword_1C02094D8;
    v112 = &dword_1C02094E4;
    v32 = *v31;
    *(_QWORD *)v107 = &unk_1C01CAC74;
    LODWORD(v108[1]) = _byteswap_ulong(*v32);
    LODWORD(v109[0]) = 3;
    LODWORD(v109[1]) = _byteswap_ulong(*a7);
    if ( (-(__int64)(v28 != 0) & (v28 + 136)) != 0 )
    {
      v29 = 2 * (*(_DWORD *)((v30 & -(__int64)(v28 != 0)) + 0x20) & 1);
      if ( (*(_DWORD *)((v30 & -(__int64)(v28 != 0)) + 0x20) & 0x800) != 0 )
        v29 |= 0x10000u;
    }
    v33 = v29 | 1;
    if ( !a10 )
      v33 = v29;
    v34 = v33 | 0x10;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
      v34 = v33;
    v35 = v34 | 0x400000;
    if ( !v87 )
      v35 = v34;
    v36 = v35 | 0x800000;
    if ( !v86 )
      v36 = v35;
    v37 = v36 | 0x1000000;
    if ( !v85 )
      v37 = v36;
    if ( v21 == 1 )
      v38 = *(unsigned __int8 *)(a9 + 4);
    else
      v38 = a6;
    v39 = 2;
  }
  else
  {
    LODWORD(v108[0]) = 11;
    v88 = 46;
    v111 = &dword_1C02094F8;
    v110 = (__int64)&dword_1C02094FC;
    v112 = &dword_1C0209508;
    v108[1] = (__int64)*v31;
    v109[1] = (__int64)a7;
    *(_QWORD *)v107 = &unk_1C01CACCE;
    LODWORD(v109[0]) = 11;
    if ( (-(__int64)(v28 != 0) & (v28 + 136)) != 0 )
    {
      v29 = 2 * (*(_DWORD *)((v30 & -(__int64)(v28 != 0)) + 0x20) & 1);
      if ( (*(_DWORD *)((v30 & -(__int64)(v28 != 0)) + 0x20) & 0x800) != 0 )
        v29 |= 0x10000u;
    }
    v56 = v29 | 1;
    if ( !a10 )
      v56 = v29;
    v57 = v56 | 0x10;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
      v57 = v56;
    v58 = v57 | 0x400000;
    if ( !v87 )
      v58 = v57;
    v59 = v58 | 0x800000;
    if ( !v86 )
      v59 = v58;
    v37 = v59 | 0x1000000;
    if ( !v85 )
      v37 = v59;
    if ( v21 == 58 && a2 == 23 )
      v38 = *(unsigned __int8 *)(a9 + 4);
    else
      v38 = a6;
    v39 = 23;
  }
  v93 = CheckAcceptBypass(a1, a1, v39, v97, v38, v21, v100, v37, v129, (__int64)v126);
  if ( !v93 )
  {
    if ( LODWORD(v126[0]) == 4097 )
    {
      WfpAlepAuthorizeReceive(
        a1,
        v88,
        v107[0],
        a2,
        v21,
        v100,
        v97,
        (__int64)v108,
        a6,
        *(_BYTE *)(v97 + 24),
        *(_QWORD *)(*(_QWORD *)(v97 + 8) + 16LL),
        (__int64)a7,
        (__int64)v109,
        a8,
        a9,
        0LL,
        a10,
        1,
        a11,
        a12,
        v98,
        a14,
        (__int64)netBufferList,
        a16,
        (PKSPIN_LOCK)SpinLock,
        (__int64)&v110,
        v116,
        v87,
        v86,
        v85,
        v26,
        (__int64)v126,
        v115,
        0LL);
      v93 = WfpReportSysErrorAsNtStatus(v75, "WfpAleAuthorizeReceive", 3221225506LL);
      goto LABEL_29;
    }
    v93 = 0LL;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
    if ( !PoolWithTag )
    {
      v41 = WfpReportSysErrorAsNtStatus(v40, "ExAllocatePoolWithTag", 3221225495LL);
      v93 = v41;
      if ( !v41 )
        goto LABEL_25;
      WfpReportError(v41, (int)"WfpPoolAllocNonPaged");
    }
    v41 = v93;
LABEL_25:
    if ( !v41 )
    {
      memset(PoolWithTag, 0, 0x158uLL);
      v42 = v97;
      *((_DWORD *)PoolWithTag + 3) = 5;
      *((_WORD *)PoolWithTag + 108) = a2;
      *((_QWORD *)PoolWithTag + 28) = v42;
      *((_WORD *)PoolWithTag + 116) = a6;
      if ( a2 == 2 )
        *(_DWORD *)(PoolWithTag + 234) = *a7;
      else
        *(_OWORD *)(PoolWithTag + 234) = *(_OWORD *)a7;
      v84 = v119;
      v83 = v115;
      v82 = v116;
      v43 = v107[0];
      *((_QWORD *)PoolWithTag + 9) = v114;
      *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizeReceiveCompletion;
      *((_WORD *)PoolWithTag + 125) = a8;
      PoolWithTag[80] = 1;
      *(_OWORD *)(PoolWithTag + 88) = *(_OWORD *)(SpinLock + 136);
      *(_OWORD *)(PoolWithTag + 104) = *(_OWORD *)(SpinLock + 152);
      *(_OWORD *)(PoolWithTag + 120) = *(_OWORD *)(SpinLock + 168);
      *(_OWORD *)(PoolWithTag + 136) = *(_OWORD *)(SpinLock + 184);
      *(_OWORD *)(PoolWithTag + 152) = *(_OWORD *)(SpinLock + 200);
      *(_OWORD *)(PoolWithTag + 168) = *(_OWORD *)(SpinLock + 216);
      *(_OWORD *)(PoolWithTag + 184) = *(_OWORD *)(SpinLock + 232);
      v81 = netBufferList;
      v44 = v100;
      v80 = v98;
      *((_QWORD *)PoolWithTag + 25) = *(_QWORD *)(SpinLock + 248);
      *((_QWORD *)PoolWithTag + 26) = a1;
      v45 = *(_QWORD *)(v42 + 8);
      LODWORD(v126[0]) = 4097;
      v93 = WfpAlepAuthorizeReceive(
              a1,
              v88,
              v43,
              a2,
              v21,
              v44,
              v42,
              (__int64)v108,
              a6,
              *(_BYTE *)(v42 + 24),
              *(_QWORD *)(v45 + 16),
              (__int64)a7,
              (__int64)v109,
              a8,
              a9,
              (__int64)PoolWithTag,
              a10,
              0,
              a11,
              a12,
              v80,
              a14,
              (__int64)v81,
              a16,
              (PKSPIN_LOCK)SpinLock,
              (__int64)&v110,
              v82,
              v87,
              v86,
              v85,
              v26,
              (__int64)v126,
              v83,
              v84);
      *v120 = v128;
      if ( !v93 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v110);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_c7cf0d1b533f37af11be55db6ffba277_Traceguids, a1);
        }
        v69 = AleCacheAcceptBypass((HIDWORD(v127) >> 4) & 1, v88, a1, v97, v44, (__int64)v129);
        v26 = v96;
        v93 = v69;
      }
    }
  }
LABEL_29:
  if ( v26 )
  {
    WfpAleDecrementWaitRef(v26 + 104);
    v96 = 0LL;
  }
  v121 = 0LL;
  v46 = 0LL;
  v91 = v126[0];
  if ( dword_1C0200848 )
  {
    v47 = 1;
    v48 = 85;
    if ( a2 != 2 )
      v48 = 89;
    v49 = 82;
    v92 = v48;
    if ( a2 != 2 )
      v49 = 86;
    do
      v47 &= KfdIsLayerEmpty((unsigned __int16)v49++);
    while ( v49 <= v92 );
    v22 = a6;
    v90 = v47;
    v21 = v99;
    if ( PoolWithTag )
    {
      if ( PoolWithTag[81] )
        goto LABEL_45;
      v50 = KeQueryInterruptTimePrecise(&v121);
      v51 = *((_QWORD *)PoolWithTag + 9);
      if ( v50 > v51 )
        v46 = (v50 - v51) / 0xA;
    }
    if ( (unsigned int)dword_1C0200848 > 5
      && (qword_1C0200858 & 0x400000000000LL) != 0
      && (qword_1C0200860 & 0x400000000000LL) == qword_1C0200860 )
    {
      v138 = 0;
      v141 = 0;
      v144 = 0;
      v60 = 8;
      v147 = 0;
      v150 = 0;
      v153 = 0;
      v156 = 0;
      v104 = 0;
      v159 = 0;
      v162 = 0;
      v136 = &v125;
      v139 = &v122;
      v142 = &v123;
      v145 = &v124;
      v103 = v91;
      v148 = &v103;
      v151 = &v94;
      v154 = &v95;
      v157 = &v104;
      v105 = v90;
      v160 = &v105;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_1C0200850;
      v125 = 1LL;
      v137 = 8;
      v122 = v46;
      v140 = 8;
      v123 = v46;
      v143 = 8;
      v124 = v46;
      v146 = 8;
      v149 = 4;
      v94 = a2;
      v152 = 2;
      v95 = 1;
      v155 = 2;
      v158 = 4;
      v161 = 4;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x400000000000LL;
      v131 = *(unsigned __int16 *)off_1C0200850;
      v133 = &unk_1C01D0A28;
      v132 = 2;
      v134 = 183;
      v135 = 1;
      v99 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C0200870 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        v61 = 0;
        v62 = (char *)&unk_1C01D0A2A;
        do
          v63 = *v62++;
        while ( v63 < 0 );
        while ( *v62++ )
          ;
        if ( v62 >= (char *)&unk_1C01D0ADF )
          goto LABEL_132;
        do
        {
          do
            v65 = *v62++;
          while ( v65 );
          v66 = *v62++;
          if ( v66 < 0 )
          {
            v65 = *v62;
            v66 &= ~0x80u;
            ++v62;
          }
          if ( v65 >= 0 )
            break;
          while ( 1 )
          {
            v67 = *v62;
            if ( *v62 >= 0 )
              break;
            if ( *v62 != (char)0x80 )
              goto LABEL_87;
            ++v62;
          }
          if ( v66 != 9 )
            break;
          if ( (unsigned __int8)(v67 - 113) > 2u )
            break;
          v68 = v61++;
          *((_BYTE *)&v138 + 16 * v68 + 1) = v67;
        }
        while ( v62 < (char *)&unk_1C01D0ADF );
LABEL_87:
        if ( v61 )
        {
          LOBYTE(v60) = 11;
          InsertEventEntryInLookUpTable(
            (unsigned int)&dword_1C0200848,
            (unsigned int)&EventDescriptor,
            v60,
            (unsigned int)&UserData,
            v61);
        }
        else
        {
LABEL_132:
          EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
    }
  }
LABEL_45:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( LODWORD(v126[0]) == 4097 )
  {
    _InterlockedAdd(v111, 1u);
    v53 = v97;
    if ( *(_DWORD *)(v97 + 24) == 1 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v54 = a7;
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            WPP_SF_S_IPV4_d_IPV4_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19,
              (unsigned int)&WPP_c7cf0d1b533f37af11be55db6ffba277_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
              **(_QWORD **)(v97 + 16),
              v22,
              (__int64)a7,
              a8,
              v21);
          goto LABEL_50;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v54 = a7;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            20,
            (unsigned int)&WPP_c7cf0d1b533f37af11be55db6ffba277_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(v97 + 16),
            v22,
            (__int64)a7,
            a8,
            v21);
        goto LABEL_50;
      }
    }
    v54 = a7;
LABEL_50:
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v102, &v101);
      if ( a2 == 2 && v21 == 1 || a2 == 23 && v21 == 58 )
      {
        v76 = a9;
        v77 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
      }
      else
      {
        v77 = a8;
        v76 = a9;
      }
      if ( a2 == 2 && v21 == 1 || a2 == 23 && v21 == 58 )
        v22 = __ROR2__(*(unsigned __int8 *)(v76 + 4), 8);
      WfpAleAuditEvent(
        5157,
        16,
        v88,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        a2,
        v53,
        v22,
        (__int64)v54,
        v77,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        v102,
        v101,
        v127,
        v126[0]);
    }
    goto LABEL_51;
  }
  if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v102, &v101);
    if ( a2 == 2 && v21 == 1 || a2 == 23 && v21 == 58 )
    {
      v78 = a9;
      v79 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
    }
    else
    {
      v79 = a8;
      v78 = a9;
    }
    if ( a2 == 2 && v21 == 1 || a2 == 23 && v21 == 58 )
      v22 = __ROR2__(*(unsigned __int8 *)(v78 + 4), 8);
    WfpAleAuditEvent(
      5156,
      8,
      v88,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      a2,
      v97,
      v22,
      (__int64)a7,
      v79,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
      v102,
      v101,
      v127,
      v126[0]);
  }
LABEL_51:
  if ( *((_QWORD *)&v129[5] + 1) )
    WfpPoolFree((void **)&v129[5] + 1);
  return v93;
}
