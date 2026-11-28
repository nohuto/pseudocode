/*
 * XREFs of UdpSendMessagesOnPath @ 0x1C002DB60
 * Callers:
 *     UdpSendMessages @ 0x1C002D240 (UdpSendMessages.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0003018 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     UdpSegmentMessage @ 0x1C002EE90 (UdpSegmentMessage.c)
 *     WfpAleFastUdpInspection @ 0x1C004CA30 (WfpAleFastUdpInspection.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0063D10 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C0098CAC (InetChecksumPseudoHeaderAf.c)
 *     UdpQueryOffloadSupport @ 0x1C009DE8C (UdpQueryOffloadSupport.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_tcpip_Udpevents__private_IsEnabled @ 0x1C00A50E8 (Feature_Servicing_tcpip_Udpevents__private_IsEnabled.c)
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer @ 0x1C00A5ED8 (McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF814 (TcpipEtwTransferActivity.c)
 *     InetCleanupAf @ 0x1C00F5750 (InetCleanupAf.c)
 *     InetFormatRemoteSockAddrAtDispatchLevel @ 0x1C00FDF08 (InetFormatRemoteSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C00FE2A4 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C00FEC70 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     NlppNextHopAddressType @ 0x1C0101F7C (NlppNextHopAddressType.c)
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer @ 0x1C011E154 (McTemplateK0pqbr1qbr3q_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpSendMessagesOnPath(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 a8,
        _QWORD *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        _QWORD *a13,
        unsigned int a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // r11
  __int64 v17; // r13
  unsigned __int16 v19; // bx
  __int64 v20; // rdi
  int v21; // esi
  __int64 v22; // r12
  int v23; // edx
  unsigned __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  ADDRESS_FAMILY *v28; // r14
  int v29; // edx
  __int64 v30; // rax
  ADDRESS_FAMILY *v31; // r12
  __int64 v32; // rcx
  UCHAR v33; // al
  int v34; // edx
  int v35; // r10d
  __int64 v36; // rax
  __int64 v37; // r14
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  _QWORD *v43; // r10
  int v44; // ebx
  unsigned int v45; // r11d
  _QWORD *v46; // rcx
  __int64 v47; // rdx
  _DWORD *v48; // r9
  unsigned __int64 v49; // r8
  int v50; // eax
  int v51; // ecx
  char v52; // si
  __int64 v53; // r8
  __int64 v54; // rax
  int v55; // eax
  int v56; // edx
  int v57; // ecx
  __int64 v58; // rcx
  ADDRESS_FAMILY *v59; // rax
  __int64 v60; // r12
  ADDRESS_FAMILY v61; // r14
  ADDRESS_FAMILY v62; // cx
  UCHAR v63; // al
  int v64; // edx
  int v65; // ebx
  __int64 v66; // r10
  UCHAR v67; // al
  __int64 v68; // r8
  bool v69; // al
  __int64 v70; // rcx
  ADDRESS_FAMILY *v71; // rax
  __int64 v72; // rsi
  ADDRESS_FAMILY v73; // r14
  ADDRESS_FAMILY v74; // cx
  UCHAR v75; // al
  int v76; // edx
  int v77; // ebx
  __int64 v78; // r10
  UCHAR v79; // al
  __int64 v80; // r8
  int v81; // edx
  __int64 v82; // rcx
  ADDRESS_FAMILY *v83; // rax
  __int64 v84; // rsi
  ADDRESS_FAMILY v85; // r14
  ADDRESS_FAMILY v86; // cx
  UCHAR v87; // al
  int v88; // edx
  int v89; // ebx
  __int64 v90; // r10
  UCHAR v91; // al
  __int64 v92; // r8
  unsigned __int64 v93; // rcx
  unsigned __int64 v94; // rax
  __int64 v95; // rdx
  bool v96; // zf
  int v97; // eax
  unsigned int v98; // eax
  unsigned int v99; // eax
  __int64 v100; // rdx
  __int64 v101; // r8
  __int64 v102; // rax
  __int64 v103; // r10
  _BYTE *v104; // rax
  int v105; // r9d
  __int64 v106; // rcx
  _QWORD *v107; // r10
  _QWORD *v108; // rbx
  __int64 v109; // rax
  __int64 v110; // r13
  int v111; // edx
  __int64 v112; // rcx
  __int64 v113; // rax
  __int64 v114; // rcx
  ADDRESS_FAMILY *v115; // rsi
  int v116; // edx
  ADDRESS_FAMILY *v117; // r12
  unsigned __int8 ProcessId; // al
  __int64 v119; // rcx
  char v120; // bl
  UCHAR v121; // al
  char v122; // r8
  int v123; // r9d
  __int64 v124; // rcx
  __int64 v125; // rax
  __int64 v126; // rcx
  ADDRESS_FAMILY *v127; // rbx
  int v128; // edx
  ADDRESS_FAMILY *v129; // rsi
  ADDRESS_FAMILY v130; // cx
  UCHAR v131; // al
  int v132; // r8d
  char v133; // r9
  unsigned int v134; // ebx
  int *v135; // rsi
  int **v136; // rcx
  int v137; // eax
  void (__fastcall *v138)(_QWORD, _DWORD *, __int64, _QWORD, __int64 (__fastcall *)(), _QWORD); // r13
  int *v139; // r12
  struct _KPROCESS *v140; // rcx
  int v141; // ecx
  _DWORD *v142; // rdx
  __int64 v143; // r8
  int v144; // ecx
  unsigned int v145; // ecx
  _QWORD *v146; // rax
  __int64 v147; // rsi
  int v148; // r13d
  _QWORD *v149; // rbx
  __int64 v150; // r14
  int v151; // r12d
  __int16 v152; // si
  _QWORD *v153; // rax
  _QWORD *v154; // rsi
  __int64 v155; // rdx
  _QWORD *v156; // rdx
  __int64 (__fastcall *BugCheckOnFailure)(); // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  char v159; // [rsp+80h] [rbp-80h]
  __int64 v160; // [rsp+88h] [rbp-78h]
  int v161; // [rsp+90h] [rbp-70h]
  __int16 v162; // [rsp+90h] [rbp-70h]
  int v163; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v164; // [rsp+98h] [rbp-68h]
  int v165; // [rsp+A0h] [rbp-60h]
  int v166; // [rsp+A4h] [rbp-5Ch]
  __int64 v167; // [rsp+A8h] [rbp-58h]
  int v168; // [rsp+B0h] [rbp-50h] BYREF
  int v169; // [rsp+B4h] [rbp-4Ch]
  _QWORD *v170; // [rsp+B8h] [rbp-48h]
  unsigned int v171; // [rsp+C0h] [rbp-40h]
  __int64 v172; // [rsp+C8h] [rbp-38h]
  __int64 v173; // [rsp+D0h] [rbp-30h]
  __int64 v174; // [rsp+D8h] [rbp-28h]
  _QWORD *v175; // [rsp+E0h] [rbp-20h]
  __int64 v176; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v177; // [rsp+F0h] [rbp-10h] BYREF
  int v178; // [rsp+F8h] [rbp-8h]
  __int64 v179; // [rsp+100h] [rbp+0h]
  _QWORD v180[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v181[3]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v182; // [rsp+130h] [rbp+30h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v184[6]; // [rsp+150h] [rbp+50h] BYREF
  __int16 v185; // [rsp+180h] [rbp+80h]
  __int16 v186; // [rsp+182h] [rbp+82h]
  int v187; // [rsp+184h] [rbp+84h]
  int v188; // [rsp+188h] [rbp+88h]
  __int64 v189; // [rsp+18Ch] [rbp+8Ch]
  int v190; // [rsp+194h] [rbp+94h]
  __int128 v191; // [rsp+198h] [rbp+98h]
  __int128 v192; // [rsp+1A8h] [rbp+A8h]
  __int128 v193; // [rsp+1B8h] [rbp+B8h]
  __int128 v194; // [rsp+1C8h] [rbp+C8h]
  __int128 v195; // [rsp+1D8h] [rbp+D8h]
  __int128 v196; // [rsp+1E8h] [rbp+E8h]
  __int128 v197; // [rsp+1F8h] [rbp+F8h]
  __int128 v198; // [rsp+208h] [rbp+108h]
  __int64 v199; // [rsp+220h] [rbp+120h] BYREF
  __int128 v200; // [rsp+228h] [rbp+128h]
  __int64 v201; // [rsp+238h] [rbp+138h]
  __int128 v202; // [rsp+240h] [rbp+140h]
  _QWORD v203[26]; // [rsp+250h] [rbp+150h] BYREF
  _OWORD v204[7]; // [rsp+320h] [rbp+220h] BYREF
  __int128 v205; // [rsp+390h] [rbp+290h]
  __int64 v206; // [rsp+3A0h] [rbp+2A0h]
  _DWORD v207[4]; // [rsp+3B0h] [rbp+2B0h] BYREF
  __int16 v208; // [rsp+3C0h] [rbp+2C0h]
  __int16 v209; // [rsp+3C2h] [rbp+2C2h]
  __int64 v210; // [rsp+3C4h] [rbp+2C4h]
  _DWORD v211[10]; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int16 v212; // [rsp+3F8h] [rbp+2F8h]
  __int16 v213; // [rsp+3FAh] [rbp+2FAh]
  __int64 v214; // [rsp+3FCh] [rbp+2FCh]
  __int64 v215; // [rsp+408h] [rbp+308h] BYREF
  __int64 v216; // [rsp+410h] [rbp+310h]
  __int64 v217; // [rsp+418h] [rbp+318h] BYREF
  __int64 v218; // [rsp+420h] [rbp+320h]
  __int64 v219; // [rsp+428h] [rbp+328h] BYREF
  __int64 v220; // [rsp+430h] [rbp+330h]
  __int64 v221; // [rsp+438h] [rbp+338h] BYREF
  __int64 v222; // [rsp+440h] [rbp+340h]
  __int64 v223; // [rsp+448h] [rbp+348h] BYREF
  __int64 v224; // [rsp+450h] [rbp+350h]
  __int64 v225; // [rsp+458h] [rbp+358h] BYREF
  __int64 v226; // [rsp+460h] [rbp+360h]
  unsigned int v227; // [rsp+518h] [rbp+418h]

  v16 = 0LL;
  v17 = a5;
  v19 = a8;
  v20 = a3;
  v21 = a1;
  v170 = a13;
  v22 = 0LL;
  v179 = a6;
  v164 = a7;
  v175 = a9;
  v172 = a12;
  v174 = a3;
  v159 = a2;
  v167 = a5;
  v163 = 0;
  v161 = 0;
  v166 = 0;
  if ( (int)a1 >= 0 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3)
      && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 88LL) )
    {
      v21 = -1073741634;
      v24 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_QWORD *)((char *)TcpipGlobalCounters + v24 + 80);
      if ( (byte_1C0208D88 & 2) == 0 )
      {
LABEL_9:
        v16 = 0LL;
        goto LABEL_10;
      }
      v25 = *(_QWORD *)(v20 + 32);
      LOBYTE(v23) = v25 != a4;
      v26 = InetFormatLocalSockAddrAtDispatchLevel(v25, v23, *(_QWORD *)(v20 + 96), *(_WORD *)(v20 + 160));
      v27 = *(_QWORD *)(v20 + 32);
      v28 = (ADDRESS_FAMILY *)v26;
      LOBYTE(v29) = v27 != a4;
      v30 = InetFormatRemoteSockAddrAtDispatchLevel(v27, v29, *(_QWORD *)(a5 + 16), *(_DWORD *)(a5 + 8), a8);
      v16 = 0LL;
      v31 = (ADDRESS_FAMILY *)v30;
      if ( dword_1C0200D24 == 1 )
      {
        v216 = 0LL;
        if ( (byte_1C0208D88 & 2) != 0 )
        {
          PsGetProcessId(*(PEPROCESS *)(v20 + 40));
          v32 = *(_QWORD *)(v20 + 40);
          v215 = v20;
          v216 = 0LL;
          PsGetProcessStartKey(v32);
          SOCKADDR_SIZE(*v31);
          v33 = SOCKADDR_SIZE(*v28);
          McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v34,
            (unsigned int)&v215,
            2,
            v20,
            v33,
            (__int64)v28,
            v35,
            (__int64)v31);
LABEL_8:
          v22 = 0LL;
          goto LABEL_9;
        }
LABEL_194:
        v22 = 0LL;
        goto LABEL_10;
      }
      goto LABEL_193;
    }
    if ( a14 )
    {
      v43 = v170;
      v44 = 0;
      v45 = a14;
      if ( *(_WORD *)(a4 + 24) != 2 )
        v44 = 41;
      v21 = 0;
      if ( a14 >= 0x10 )
      {
        do
        {
          v46 = v43;
          if ( *v43 < 0x10uLL )
            break;
          v47 = *v43 - 16LL;
          v48 = v43 + 2;
          v49 = (v47 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
          if ( v49 < 0x10 || v45 < v49 )
            break;
          v43 = (_QWORD *)((char *)v43 + ((v47 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16);
          v45 -= (v47 + 23) & 0xFFFFFFF8;
          v50 = *((_DWORD *)v46 + 2);
          if ( v50 == v44 )
          {
            v51 = *((_DWORD *)v46 + 3) - 1;
            if ( !v51 || v51 == 31 )
            {
              *(_BYTE *)(a16 + 24) = 1;
              *(_BYTE *)(a16 + 22) = 0;
            }
          }
          else
          {
            if ( v50 == 0xFFFF )
            {
              if ( *((_DWORD *)v46 + 3) == 12299 )
              {
                if ( v47 == 4 )
                {
                  if ( *v48 == -1 )
                  {
                    v21 = -1073741811;
                  }
                  else if ( *(_QWORD *)(v20 + 352) )
                  {
                    *(_DWORD *)a16 = *v48;
                  }
                }
                else
                {
                  v21 = -1073741811;
                }
              }
              else
              {
                v21 = -1073741811;
              }
              continue;
            }
            if ( v50 == 17 )
            {
              if ( *((_DWORD *)v46 + 3) == 2 )
              {
                if ( v47 == 4 )
                {
                  *(_DWORD *)(a16 + 4) = *v48;
                  *(_BYTE *)(a16 + 22) = 0;
                }
                else
                {
                  v21 = -1073741811;
                }
              }
              else
              {
                v21 = -1073741811;
              }
              continue;
            }
          }
          *(_BYTE *)(a16 + 25) = 1;
        }
        while ( v45 >= 0x10 );
      }
      if ( v21 < 0 )
        goto LABEL_9;
      v19 = a8;
    }
    v52 = v159;
    if ( v159 )
    {
      LODWORD(v53) = v164;
      goto LABEL_99;
    }
    if ( (*(_DWORD *)(v20 + 20) & 0x80u) != 0 && !*(_DWORD *)(a16 + 4) )
    {
      v53 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 288LL))(a5);
      v164 = v53;
LABEL_99:
      v16 = 0LL;
LABEL_100:
      v93 = *(unsigned int *)(a16 + 4);
      v94 = 65527LL;
      if ( *(_WORD *)(a4 + 24) != 23 )
        v94 = 65507LL;
      if ( v93 > v94 )
      {
        v21 = -1073741811;
        goto LABEL_10;
      }
      if ( (_DWORD)v93 )
      {
        if ( !*(_BYTE *)(a16 + 22) )
        {
          UdpQueryOffloadSupport(v20, a4, a5, v53, v19, *(_BYTE *)(a16 + 23), *(_BYTE *)(a16 + 24), a16 + 4);
          if ( *(_DWORD *)(a16 + 12) )
          {
            if ( !v52 )
              *(_WORD *)(a16 + 20) = InetChecksumPseudoHeaderAf(
                                       a4,
                                       **(_QWORD **)(*(_QWORD *)a5 + 16LL),
                                       *(_QWORD *)(a5 + 16),
                                       17LL);
          }
        }
      }
      if ( (*(_DWORD *)(v20 + 20) & 0x40) == 0 || *(_WORD *)(a4 + 24) == 23 )
      {
        v169 = 6;
      }
      else
      {
        LOWORD(v169) = -1;
        *(_WORD *)(a16 + 20) = 0;
      }
      v95 = *(unsigned __int16 *)(v20 + 160);
      LOWORD(v163) = *(_WORD *)(v20 + 160);
      HIWORD(v163) = v19;
      if ( v52 )
      {
        v96 = *(_WORD *)(a4 + 24) == 23;
        v165 = *(_DWORD *)(v20 + 276);
        if ( v96 )
          v166 = *(_DWORD *)(v20 + 312);
      }
      else
      {
        v97 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
                *(unsigned __int16 *)(a4 + 24),
                v95,
                v19);
        v96 = *(_WORD *)(a4 + 24) == 23;
        v165 = *(_DWORD *)(a5 + 12) ^ v97;
        if ( v96 )
        {
          v98 = RtlCompute37Hash(
                  *(unsigned int *)(v20 + 316),
                  *(_QWORD *)(*(_QWORD *)a5 + 16LL),
                  *(unsigned __int16 *)(a4 + 72));
          v99 = RtlCompute37Hash(v98, a5 + 16, *(unsigned __int16 *)(a4 + 72));
          v166 = RtlCompute37Hash(v99, (char *)&v163 + 2, 2LL);
        }
      }
      *(_QWORD *)Priority = 0LL;
      BugCheckOnFailure = UdpSendMessagesDatagramsComplete;
      v101 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(qword_1C020BBF8, 80LL, 8LL);
      v160 = v101;
      v102 = v101 + 8;
      v173 = v101 + 8;
      if ( v101 )
      {
        v103 = *(_QWORD *)(*(_QWORD *)v102 + 32LL);
        if ( (*(_BYTE *)(v103 + 10) & 5) != 0 )
        {
          *(_BYTE *)(*(_QWORD *)(v103 + 24) + 80LL) = 0;
        }
        else
        {
          v104 = MmMapLockedPagesSpecifyCache((PMDL)v103, 0, MmCached, 0LL, 0, 0x40000010u);
          v101 = v160;
          v104[80] = 0;
        }
        v102 = v173;
      }
      else
      {
        v173 = 8LL;
      }
      v177 = v101;
      if ( !v101 )
      {
        v21 = -1073741670;
        goto LABEL_9;
      }
      v176 = v102;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v22 = a15;
        if ( a15 )
        {
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            TcpipEtwTransferActivity(a15, v20, 11LL);
            v101 = v160;
          }
          v105 = 26;
          v161 = 26;
        }
        else
        {
          v105 = 27;
          v22 = v20;
          v161 = 27;
        }
      }
      else
      {
        v105 = 0;
      }
      v106 = *(_QWORD *)(v101 + 16);
      v16 = 0LL;
      v107 = v175;
      v21 = 0;
      v108 = v175;
      v109 = *(unsigned __int16 *)(v106 + 10);
      v110 = v109 + v106 + 24;
      *(_QWORD *)(v109 + v106 + 16) = v110;
      *(_QWORD *)v110 = a10;
      *(_QWORD *)(v110 + 8) = a11;
      *(_QWORD *)(v110 + 16) = v20;
      *(_QWORD *)(v110 + 24) = 0LL;
      *(_QWORD *)(v110 + 32) = v101;
      *(_QWORD *)(v110 + 40) = 1LL;
      *(_DWORD *)(v110 + 48) = *(_DWORD *)a16;
      LODWORD(v100) = HIDWORD(KeGetPcr()[1].LockArray);
      v171 = v100;
      v168 = 0;
      if ( v108 )
      {
        do
        {
          v21 = UdpSegmentMessage(
                  (_DWORD)v108,
                  v110,
                  (unsigned int)&v177,
                  (unsigned int)&v176,
                  v20,
                  a4,
                  *(_WORD *)(v20 + 160),
                  a8,
                  v165,
                  a16,
                  v108 == v107,
                  *(_BYTE *)(v167 + 41) & 1,
                  (__int64)&v168,
                  v100,
                  v22,
                  v105);
          if ( v21 < 0 )
            break;
          v108 = (_QWORD *)*v108;
          v100 = v171;
          v105 = v161;
          v107 = v175;
        }
        while ( v108 );
        v101 = v160;
        v16 = 0LL;
      }
      if ( v176 == v173 )
      {
        v17 = v167;
        v22 = v101;
        *(_DWORD *)(v101 + 140) = v21;
        goto LABEL_10;
      }
      if ( (unsigned int)Feature_Servicing_tcpip_Udpevents__private_IsEnabled(v106, v100, v101) )
      {
        if ( (byte_1C0208D82 & 8) != 0 )
        {
          v112 = *(_QWORD *)(v20 + 32);
          LOBYTE(v111) = v112 != a4;
          v113 = InetFormatLocalSockAddrAtDispatchLevel(v112, v111, *(_QWORD *)(v20 + 96), *(_WORD *)(v20 + 160));
          v114 = *(_QWORD *)(v20 + 32);
          v115 = (ADDRESS_FAMILY *)v113;
          LOBYTE(v116) = v114 != a4;
          v117 = (ADDRESS_FAMILY *)InetFormatRemoteSockAddrAtDispatchLevel(
                                     v114,
                                     v116,
                                     *(_QWORD *)(v167 + 16),
                                     *(_DWORD *)(v167 + 8),
                                     a8);
          if ( dword_1C0200D24 == 1 )
          {
            v224 = 0LL;
            if ( (byte_1C0208D82 & 8) != 0 )
            {
              ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v20 + 40));
              v119 = *(_QWORD *)(v20 + 40);
              v120 = ProcessId;
              v223 = v20;
              v224 = 0LL;
              PsGetProcessStartKey(v119);
              SOCKADDR_SIZE(*v117);
              v121 = SOCKADDR_SIZE(*v115);
              McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES_V1,
                (unsigned int)&v223,
                v20,
                v168,
                *(_DWORD *)(v110 + 24),
                v121,
                (__int64)v115,
                v123,
                (__int64)v117,
                v120,
                v122);
            }
          }
        }
      }
      else if ( (byte_1C0208D82 & 8) != 0 )
      {
        v124 = *(_QWORD *)(v20 + 32);
        LOBYTE(v111) = v124 != a4;
        v125 = InetFormatLocalSockAddrAtDispatchLevel(v124, v111, *(_QWORD *)(v20 + 96), *(_WORD *)(v20 + 160));
        v126 = *(_QWORD *)(v20 + 32);
        v127 = (ADDRESS_FAMILY *)v125;
        LOBYTE(v128) = v126 != a4;
        v129 = (ADDRESS_FAMILY *)InetFormatRemoteSockAddrAtDispatchLevel(
                                   v126,
                                   v128,
                                   *(_QWORD *)(v167 + 16),
                                   *(_DWORD *)(v167 + 8),
                                   a8);
        if ( dword_1C0200D24 == 1 )
        {
          v226 = 0LL;
          if ( (byte_1C0208D82 & 8) != 0 )
          {
            PsGetProcessId(*(PEPROCESS *)(v20 + 40));
            v130 = *v129;
            v225 = v20;
            v226 = 0LL;
            SOCKADDR_SIZE(v130);
            v131 = SOCKADDR_SIZE(*v127);
            McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES,
              (unsigned int)&v225,
              v20,
              v168,
              *(_DWORD *)(v110 + 24),
              v131,
              (__int64)v127,
              v132,
              (__int64)v129,
              v133);
          }
        }
      }
      v134 = 2058;
      v162 = *(_WORD *)(v20 + 160);
      v135 = *(int **)(v167 + 16);
      v136 = *(int ***)(*(_QWORD *)v167 + 16LL);
      v137 = *(_DWORD *)(v110 + 24);
      v138 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD, __int64 (__fastcall *)(), _QWORD))qword_1C0207E20;
      v165 = v137;
      v139 = *v136;
      v140 = *(struct _KPROCESS **)(v20 + 40);
      if ( qword_1C0207E20 )
      {
        if ( *(_WORD *)(a4 + 24) == 2 )
        {
          if ( v140 )
          {
            v207[0] = (unsigned int)PsGetProcessId(v140);
            v137 = v165;
          }
          else
          {
            v207[0] = 0;
          }
          v141 = *v139;
          v142 = v207;
          v207[1] = v137;
          v143 = 28LL;
          v209 = v162;
          v207[3] = v141;
          v144 = *v135;
          v208 = a8;
          v207[2] = v144;
          v210 = 0LL;
        }
        else
        {
          if ( dword_1C0207AD0 != 6 )
            v134 = 2074;
          if ( v140 )
          {
            v211[0] = (unsigned int)PsGetProcessId(v140);
            v137 = v165;
          }
          else
          {
            v211[0] = 0;
          }
          v211[1] = v137;
          v142 = v211;
          v143 = 52LL;
          v211[6] = *v139;
          v211[2] = *v135;
          v211[7] = v139[1];
          v211[3] = v135[1];
          v211[8] = v139[2];
          v211[4] = v135[2];
          v211[9] = v139[3];
          v211[5] = v135[3];
          v213 = v162;
          v212 = a8;
          v214 = 0LL;
        }
        v138(v134, v142, v143, 0LL, BugCheckOnFailure, *(_QWORD *)Priority);
      }
      if ( *(_DWORD *)a16 != -1 )
        *(_DWORD *)(v177 + 128) |= 0x10000u;
      v145 = a14;
      v146 = v170;
      v147 = v164;
      if ( !*(_BYTE *)(a16 + 25) )
        v145 = 0;
      v22 = v160;
      if ( !*(_BYTE *)(a16 + 25) )
        v146 = 0LL;
      v148 = *(unsigned __int16 *)(a16 + 20);
      v149 = (_QWORD *)v160;
      v150 = *(_QWORD *)(v20 + 64);
      v227 = v145;
      v170 = v146;
      if ( !v164 || v146 || *(_QWORD *)(v160 + 168) )
      {
LABEL_174:
        if ( v149 )
        {
          memset(v203, 0, 0xC8uLL);
          LODWORD(v203[9]) = v227;
          v203[3] = v172;
          LOWORD(v203[7]) = 17;
          v203[2] = &v163;
          v203[4] = v167;
          v203[1] = v150;
          v203[5] = v147;
          v152 = v169;
          HIDWORD(v203[8]) = v166;
          v203[10] = v170;
          HIDWORD(v203[7]) = 8;
          HIDWORD(v203[6]) = v148;
          do
          {
            v203[0] = v149;
            v153 = v149;
            if ( v149[20] || v149[40] )
            {
              LOWORD(v203[6]) = -1;
            }
            else
            {
              LOWORD(v203[6]) = v152;
              LOWORD(v203[8]) = 0;
            }
            v149 = (_QWORD *)*v149;
            *v153 = 0LL;
            (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(a4 + 48) + 16LL))(*(_QWORD *)(a4 + 40), v203);
          }
          while ( v149 );
          v20 = v174;
        }
        v17 = v167;
        v21 = 259;
        goto LABEL_9;
      }
      v151 = EQoSPolicyEpoch;
      if ( *(_WORD *)(a4 + 24) == 2 )
      {
        if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
          goto LABEL_172;
      }
      else if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      {
        goto LABEL_172;
      }
      if ( v150 == -640
        || *(_DWORD *)(v150 + 660) == v151 && !*(_QWORD *)(v150 + 664) && (*(_DWORD *)(v150 + 656) & 0x10) != 0 )
      {
        v154 = 0LL;
        v186 = 0;
        v184[3] = v172;
        v184[5] = v164;
        v184[2] = &v163;
        v185 = v169;
        v190 = v166;
        v188 = 17;
        v189 = 8LL;
        v191 = 0LL;
        v184[0] = v160;
        v192 = 0LL;
        v184[1] = v150;
        v193 = 0LL;
        v184[4] = v167;
        v194 = 0LL;
        v187 = v148;
        v195 = 0LL;
        v196 = 0LL;
        v197 = 0LL;
        v198 = 0LL;
        do
        {
          if ( !(unsigned __int8)WfpAleFastUdpInspection(
                                   (PKSPIN_LOCK)v150,
                                   v163,
                                   SHIWORD(v163),
                                   1,
                                   v159,
                                   (__int64)v149,
                                   0) )
            break;
          v154 = v149;
          v149 = (_QWORD *)*v149;
        }
        while ( v149 );
        v20 = v174;
        v22 = v160;
        if ( v154 )
        {
          *v154 = 0LL;
          LOBYTE(v155) = 1;
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a4 + 48) + 24LL))(
            *(_QWORD *)(a4 + 40),
            v155,
            v184);
        }
        goto LABEL_173;
      }
LABEL_172:
      v22 = v160;
LABEL_173:
      v147 = v164;
      goto LABEL_174;
    }
    v181[0] = a5;
    v206 = 0LL;
    v182 = 0LL;
    v181[2] = v204;
    v181[1] = v172;
    v54 = *(_QWORD *)(a4 + 48);
    memset(v204, 0, sizeof(v204));
    v205 = 0LL;
    v55 = (*(__int64 (__fastcall **)(_QWORD *))(v54 + 80))(v181);
    v16 = 0LL;
    v21 = v55;
    v57 = 0;
    if ( v55 >= 0 )
      v57 = v182;
    v178 = v57;
    if ( v55 < 0 )
    {
      if ( (byte_1C0208D82 & 4) == 0 )
        goto LABEL_10;
      v58 = *(_QWORD *)(v20 + 32);
      LOBYTE(v56) = v58 != a4;
      v59 = (ADDRESS_FAMILY *)InetFormatRemoteSockAddrAtDispatchLevel(
                                v58,
                                v56,
                                *(_QWORD *)(a5 + 16),
                                *(_DWORD *)(a5 + 8),
                                v19);
      v16 = 0LL;
      v60 = (__int64)v59;
      if ( dword_1C0200D24 == 1 )
      {
        v218 = 0LL;
        if ( (byte_1C0208D82 & 4) != 0 )
        {
          if ( (*(_DWORD *)(v20 + 20) & 0x20) != 0 )
            v61 = 23;
          else
            v61 = *(_WORD *)(*(_QWORD *)(v20 + 32) + 24LL);
          v62 = *v59;
          v218 = 0LL;
          v217 = v20;
          v63 = SOCKADDR_SIZE(v62);
          LOBYTE(v64) = v64 != 0;
          v65 = v63;
          InetFormatLocalSockAddrAtDispatchLevel(v66, v64, *(_QWORD *)(v20 + 96), *(_WORD *)(v20 + 160));
          v67 = SOCKADDR_SIZE(v61);
          McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_SEND_MESSAGES_PATH_AF_FAILURE,
            (unsigned int)&v217,
            v20,
            v67,
            v68,
            v65,
            v60,
            v21);
          goto LABEL_8;
        }
        goto LABEL_194;
      }
LABEL_193:
      v22 = 0LL;
      goto LABEL_10;
    }
    *(_BYTE *)(a16 + 23) = BYTE8(v205) != 0;
    v69 = v57 || *(_WORD *)(a4 + 24) == 23 && BYTE9(v205);
    v53 = v205;
    *(_BYTE *)(a16 + 24) = v69;
    v164 = v53;
    if ( v53 )
    {
      if ( (*(_DWORD *)(v20 + 20) & 0x80u) != 0 || (unsigned int)NlppNextHopAddressType(v53) != 4 )
      {
        v52 = 0;
        goto LABEL_100;
      }
      if ( (byte_1C0208D82 & 4) != 0 )
      {
        v82 = *(_QWORD *)(v20 + 32);
        LOBYTE(v81) = v82 != a4;
        v83 = (ADDRESS_FAMILY *)InetFormatRemoteSockAddrAtDispatchLevel(
                                  v82,
                                  v81,
                                  *(_QWORD *)(a5 + 16),
                                  *(_DWORD *)(a5 + 8),
                                  v19);
        v16 = 0LL;
        v84 = (__int64)v83;
        if ( dword_1C0200D24 == 1 )
        {
          v222 = 0LL;
          if ( (byte_1C0208D82 & 4) != 0 )
          {
            if ( (*(_DWORD *)(v20 + 20) & 0x20) != 0 )
              v85 = 23;
            else
              v85 = *(_WORD *)(*(_QWORD *)(v20 + 32) + 24LL);
            v86 = *v83;
            v222 = 0LL;
            v221 = v20;
            v87 = SOCKADDR_SIZE(v86);
            LOBYTE(v88) = v88 != 0;
            v89 = v87;
            InetFormatLocalSockAddrAtDispatchLevel(v90, v88, *(_QWORD *)(v20 + 96), *(_WORD *)(v20 + 160));
            v91 = SOCKADDR_SIZE(v85);
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
              (unsigned int)&v221,
              v20,
              v91,
              v92,
              v89,
              v84,
              0);
            v16 = 0LL;
          }
        }
      }
      v21 = -1073741790;
    }
    else
    {
      if ( (byte_1C0208D82 & 4) != 0 )
      {
        v70 = *(_QWORD *)(v20 + 32);
        LOBYTE(v56) = v70 != a4;
        v71 = (ADDRESS_FAMILY *)InetFormatRemoteSockAddrAtDispatchLevel(
                                  v70,
                                  v56,
                                  *(_QWORD *)(a5 + 16),
                                  *(_DWORD *)(a5 + 8),
                                  v19);
        v16 = 0LL;
        v72 = (__int64)v71;
        if ( dword_1C0200D24 == 1 )
        {
          v220 = 0LL;
          if ( (byte_1C0208D82 & 4) != 0 )
          {
            if ( (*(_DWORD *)(v20 + 20) & 0x20) != 0 )
              v73 = 23;
            else
              v73 = *(_WORD *)(*(_QWORD *)(v20 + 32) + 24LL);
            v74 = *v71;
            v220 = 0LL;
            v219 = v20;
            v75 = SOCKADDR_SIZE(v74);
            LOBYTE(v76) = v76 != 0;
            v77 = v75;
            InetFormatLocalSockAddrAtDispatchLevel(v78, v76, *(_QWORD *)(v20 + 96), *(_WORD *)(v20 + 160));
            v79 = SOCKADDR_SIZE(v73);
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
              (unsigned int)&v219,
              v20,
              v79,
              v80,
              v77,
              v72,
              0);
            v16 = 0LL;
          }
        }
      }
      v21 = -1073741251;
    }
  }
LABEL_10:
  if ( v17 )
  {
    v36 = *(_QWORD *)(a4 + 48);
    v180[1] = v16;
    v180[0] = v17;
    (*(void (__fastcall **)(_QWORD *))(v36 + 72))(v180);
  }
  if ( v164 )
    (*(void (**)(void))(*(_QWORD *)(a4 + 48) + 128LL))();
  v37 = v179;
  if ( v179 )
  {
    if ( v21 == 259 && v179 != *(_QWORD *)(v20 + 96) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
      while ( *(_DWORD *)(v20 + 8) )
        ;
      v38 = *(_QWORD *)(v20 + 96);
      *(_QWORD *)(v20 + 96) = v37;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v37 = v38;
    }
    v39 = *(_QWORD *)(v20 + 104);
    v201 = v37;
    v200 = 0LL;
    v199 = *(_QWORD *)(v39 + 40);
    v40 = *(_QWORD *)(v39 + 48);
    v202 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v40 + 152))(&v199);
  }
  if ( a4 != *(_QWORD *)(v20 + 104) )
  {
    if ( a4 )
    {
      v41 = *(_QWORD *)(a4 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v41
                                        + (unsigned int)(*(_DWORD *)(v41 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v41 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v41 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(a4);
      }
    }
  }
  if ( v21 != 259 )
  {
    if ( v22 )
    {
      NetioDereferenceNetBufferListChain(v22, 0LL);
      return 259LL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 16), 0xFFFFFFFF) == 1 )
    {
      v156 = (_QWORD *)(v20 + 200);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v156);
      }
      else
      {
        *v156 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v20 + 200);
      }
    }
  }
  return (unsigned int)v21;
}
