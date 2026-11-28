/*
 * XREFs of UdpSendMessagesOnPath @ 0x1C0053CE0
 * Callers:
 *     UdpSendMessages @ 0x1C0053590 (UdpSendMessages.c)
 * Callees:
 *     WfpAleFastUdpInspection @ 0x1C0029910 (WfpAleFastUdpInspection.c)
 *     NlppNextHopAddressType @ 0x1C002ED98 (NlppNextHopAddressType.c)
 *     UdpSegmentMessage @ 0x1C0054F50 (UdpSegmentMessage.c)
 *     InetQueryPathInfoAf @ 0x1C00662BC (InetQueryPathInfoAf.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C00C28FC (InetChecksumPseudoHeaderAf.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C8770 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qpqbr2qbr4qqqx @ 0x1C00D64A0 (McTemplateK0qpqbr2qbr4qqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0131D9C (TcpipEtwTransferActivity.c)
 *     McTemplateK0pqqqbr3qbr5q @ 0x1C01362F0 (McTemplateK0pqqqbr3qbr5q.c)
 *     McTemplateK0pqbr1qbr3q @ 0x1C01501D4 (McTemplateK0pqbr1qbr3q.c)
 *     UdpQueryOffloadSupport @ 0x1C01504C4 (UdpQueryOffloadSupport.c)
 *     InetCleanupAf @ 0x1C01BE91C (InetCleanupAf.c)
 */

__int64 __fastcall UdpSendMessagesOnPath(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        __int16 a8,
        _QWORD *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        unsigned int a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // r12
  __int64 v17; // r14
  unsigned __int16 v18; // bx
  char v20; // r15
  int PathInfoAf; // esi
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  ADDRESS_FAMILY *v27; // r15
  int v28; // edx
  ADDRESS_FAMILY *v29; // r12
  __int64 v30; // rcx
  UCHAR v31; // al
  int v32; // edx
  int v33; // r10d
  __int64 v34; // r15
  __int64 v35; // r10
  int v36; // eax
  unsigned int v37; // r15d
  __int64 v38; // r11
  __int64 v39; // r9
  __int64 v40; // r8
  _DWORD *v41; // rbx
  unsigned __int64 v42; // rcx
  int v43; // edx
  _DWORD *v44; // rdx
  int v45; // edx
  __int64 v46; // rcx
  ADDRESS_FAMILY *v47; // rax
  __int64 v48; // r12
  ADDRESS_FAMILY v49; // r15
  ADDRESS_FAMILY v50; // cx
  UCHAR v51; // al
  __int64 v52; // rdx
  int v53; // ebx
  __int64 v54; // r10
  UCHAR v55; // al
  __int64 v56; // r8
  bool v57; // zf
  bool v58; // al
  __int64 v59; // rcx
  ADDRESS_FAMILY *v60; // rax
  __int64 v61; // rsi
  ADDRESS_FAMILY v62; // r15
  ADDRESS_FAMILY v63; // cx
  UCHAR v64; // al
  __int64 v65; // rdx
  int v66; // ebx
  __int64 v67; // r10
  UCHAR v68; // al
  __int64 v69; // r8
  __int64 v70; // rcx
  ADDRESS_FAMILY *v71; // rax
  __int64 v72; // rsi
  ADDRESS_FAMILY v73; // r15
  ADDRESS_FAMILY v74; // cx
  UCHAR v75; // al
  __int64 v76; // rdx
  int v77; // ebx
  __int64 v78; // r10
  UCHAR v79; // al
  __int64 v80; // r8
  unsigned __int64 v81; // rax
  unsigned __int64 v82; // rcx
  __int64 v83; // rdx
  int v84; // eax
  unsigned int v85; // eax
  unsigned int v86; // eax
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 v89; // rax
  __int64 v90; // r10
  _BYTE *v91; // rax
  __int64 v92; // r15
  int v93; // r9d
  __int64 v94; // rcx
  _QWORD *v95; // r10
  _QWORD *v96; // rbx
  __int64 v97; // rax
  __int64 v98; // r12
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rcx
  ADDRESS_FAMILY *v102; // rbx
  __int64 *v103; // r15
  int v104; // edx
  ADDRESS_FAMILY *v105; // rsi
  ADDRESS_FAMILY v106; // cx
  UCHAR v107; // al
  int v108; // r8d
  char v109; // r9
  int *v110; // rsi
  unsigned int v111; // ebx
  __int64 v112; // rax
  int **v113; // rcx
  int v114; // eax
  void (__fastcall *v115)(__int64, __int64 *, __int64, _QWORD, __int64 (__fastcall *)(), _QWORD); // r12
  int *v116; // r15
  struct _KPROCESS *v117; // rcx
  int v118; // ecx
  int v119; // ecx
  unsigned int v120; // ecx
  __int64 v121; // rax
  __int64 v122; // r15
  unsigned __int16 v123; // si
  __int64 v124; // r13
  _QWORD *v125; // rbx
  int v126; // r12d
  int v127; // eax
  __int16 v128; // si
  _QWORD *v129; // rax
  _QWORD *v130; // rsi
  __int64 v131; // rdx
  __int64 v132; // rax
  __int64 v133; // r12
  __int64 v134; // rbx
  __int64 v135; // rcx
  __int64 v136; // rax
  __int64 v137; // rcx
  _QWORD *v139; // rdx
  __int64 (__fastcall *BugCheckOnFailure)(); // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  unsigned __int16 v142; // [rsp+80h] [rbp-80h]
  char v143; // [rsp+82h] [rbp-7Eh]
  unsigned int v144; // [rsp+90h] [rbp-70h]
  int v145; // [rsp+98h] [rbp-68h]
  __int16 v146; // [rsp+98h] [rbp-68h]
  int v147; // [rsp+9Ch] [rbp-64h] BYREF
  int v148; // [rsp+A0h] [rbp-60h]
  int v149; // [rsp+A4h] [rbp-5Ch]
  int v150; // [rsp+A8h] [rbp-58h] BYREF
  int v151; // [rsp+ACh] [rbp-54h]
  _DWORD *v152; // [rsp+B0h] [rbp-50h]
  __int64 v153; // [rsp+B8h] [rbp-48h]
  __int64 v154; // [rsp+C0h] [rbp-40h]
  __int64 v155; // [rsp+C8h] [rbp-38h] BYREF
  int v156; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v157; // [rsp+D8h] [rbp-28h]
  __int64 v158; // [rsp+E0h] [rbp-20h]
  __int64 v159; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD *v160; // [rsp+F0h] [rbp-10h]
  __int64 v161; // [rsp+F8h] [rbp-8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v163[2]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v164; // [rsp+128h] [rbp+28h] BYREF
  __int128 v165; // [rsp+130h] [rbp+30h]
  __int64 v166; // [rsp+140h] [rbp+40h]
  __int128 v167; // [rsp+148h] [rbp+48h]
  _QWORD v168[28]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v169[6]; // [rsp+240h] [rbp+140h] BYREF
  __int16 v170; // [rsp+270h] [rbp+170h]
  __int16 v171; // [rsp+272h] [rbp+172h]
  int v172; // [rsp+274h] [rbp+174h]
  __int16 v173; // [rsp+278h] [rbp+178h]
  __int16 v174; // [rsp+27Ah] [rbp+17Ah]
  int v175; // [rsp+27Ch] [rbp+17Ch]
  int v176; // [rsp+280h] [rbp+180h]
  int v177; // [rsp+284h] [rbp+184h]
  _BYTE v178[144]; // [rsp+288h] [rbp+188h] BYREF
  _QWORD v179[17]; // [rsp+320h] [rbp+220h] BYREF
  __int64 v180; // [rsp+3B0h] [rbp+2B0h] BYREF
  __int64 v181; // [rsp+3B8h] [rbp+2B8h]
  _QWORD v182[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int64 v183; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int64 v184; // [rsp+3D8h] [rbp+2D8h]
  __int64 v185; // [rsp+3E0h] [rbp+2E0h]
  __int64 v186; // [rsp+3E8h] [rbp+2E8h]
  __int64 v187; // [rsp+3F0h] [rbp+2F0h]
  _QWORD v188[2]; // [rsp+3F8h] [rbp+2F8h] BYREF
  __int64 v189; // [rsp+408h] [rbp+308h] BYREF
  __int64 v190; // [rsp+410h] [rbp+310h]
  __int64 v191; // [rsp+418h] [rbp+318h] BYREF
  __int64 v192; // [rsp+420h] [rbp+320h]
  __int64 v193; // [rsp+428h] [rbp+328h] BYREF
  __int64 v194; // [rsp+430h] [rbp+330h]
  __int64 v195; // [rsp+438h] [rbp+338h] BYREF
  __int64 v196; // [rsp+440h] [rbp+340h]
  __int64 v197; // [rsp+448h] [rbp+348h] BYREF
  __int64 v198; // [rsp+450h] [rbp+350h]
  unsigned int v199; // [rsp+508h] [rbp+408h]

  v16 = a5;
  v17 = a4;
  v18 = a8;
  v20 = a2;
  v154 = a13;
  PathInfoAf = a1;
  v161 = a6;
  v152 = a7;
  v160 = a9;
  v158 = a12;
  v155 = a4;
  v143 = a2;
  v147 = 0;
  v145 = 0;
  v149 = 0;
  if ( (int)a1 < 0 )
    goto LABEL_162;
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3)
    || (v22 = *(_QWORD *)a5, !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 80LL)) )
  {
    if ( a14 )
    {
      v35 = v154;
      v36 = 0;
      v37 = a14;
      if ( *(_WORD *)(v17 + 24) != 2 )
        v36 = 41;
      PathInfoAf = 0;
      if ( a14 >= 0x10 )
      {
        do
        {
          v38 = v35;
          v39 = v35;
          if ( *(_QWORD *)v35 < 0x10uLL )
            break;
          v40 = *(_QWORD *)v35 - 16LL;
          v41 = (_DWORD *)(v35 + 16);
          v42 = (v40 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
          if ( v42 < 0x10 || v37 < v42 )
            break;
          v43 = *(_DWORD *)(v35 + 8);
          v35 += ((v40 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
          v37 -= (v40 + 23) & 0xFFFFFFF8;
          if ( v43 == v36 && (*(_DWORD *)(v39 + 12) == 1 || *(_DWORD *)(v39 + 12) == 32) )
          {
            *(_BYTE *)(a16 + 19) = 1;
            v43 = *(_DWORD *)(v38 + 8);
          }
          if ( v43 == 0xFFFF )
          {
            if ( *(_DWORD *)(v39 + 12) == 12299 )
            {
              if ( v40 == 4 )
              {
                if ( *v41 == -1 )
                {
                  PathInfoAf = -1073741811;
                }
                else if ( *(_QWORD *)(a3 + 320) )
                {
                  *(_DWORD *)a16 = *v41;
                }
              }
              else
              {
                PathInfoAf = -1073741811;
              }
            }
            else if ( *(_DWORD *)(v39 + 12) == 12300 )
            {
              if ( v40 == 4 )
                *(_DWORD *)(a16 + 4) = *v41;
              else
                PathInfoAf = -1073741811;
            }
            else
            {
              PathInfoAf = -1073741811;
            }
          }
          else
          {
            *(_BYTE *)(a16 + 20) = 1;
          }
        }
        while ( v37 >= 0x10 );
        v17 = v155;
        v16 = a5;
        v18 = a8;
      }
      if ( PathInfoAf < 0 )
        goto LABEL_65;
      v20 = v143;
    }
    if ( v20 )
    {
      LODWORD(v44) = (_DWORD)v152;
    }
    else
    {
      if ( (*(_DWORD *)(a3 + 20) & 0x80u) != 0 && !*(_DWORD *)(a16 + 4) )
      {
        v44 = (_DWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v17 + 48) + 296LL))(v16);
        v152 = v44;
        goto LABEL_77;
      }
      memset(v179, 0, sizeof(v179));
      PathInfoAf = InetQueryPathInfoAf(v17, v16, v158, (unsigned int)v179, (__int64)&v156);
      if ( PathInfoAf < 0 )
      {
        if ( (byte_1C020ACB2 & 4) == 0 )
          goto LABEL_9;
        v46 = *(_QWORD *)(a3 + 32);
        LOBYTE(v45) = v46 != v17;
        v47 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                  *(unsigned __int16 *)(v46 + 24),
                                  v45,
                                  1,
                                  *(_QWORD *)(v16 + 16),
                                  *(_DWORD *)(v16 + 8),
                                  v18);
        v48 = (__int64)v47;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        {
          v16 = a5;
          v34 = 0LL;
          goto LABEL_163;
        }
        v194 = 0LL;
        if ( (byte_1C020ACB2 & 4) != 0 )
        {
          if ( (*(_DWORD *)(a3 + 20) & 0x20) != 0 )
            v49 = 23;
          else
            v49 = *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL);
          v50 = *v47;
          v194 = 0LL;
          v193 = a3;
          v51 = SOCKADDR_SIZE(v50);
          LOBYTE(v52) = (_DWORD)v52 != 0;
          v53 = v51;
          InetFormatLocalSockAddrAtDispatchLevel(v54, v52, *(_QWORD *)(a3 + 96), *(unsigned __int16 *)(a3 + 128));
          v55 = SOCKADDR_SIZE(v49);
          McTemplateK0pqbr1qbr3q(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_SEND_MESSAGES_PATH_AF_FAILURE,
            (unsigned int)&v193,
            a3,
            v55,
            v56,
            v53,
            v48,
            PathInfoAf);
          v16 = a5;
          v34 = 0LL;
          goto LABEL_163;
        }
        v16 = a5;
LABEL_162:
        v34 = 0LL;
        goto LABEL_163;
      }
      v57 = v156 == 0;
      *(_BYTE *)(a16 + 18) = LOBYTE(v179[15]) != 0;
      v58 = !v57 || *(_WORD *)(v17 + 24) == 23 && BYTE1(v179[15]);
      v44 = (_DWORD *)v179[14];
      *(_BYTE *)(a16 + 19) = v58;
      v152 = v44;
      if ( !v44 )
      {
        if ( (byte_1C020ACB2 & 4) != 0 )
        {
          v59 = *(_QWORD *)(a3 + 32);
          LOBYTE(v44) = v59 != v17;
          v60 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v59 + 24),
                                    (_DWORD)v44,
                                    1,
                                    *(_QWORD *)(v16 + 16),
                                    *(_DWORD *)(v16 + 8),
                                    v18);
          v61 = (__int64)v60;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v196 = 0LL;
            if ( (byte_1C020ACB2 & 4) != 0 )
            {
              if ( (*(_DWORD *)(a3 + 20) & 0x20) != 0 )
                v62 = 23;
              else
                v62 = *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL);
              v63 = *v60;
              v196 = 0LL;
              v195 = a3;
              v64 = SOCKADDR_SIZE(v63);
              LOBYTE(v65) = (_DWORD)v65 != 0;
              v66 = v64;
              InetFormatLocalSockAddrAtDispatchLevel(v67, v65, *(_QWORD *)(a3 + 96), *(unsigned __int16 *)(a3 + 128));
              v68 = SOCKADDR_SIZE(v62);
              McTemplateK0pqbr1qbr3q(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
                (unsigned int)&v195,
                a3,
                v68,
                v69,
                v66,
                v61,
                0);
            }
          }
        }
        PathInfoAf = -1073741251;
LABEL_65:
        v34 = 0LL;
        goto LABEL_163;
      }
      if ( (*(_DWORD *)(a3 + 20) & 0x80u) == 0 && (unsigned int)NlppNextHopAddressType(v44) == 4 )
      {
        if ( (byte_1C020ACB2 & 4) != 0 )
        {
          v70 = *(_QWORD *)(a3 + 32);
          LOBYTE(v44) = v70 != v17;
          v71 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v70 + 24),
                                    (_DWORD)v44,
                                    1,
                                    *(_QWORD *)(v16 + 16),
                                    *(_DWORD *)(v16 + 8),
                                    v18);
          v72 = (__int64)v71;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v198 = 0LL;
            if ( (byte_1C020ACB2 & 4) != 0 )
            {
              if ( (*(_DWORD *)(a3 + 20) & 0x20) != 0 )
                v73 = 23;
              else
                v73 = *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL);
              v74 = *v71;
              v198 = 0LL;
              v197 = a3;
              v75 = SOCKADDR_SIZE(v74);
              LOBYTE(v76) = (_DWORD)v76 != 0;
              v77 = v75;
              InetFormatLocalSockAddrAtDispatchLevel(v78, v76, *(_QWORD *)(a3 + 96), *(unsigned __int16 *)(a3 + 128));
              v79 = SOCKADDR_SIZE(v73);
              McTemplateK0pqbr1qbr3q(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
                (unsigned int)&v197,
                a3,
                v79,
                v80,
                v77,
                v72,
                0);
            }
          }
        }
        v34 = 0LL;
        PathInfoAf = -1073741790;
        goto LABEL_163;
      }
    }
LABEL_77:
    v81 = *(unsigned int *)(a16 + 4);
    if ( (_DWORD)v81 )
    {
      v82 = 65527LL;
      if ( *(_WORD *)(v17 + 24) != 23 )
        v82 = 65507LL;
      if ( v81 > v82 )
      {
        v34 = 0LL;
        PathInfoAf = -1073741811;
        goto LABEL_163;
      }
      UdpQueryOffloadSupport(a3, v17, v16, (_DWORD)v44, v18, a16);
      if ( *(_DWORD *)(a16 + 12) && !v20 )
        *(_WORD *)(a16 + 16) = InetChecksumPseudoHeaderAf(
                                 v17,
                                 **(_QWORD **)(*(_QWORD *)v16 + 16LL),
                                 *(_QWORD *)(v16 + 16),
                                 17LL);
    }
    if ( (*(_DWORD *)(a3 + 20) & 0x40) == 0 || *(_WORD *)(v17 + 24) == 23 )
    {
      v151 = 6;
    }
    else
    {
      LOWORD(v151) = -1;
      *(_WORD *)(a16 + 16) = 0;
    }
    v83 = *(unsigned __int16 *)(a3 + 128);
    LOWORD(v147) = *(_WORD *)(a3 + 128);
    HIWORD(v147) = v18;
    if ( v20 )
    {
      v57 = *(_WORD *)(v17 + 24) == 23;
      v148 = *(_DWORD *)(a3 + 244);
      if ( v57 )
        v149 = *(_DWORD *)(a3 + 280);
    }
    else
    {
      v84 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
              *(unsigned __int16 *)(v17 + 24),
              v83,
              v18);
      v57 = *(_WORD *)(v17 + 24) == 23;
      v148 = *(_DWORD *)(v16 + 12) ^ v84;
      if ( v57 )
      {
        v85 = RtlCompute37Hash(
                *(unsigned int *)(a3 + 284),
                *(_QWORD *)(*(_QWORD *)v16 + 16LL),
                *(unsigned __int16 *)(v17 + 72));
        v86 = RtlCompute37Hash(v85, v16 + 16, *(unsigned __int16 *)(v17 + 72));
        v149 = RtlCompute37Hash(v86, (char *)&v147 + 2, 2LL);
      }
    }
    *(_QWORD *)Priority = 0LL;
    BugCheckOnFailure = UdpSendMessagesDatagramsComplete;
    v88 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(qword_1C020B1F0, 80LL, 8LL);
    v153 = v88;
    v89 = v88 + 8;
    v157 = v88 + 8;
    if ( v88 )
    {
      v90 = *(_QWORD *)(*(_QWORD *)v89 + 32LL);
      if ( (*(_BYTE *)(v90 + 10) & 5) != 0 )
      {
        *(_BYTE *)(*(_QWORD *)(v90 + 24) + 80LL) = 0;
      }
      else
      {
        v91 = MmMapLockedPagesSpecifyCache((PMDL)v90, 0, MmCached, 0LL, 0, 0x40000010u);
        v88 = v153;
        v91[80] = 0;
      }
      v89 = v157;
    }
    else
    {
      v157 = 8LL;
    }
    v155 = v88;
    if ( !v88 )
    {
      v34 = 0LL;
      PathInfoAf = -1073741670;
      goto LABEL_163;
    }
    v159 = v89;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v92 = a15;
      if ( a15 )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          TcpipEtwTransferActivity(a15, a3, 11LL);
          v88 = v153;
        }
        v93 = 26;
        v145 = 26;
      }
      else
      {
        v93 = 27;
        v92 = a3;
        v145 = 27;
      }
    }
    else
    {
      v92 = 0LL;
      v93 = 0;
    }
    v94 = *(_QWORD *)(v88 + 16);
    PathInfoAf = 0;
    v95 = v160;
    v96 = v160;
    v97 = *(unsigned __int16 *)(v94 + 10);
    v98 = v97 + v94 + 24;
    *(_QWORD *)(v97 + v94 + 16) = v98;
    *(_QWORD *)v98 = a10;
    *(_QWORD *)(v98 + 8) = a11;
    *(_QWORD *)(v98 + 16) = a3;
    *(_QWORD *)(v98 + 24) = 0LL;
    *(_QWORD *)(v98 + 32) = v88;
    *(_QWORD *)(v98 + 40) = 1LL;
    *(_DWORD *)(v98 + 48) = *(_DWORD *)a16;
    LODWORD(v87) = HIDWORD(KeGetPcr()[1].LockArray);
    v144 = v87;
    v150 = 0;
    if ( v96 )
    {
      do
      {
        PathInfoAf = UdpSegmentMessage(
                       (_DWORD)v96,
                       v98,
                       (unsigned int)&v155,
                       (unsigned int)&v159,
                       a3,
                       v17,
                       *(_WORD *)(a3 + 128),
                       a8,
                       v148,
                       a16,
                       v96 == v95,
                       *(_BYTE *)(a5 + 41) & 1,
                       (__int64)&v150,
                       v87,
                       v92,
                       v93);
        if ( PathInfoAf < 0 )
          break;
        v96 = (_QWORD *)*v96;
        v87 = v144;
        v93 = v145;
        v95 = v160;
      }
      while ( v96 );
      v88 = v153;
    }
    if ( v159 == v157 )
    {
      v16 = a5;
      v34 = v88;
      *(_DWORD *)(v88 + 140) = PathInfoAf;
      goto LABEL_163;
    }
    if ( (byte_1C020ACB2 & 8) != 0 )
    {
      v99 = *(_QWORD *)(a3 + 32);
      LOBYTE(v87) = v99 != v17;
      v100 = InetFormatLocalSockAddrAtDispatchLevel(v99, v87, *(_QWORD *)(a3 + 96), *(unsigned __int16 *)(a3 + 128));
      v101 = *(_QWORD *)(a3 + 32);
      v102 = (ADDRESS_FAMILY *)v100;
      v103 = (__int64 *)a5;
      LOBYTE(v104) = v101 != v17;
      v105 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                 *(unsigned __int16 *)(v101 + 24),
                                 v104,
                                 1,
                                 *(_QWORD *)(a5 + 16),
                                 *(_DWORD *)(a5 + 8),
                                 a8);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        v191 = 0LL;
        v192 = 0LL;
        if ( (byte_1C020ACB2 & 8) != 0 )
        {
          PsGetProcessId(*(PEPROCESS *)(a3 + 40));
          v106 = *v105;
          v191 = a3;
          v192 = 0LL;
          SOCKADDR_SIZE(v106);
          v107 = SOCKADDR_SIZE(*v102);
          McTemplateK0pqqqbr3qbr5q(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES,
            (unsigned int)&v191,
            a3,
            v150,
            *(_DWORD *)(v98 + 24),
            v107,
            (__int64)v102,
            v108,
            (__int64)v105,
            v109);
        }
      }
    }
    else
    {
      v103 = (__int64 *)a5;
    }
    v110 = (int *)v103[2];
    v111 = 2058;
    v146 = *(_WORD *)(a3 + 128);
    v112 = *v103;
    v180 = 0LL;
    v181 = 0LL;
    memset(v182, 0, 12);
    v113 = *(int ***)(v112 + 16);
    v114 = *(_DWORD *)(v98 + 24);
    v115 = (void (__fastcall *)(__int64, __int64 *, __int64, _QWORD, __int64 (__fastcall *)(), _QWORD))qword_1C0209D60;
    v148 = v114;
    v116 = *v113;
    v117 = *(struct _KPROCESS **)(a3 + 40);
    v183 = 0LL;
    v184 = 0LL;
    v185 = 0LL;
    v186 = 0LL;
    v187 = 0LL;
    memset(v188, 0, 12);
    if ( qword_1C0209D60 )
    {
      if ( *(_WORD *)(v17 + 24) == 2 )
      {
        if ( v117 )
        {
          LODWORD(v180) = (unsigned int)PsGetProcessId(v117);
          v114 = v148;
        }
        v118 = *v116;
        HIDWORD(v180) = v114;
        HIDWORD(v181) = v118;
        v119 = *v110;
        WORD1(v182[0]) = v146;
        LODWORD(v181) = v119;
        LOWORD(v182[0]) = a8;
        *(_QWORD *)((char *)v182 + 4) = 0LL;
        v115(2058LL, &v180, 28LL, 0LL, BugCheckOnFailure, *(_QWORD *)Priority);
      }
      else
      {
        if ( dword_1C0209A10 != 6 )
          v111 = 2074;
        if ( v117 )
        {
          LODWORD(v183) = (unsigned int)PsGetProcessId(v117);
          v114 = v148;
        }
        HIDWORD(v183) = v114;
        LODWORD(v186) = *v116;
        LODWORD(v184) = *v110;
        HIDWORD(v186) = v116[1];
        HIDWORD(v184) = v110[1];
        LODWORD(v187) = v116[2];
        LODWORD(v185) = v110[2];
        HIDWORD(v187) = v116[3];
        HIDWORD(v185) = v110[3];
        WORD1(v188[0]) = v146;
        LOWORD(v188[0]) = a8;
        *(_QWORD *)((char *)v188 + 4) = 0LL;
        v115(v111, &v183, 52LL, 0LL, BugCheckOnFailure, *(_QWORD *)Priority);
      }
    }
    if ( *(_DWORD *)a16 != -1 )
      *(_DWORD *)(v155 + 128) |= 0x10000u;
    v120 = a14;
    v121 = v154;
    v122 = *(_QWORD *)(a3 + 64);
    if ( !*(_BYTE *)(a16 + 20) )
    {
      v120 = 0;
      v121 = 0LL;
    }
    v199 = v120;
    v123 = *(_WORD *)(a16 + 16);
    v124 = v153;
    v125 = (_QWORD *)v153;
    v154 = v121;
    v142 = v123;
    if ( !v152 || v121 || *(_QWORD *)(v153 + 168) )
      goto LABEL_139;
    v126 = EQoSPolicyEpoch;
    if ( *(_WORD *)(v17 + 24) == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_139;
    }
    else if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
    {
      goto LABEL_139;
    }
    if ( v122 == -640
      || *(_DWORD *)(v122 + 660) == v126 && !*(_QWORD *)(v122 + 664) && (*(_DWORD *)(v122 + 656) & 0x10) != 0 )
    {
      v171 = 0;
      v174 = 0;
      v130 = 0LL;
      v176 = 0;
      memset(v178, 0, sizeof(v178));
      v16 = a5;
      v169[3] = v158;
      v169[5] = v152;
      v173 = 17;
      v169[2] = &v147;
      v172 = v142;
      v170 = v151;
      v169[0] = v124;
      v177 = v149;
      v169[1] = v122;
      v169[4] = a5;
      v175 = 8;
      do
      {
        if ( !WfpAleFastUdpInspection(
                (KSPIN_LOCK *)v122,
                *(_WORD *)(v17 + 24),
                *(_QWORD *)a5,
                *(_QWORD *)(a5 + 16),
                v147,
                SHIWORD(v147),
                1,
                v143,
                (__int64)v125,
                0) )
          break;
        v130 = v125;
        v125 = (_QWORD *)*v125;
      }
      while ( v125 );
      v124 = v153;
      if ( v130 )
      {
        *v130 = 0LL;
        LOBYTE(v131) = 1;
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(v17 + 48) + 24LL))(
          *(_QWORD *)(v17 + 40),
          v131,
          v169);
      }
      v123 = v142;
      goto LABEL_140;
    }
LABEL_139:
    v16 = a5;
LABEL_140:
    if ( v125 )
    {
      memset(v168, 0, 0xD8uLL);
      v168[10] = v154;
      LODWORD(v168[9]) = v199;
      v168[3] = v158;
      LOWORD(v168[7]) = 17;
      v168[2] = &v147;
      v168[5] = v152;
      v127 = v123;
      v128 = v151;
      HIDWORD(v168[6]) = v127;
      v168[1] = v122;
      HIDWORD(v168[8]) = v149;
      HIDWORD(v168[7]) = 8;
      v168[4] = v16;
      do
      {
        v168[0] = v125;
        v129 = v125;
        if ( v125[20] || v125[40] )
        {
          LOWORD(v168[6]) = -1;
        }
        else
        {
          LOWORD(v168[6]) = v128;
          LOWORD(v168[8]) = 0;
        }
        v125 = (_QWORD *)*v125;
        *v129 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v17 + 48) + 16LL))(*(_QWORD *)(v17 + 40), v168);
      }
      while ( v125 );
      v124 = v153;
    }
    PathInfoAf = 259;
    v34 = v124;
    goto LABEL_163;
  }
  LODWORD(v22) = HIDWORD(KeGetPcr()[1].LockArray);
  PathInfoAf = -1073741634;
  v23 = 192 * v22;
  ++*((_QWORD *)TcpipGlobalCounters + 24 * v22 + 10);
  if ( (byte_1C020ACB8 & 2) == 0 )
  {
LABEL_9:
    v34 = 0LL;
    goto LABEL_163;
  }
  v24 = *(_QWORD *)(a3 + 32);
  LOBYTE(v23) = v24 != v17;
  v25 = InetFormatLocalSockAddrAtDispatchLevel(v24, v23, *(_QWORD *)(a3 + 96), *(unsigned __int16 *)(a3 + 128));
  v26 = *(_QWORD *)(a3 + 32);
  v27 = (ADDRESS_FAMILY *)v25;
  LOBYTE(v28) = v26 != v17;
  v29 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                            *(unsigned __int16 *)(v26 + 24),
                            v28,
                            1,
                            *(_QWORD *)(a5 + 16),
                            *(_DWORD *)(a5 + 8),
                            a8);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
  {
LABEL_8:
    v16 = a5;
    goto LABEL_9;
  }
  v189 = 0LL;
  v190 = 0LL;
  if ( (byte_1C020ACB8 & 2) != 0 )
  {
    PsGetProcessId(*(PEPROCESS *)(a3 + 40));
    v30 = *(_QWORD *)(a3 + 40);
    v189 = a3;
    v190 = 0LL;
    PsGetProcessStartKey(v30);
    SOCKADDR_SIZE(*v29);
    v31 = SOCKADDR_SIZE(*v27);
    McTemplateK0qpqbr2qbr4qqqx(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v32,
      (unsigned int)&v189,
      2,
      a3,
      v31,
      (__int64)v27,
      v33,
      (__int64)v29);
    goto LABEL_8;
  }
  v16 = a5;
  v34 = 0LL;
LABEL_163:
  if ( v16 )
  {
    v132 = *(_QWORD *)(v17 + 48);
    v163[1] = 0LL;
    v163[0] = v16;
    (*(void (__fastcall **)(_QWORD *))(v132 + 80))(v163);
  }
  if ( v152 )
    (*(void (**)(void))(*(_QWORD *)(v17 + 48) + 136LL))();
  v133 = v161;
  if ( v161 )
  {
    if ( PathInfoAf == 259 && v161 != *(_QWORD *)(a3 + 96) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
      while ( *(_DWORD *)(a3 + 8) )
        ;
      v134 = *(_QWORD *)(a3 + 96);
      *(_QWORD *)(a3 + 96) = v133;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v133 = v134;
    }
    v135 = *(_QWORD *)(a3 + 104);
    v166 = v133;
    v165 = 0LL;
    v164 = *(_QWORD *)(v135 + 40);
    v136 = *(_QWORD *)(v135 + 48);
    v167 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v136 + 160))(&v164);
  }
  if ( v17 != *(_QWORD *)(a3 + 104) )
  {
    if ( v17 )
    {
      v137 = *(_QWORD *)(v17 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v137
                                        + (unsigned int)(*(_DWORD *)(v137 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v137 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v137 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(v17);
      }
    }
  }
  if ( PathInfoAf != 259 )
  {
    if ( v34 )
    {
      NetioDereferenceNetBufferListChain(v34, 0LL);
      return 259LL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 16), 0xFFFFFFFF) == 1 )
    {
      v139 = (_QWORD *)(a3 + 168);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v139);
      }
      else
      {
        *v139 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(a3 + 168);
      }
    }
  }
  return (unsigned int)PathInfoAf;
}
