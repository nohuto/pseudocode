/*
 * XREFs of UdpSendMessagesOnPath @ 0x1C00856A0
 * Callers:
 *     UdpSendMessages @ 0x1C0084F90 (UdpSendMessages.c)
 * Callees:
 *     WfpAleFastUdpInspection @ 0x1C0012D40 (WfpAleFastUdpInspection.c)
 *     NlppNextHopAddressType @ 0x1C00742F8 (NlppNextHopAddressType.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetQueryPathInfoAf @ 0x1C00CD344 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qpqbr2qbr4qqqx @ 0x1C00E2DEC (McTemplateK0qpqbr2qbr4qqqx.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     McTemplateK0pqqqbr3qbr5qx @ 0x1C00E34F0 (McTemplateK0pqqqbr3qbr5qx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C012FB4C (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatRemoteSockAddrAtDispatchLevel @ 0x1C0133D20 (InetFormatRemoteSockAddrAtDispatchLevel.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0136048 (TcpipTransferActivityIDToNBL.c)
 *     McTemplateK0pqbr1qbr3q @ 0x1C014F0E4 (McTemplateK0pqbr1qbr3q.c)
 *     McTemplateK0pqqqbr3qbr5q @ 0x1C014F198 (McTemplateK0pqqqbr3qbr5q.c)
 *     InetCleanupAf @ 0x1C01BAE70 (InetCleanupAf.c)
 */

__int64 __fastcall UdpSendMessagesOnPath(
        int a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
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
  int PathInfoAf; // r13d
  __int64 *v17; // r12
  _DWORD *v18; // rbx
  __int64 v20; // rdi
  __int64 *v21; // r15
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  ADDRESS_FAMILY *v27; // r14
  int v28; // edx
  ADDRESS_FAMILY *v29; // r15
  __int64 v30; // rcx
  UCHAR v31; // al
  int v32; // edx
  int v33; // r10d
  __int64 v34; // r14
  int v35; // eax
  int v36; // ebx
  int v37; // edx
  __int64 v38; // rcx
  ADDRESS_FAMILY *v39; // rax
  __int64 v40; // r15
  ADDRESS_FAMILY v41; // r14
  ADDRESS_FAMILY v42; // cx
  UCHAR v43; // al
  __int64 v44; // rdx
  int v45; // ebx
  __int64 v46; // r10
  UCHAR v47; // al
  __int64 v48; // r8
  __int64 v49; // rcx
  ADDRESS_FAMILY *v50; // rax
  __int64 v51; // r15
  ADDRESS_FAMILY v52; // r14
  ADDRESS_FAMILY v53; // cx
  UCHAR v54; // al
  __int64 v55; // rdx
  int v56; // ebx
  __int64 v57; // r10
  UCHAR v58; // al
  __int64 v59; // r8
  int v60; // edx
  __int64 v61; // rcx
  ADDRESS_FAMILY *v62; // rax
  __int64 v63; // r15
  ADDRESS_FAMILY v64; // r14
  ADDRESS_FAMILY v65; // cx
  UCHAR v66; // al
  __int64 v67; // rdx
  int v68; // ebx
  __int64 v69; // r10
  UCHAR v70; // al
  __int64 v71; // r8
  __int64 v72; // r8
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 *v75; // r8
  unsigned int v76; // ebx
  __int64 *v77; // rdx
  __int64 v78; // r9
  __int64 v79; // rcx
  char *v80; // rax
  unsigned __int64 v81; // rax
  unsigned __int64 v82; // r14
  __int64 v83; // rbx
  __int64 NetBufferMdlAndData; // rax
  __int64 v85; // rax
  char *v86; // rax
  struct _MDL *v87; // r12
  __int64 v88; // rcx
  struct _MDL *Mdl; // rax
  PMDL *p_Next; // r14
  unsigned __int64 v91; // rdx
  PMDL i; // rcx
  PMDL v93; // rax
  ULONG v94; // eax
  __int64 v95; // rcx
  char *v96; // rax
  char *v97; // rcx
  __int64 *v98; // r14
  __int64 v99; // rax
  __int64 *v100; // r14
  __int64 *v101; // r15
  __int64 v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rcx
  ADDRESS_FAMILY *v107; // r14
  int v108; // edx
  ADDRESS_FAMILY *v109; // r15
  unsigned __int8 ProcessId; // al
  __int64 v111; // rcx
  char v112; // bl
  UCHAR v113; // al
  __int64 v114; // rbx
  char v115; // r8
  int v116; // r9d
  __int64 v117; // rcx
  __int64 v118; // rax
  __int64 v119; // rcx
  ADDRESS_FAMILY *v120; // rbx
  int v121; // edx
  ADDRESS_FAMILY *v122; // r14
  ADDRESS_FAMILY v123; // cx
  UCHAR v124; // al
  int v125; // r8d
  char v126; // r9
  _DWORD *v127; // r14
  int v128; // eax
  unsigned int v129; // ebx
  void (__fastcall *v130)(_QWORD, _DWORD *, __int64, _QWORD); // rax
  _DWORD *v131; // r15
  struct _KPROCESS *v132; // rcx
  _DWORD *v133; // rdx
  __int64 v134; // r8
  unsigned int v135; // eax
  __int64 v136; // rdx
  int v137; // eax
  unsigned int v138; // eax
  unsigned int v139; // eax
  _QWORD *v140; // rbx
  __int64 v141; // r15
  __int16 v142; // r15
  _QWORD *v143; // rax
  _QWORD *v144; // r14
  __int64 v145; // rdx
  __int64 v146; // r15
  __int64 v147; // rbx
  __int64 v148; // rcx
  __int64 v149; // rax
  __int64 v150; // rcx
  _QWORD *v152; // rdx
  __int64 v153; // [rsp+38h] [rbp-C8h]
  char v154; // [rsp+50h] [rbp-B0h]
  __int64 v156; // [rsp+78h] [rbp-88h]
  unsigned int v157; // [rsp+80h] [rbp-80h]
  __int16 v158; // [rsp+80h] [rbp-80h]
  _DWORD *v159; // [rsp+88h] [rbp-78h]
  __int64 v160; // [rsp+90h] [rbp-70h]
  int v161; // [rsp+90h] [rbp-70h]
  int v162; // [rsp+90h] [rbp-70h]
  __int16 v163; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v164; // [rsp+9Ah] [rbp-66h] BYREF
  int v165; // [rsp+9Ch] [rbp-64h]
  __int64 *v166; // [rsp+A0h] [rbp-60h]
  ULONG BufferSize; // [rsp+A8h] [rbp-58h] BYREF
  int v168; // [rsp+ACh] [rbp-54h]
  __int64 *v169; // [rsp+B0h] [rbp-50h]
  __int64 v170; // [rsp+B8h] [rbp-48h]
  __int64 v171; // [rsp+C0h] [rbp-40h]
  _BYTE *v172; // [rsp+C8h] [rbp-38h]
  __int64 v173; // [rsp+D0h] [rbp-30h]
  PVOID VirtualAddress; // [rsp+D8h] [rbp-28h]
  __int64 v175; // [rsp+E0h] [rbp-20h]
  __int64 v176; // [rsp+E8h] [rbp-18h]
  _QWORD v177[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v178[6]; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v180[28]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v181[28]; // [rsp+230h] [rbp+130h] BYREF
  _DWORD *v182[17]; // [rsp+310h] [rbp+210h] BYREF
  _DWORD v183[4]; // [rsp+3A0h] [rbp+2A0h] BYREF
  unsigned __int16 v184; // [rsp+3B0h] [rbp+2B0h]
  __int16 v185; // [rsp+3B2h] [rbp+2B2h]
  __int64 v186; // [rsp+3B4h] [rbp+2B4h]
  _DWORD v187[10]; // [rsp+3C0h] [rbp+2C0h] BYREF
  unsigned __int16 v188; // [rsp+3E8h] [rbp+2E8h]
  __int16 v189; // [rsp+3EAh] [rbp+2EAh]
  __int64 v190; // [rsp+3ECh] [rbp+2ECh]
  _QWORD v191[2]; // [rsp+3F8h] [rbp+2F8h] BYREF
  _QWORD v192[2]; // [rsp+408h] [rbp+308h] BYREF
  _QWORD v193[2]; // [rsp+418h] [rbp+318h] BYREF
  _QWORD v194[2]; // [rsp+428h] [rbp+328h] BYREF
  _QWORD v195[2]; // [rsp+438h] [rbp+338h] BYREF
  _QWORD v196[2]; // [rsp+448h] [rbp+348h] BYREF

  PathInfoAf = a1;
  v17 = (__int64 *)a5;
  v18 = a7;
  v20 = a3;
  v21 = a9;
  v176 = a6;
  v171 = a12;
  v173 = a13;
  v175 = a3;
  v170 = a5;
  v159 = a7;
  v165 = 0;
  if ( a1 < 0 )
  {
    v34 = 0LL;
    goto LABEL_151;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL) )
  {
    if ( a5 )
    {
      v22 = *(_QWORD *)a5;
      if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 80LL) )
      {
        LODWORD(v22) = HIDWORD(KeGetPcr()[1].LockArray);
        PathInfoAf = -1073741634;
        v23 = 192 * v22;
        ++*((_QWORD *)TcpipGlobalCounters + 24 * v22 + 10);
        if ( (byte_1C0206F38 & 2) == 0
          || (v24 = *(_QWORD *)(v20 + 32),
              LOBYTE(v23) = v24 != a4,
              v25 = InetFormatLocalSockAddrAtDispatchLevel(
                      v24,
                      v23,
                      *(_QWORD *)(v20 + 96),
                      *(unsigned __int16 *)(v20 + 144)),
              v26 = *(_QWORD *)(v20 + 32),
              v27 = (ADDRESS_FAMILY *)v25,
              LOBYTE(v28) = v26 != a4,
              v29 = (ADDRESS_FAMILY *)InetFormatRemoteSockAddrAtDispatchLevel(
                                        v26,
                                        v28,
                                        *(_QWORD *)(a5 + 16),
                                        *(_DWORD *)(a5 + 8),
                                        a8),
              *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1)
          || (byte_1C0206F38 & 2) == 0 )
        {
          v34 = 0LL;
          goto LABEL_151;
        }
        PsGetProcessId(*(PEPROCESS *)(v20 + 40));
        v30 = *(_QWORD *)(v20 + 40);
        v196[0] = v20;
        v196[1] = 0LL;
        PsGetProcessStartKey(v30);
        SOCKADDR_SIZE(*v29);
        v31 = SOCKADDR_SIZE(*v27);
        McTemplateK0qpqbr2qbr4qqqx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v32,
          (unsigned int)v196,
          2,
          v20,
          v31,
          (__int64)v27,
          v33,
          (__int64)v29);
        goto LABEL_9;
      }
    }
  }
  v35 = *(_DWORD *)(v20 + 20);
  v36 = v35 & 0x40;
  if ( !a2 )
  {
    if ( (v35 & 0x80u) != 0 )
    {
      v159 = (_DWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 296LL))(a5);
    }
    else
    {
      memset(v182, 0, sizeof(v182));
      PathInfoAf = InetQueryPathInfoAf(a4, a5, v171, (unsigned int)v182, 0LL);
      if ( PathInfoAf < 0 )
      {
        if ( (byte_1C0206F32 & 4) != 0 )
        {
          v38 = *(_QWORD *)(v20 + 32);
          LOBYTE(v37) = v38 != a4;
          v39 = (ADDRESS_FAMILY *)InetFormatRemoteSockAddrAtDispatchLevel(
                                    v38,
                                    v37,
                                    *(_QWORD *)(a5 + 16),
                                    *(_DWORD *)(a5 + 8),
                                    a8);
          v40 = (__int64)v39;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F32 & 4) != 0 )
          {
            if ( (*(_DWORD *)(v20 + 20) & 0x20) != 0 )
              v41 = 23;
            else
              v41 = *(_WORD *)(*(_QWORD *)(v20 + 32) + 24LL);
            v42 = *v39;
            v191[1] = 0LL;
            v191[0] = v20;
            v43 = SOCKADDR_SIZE(v42);
            LOBYTE(v44) = (_DWORD)v44 != 0;
            v45 = v43;
            InetFormatLocalSockAddrAtDispatchLevel(v46, v44, *(_QWORD *)(v20 + 96), *(unsigned __int16 *)(v20 + 144));
            v47 = SOCKADDR_SIZE(v41);
            McTemplateK0pqbr1qbr3q(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_AF_FAILURE,
              (unsigned int)v191,
              v20,
              v47,
              v48,
              v45,
              v40,
              PathInfoAf);
            v34 = 0LL;
            v18 = a7;
            goto LABEL_151;
          }
        }
LABEL_9:
        v34 = 0LL;
        v18 = a7;
        goto LABEL_151;
      }
      v159 = v182[14];
      if ( !v182[14] )
      {
        if ( (byte_1C0206F32 & 4) != 0 )
        {
          v49 = *(_QWORD *)(v20 + 32);
          LOBYTE(v37) = v49 != a4;
          v50 = (ADDRESS_FAMILY *)InetFormatRemoteSockAddrAtDispatchLevel(
                                    v49,
                                    v37,
                                    *(_QWORD *)(a5 + 16),
                                    *(_DWORD *)(a5 + 8),
                                    a8);
          v51 = (__int64)v50;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F32 & 4) != 0 )
          {
            if ( (*(_DWORD *)(v20 + 20) & 0x20) != 0 )
              v52 = 23;
            else
              v52 = *(_WORD *)(*(_QWORD *)(v20 + 32) + 24LL);
            v53 = *v50;
            v192[1] = 0LL;
            v192[0] = v20;
            v54 = SOCKADDR_SIZE(v53);
            LOBYTE(v55) = (_DWORD)v55 != 0;
            v56 = v54;
            InetFormatLocalSockAddrAtDispatchLevel(v57, v55, *(_QWORD *)(v20 + 96), *(unsigned __int16 *)(v20 + 144));
            v58 = SOCKADDR_SIZE(v52);
            McTemplateK0pqbr1qbr3q(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
              (unsigned int)v192,
              v20,
              v58,
              v59,
              v56,
              v51,
              0);
          }
        }
        v34 = 0LL;
        PathInfoAf = -1073741251;
        v18 = 0LL;
        goto LABEL_151;
      }
      if ( (unsigned int)NlppNextHopAddressType(v182[14]) == 4 )
      {
        if ( (byte_1C0206F32 & 4) != 0 )
        {
          v61 = *(_QWORD *)(v20 + 32);
          LOBYTE(v60) = v61 != a4;
          v62 = (ADDRESS_FAMILY *)InetFormatRemoteSockAddrAtDispatchLevel(
                                    v61,
                                    v60,
                                    *(_QWORD *)(a5 + 16),
                                    *(_DWORD *)(a5 + 8),
                                    a8);
          v63 = (__int64)v62;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F32 & 4) != 0 )
          {
            if ( (*(_DWORD *)(v20 + 20) & 0x20) != 0 )
              v64 = 23;
            else
              v64 = *(_WORD *)(*(_QWORD *)(v20 + 32) + 24LL);
            v65 = *v62;
            v193[1] = 0LL;
            v193[0] = v20;
            v66 = SOCKADDR_SIZE(v65);
            LOBYTE(v67) = (_DWORD)v67 != 0;
            v68 = v66;
            InetFormatLocalSockAddrAtDispatchLevel(v69, v67, *(_QWORD *)(v20 + 96), *(unsigned __int16 *)(v20 + 144));
            v70 = SOCKADDR_SIZE(v64);
            McTemplateK0pqbr1qbr3q(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
              (unsigned int)v193,
              v20,
              v70,
              v71,
              v68,
              v63,
              0);
          }
        }
        v34 = 0LL;
        PathInfoAf = -1073741790;
        v18 = v159;
        goto LABEL_151;
      }
    }
  }
  if ( !v36 || *(_WORD *)(a4 + 24) == 23 )
    v168 = 6;
  else
    LOWORD(v168) = -1;
  v156 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
           UdpNetBufferListPool,
           80LL,
           8LL,
           40LL,
           UdpSendMessagesDatagramsComplete,
           0LL);
  v34 = v156;
  if ( !v156 )
  {
    v18 = v159;
    PathInfoAf = -1073741670;
    goto LABEL_151;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    if ( a15 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipEtwTransferActivity(a15, v20, 11LL);
      v72 = 26LL;
      v73 = a15;
    }
    else
    {
      v72 = 27LL;
      v73 = v20;
    }
    TcpipTransferActivityIDToNBL(v156, v73, v72);
  }
  v74 = *(_QWORD *)(v156 + 16);
  v75 = (__int64 *)(v156 + 8);
  v169 = (__int64 *)(v156 + 8);
  v76 = 0;
  v77 = (__int64 *)(v156 + 8);
  PathInfoAf = 0;
  v157 = 0;
  v78 = *(unsigned __int16 *)(v74 + 10) + v74 + 16;
  v166 = (__int64 *)(v156 + 8);
  v160 = v78;
  *(_QWORD *)v78 = a10;
  *(_QWORD *)(v78 + 8) = a11;
  *(_DWORD *)(v78 + 32) = a16;
  *(_QWORD *)(v78 + 16) = v20;
  *(_QWORD *)(v78 + 24) = 0LL;
  v79 = *(_QWORD *)(*(_QWORD *)(v156 + 8) + 32LL);
  if ( (*(_BYTE *)(v79 + 10) & 5) != 0 )
  {
    v80 = *(char **)(v79 + 24);
  }
  else
  {
    v80 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v79, 0, MmCached, 0LL, 0, 0x40000010u);
    v77 = v166;
    v75 = v166;
  }
  v172 = v80 + 80;
  v80[80] = 0;
  if ( !a9 )
  {
    v100 = v166;
    v101 = v166;
    goto LABEL_92;
  }
  while ( 1 )
  {
    v81 = 65527LL;
    v82 = v21[3];
    if ( *(_WORD *)(a4 + 24) != 23 )
      v81 = 65507LL;
    if ( v82 > v81 )
    {
      v100 = v166;
      PathInfoAf = -1073741306;
      v101 = v169;
      goto LABEL_92;
    }
    if ( v77 == v75 )
    {
      v83 = *v75;
    }
    else
    {
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(UdpNetBufferPool, 80LL, 8LL, 0LL);
      v83 = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
      {
        v100 = v166;
        PathInfoAf = -1073741801;
        v101 = v169;
        v76 = v157;
        goto LABEL_92;
      }
      v85 = *(_QWORD *)(NetBufferMdlAndData + 32);
      if ( (*(_BYTE *)(v85 + 10) & 5) != 0 )
        v86 = *(char **)(v85 + 24);
      else
        v86 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v85, 0, MmCached, 0LL, 0, 0x40000010u);
      v86[80] = 0;
      v82 = v21[3];
      v172 = v86 + 80;
    }
    if ( !v82 )
    {
      v87 = 0LL;
      goto LABEL_73;
    }
    v88 = *((unsigned int *)v21 + 4);
    v87 = (struct _MDL *)v21[1];
    if ( (_DWORD)v88 )
      break;
LABEL_73:
    **(_QWORD **)(v83 + 8) = v87;
    NetioExtendNetBuffer(v83, *((unsigned int *)v21 + 6));
    v17 = (__int64 *)v170;
    if ( v170 && (*(_BYTE *)(v170 + 41) & 1) != 0 )
    {
      p_Next = *(PMDL **)(v83 + 8);
      BufferSize = 64;
      v91 = 0LL;
      for ( i = *p_Next; i; i = i->Next )
      {
        p_Next = &i->Next;
        v91 += i->ByteCount;
        if ( v91 > v21[3] )
          break;
      }
      if ( v91 == v21[3] )
      {
        v93 = NetioAllocateMdl(&BufferSize);
        *p_Next = v93;
        if ( v93 )
        {
          v93->Next = 0LL;
          NetioExtendNetBuffer(v83, BufferSize);
          v94 = BufferSize;
          *(_DWORD *)(v83 + 24) -= BufferSize;
          *(_DWORD *)(v83 + 88) += v94;
          *(_DWORD *)(v83 + 92) |= 4u;
        }
      }
    }
    v95 = *(_QWORD *)(v83 + 8);
    if ( (*(_BYTE *)(v95 + 10) & 5) != 0 )
      v96 = *(char **)(v95 + 24);
    else
      v96 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v95, 0, MmCached, 0LL, 0, 0x40000000u);
    v77 = (__int64 *)v83;
    v75 = v169;
    v97 = &v96[*(unsigned int *)(v83 + 16)];
    *(_WORD *)v97 = *(_WORD *)(v20 + 144);
    *((_WORD *)v97 + 1) = a8;
    *((_WORD *)v97 + 3) = 0;
    v98 = v166;
    *((_WORD *)v97 + 2) = __ROR2__(*((_WORD *)v21 + 12) + 8, 8);
    v99 = v21[3];
    v166 = (__int64 *)v83;
    *(_QWORD *)(v160 + 24) += v99;
    *v98 = v83;
    v21 = (__int64 *)*v21;
    v76 = ++v157;
    if ( !v21 )
    {
      v100 = v77;
      v101 = v75;
      goto LABEL_92;
    }
  }
  if ( (unsigned int)v82 >= v87->ByteCount - (int)v88 )
    LODWORD(v82) = v87->ByteCount - v88;
  VirtualAddress = (char *)v87->StartVa + v87->ByteOffset + v88;
  Mdl = IoAllocateMdl(VirtualAddress, v82, 0, 0, 0LL);
  v87 = Mdl;
  if ( Mdl )
  {
    IoBuildPartialMdl((PMDL)v21[1], Mdl, VirtualAddress, v82);
    *v172 = 1;
    v87->Next = *(struct _MDL **)v21[1];
    goto LABEL_73;
  }
  v100 = v166;
  v101 = v169;
  if ( v166 != v169 )
    NetioFreeNetBuffer(v83, 0LL);
  v17 = (__int64 *)v170;
  PathInfoAf = -1073741801;
  v76 = v157;
LABEL_92:
  if ( v100 == v101 )
  {
    v34 = v156;
    v18 = v159;
    *(_DWORD *)(v156 + 140) = PathInfoAf;
    goto LABEL_151;
  }
  v102 = *(_QWORD *)(a4 + 128) + 32LL * HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)(v102 + 16) += v76;
  if ( (unsigned int)EvaluateCurrentState(&g_Feature_Servicing_tcpip_Udpevents_43404151_FeatureDescriptorDetails) )
  {
    if ( (byte_1C0206F32 & 8) != 0 )
    {
      v104 = *(_QWORD *)(v20 + 32);
      LOBYTE(v103) = v104 != a4;
      v105 = InetFormatLocalSockAddrAtDispatchLevel(v104, v103, *(_QWORD *)(v20 + 96), *(unsigned __int16 *)(v20 + 144));
      v106 = *(_QWORD *)(v20 + 32);
      v107 = (ADDRESS_FAMILY *)v105;
      LOBYTE(v108) = v106 != a4;
      v109 = (ADDRESS_FAMILY *)InetFormatRemoteSockAddrAtDispatchLevel(v106, v108, v17[2], *((_DWORD *)v17 + 2), a8);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F32 & 8) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v20 + 40));
        v111 = *(_QWORD *)(v20 + 40);
        v112 = ProcessId;
        v194[0] = v20;
        v194[1] = 0LL;
        PsGetProcessStartKey(v111);
        SOCKADDR_SIZE(*v109);
        v113 = SOCKADDR_SIZE(*v107);
        v154 = v112;
        v114 = v160;
        McTemplateK0pqqqbr3qbr5qx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES_V1,
          (unsigned int)v194,
          v20,
          v157,
          *(_DWORD *)(v160 + 24),
          v113,
          (__int64)v107,
          v116,
          (__int64)v109,
          v154,
          v115);
        goto LABEL_104;
      }
    }
LABEL_103:
    v114 = v160;
  }
  else
  {
    if ( (byte_1C0206F32 & 8) == 0 )
      goto LABEL_103;
    v117 = *(_QWORD *)(v20 + 32);
    LOBYTE(v103) = v117 != a4;
    v118 = InetFormatLocalSockAddrAtDispatchLevel(v117, v103, *(_QWORD *)(v20 + 96), *(unsigned __int16 *)(v20 + 144));
    v119 = *(_QWORD *)(v20 + 32);
    v120 = (ADDRESS_FAMILY *)v118;
    LOBYTE(v121) = v119 != a4;
    v122 = (ADDRESS_FAMILY *)InetFormatRemoteSockAddrAtDispatchLevel(v119, v121, v17[2], *((_DWORD *)v17 + 2), a8);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F32 & 8) == 0 )
      goto LABEL_103;
    PsGetProcessId(*(PEPROCESS *)(v20 + 40));
    v123 = *v122;
    v195[0] = v20;
    v195[1] = 0LL;
    SOCKADDR_SIZE(v123);
    v124 = SOCKADDR_SIZE(*v120);
    v153 = (__int64)v120;
    v114 = v160;
    McTemplateK0pqqqbr3qbr5q(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES,
      (unsigned int)v195,
      v20,
      v157,
      *(_DWORD *)(v160 + 24),
      v124,
      v153,
      v125,
      (__int64)v122,
      v126);
  }
LABEL_104:
  v127 = (_DWORD *)v17[2];
  v158 = *(_WORD *)(v20 + 144);
  v128 = *(_DWORD *)(v114 + 24);
  v129 = 2058;
  v161 = v128;
  v130 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C0205E60;
  v131 = **(_DWORD ***)(*v17 + 16);
  v132 = *(struct _KPROCESS **)(v20 + 40);
  v170 = qword_1C0205E60;
  if ( qword_1C0205E60 )
  {
    if ( *(_WORD *)(a4 + 24) == 2 )
    {
      if ( v132 )
      {
        v183[0] = (unsigned int)PsGetProcessId(v132);
        v130 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v170;
      }
      else
      {
        v183[0] = 0;
      }
      v133 = v183;
      v183[1] = v161;
      v183[3] = *v131;
      v183[2] = *v127;
      v184 = a8;
      v134 = 28LL;
      v185 = v158;
      v186 = 0LL;
    }
    else
    {
      if ( dword_1C0205B10 != 6 )
        v129 = 2074;
      if ( v132 )
        v135 = (unsigned int)PsGetProcessId(v132);
      else
        v135 = 0;
      v133 = v187;
      v187[0] = v135;
      v187[6] = *v131;
      v187[2] = *v127;
      v187[7] = v131[1];
      v187[3] = v127[1];
      v187[8] = v131[2];
      v187[4] = v127[2];
      v187[9] = v131[3];
      v187[5] = v127[3];
      v188 = a8;
      v187[1] = v161;
      v190 = 0LL;
      v134 = 52LL;
      v189 = v158;
      v130 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v170;
    }
    v130(v129, v133, v134, 0LL);
  }
  v136 = *(unsigned __int16 *)(v20 + 144);
  v34 = v156;
  v163 = *(_WORD *)(v20 + 144);
  v164 = a8;
  if ( a16 != -1 )
    *(_DWORD *)(v156 + 128) |= 0x10000u;
  if ( a2 )
  {
    *(_QWORD *)(v156 + 208) = *(unsigned int *)(v20 + 272);
    if ( *(_WORD *)(a4 + 24) == 23 )
    {
      v137 = *(_DWORD *)(v20 + 296);
      goto LABEL_124;
    }
  }
  else
  {
    *(_QWORD *)(v156 + 208) = (*((unsigned int (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
                                *(unsigned __int16 *)(a4 + 24),
                                v136,
                                a8) ^ (unsigned __int64)*((unsigned int *)v17 + 3);
    if ( *(_WORD *)(a4 + 24) == 23 )
    {
      v138 = RtlCompute37Hash(*(unsigned int *)(v20 + 300), *(_QWORD *)(*v17 + 16), *(unsigned __int16 *)(a4 + 72));
      v139 = RtlCompute37Hash(v138, v17 + 2, *(unsigned __int16 *)(a4 + 72));
      v137 = RtlCompute37Hash(v139, &v164, 2LL);
LABEL_124:
      v165 = v137;
    }
  }
  v140 = (_QWORD *)v156;
  v141 = *(_QWORD *)(v20 + 64);
  if ( v159 && !v173 && !*(_QWORD *)(v156 + 168) )
  {
    v162 = EQoSPolicyEpoch;
    if ( *(_WORD *)(a4 + 24) == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_130;
LABEL_136:
      if ( v141 == -640
        || *(_DWORD *)(v141 + 660) == v162 && !*(_QWORD *)(v141 + 664) && (*(_DWORD *)(v141 + 656) & 0x10) != 0 )
      {
        v144 = 0LL;
        memset(v181, 0, 0xD8uLL);
        v181[0] = v156;
        v181[3] = v171;
        v181[5] = v159;
        LOWORD(v181[7]) = 17;
        v181[2] = &v163;
        LOWORD(v181[6]) = v168;
        HIDWORD(v181[6]) = 0;
        HIDWORD(v181[8]) = v165;
        v181[1] = v141;
        v181[4] = v17;
        HIDWORD(v181[7]) = 8;
        do
        {
          if ( !WfpAleFastUdpInspection(
                  (KSPIN_LOCK *)v141,
                  *(_WORD *)(a4 + 24),
                  *v17,
                  v17[2],
                  v163,
                  v164,
                  1,
                  a2,
                  (__int64)v140,
                  0) )
            break;
          v144 = v140;
          v140 = (_QWORD *)*v140;
        }
        while ( v140 );
        v20 = v175;
        if ( v144 )
        {
          *v144 = 0LL;
          LOBYTE(v145) = 1;
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a4 + 48) + 24LL))(
            *(_QWORD *)(a4 + 40),
            v145,
            v181);
          v34 = v156;
          goto LABEL_131;
        }
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(67LL) )
    {
      goto LABEL_136;
    }
LABEL_130:
    v34 = v156;
  }
LABEL_131:
  if ( v140 )
  {
    memset(v180, 0, 0xD8uLL);
    v180[10] = v173;
    LODWORD(v180[9]) = a14;
    v180[3] = v171;
    LOWORD(v180[7]) = 17;
    v180[2] = &v163;
    v180[5] = v159;
    v180[1] = v141;
    v142 = v168;
    HIDWORD(v180[8]) = v165;
    HIDWORD(v180[7]) = 8;
    v180[4] = v17;
    HIDWORD(v180[6]) = 0;
    do
    {
      v180[0] = v140;
      v143 = v140;
      if ( v140[20] )
      {
        LOWORD(v180[6]) = -1;
      }
      else
      {
        LOWORD(v180[6]) = v142;
        LOWORD(v180[8]) = 0;
      }
      v140 = (_QWORD *)*v140;
      *v143 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(a4 + 48) + 16LL))(*(_QWORD *)(a4 + 40), v180);
    }
    while ( v140 );
    v34 = v156;
  }
  v18 = v159;
  PathInfoAf = 259;
LABEL_151:
  if ( v17 )
  {
    v177[0] = v17;
    v177[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a4 + 48) + 80LL))(v177);
  }
  if ( v18 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)(a4 + 48) + 136LL))(v18);
  v146 = v176;
  if ( v176 )
  {
    if ( PathInfoAf == 259 && v176 != *(_QWORD *)(v20 + 96) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
      while ( *(_DWORD *)(v20 + 8) )
        ;
      v147 = *(_QWORD *)(v20 + 96);
      *(_QWORD *)(v20 + 96) = v146;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v146 = v147;
    }
    v148 = *(_QWORD *)(v20 + 104);
    v178[1] = 0LL;
    v178[2] = 0LL;
    v178[4] = 0LL;
    v178[5] = 0LL;
    v178[0] = *(_QWORD *)(v148 + 40);
    v149 = *(_QWORD *)(v148 + 48);
    v178[3] = v146;
    (*(void (__fastcall **)(_QWORD *))(v149 + 160))(v178);
  }
  if ( a4 != *(_QWORD *)(v20 + 104) )
  {
    if ( a4 )
    {
      v150 = *(_QWORD *)(a4 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v150
                                        + (unsigned int)(*(_DWORD *)(v150 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v150 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v150 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(a4);
      }
    }
  }
  if ( PathInfoAf != 259 )
  {
    if ( v34 )
    {
      NetioDereferenceNetBufferList(v34, 0LL);
      return 259LL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 16), 0xFFFFFFFF) == 1 )
    {
      v152 = (_QWORD *)(v20 + 184);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v152);
      }
      else
      {
        *v152 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v20 + 184);
      }
    }
  }
  return (unsigned int)PathInfoAf;
}
