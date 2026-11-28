/*
 * XREFs of UdpSendMessagesOnPath @ 0x1C00219B0
 * Callers:
 *     UdpSendMessages @ 0x1C0021090 (UdpSendMessages.c)
 * Callees:
 *     UdpSegmentMessage @ 0x1C0022440 (UdpSegmentMessage.c)
 *     WfpAleFastUdpInspection @ 0x1C0040550 (WfpAleFastUdpInspection.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0073270 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C0091CCC (InetChecksumPseudoHeaderAf.c)
 *     UdpQueryOffloadSupport @ 0x1C00970CC (UdpQueryOffloadSupport.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF004 (TcpipEtwTransferActivity.c)
 *     InetCleanupAf @ 0x1C00F4F20 (InetCleanupAf.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C00FDA40 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C00FE40C (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     NlppNextHopAddressType @ 0x1C010171C (NlppNextHopAddressType.c)
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer @ 0x1C011D644 (McTemplateK0pqbr1qbr3q_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpSendMessagesOnPath(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int16 a8,
        _QWORD *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        _QWORD *a13,
        unsigned int a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // r15
  int v18; // ebx
  __int64 v19; // r14
  __int64 v20; // r8
  __int64 v21; // rdx
  char v22; // di
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  bool v26; // zf
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  _BYTE *v30; // rax
  __int64 v31; // r9
  int v32; // r8d
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdi
  _QWORD *v36; // rax
  _QWORD *v37; // r12
  __int64 v38; // r14
  void (__fastcall *v39)(_QWORD, _DWORD *, __int64, _QWORD); // rbx
  int *v40; // r12
  int **v41; // rcx
  int v42; // eax
  unsigned int v43; // edi
  int *v44; // rdx
  struct _KPROCESS *v45; // rcx
  ADDRESS_FAMILY *v46; // rcx
  _QWORD *v47; // rbx
  unsigned int v48; // edx
  _QWORD *v49; // rax
  ADDRESS_FAMILY v50; // di
  __int64 v51; // r12
  _QWORD *v52; // rdi
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 v55; // r12
  _QWORD *v57; // r9
  int v58; // r11d
  unsigned int v59; // r10d
  _QWORD *v60; // rdx
  __int64 v61; // r8
  _DWORD *v62; // rdi
  unsigned __int64 v63; // rcx
  int v64; // eax
  int v65; // eax
  __int16 v66; // di
  _QWORD *v67; // rax
  int v68; // eax
  unsigned int v69; // eax
  unsigned int v70; // eax
  int v71; // edx
  int v72; // edi
  bool v73; // al
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rax
  unsigned __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rcx
  ADDRESS_FAMILY *v81; // r12
  int v82; // edx
  __int64 v83; // rcx
  UCHAR v84; // al
  int v85; // edx
  int v86; // r10d
  __int64 v87; // r11
  __int64 v88; // rcx
  ADDRESS_FAMILY *v89; // rax
  ADDRESS_FAMILY v90; // r12
  ADDRESS_FAMILY v91; // cx
  UCHAR v92; // al
  __int64 v93; // rdx
  int v94; // edi
  __int64 v95; // r10
  UCHAR v96; // al
  __int64 v97; // r8
  __int64 v98; // rcx
  ADDRESS_FAMILY *v99; // rax
  __int64 v100; // rdi
  ADDRESS_FAMILY v101; // r12
  ADDRESS_FAMILY v102; // cx
  UCHAR v103; // al
  __int64 v104; // rdx
  int v105; // ebx
  __int64 v106; // r10
  UCHAR v107; // al
  __int64 v108; // r8
  int v109; // edx
  __int64 v110; // rcx
  ADDRESS_FAMILY *v111; // rax
  __int64 v112; // rdi
  ADDRESS_FAMILY v113; // r12
  ADDRESS_FAMILY v114; // cx
  UCHAR v115; // al
  __int64 v116; // rdx
  int v117; // ebx
  __int64 v118; // r10
  UCHAR v119; // al
  __int64 v120; // r8
  __int64 v121; // rcx
  __int64 v122; // rax
  __int64 v123; // rcx
  ADDRESS_FAMILY *v124; // rbx
  int v125; // edx
  ADDRESS_FAMILY *v126; // r12
  ADDRESS_FAMILY v127; // cx
  UCHAR v128; // al
  int v129; // r8d
  char v130; // r9
  unsigned int ProcessId; // eax
  int v132; // ecx
  __int64 v133; // r8
  _DWORD *v134; // rdx
  int v135; // ecx
  unsigned int v136; // eax
  int v137; // eax
  __int64 v138; // rdi
  _QWORD *v139; // rdx
  unsigned __int16 v140; // [rsp+80h] [rbp-80h]
  char v141; // [rsp+82h] [rbp-7Eh]
  __int64 v142; // [rsp+88h] [rbp-78h]
  int v143; // [rsp+90h] [rbp-70h]
  __int16 v144; // [rsp+90h] [rbp-70h]
  int v145; // [rsp+94h] [rbp-6Ch] BYREF
  int v146; // [rsp+98h] [rbp-68h]
  int v147; // [rsp+9Ch] [rbp-64h]
  int v148; // [rsp+A0h] [rbp-60h]
  unsigned int v149; // [rsp+A4h] [rbp-5Ch]
  int v150; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v151; // [rsp+B0h] [rbp-50h]
  __int64 v152; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD *v153; // [rsp+C0h] [rbp-40h]
  __int64 v154; // [rsp+C8h] [rbp-38h] BYREF
  ADDRESS_FAMILY *v155; // [rsp+D0h] [rbp-30h]
  int v156; // [rsp+D8h] [rbp-28h]
  __int64 v157; // [rsp+E0h] [rbp-20h]
  __int64 v158; // [rsp+E8h] [rbp-18h]
  _QWORD *v159; // [rsp+F0h] [rbp-10h]
  __int64 v160; // [rsp+F8h] [rbp-8h]
  __int64 v161; // [rsp+100h] [rbp+0h]
  _QWORD v162[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v163[3]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v164; // [rsp+130h] [rbp+30h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v166[6]; // [rsp+150h] [rbp+50h] BYREF
  __int16 v167; // [rsp+180h] [rbp+80h]
  __int16 v168; // [rsp+182h] [rbp+82h]
  int v169; // [rsp+184h] [rbp+84h]
  int v170; // [rsp+188h] [rbp+88h]
  __int64 v171; // [rsp+18Ch] [rbp+8Ch]
  int v172; // [rsp+194h] [rbp+94h]
  __int128 v173; // [rsp+198h] [rbp+98h]
  __int128 v174; // [rsp+1A8h] [rbp+A8h]
  __int128 v175; // [rsp+1B8h] [rbp+B8h]
  __int128 v176; // [rsp+1C8h] [rbp+C8h]
  __int128 v177; // [rsp+1D8h] [rbp+D8h]
  __int128 v178; // [rsp+1E8h] [rbp+E8h]
  __int128 v179; // [rsp+1F8h] [rbp+F8h]
  __int128 v180; // [rsp+208h] [rbp+108h]
  __int64 v181; // [rsp+220h] [rbp+120h] BYREF
  __int128 v182; // [rsp+228h] [rbp+128h]
  __int64 v183; // [rsp+238h] [rbp+138h]
  __int128 v184; // [rsp+240h] [rbp+140h]
  _QWORD v185[26]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v186[18]; // [rsp+320h] [rbp+220h] BYREF
  _DWORD v187[4]; // [rsp+3B0h] [rbp+2B0h] BYREF
  unsigned __int16 v188; // [rsp+3C0h] [rbp+2C0h]
  __int16 v189; // [rsp+3C2h] [rbp+2C2h]
  __int64 v190; // [rsp+3C4h] [rbp+2C4h]
  _DWORD v191[10]; // [rsp+3D0h] [rbp+2D0h] BYREF
  unsigned __int16 v192; // [rsp+3F8h] [rbp+2F8h]
  __int16 v193; // [rsp+3FAh] [rbp+2FAh]
  __int64 v194; // [rsp+3FCh] [rbp+2FCh]
  __int64 v195; // [rsp+408h] [rbp+308h] BYREF
  __int64 v196; // [rsp+410h] [rbp+310h]
  __int64 v197; // [rsp+418h] [rbp+318h] BYREF
  __int64 v198; // [rsp+420h] [rbp+320h]
  __int64 v199; // [rsp+428h] [rbp+328h] BYREF
  __int64 v200; // [rsp+430h] [rbp+330h]
  __int64 v201; // [rsp+438h] [rbp+338h] BYREF
  __int64 v202; // [rsp+440h] [rbp+340h]
  __int64 v203; // [rsp+448h] [rbp+348h] BYREF
  __int64 v204; // [rsp+450h] [rbp+350h]
  unsigned int v205; // [rsp+508h] [rbp+408h]

  v16 = a3;
  v18 = a1;
  v153 = a13;
  v19 = 0LL;
  v161 = a6;
  v159 = a9;
  v160 = a3;
  v20 = a7;
  v157 = a12;
  v141 = a2;
  v142 = a7;
  v155 = (ADDRESS_FAMILY *)a16;
  v154 = 0LL;
  v145 = 0;
  v143 = 0;
  v147 = 0;
  if ( (int)a1 < 0 )
    goto LABEL_54;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a7)
    && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 88LL) )
  {
    v18 = -1073741634;
    v77 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v77 + 80);
    if ( (byte_1C0206D48 & 2) == 0 )
    {
LABEL_53:
      v20 = v142;
      goto LABEL_54;
    }
    v78 = *(_QWORD *)(v16 + 32);
    LOBYTE(v21) = v78 != a4;
    v79 = InetFormatLocalSockAddrAtDispatchLevel(v78, v21, *(_QWORD *)(v16 + 96), *(unsigned __int16 *)(v16 + 160));
    v80 = *(_QWORD *)(v16 + 32);
    v81 = (ADDRESS_FAMILY *)v79;
    LOBYTE(v82) = v80 != a4;
    v155 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                               *(unsigned __int16 *)(v80 + 24),
                               v82,
                               1,
                               *(_QWORD *)(a5 + 16),
                               *(_DWORD *)(a5 + 8),
                               a8);
    if ( dword_1C01FECA4 == 1 )
    {
      v196 = 0LL;
      if ( (byte_1C0206D48 & 2) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(v16 + 40));
        v83 = *(_QWORD *)(v16 + 40);
        v195 = v16;
        v196 = 0LL;
        PsGetProcessStartKey(v83);
        SOCKADDR_SIZE(*v155);
        v84 = SOCKADDR_SIZE(*v81);
        McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v85,
          (unsigned int)&v195,
          2,
          v16,
          v84,
          (__int64)v81,
          v86,
          v87);
        goto LABEL_53;
      }
    }
    goto LABEL_170;
  }
  if ( a14 )
  {
    v57 = v153;
    v58 = 0;
    v59 = a14;
    if ( *(_WORD *)(a4 + 24) != 2 )
      v58 = 41;
    v18 = 0;
    if ( a14 < 0x10 )
    {
LABEL_75:
      if ( v18 < 0 )
        goto LABEL_53;
      goto LABEL_4;
    }
    while ( 1 )
    {
      v60 = v57;
      if ( *v57 < 0x10uLL )
        goto LABEL_75;
      v61 = *v57 - 16LL;
      v62 = v57 + 2;
      v63 = (v61 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( v63 < 0x10 || v59 < v63 )
        goto LABEL_75;
      v57 = (_QWORD *)((char *)v57 + ((v61 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16);
      v59 -= (v61 + 23) & 0xFFFFFFF8;
      v64 = *((_DWORD *)v60 + 2);
      if ( v64 == v58 )
      {
        if ( *((_DWORD *)v60 + 3) == 1 || *((_DWORD *)v60 + 3) == 32 )
        {
          *(_BYTE *)(a16 + 24) = 1;
          *(_BYTE *)(a16 + 22) = 0;
        }
      }
      else
      {
        if ( v64 == 0xFFFF )
        {
          if ( *((_DWORD *)v60 + 3) == 12299 )
          {
            if ( v61 == 4 )
            {
              if ( *v62 == -1 )
              {
                v18 = -1073741811;
              }
              else if ( *(_QWORD *)(v16 + 352) )
              {
                *(_DWORD *)a16 = *v62;
              }
            }
            else
            {
              v18 = -1073741811;
            }
          }
          else
          {
            v18 = -1073741811;
          }
          goto LABEL_74;
        }
        if ( v64 == 17 )
        {
          if ( *((_DWORD *)v60 + 3) == 2 )
          {
            if ( v61 == 4 )
            {
              *(_DWORD *)(a16 + 4) = *v62;
              *(_BYTE *)(a16 + 22) = 0;
            }
            else
            {
              v18 = -1073741811;
            }
          }
          else
          {
            v18 = -1073741811;
          }
          goto LABEL_74;
        }
      }
      *(_BYTE *)(a16 + 25) = 1;
LABEL_74:
      if ( v59 < 0x10 )
        goto LABEL_75;
    }
  }
LABEL_4:
  v22 = v141;
  if ( v141 )
  {
    v20 = a7;
LABEL_6:
    v23 = *(unsigned int *)(a16 + 4);
    v24 = 65527LL;
    if ( *(_WORD *)(a4 + 24) != 23 )
      v24 = 65507LL;
    if ( v23 > v24 )
    {
      v18 = -1073741811;
      goto LABEL_54;
    }
    if ( (_DWORD)v23 )
    {
      if ( !*(_BYTE *)(a16 + 22) )
      {
        UdpQueryOffloadSupport(v16, a4, a5, v20, a8, *(_BYTE *)(a16 + 23), *(_BYTE *)(a16 + 24), a16 + 4);
        if ( *(_DWORD *)(a16 + 12) )
        {
          if ( !v22 )
            *(_WORD *)(a16 + 20) = InetChecksumPseudoHeaderAf(
                                     a4,
                                     **(_QWORD **)(*(_QWORD *)a5 + 16LL),
                                     *(_QWORD *)(a5 + 16),
                                     17LL);
        }
      }
    }
    if ( (*(_DWORD *)(v16 + 20) & 0x40) == 0 || *(_WORD *)(a4 + 24) == 23 )
    {
      v148 = 6;
    }
    else
    {
      LOWORD(v148) = -1;
      *(_WORD *)(a16 + 20) = 0;
    }
    v25 = *(unsigned __int16 *)(v16 + 160);
    LOWORD(v145) = *(_WORD *)(v16 + 160);
    HIWORD(v145) = a8;
    if ( v22 )
    {
      v26 = *(_WORD *)(a4 + 24) == 23;
      v146 = *(_DWORD *)(v16 + 276);
      if ( v26 )
        v147 = *(_DWORD *)(v16 + 312);
    }
    else
    {
      v68 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
              *(unsigned __int16 *)(a4 + 24),
              v25,
              a8);
      v26 = *(_WORD *)(a4 + 24) == 23;
      v146 = *(_DWORD *)(a5 + 12) ^ v68;
      if ( v26 )
      {
        v69 = RtlCompute37Hash(
                *(unsigned int *)(v16 + 316),
                *(_QWORD *)(*(_QWORD *)a5 + 16LL),
                *(unsigned __int16 *)(a4 + 72));
        v70 = RtlCompute37Hash(v69, a5 + 16, *(unsigned __int16 *)(a4 + 72));
        v147 = RtlCompute37Hash(v70, (char *)&v145 + 2, 2LL);
      }
    }
    v19 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
            qword_1C0209B58,
            80LL,
            8LL,
            64LL,
            UdpSendMessagesDatagramsComplete,
            0LL);
    v158 = v19;
    v28 = v19 + 8;
    v151 = v19 + 8;
    if ( v19 )
    {
      v29 = *(_QWORD *)(*(_QWORD *)v28 + 32LL);
      if ( (*(_BYTE *)(v29 + 10) & 5) != 0 )
        v30 = *(_BYTE **)(v29 + 24);
      else
        v30 = MmMapLockedPagesSpecifyCache((PMDL)v29, 0, MmCached, 0LL, 0, 0x40000010u);
      v30[80] = 0;
      v28 = v19 + 8;
    }
    else
    {
      v151 = 8LL;
    }
    v152 = v19;
    if ( !v19 )
    {
      v19 = v154;
      v18 = -1073741670;
      goto LABEL_53;
    }
    v154 = v28;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v31 = a15;
      if ( a15 )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          TcpipEtwTransferActivity(a15, v16, 11LL);
          v31 = a15;
        }
        v32 = 26;
        v143 = 26;
      }
      else
      {
        v32 = 27;
        a15 = v16;
        v143 = 27;
        v31 = v16;
      }
    }
    else
    {
      v31 = 0LL;
      a15 = 0LL;
      v32 = 0;
    }
    v33 = *(_QWORD *)(v19 + 16);
    v18 = 0;
    v34 = *(unsigned __int16 *)(v33 + 10);
    v35 = v34 + v33 + 24;
    *(_QWORD *)(v34 + v33 + 16) = v35;
    *(_QWORD *)v35 = a10;
    *(_QWORD *)(v35 + 8) = a11;
    *(_QWORD *)(v35 + 16) = v16;
    *(_QWORD *)(v35 + 24) = 0LL;
    *(_QWORD *)(v35 + 32) = v19;
    *(_QWORD *)(v35 + 40) = 1LL;
    *(_DWORD *)(v35 + 48) = *(_DWORD *)a16;
    v36 = v159;
    LODWORD(v27) = HIDWORD(KeGetPcr()[1].LockArray);
    v37 = v159;
    v149 = v27;
    v150 = 0;
    if ( v159 )
    {
      v38 = (__int64)v155;
      do
      {
        v18 = UdpSegmentMessage(
                (_DWORD)v37,
                v35,
                (unsigned int)&v152,
                (unsigned int)&v154,
                v16,
                a4,
                *(_WORD *)(v16 + 160),
                a8,
                v146,
                v38,
                v37 == v36,
                *(_BYTE *)(a5 + 41) & 1,
                (__int64)&v150,
                v27,
                v31,
                v32);
        if ( v18 < 0 )
          break;
        v37 = (_QWORD *)*v37;
        v31 = a15;
        v27 = v149;
        v36 = v159;
        v32 = v143;
      }
      while ( v37 );
      v19 = v158;
    }
    if ( v154 != v151 )
    {
      if ( (byte_1C0206D42 & 8) != 0 )
      {
        v121 = *(_QWORD *)(v16 + 32);
        LOBYTE(v27) = v121 != a4;
        v122 = InetFormatLocalSockAddrAtDispatchLevel(
                 v121,
                 v27,
                 *(_QWORD *)(v16 + 96),
                 *(unsigned __int16 *)(v16 + 160));
        v123 = *(_QWORD *)(v16 + 32);
        v124 = (ADDRESS_FAMILY *)v122;
        LOBYTE(v125) = v123 != a4;
        v126 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                   *(unsigned __int16 *)(v123 + 24),
                                   v125,
                                   1,
                                   *(_QWORD *)(a5 + 16),
                                   *(_DWORD *)(a5 + 8),
                                   a8);
        if ( dword_1C01FECA4 == 1 )
        {
          v204 = 0LL;
          if ( (byte_1C0206D42 & 8) != 0 )
          {
            PsGetProcessId(*(PEPROCESS *)(v16 + 40));
            v127 = *v126;
            v203 = v16;
            v204 = 0LL;
            SOCKADDR_SIZE(v127);
            v128 = SOCKADDR_SIZE(*v124);
            McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES,
              (unsigned int)&v203,
              v16,
              v150,
              *(_DWORD *)(v35 + 24),
              v128,
              (__int64)v124,
              v129,
              (__int64)v126,
              v130);
          }
        }
      }
      v39 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C0205DE0;
      v40 = *(int **)(a5 + 16);
      v144 = *(_WORD *)(v16 + 160);
      v41 = *(int ***)(*(_QWORD *)a5 + 16LL);
      v42 = *(_DWORD *)(v35 + 24);
      v43 = 2058;
      v146 = v42;
      v44 = *v41;
      v45 = *(struct _KPROCESS **)(v16 + 40);
      v151 = (__int64)v44;
      if ( qword_1C0205DE0 )
      {
        if ( *(_WORD *)(a4 + 24) == 2 )
        {
          if ( v45 )
          {
            ProcessId = (unsigned int)PsGetProcessId(v45);
            v44 = (int *)v151;
            v187[0] = ProcessId;
            v42 = v146;
          }
          else
          {
            v187[0] = 0;
          }
          v132 = *v44;
          v133 = 28LL;
          v187[1] = v42;
          v134 = v187;
          v189 = v144;
          v187[3] = v132;
          v135 = *v40;
          v188 = a8;
          v187[2] = v135;
          v190 = 0LL;
        }
        else
        {
          if ( dword_1C0205A90 != 6 )
            v43 = 2074;
          if ( v45 )
          {
            v136 = (unsigned int)PsGetProcessId(v45);
            v44 = (int *)v151;
            v191[0] = v136;
            v42 = v146;
          }
          else
          {
            v191[0] = 0;
          }
          v191[1] = v42;
          v133 = 52LL;
          v191[6] = *v44;
          v191[2] = *v40;
          v191[7] = v44[1];
          v191[3] = v40[1];
          v191[8] = v44[2];
          v191[4] = v40[2];
          v137 = v44[3];
          v134 = v191;
          v191[9] = v137;
          v191[5] = v40[3];
          v193 = v144;
          v192 = a8;
          v194 = 0LL;
        }
        v39(v43, v134, v133, 0LL);
      }
      v46 = v155;
      if ( *(_DWORD *)v155 != -1 )
        *(_DWORD *)(v152 + 128) |= 0x10000u;
      v47 = (_QWORD *)v19;
      v48 = a14;
      v49 = v153;
      v50 = v46[10];
      if ( !*((_BYTE *)v46 + 25) )
        v48 = 0;
      v51 = *(_QWORD *)(v16 + 64);
      if ( !*((_BYTE *)v46 + 25) )
        v49 = 0LL;
      v205 = v48;
      v153 = v49;
      v140 = v50;
      if ( !v142 || v49 || *(_QWORD *)(v19 + 168) )
        goto LABEL_51;
      v26 = *(_WORD *)(a4 + 24) == 2;
      v149 = EQoSPolicyEpoch;
      if ( v26 )
      {
        if ( (unsigned int)KfdIsLayerEmpty(66LL) )
          goto LABEL_41;
      }
      else if ( (unsigned int)KfdIsLayerEmpty(67LL) )
      {
LABEL_41:
        if ( v51 == -640
          || *(_DWORD *)(v51 + 660) == v149 && !*(_QWORD *)(v51 + 664) && (*(_DWORD *)(v51 + 656) & 0x10) != 0 )
        {
          v166[0] = v19;
          v52 = 0LL;
          v168 = 0;
          v166[3] = v157;
          v166[5] = v142;
          v166[2] = &v145;
          v169 = v140;
          v167 = v148;
          v172 = v147;
          v170 = 17;
          v171 = 8LL;
          v173 = 0LL;
          v166[1] = v51;
          v174 = 0LL;
          v166[4] = a5;
          v175 = 0LL;
          v176 = 0LL;
          v177 = 0LL;
          v178 = 0LL;
          v179 = 0LL;
          v180 = 0LL;
          do
          {
            if ( !(unsigned __int8)WfpAleFastUdpInspection(
                                     (PKSPIN_LOCK)v51,
                                     v145,
                                     SHIWORD(v145),
                                     1,
                                     v141,
                                     (__int64)v47,
                                     0) )
              break;
            v52 = v47;
            v47 = (_QWORD *)*v47;
          }
          while ( v47 );
          v19 = v158;
          if ( v52 )
          {
            *v52 = 0LL;
            LOBYTE(v53) = 1;
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a4 + 48) + 24LL))(
              *(_QWORD *)(a4 + 40),
              v53,
              v166);
          }
        }
      }
      v50 = v140;
LABEL_51:
      if ( v47 )
      {
        memset(v185, 0, 0xC8uLL);
        LODWORD(v185[9]) = v205;
        v185[3] = v157;
        LOWORD(v185[7]) = 17;
        v185[2] = &v145;
        v185[5] = v142;
        v65 = v50;
        v66 = v148;
        HIDWORD(v185[6]) = v65;
        HIDWORD(v185[8]) = v147;
        v185[10] = v153;
        v185[1] = v51;
        HIDWORD(v185[7]) = 8;
        v185[4] = a5;
        do
        {
          v185[0] = v47;
          v67 = v47;
          if ( v47[20] || v47[40] )
          {
            LOWORD(v185[6]) = -1;
          }
          else
          {
            LOWORD(v185[6]) = v66;
            LOWORD(v185[8]) = 0;
          }
          v47 = (_QWORD *)*v47;
          *v67 = 0LL;
          (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(a4 + 48) + 16LL))(*(_QWORD *)(a4 + 40), v185);
        }
        while ( v47 );
        v19 = v158;
        v16 = v160;
      }
      v18 = 259;
      goto LABEL_53;
    }
    *(_DWORD *)(v19 + 140) = v18;
LABEL_170:
    v20 = v142;
    goto LABEL_54;
  }
  if ( (*(_DWORD *)(v16 + 20) & 0x80u) != 0 && !*(_DWORD *)(a16 + 4) )
  {
    v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 288LL))(a5);
    v142 = v20;
    goto LABEL_6;
  }
  memset(v186, 0, 0x88uLL);
  v163[0] = a5;
  v156 = 0;
  v164 = 0LL;
  v163[2] = v186;
  v163[1] = v157;
  v18 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(a4 + 48) + 80LL))(v163);
  if ( v18 < 0 )
  {
    if ( (byte_1C0206D42 & 4) == 0 )
      goto LABEL_53;
    v88 = *(_QWORD *)(v16 + 32);
    LOBYTE(v71) = v88 != a4;
    v89 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(v88 + 24),
                              v71,
                              1,
                              *(_QWORD *)(a5 + 16),
                              *(_DWORD *)(a5 + 8),
                              a8);
    v152 = (__int64)v89;
    if ( dword_1C01FECA4 == 1 )
    {
      v198 = 0LL;
      if ( (byte_1C0206D42 & 4) != 0 )
      {
        if ( (*(_DWORD *)(v16 + 20) & 0x20) != 0 )
          v90 = 23;
        else
          v90 = *(_WORD *)(*(_QWORD *)(v16 + 32) + 24LL);
        v91 = *v89;
        v198 = 0LL;
        v197 = v16;
        v92 = SOCKADDR_SIZE(v91);
        LOBYTE(v93) = (_DWORD)v93 != 0;
        v94 = v92;
        InetFormatLocalSockAddrAtDispatchLevel(v95, v93, *(_QWORD *)(v16 + 96), *(unsigned __int16 *)(v16 + 160));
        v96 = SOCKADDR_SIZE(v90);
        McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_SEND_MESSAGES_PATH_AF_FAILURE,
          (unsigned int)&v197,
          v16,
          v96,
          v97,
          v94,
          v152,
          v18);
        goto LABEL_53;
      }
    }
    goto LABEL_170;
  }
  v72 = v164;
  v156 = v164;
  *(_BYTE *)(a16 + 23) = LOBYTE(v186[15]) != 0;
  v73 = v72 || BYTE1(v186[15]) && *(_WORD *)(a4 + 24) == 23;
  v20 = v186[14];
  *(_BYTE *)(a16 + 24) = v73;
  v142 = v20;
  if ( v20 )
  {
    if ( (*(_DWORD *)(v16 + 20) & 0x80u) != 0 || (unsigned int)NlppNextHopAddressType(v20) != 4 )
    {
      v22 = 0;
      goto LABEL_6;
    }
    if ( (byte_1C0206D42 & 4) != 0 )
    {
      v110 = *(_QWORD *)(v16 + 32);
      LOBYTE(v109) = v110 != a4;
      v111 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                 *(unsigned __int16 *)(v110 + 24),
                                 v109,
                                 1,
                                 *(_QWORD *)(a5 + 16),
                                 *(_DWORD *)(a5 + 8),
                                 a8);
      v112 = (__int64)v111;
      if ( dword_1C01FECA4 == 1 && (v202 = 0LL, (byte_1C0206D42 & 4) != 0) )
      {
        if ( (*(_DWORD *)(v16 + 20) & 0x20) != 0 )
          v113 = 23;
        else
          v113 = *(_WORD *)(*(_QWORD *)(v16 + 32) + 24LL);
        v114 = *v111;
        v202 = 0LL;
        v201 = v16;
        v115 = SOCKADDR_SIZE(v114);
        LOBYTE(v116) = (_DWORD)v116 != 0;
        v117 = v115;
        InetFormatLocalSockAddrAtDispatchLevel(v118, v116, *(_QWORD *)(v16 + 96), *(unsigned __int16 *)(v16 + 160));
        v119 = SOCKADDR_SIZE(v113);
        McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
          (unsigned int)&v201,
          v16,
          v119,
          v120,
          v117,
          v112,
          0);
        v20 = v142;
      }
      else
      {
        v20 = v142;
      }
    }
    v18 = -1073741790;
  }
  else
  {
    if ( (byte_1C0206D42 & 4) != 0 )
    {
      v98 = *(_QWORD *)(v16 + 32);
      LOBYTE(v71) = v98 != a4;
      v99 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                *(unsigned __int16 *)(v98 + 24),
                                v71,
                                1,
                                *(_QWORD *)(a5 + 16),
                                *(_DWORD *)(a5 + 8),
                                a8);
      v100 = (__int64)v99;
      if ( dword_1C01FECA4 == 1 && (v200 = 0LL, (byte_1C0206D42 & 4) != 0) )
      {
        if ( (*(_DWORD *)(v16 + 20) & 0x20) != 0 )
          v101 = 23;
        else
          v101 = *(_WORD *)(*(_QWORD *)(v16 + 32) + 24LL);
        v102 = *v99;
        v200 = 0LL;
        v199 = v16;
        v103 = SOCKADDR_SIZE(v102);
        LOBYTE(v104) = (_DWORD)v104 != 0;
        v105 = v103;
        InetFormatLocalSockAddrAtDispatchLevel(v106, v104, *(_QWORD *)(v16 + 96), *(unsigned __int16 *)(v16 + 160));
        v107 = SOCKADDR_SIZE(v101);
        McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
          (unsigned int)&v199,
          v16,
          v107,
          v108,
          v105,
          v100,
          0);
        v20 = 0LL;
      }
      else
      {
        v20 = 0LL;
      }
    }
    v18 = -1073741251;
  }
LABEL_54:
  if ( a5 )
  {
    v54 = *(_QWORD *)(a4 + 48);
    v162[1] = 0LL;
    v162[0] = a5;
    (*(void (__fastcall **)(_QWORD *))(v54 + 72))(v162);
    v20 = v142;
  }
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 128LL))(v20);
  v55 = v161;
  if ( v161 )
  {
    if ( v18 == 259 && v161 != *(_QWORD *)(v16 + 96) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v16, &LockHandle);
      while ( *(_DWORD *)(v16 + 8) )
        ;
      v138 = *(_QWORD *)(v16 + 96);
      *(_QWORD *)(v16 + 96) = v55;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v55 = v138;
    }
    v75 = *(_QWORD *)(v16 + 104);
    v183 = v55;
    v182 = 0LL;
    v181 = *(_QWORD *)(v75 + 40);
    v76 = *(_QWORD *)(v75 + 48);
    v184 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v76 + 152))(&v181);
  }
  if ( a4 != *(_QWORD *)(v16 + 104) )
  {
    if ( a4 )
    {
      v74 = *(_QWORD *)(a4 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v74
                                        + (unsigned int)(*(_DWORD *)(v74 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v74 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v74 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(a4);
      }
    }
  }
  if ( v18 == 259 )
    return (unsigned int)v18;
  if ( !v19 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 16), 0xFFFFFFFF) == 1 )
    {
      v139 = (_QWORD *)(v16 + 200);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v139);
      }
      else
      {
        *v139 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v16 + 200);
      }
    }
    return (unsigned int)v18;
  }
  NetioDereferenceNetBufferListChain(v19, 0LL);
  return 259LL;
}
