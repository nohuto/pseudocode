/*
 * XREFs of UdpSendMessagesOnPathCreation @ 0x1C0026670
 * Callers:
 *     UdpSendMessages @ 0x1C00258B0 (UdpSendMessages.c)
 *     UdpSendOnJoinPathComplete @ 0x1C011693C (UdpSendOnJoinPathComplete.c)
 * Callees:
 *     WfpAleFastUdpInspection @ 0x1C004E950 (WfpAleFastUdpInspection.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00E89D8 (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qpqbqbqqq @ 0x1C00EF0A8 (McTemplateK0qpqbqbqqq.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C00F0F50 (TcpipTransferActivityIDToNBL.c)
 *     NlppNextHopAddressType @ 0x1C00F2264 (NlppNextHopAddressType.c)
 *     McTemplateK0pqbqbq @ 0x1C01167B0 (McTemplateK0pqbqbq.c)
 *     McTemplateK0pqqqbqbq @ 0x1C0116864 (McTemplateK0pqqqbqbq.c)
 *     InetCleanupAf @ 0x1C01A3EF0 (InetCleanupAf.c)
 *     InetQueryPathInfoAf @ 0x1C01A438C (InetQueryPathInfoAf.c)
 */

__int64 __fastcall UdpSendMessagesOnPathCreation(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        unsigned __int16 a8,
        __int64 *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        int a14,
        __int64 a15,
        int a16)
{
  int PathInfoAf; // r12d
  __int64 *v17; // r14
  __int64 v18; // rbx
  __int64 v20; // rdi
  __int64 *v21; // r15
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  ADDRESS_FAMILY *v27; // rbx
  int v28; // edx
  ADDRESS_FAMILY *v29; // rsi
  UCHAR v30; // al
  int v31; // edx
  int v32; // r9d
  __int64 v33; // rsi
  int v34; // eax
  int v35; // ebx
  int v36; // edx
  __int64 v37; // rcx
  ADDRESS_FAMILY *v38; // rax
  __int64 v39; // r14
  ADDRESS_FAMILY v40; // si
  ADDRESS_FAMILY v41; // cx
  int v42; // ebx
  __int64 v43; // rdx
  __int64 v44; // r10
  UCHAR v45; // al
  __int64 v46; // r8
  __int64 v47; // rcx
  ADDRESS_FAMILY *v48; // rax
  __int64 v49; // r14
  ADDRESS_FAMILY v50; // si
  ADDRESS_FAMILY v51; // cx
  int v52; // ebx
  __int64 v53; // rdx
  __int64 v54; // r10
  UCHAR v55; // al
  __int64 v56; // r8
  int v57; // edx
  __int64 v58; // rcx
  ADDRESS_FAMILY *v59; // rax
  __int64 v60; // r14
  ADDRESS_FAMILY v61; // si
  ADDRESS_FAMILY v62; // cx
  int v63; // ebx
  __int64 v64; // rdx
  __int64 v65; // r10
  UCHAR v66; // al
  __int64 v67; // r8
  __int64 v68; // r8
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 *v71; // r8
  unsigned int v72; // ebx
  __int64 *v73; // rdx
  __int64 v74; // r9
  __int64 v75; // rcx
  char *v76; // rax
  unsigned __int64 v77; // rax
  unsigned __int64 v78; // rsi
  __int64 v79; // rbx
  __int64 NetBufferMdlAndData; // rax
  __int64 v81; // rax
  char *v82; // rax
  struct _MDL *v83; // r14
  __int64 v84; // rcx
  struct _MDL *Mdl; // rax
  PMDL *p_Next; // rsi
  unsigned __int64 v87; // rdx
  PMDL i; // rcx
  PMDL v89; // rax
  ULONG v90; // eax
  __int64 v91; // rcx
  char *v92; // rax
  char *v93; // rcx
  __int64 *v94; // rsi
  __int64 v95; // rax
  __int64 *v96; // rsi
  __int64 *v97; // r15
  __int64 v98; // rcx
  __int64 v99; // rcx
  ADDRESS_FAMILY *v100; // rbx
  ADDRESS_FAMILY *v101; // rsi
  ADDRESS_FAMILY v102; // cx
  UCHAR v103; // al
  __int64 v104; // r15
  int v105; // r8d
  char v106; // r9
  __int64 v107; // rax
  char **v108; // r12
  __int16 v109; // r9
  unsigned int v110; // r14d
  char *v111; // rbx
  char **v112; // rcx
  _BYTE *v113; // rax
  void (__fastcall *v114)(_QWORD, _DWORD *, __int64, _QWORD, __int64 (__fastcall *)(), _QWORD); // r15
  char *v115; // rsi
  struct _KPROCESS *v116; // rcx
  int v117; // ecx
  _DWORD *v118; // rdx
  __int64 v119; // r8
  _DWORD *v120; // rdx
  __int64 v121; // r8
  signed __int64 v122; // rsi
  signed __int64 v123; // rbx
  __int64 v124; // rdx
  int v125; // eax
  unsigned int v126; // eax
  __int64 *v127; // rdx
  unsigned int v128; // eax
  unsigned int v129; // eax
  __int64 v130; // rbx
  __int64 v131; // r14
  int v132; // r15d
  __int64 *v133; // r15
  __int16 v134; // r14
  _QWORD *v135; // rax
  _QWORD *v136; // rsi
  __int64 v137; // r14
  __int64 v138; // rbx
  __int64 v139; // rcx
  __int64 v140; // rax
  __int64 v141; // rcx
  _QWORD *v143; // rdx
  __int64 (__fastcall *BugCheckOnFailure)(); // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  char v146; // [rsp+60h] [rbp-A0h]
  __int64 v147; // [rsp+68h] [rbp-98h]
  unsigned int v148; // [rsp+70h] [rbp-90h]
  __int16 v149; // [rsp+70h] [rbp-90h]
  __int64 v150; // [rsp+78h] [rbp-88h]
  __int16 v151; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v152; // [rsp+82h] [rbp-7Eh] BYREF
  __int64 *v153; // [rsp+88h] [rbp-78h]
  int v154; // [rsp+90h] [rbp-70h]
  __int64 *v155; // [rsp+98h] [rbp-68h]
  ULONG BufferSize; // [rsp+A0h] [rbp-60h] BYREF
  int v157; // [rsp+A4h] [rbp-5Ch]
  __int64 *v158; // [rsp+A8h] [rbp-58h]
  __int64 v159; // [rsp+B0h] [rbp-50h]
  _BYTE *v160; // [rsp+B8h] [rbp-48h]
  __int64 v161; // [rsp+C0h] [rbp-40h]
  __int64 v162; // [rsp+C8h] [rbp-38h]
  _DWORD v163[4]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v164; // [rsp+E0h] [rbp-20h]
  __int16 v165; // [rsp+E2h] [rbp-1Eh]
  int v166; // [rsp+E4h] [rbp-1Ch]
  __int64 v167; // [rsp+E8h] [rbp-18h]
  PVOID VirtualAddress; // [rsp+F0h] [rbp-10h]
  __int64 v169; // [rsp+F8h] [rbp-8h]
  __int64 v170; // [rsp+100h] [rbp+0h]
  _QWORD v171[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v172[6]; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v174[28]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v175[28]; // [rsp+240h] [rbp+140h] BYREF
  _DWORD v176[6]; // [rsp+320h] [rbp+220h] BYREF
  _BYTE v177[16]; // [rsp+338h] [rbp+238h] BYREF
  unsigned __int16 v178; // [rsp+348h] [rbp+248h]
  __int16 v179; // [rsp+34Ah] [rbp+24Ah]
  int v180; // [rsp+34Ch] [rbp+24Ch]
  __int64 v181; // [rsp+350h] [rbp+250h]
  _QWORD v182[18]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v183[2]; // [rsp+3F0h] [rbp+2F0h] BYREF
  _QWORD v184[2]; // [rsp+400h] [rbp+300h] BYREF
  _QWORD v185[2]; // [rsp+410h] [rbp+310h] BYREF
  _QWORD v186[2]; // [rsp+420h] [rbp+320h] BYREF
  _QWORD v187[2]; // [rsp+430h] [rbp+330h] BYREF

  PathInfoAf = a1;
  v17 = a5;
  v18 = a7;
  v20 = a3;
  v21 = a9;
  v170 = a6;
  v161 = a12;
  v162 = a13;
  v169 = a3;
  v146 = a2;
  v153 = a5;
  v150 = a7;
  v154 = 0;
  if ( a1 < 0 )
  {
    v33 = 0LL;
    goto LABEL_152;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL, a2, a3) && a5 && *(_BYTE *)(*(_QWORD *)(*a5 + 8) + 80LL) )
  {
    PathInfoAf = -1073741634;
    v23 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v23 + 80);
    if ( (dword_1C01E9F18 & 4) == 0 )
    {
      v33 = 0LL;
      goto LABEL_152;
    }
    v24 = *(_QWORD *)(v20 + 32);
    LOBYTE(v22) = v24 != a4;
    v25 = InetFormatLocalSockAddrAtDispatchLevel(v24, v22, *(_QWORD *)(v20 + 96), *(unsigned __int16 *)(v20 + 120));
    v26 = *(_QWORD *)(v20 + 32);
    v27 = (ADDRESS_FAMILY *)v25;
    LOBYTE(v28) = v26 != a4;
    v29 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(v26 + 24),
                              v28,
                              1,
                              a5[2],
                              *((_DWORD *)a5 + 2),
                              a8);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 4) != 0 )
    {
      PsGetProcessId(*(PEPROCESS *)(v20 + 40));
      v183[0] = v20;
      v183[1] = 0LL;
      SOCKADDR_SIZE(*v29);
      v30 = SOCKADDR_SIZE(*v27);
      McTemplateK0qpqbqbqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v31,
        (unsigned int)v183,
        2,
        v20,
        v30,
        (__int64)v27,
        v32,
        (__int64)v29);
    }
    goto LABEL_9;
  }
  v34 = *(_DWORD *)(v20 + 20);
  v35 = v34 & 0x40;
  if ( !v146 )
  {
    if ( (v34 & 0x80u) != 0 )
    {
      v150 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(a4 + 48) + 320LL))(a5);
    }
    else
    {
      memset(v182, 0, 0x88uLL);
      PathInfoAf = InetQueryPathInfoAf(a4, (_DWORD)a5, v161, *(_QWORD *)(v20 + 64), (__int64)v182, 0LL);
      if ( PathInfoAf < 0 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v37 = *(_QWORD *)(v20 + 32);
          LOBYTE(v36) = v37 != a4;
          v38 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v37 + 24),
                                    v36,
                                    1,
                                    a5[2],
                                    *((_DWORD *)a5 + 2),
                                    a8);
          v39 = (__int64)v38;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            if ( ((*(_DWORD *)(v20 + 20) >> 5) & 1) != 0 )
              v40 = 23;
            else
              v40 = *(_WORD *)(*(_QWORD *)(v20 + 32) + 24LL);
            v41 = *v38;
            v184[1] = 0LL;
            v184[0] = v20;
            v42 = SOCKADDR_SIZE(v41);
            InetFormatLocalSockAddrAtDispatchLevel(v44, v43, *(_QWORD *)(v20 + 96), *(unsigned __int16 *)(v20 + 120));
            v45 = SOCKADDR_SIZE(v40);
            McTemplateK0pqbqbq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_AF_FAILURE,
              (unsigned int)v184,
              v20,
              v45,
              v46,
              v42,
              v39,
              PathInfoAf);
            v18 = a7;
            v33 = 0LL;
            goto LABEL_152;
          }
LABEL_9:
          v18 = a7;
          v33 = 0LL;
          goto LABEL_152;
        }
LABEL_29:
        v33 = 0LL;
        v18 = v150;
        goto LABEL_152;
      }
      v150 = v182[14];
      if ( !v182[14] )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v47 = *(_QWORD *)(v20 + 32);
          LOBYTE(v36) = v47 != a4;
          v48 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v47 + 24),
                                    v36,
                                    1,
                                    a5[2],
                                    *((_DWORD *)a5 + 2),
                                    a8);
          v49 = (__int64)v48;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            if ( ((*(_DWORD *)(v20 + 20) >> 5) & 1) != 0 )
              v50 = 23;
            else
              v50 = *(_WORD *)(*(_QWORD *)(v20 + 32) + 24LL);
            v51 = *v48;
            v185[1] = 0LL;
            v185[0] = v20;
            v52 = SOCKADDR_SIZE(v51);
            InetFormatLocalSockAddrAtDispatchLevel(v54, v53, *(_QWORD *)(v20 + 96), *(unsigned __int16 *)(v20 + 120));
            v55 = SOCKADDR_SIZE(v50);
            McTemplateK0pqbqbq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
              (unsigned int)v185,
              v20,
              v55,
              v56,
              v52,
              v49,
              0);
          }
        }
        PathInfoAf = -1073741251;
        goto LABEL_29;
      }
      if ( (unsigned int)NlppNextHopAddressType() == 4 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v58 = *(_QWORD *)(v20 + 32);
          LOBYTE(v57) = v58 != a4;
          v59 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v58 + 24),
                                    v57,
                                    1,
                                    a5[2],
                                    *((_DWORD *)a5 + 2),
                                    a8);
          v60 = (__int64)v59;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            if ( ((*(_DWORD *)(v20 + 20) >> 5) & 1) != 0 )
              v61 = 23;
            else
              v61 = *(_WORD *)(*(_QWORD *)(v20 + 32) + 24LL);
            v62 = *v59;
            v186[1] = 0LL;
            v186[0] = v20;
            v63 = SOCKADDR_SIZE(v62);
            InetFormatLocalSockAddrAtDispatchLevel(v65, v64, *(_QWORD *)(v20 + 96), *(unsigned __int16 *)(v20 + 120));
            v66 = SOCKADDR_SIZE(v61);
            McTemplateK0pqbqbq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
              (unsigned int)v186,
              v20,
              v66,
              v67,
              v63,
              v60,
              0);
          }
        }
        v33 = 0LL;
        PathInfoAf = -1073741790;
        v18 = v150;
        goto LABEL_152;
      }
    }
  }
  if ( !v35 || *(_WORD *)(a4 + 24) == 23 )
    v157 = 6;
  else
    LOWORD(v157) = -1;
  *(_QWORD *)Priority = 0LL;
  BugCheckOnFailure = UdpSendMessagesDatagramsComplete;
  v147 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(UdpNetBufferListPool, 80LL, 8LL, 40LL);
  v33 = v147;
  if ( !v147 )
  {
    v18 = v150;
    PathInfoAf = -1073741670;
    goto LABEL_152;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    if ( a15 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipEtwTransferActivity(a15, v20, 11LL);
      v68 = 26LL;
      v69 = a15;
    }
    else
    {
      v68 = 27LL;
      v69 = v20;
    }
    TcpipTransferActivityIDToNBL(v147, v69, v68);
  }
  v70 = *(_QWORD *)(v147 + 16);
  v71 = (__int64 *)(v147 + 8);
  v158 = (__int64 *)(v147 + 8);
  v72 = 0;
  v73 = (__int64 *)(v147 + 8);
  PathInfoAf = 0;
  v148 = 0;
  v74 = *(unsigned __int16 *)(v70 + 10) + v70 + 16;
  v155 = (__int64 *)(v147 + 8);
  v159 = v74;
  *(_QWORD *)v74 = a10;
  *(_QWORD *)(v74 + 8) = a11;
  *(_DWORD *)(v74 + 32) = a16;
  *(_QWORD *)(v74 + 16) = v20;
  *(_QWORD *)(v74 + 24) = 0LL;
  v75 = *(_QWORD *)(*(_QWORD *)(v147 + 8) + 32LL);
  if ( (*(_BYTE *)(v75 + 10) & 5) != 0 )
  {
    v76 = *(char **)(v75 + 24);
  }
  else
  {
    v76 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v75, 0, MmCached, 0LL, 0, 0x40000010u);
    v73 = v155;
    v71 = v155;
  }
  v160 = v76 + 80;
  v76[80] = 0;
  if ( !a9 )
  {
    v96 = v155;
    v97 = v155;
    goto LABEL_93;
  }
  while ( 1 )
  {
    v77 = 65527LL;
    v78 = v21[3];
    if ( *(_WORD *)(a4 + 24) != 23 )
      v77 = 65507LL;
    if ( v78 > v77 )
    {
      v96 = v155;
      PathInfoAf = -1073741306;
      v97 = v158;
      goto LABEL_93;
    }
    if ( v73 == v71 )
    {
      v79 = *v71;
    }
    else
    {
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(UdpNetBufferPool, 80LL, 8LL, 0LL);
      v79 = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
      {
        v96 = v155;
        PathInfoAf = -1073741801;
        v97 = v158;
        v72 = v148;
        goto LABEL_93;
      }
      v81 = *(_QWORD *)(NetBufferMdlAndData + 32);
      if ( (*(_BYTE *)(v81 + 10) & 5) != 0 )
        v82 = *(char **)(v81 + 24);
      else
        v82 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v81, 0, MmCached, 0LL, 0, 0x40000010u);
      v82[80] = 0;
      v78 = v21[3];
      v160 = v82 + 80;
    }
    if ( !v78 )
    {
      v83 = 0LL;
      goto LABEL_74;
    }
    v84 = *((unsigned int *)v21 + 4);
    v83 = (struct _MDL *)v21[1];
    if ( (_DWORD)v84 )
      break;
LABEL_74:
    **(_QWORD **)(v79 + 8) = v83;
    NetioExtendNetBuffer(v79, *((unsigned int *)v21 + 6));
    v17 = v153;
    if ( v153 && (*((_BYTE *)v153 + 41) & 1) != 0 )
    {
      p_Next = *(PMDL **)(v79 + 8);
      BufferSize = 64;
      v87 = 0LL;
      for ( i = *p_Next; i; i = i->Next )
      {
        p_Next = &i->Next;
        v87 += i->ByteCount;
        if ( v87 > v21[3] )
          break;
      }
      if ( v87 == v21[3] )
      {
        v89 = NetioAllocateMdl(&BufferSize);
        *p_Next = v89;
        if ( v89 )
        {
          v89->Next = 0LL;
          NetioExtendNetBuffer(v79, BufferSize);
          v90 = BufferSize;
          *(_DWORD *)(v79 + 24) -= BufferSize;
          *(_DWORD *)(v79 + 88) += v90;
          *(_DWORD *)(v79 + 92) |= 4u;
        }
      }
    }
    v91 = *(_QWORD *)(v79 + 8);
    if ( (*(_BYTE *)(v91 + 10) & 5) != 0 )
      v92 = *(char **)(v91 + 24);
    else
      v92 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v91, 0, MmCached, 0LL, 0, 0x40000000u);
    v73 = (__int64 *)v79;
    v71 = v158;
    v93 = &v92[*(unsigned int *)(v79 + 16)];
    *(_WORD *)v93 = *(_WORD *)(v20 + 120);
    *((_WORD *)v93 + 1) = a8;
    *((_WORD *)v93 + 3) = 0;
    v94 = v155;
    *((_WORD *)v93 + 2) = __ROR2__(*((_WORD *)v21 + 12) + 8, 8);
    v95 = v21[3];
    v155 = (__int64 *)v79;
    *(_QWORD *)(v159 + 24) += v95;
    *v94 = v79;
    v21 = (__int64 *)*v21;
    v72 = ++v148;
    if ( !v21 )
    {
      v96 = v73;
      v97 = v71;
      goto LABEL_93;
    }
  }
  if ( (unsigned int)v78 >= v83->ByteCount - (int)v84 )
    LODWORD(v78) = v83->ByteCount - v84;
  VirtualAddress = (char *)v83->StartVa + v83->ByteOffset + v84;
  Mdl = IoAllocateMdl(VirtualAddress, v78, 0, 0, 0LL);
  v83 = Mdl;
  if ( Mdl )
  {
    IoBuildPartialMdl((PMDL)v21[1], Mdl, VirtualAddress, v78);
    *v160 = 1;
    v83->Next = *(struct _MDL **)v21[1];
    goto LABEL_74;
  }
  v96 = v155;
  v97 = v158;
  if ( v155 != v158 )
    NetioFreeNetBuffer(v79, 0LL);
  v17 = v153;
  PathInfoAf = -1073741801;
  v72 = v148;
LABEL_93:
  if ( v96 == v97 )
  {
    v33 = v147;
    v18 = v150;
    *(_DWORD *)(v147 + 140) = PathInfoAf;
    goto LABEL_152;
  }
  v98 = *(_QWORD *)(a4 + 128) + 32LL * HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)(v98 + 16) += v72;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
    && (v99 = *(_QWORD *)(v20 + 32),
        LOBYTE(v73) = v99 != a4,
        v100 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                   v99,
                                   v73,
                                   *(_QWORD *)(v20 + 96),
                                   *(unsigned __int16 *)(v20 + 120)),
        v101 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                   *(unsigned __int16 *)(*(_QWORD *)(v20 + 32) + 24LL),
                                   *(_QWORD *)(v20 + 32) != a4,
                                   1,
                                   v17[2],
                                   *((_DWORD *)v17 + 2),
                                   a8),
        *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    PsGetProcessId(*(PEPROCESS *)(v20 + 40));
    v102 = *v101;
    v187[0] = v20;
    v187[1] = 0LL;
    SOCKADDR_SIZE(v102);
    v103 = SOCKADDR_SIZE(*v100);
    v104 = v159;
    McTemplateK0pqqqbqbq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES,
      (unsigned int)v187,
      v20,
      v148,
      *(_DWORD *)(v159 + 24),
      v103,
      (__int64)v100,
      v105,
      (__int64)v101,
      v106);
  }
  else
  {
    v104 = v159;
  }
  v107 = *v17;
  v108 = (char **)(v17 + 2);
  v109 = *(_WORD *)(v20 + 120);
  v110 = 2058;
  v111 = *v108;
  v149 = v109;
  v112 = *(char ***)(v107 + 16);
  v113 = (_BYTE *)*(unsigned int *)(v104 + 24);
  v114 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD, __int64 (__fastcall *)(), _QWORD))qword_1C01E8DC0;
  v160 = v113;
  v115 = *v112;
  v116 = *(struct _KPROCESS **)(v20 + 40);
  if ( qword_1C01E8DC0 )
  {
    if ( *(_WORD *)(v20 + 124) == 2 )
    {
      if ( v116 )
      {
        LODWORD(v113) = (unsigned int)PsGetProcessId(v116);
        v109 = v149;
        v163[0] = (_DWORD)v113;
        LODWORD(v113) = (_DWORD)v160;
      }
      else
      {
        v163[0] = 0;
      }
      v117 = *(_DWORD *)v115;
      v118 = v163;
      v163[1] = (_DWORD)v113;
      v164 = a8;
      v163[3] = v117;
      v163[2] = *(_DWORD *)v111;
      v119 = 32LL;
      v165 = v109;
      v167 = 0LL;
      v166 = 0;
    }
    else
    {
      if ( dword_1C01E8A70 != 6 )
        v110 = 2074;
      if ( v116 )
      {
        LODWORD(v113) = (unsigned int)PsGetProcessId(v116);
        v109 = v149;
        v176[0] = (_DWORD)v113;
        LODWORD(v113) = (_DWORD)v160;
      }
      else
      {
        v176[0] = 0;
      }
      v176[1] = (_DWORD)v113;
      v120 = v177;
      v121 = 4LL;
      v122 = v115 - v177;
      v123 = v111 - v177;
      do
      {
        *v120 = *(_DWORD *)((char *)v120 + v122);
        *(v120 - 4) = *(_DWORD *)((char *)v120 + v123);
        ++v120;
        --v121;
      }
      while ( v121 );
      v118 = v176;
      v178 = a8;
      v119 = 56LL;
      v179 = v109;
      v181 = 0LL;
      v180 = 0;
    }
    v114(v110, v118, v119, 0LL, BugCheckOnFailure, *(_QWORD *)Priority);
  }
  v124 = *(unsigned __int16 *)(v20 + 120);
  v33 = v147;
  v151 = *(_WORD *)(v20 + 120);
  v152 = a8;
  if ( a16 != -1 )
    *(_DWORD *)(v147 + 128) |= 0x10000u;
  if ( v146 )
  {
    *(_QWORD *)(v147 + 208) = *(unsigned int *)(v20 + 248);
    if ( *(_WORD *)(a4 + 24) == 23 )
    {
      v125 = *(_DWORD *)(v20 + 272);
      goto LABEL_122;
    }
  }
  else
  {
    v126 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
             *(unsigned __int16 *)(a4 + 24),
             v124,
             a8);
    v127 = v153;
    *(_QWORD *)(v147 + 208) = v126 ^ (unsigned __int64)*((unsigned int *)v153 + 3);
    if ( *(_WORD *)(a4 + 24) == 23 )
    {
      v128 = RtlCompute37Hash(*(unsigned int *)(v20 + 276), *(_QWORD *)(*v127 + 16), *(unsigned __int16 *)(a4 + 72));
      v129 = RtlCompute37Hash(v128, v108, *(unsigned __int16 *)(a4 + 72));
      v125 = RtlCompute37Hash(v129, &v152, 2LL);
LABEL_122:
      v154 = v125;
    }
  }
  v130 = v147;
  v131 = *(_QWORD *)(v20 + 64);
  if ( !v150 || v162 || *(_QWORD *)(v147 + 168) )
  {
    v133 = v153;
    goto LABEL_130;
  }
  v132 = EQoSPolicyEpoch;
  if ( *(_WORD *)(a4 + 24) != 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_135;
LABEL_128:
    v133 = v153;
    goto LABEL_129;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
    goto LABEL_128;
LABEL_135:
  if ( v131 != -640
    && (*(_DWORD *)(v131 + 660) != v132 || *(_QWORD *)(v131 + 664) || (*(_DWORD *)(v131 + 656) & 0x10) == 0) )
  {
    goto LABEL_128;
  }
  v136 = 0LL;
  memset(v175, 0, 0xD8uLL);
  v133 = v153;
  v175[0] = v147;
  v175[3] = v161;
  v175[5] = v150;
  LOWORD(v175[7]) = 17;
  v175[2] = &v151;
  LOWORD(v175[6]) = v157;
  HIDWORD(v175[8]) = v154;
  v175[1] = v131;
  v175[4] = v153;
  HIDWORD(v175[6]) = 0;
  HIDWORD(v175[7]) = 8;
  do
  {
    if ( **(_QWORD **)(v130 + 8) )
      break;
    if ( !(unsigned __int8)WfpAleFastUdpInspection((PKSPIN_LOCK)v131, v151, v152, 1, v146, v130, 0) )
      break;
    v136 = (_QWORD *)v130;
    v130 = *(_QWORD *)v130;
  }
  while ( v130 );
  v20 = v169;
  if ( v136 )
  {
    *v136 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(a4 + 48) + 24LL))(*(_QWORD *)(a4 + 40), 0LL, v175);
  }
LABEL_129:
  v33 = v147;
LABEL_130:
  if ( v130 )
  {
    memset(v174, 0, 0xD8uLL);
    v174[10] = v162;
    LODWORD(v174[9]) = a14;
    v174[3] = v161;
    LOWORD(v174[7]) = 17;
    v174[2] = &v151;
    v174[4] = v133;
    v174[5] = v150;
    v174[1] = v131;
    v134 = v157;
    HIDWORD(v174[8]) = v154;
    HIDWORD(v174[7]) = 8;
    HIDWORD(v174[6]) = 0;
    do
    {
      v174[0] = v130;
      v135 = (_QWORD *)v130;
      if ( *(_QWORD *)(v130 + 160) )
      {
        LOWORD(v174[6]) = -1;
      }
      else
      {
        LOWORD(v174[6]) = v134;
        LOWORD(v174[8]) = 0;
      }
      v130 = *(_QWORD *)v130;
      *v135 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(a4 + 48) + 16LL))(*(_QWORD *)(a4 + 40), v174);
    }
    while ( v130 );
    v18 = v150;
    PathInfoAf = 259;
  }
  else
  {
    v18 = v150;
    PathInfoAf = 259;
  }
LABEL_152:
  if ( v153 )
  {
    v171[0] = v153;
    v171[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a4 + 48) + 80LL))(v171);
  }
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 160LL))(v18);
  v137 = v170;
  if ( v170 )
  {
    if ( PathInfoAf == 259 && v170 != *(_QWORD *)(v20 + 96) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
      while ( *(_DWORD *)(v20 + 8) )
        ;
      v138 = *(_QWORD *)(v20 + 96);
      *(_QWORD *)(v20 + 96) = v137;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v137 = v138;
    }
    v139 = *(_QWORD *)(v20 + 104);
    v172[1] = 0LL;
    v172[2] = 0LL;
    v172[4] = 0LL;
    v172[5] = 0LL;
    v172[0] = *(_QWORD *)(v139 + 40);
    v140 = *(_QWORD *)(v139 + 48);
    v172[3] = v137;
    (*(void (__fastcall **)(_QWORD *))(v140 + 184))(v172);
  }
  if ( a4 != *(_QWORD *)(v20 + 104) )
  {
    if ( a4 )
    {
      v141 = *(_QWORD *)(a4 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v141
                                        + (unsigned int)(*(_DWORD *)(v141 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v141 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v141 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(a4);
      }
    }
  }
  if ( PathInfoAf != 259 )
  {
    if ( v33 )
    {
      NetioDereferenceNetBufferList(v33, 0LL);
      return 259LL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 16), 0xFFFFFFFF) == 1 )
    {
      v143 = (_QWORD *)(v20 + 160);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v143);
      }
      else
      {
        *v143 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v20 + 160);
      }
    }
  }
  return (unsigned int)PathInfoAf;
}
