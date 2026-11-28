/*
 * XREFs of TcpRetransmitTcbSend @ 0x1C005FA9C
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0060EB8 (TcpRetransmitTimeout.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTimerReschedule @ 0x1C003224C (TcpTimerReschedule.c)
 *     _tlgKeywordOn @ 0x1C0045E2C (_tlgKeywordOn.c)
 *     TcpScheduleFlushDelay @ 0x1C005C59C (TcpScheduleFlushDelay.c)
 *     TcpComputeRtoTcb @ 0x1C005C850 (TcpComputeRtoTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WPP_SF_Dd @ 0x1C00F1040 (WPP_SF_Dd.c)
 *     WPP_SF_q @ 0x1C00F5738 (WPP_SF_q.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FCD84 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FD6D8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FD748 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FD938 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C00FDB18 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C00FDC68 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer @ 0x1C00FDF3C (McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FE25C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1C00FFE94 (TcpTcbChangeFastopenState.c)
 *     LedbatEtwEvent @ 0x1C0115C88 (LedbatEtwEvent.c)
 *     McTemplateK0phqq_EtwWriteTransfer @ 0x1C0116434 (McTemplateK0phqq_EtwWriteTransfer.c)
 *     CTcpTimeout @ 0x1C0118610 (CTcpTimeout.c)
 */

unsigned __int64 __fastcall TcpRetransmitTcbSend(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // cl
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // ecx
  __int64 v8; // r13
  char v9; // al
  char v10; // r11
  unsigned __int8 v11; // dl
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v14; // eax
  char v15; // dl
  char v16; // cl
  __int16 v17; // cx
  __int64 v18; // rdx
  int v19; // eax
  ADDRESS_FAMILY v20; // r15
  __int64 v21; // rcx
  ADDRESS_FAMILY v22; // di
  int v23; // r12d
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // rax
  char v28; // bl
  __int64 v29; // rsi
  UCHAR v30; // al
  __int64 v31; // rdx
  int v32; // edi
  UCHAR v33; // al
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 BindingHandleByTcb; // rax
  __int64 v37; // rdx
  __int64 v38; // rdx
  int v39; // eax
  __int64 v40; // rcx
  ADDRESS_FAMILY v41; // r15
  ADDRESS_FAMILY v42; // di
  int v43; // r12d
  __int64 v44; // rdx
  int v45; // eax
  __int64 v46; // r9
  __int64 v47; // rax
  char v48; // bl
  __int64 v49; // rsi
  UCHAR v50; // al
  __int64 v51; // rdx
  int v52; // edi
  UCHAR v53; // al
  __int64 v54; // r8
  unsigned int LockArray_high; // ebx
  int v56; // ecx
  unsigned int v57; // edx
  unsigned __int16 v58; // si
  unsigned __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rbx
  char *v62; // rdi
  unsigned __int64 v63; // rcx
  char v64; // al
  _DWORD *v65; // rcx
  _DWORD *PoolWithTag; // rax
  _DWORD *v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rbx
  char *v70; // rdi
  _QWORD **v71; // rdx
  _QWORD *v72; // rcx
  bool v73; // bl
  __int64 v74; // rax
  unsigned int v75; // edx
  bool v76; // r12
  unsigned int *v77; // rbx
  unsigned int v78; // edi
  unsigned int v79; // esi
  int v80; // ecx
  unsigned int v81; // eax
  int v82; // eax
  unsigned int v83; // r8d
  int v84; // edx
  int v85; // ecx
  int v86; // eax
  int v87; // eax
  char v88; // cl
  __int16 v89; // ax
  PDEVICE_OBJECT v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rcx
  unsigned int v93; // eax
  char *v94; // rcx
  __int64 v95; // rdx
  char *v96; // rcx
  unsigned __int64 v97; // rbx
  __int64 v98; // rbx
  char *v99; // rdi
  int v100; // ebx
  KSPIN_LOCK *v101; // rsi
  int v102; // ecx
  char v103; // r12
  unsigned int v104; // ecx
  unsigned __int64 v105; // rdi
  char *v106; // r15
  __int64 v107; // rdi
  unsigned __int64 v108; // rdi
  __int16 v109; // ax
  int v110; // eax
  PDEVICE_OBJECT v111; // rcx
  __int64 v112; // r9
  __int64 v113; // rdx
  __int64 *v114; // rcx
  unsigned int v115; // r11d
  __int64 v116; // rdx
  unsigned __int64 v117; // r10
  __int64 *v118; // r8
  unsigned int v119; // r9d
  unsigned __int64 result; // rax
  unsigned int v121; // edx
  _QWORD *v122; // r14
  char *v123; // rax
  __int64 v124; // r13
  unsigned int v125; // ecx
  int v126; // [rsp+28h] [rbp-E0h]
  char v127; // [rsp+28h] [rbp-E0h]
  int v128; // [rsp+28h] [rbp-E0h]
  int v129; // [rsp+28h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR v130; // [rsp+30h] [rbp-D8h]
  int v131; // [rsp+30h] [rbp-D8h]
  int v132; // [rsp+40h] [rbp-C8h]
  char v133; // [rsp+88h] [rbp-80h] BYREF
  bool v134; // [rsp+89h] [rbp-7Fh]
  __int64 v135; // [rsp+90h] [rbp-78h]
  __int64 *v136; // [rsp+98h] [rbp-70h]
  __int128 v137; // [rsp+A0h] [rbp-68h]
  __int64 v138; // [rsp+B0h] [rbp-58h]
  int v139; // [rsp+B8h] [rbp-50h] BYREF
  int v140; // [rsp+BCh] [rbp-4Ch] BYREF
  unsigned int v141; // [rsp+C0h] [rbp-48h]
  __int128 v142; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v143; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v144; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v145; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v146; // [rsp+108h] [rbp+0h] BYREF
  __int128 v147; // [rsp+118h] [rbp+10h] BYREF
  __int128 v148; // [rsp+128h] [rbp+20h] BYREF
  __int128 v149; // [rsp+138h] [rbp+30h] BYREF
  __int128 v150; // [rsp+148h] [rbp+40h] BYREF
  char v151[32]; // [rsp+158h] [rbp+50h] BYREF
  int *v152; // [rsp+178h] [rbp+70h]
  __int64 v153; // [rsp+180h] [rbp+78h]
  int *v154; // [rsp+188h] [rbp+80h]
  __int64 v155; // [rsp+190h] [rbp+88h]
  char *v156; // [rsp+198h] [rbp+90h]
  __int64 v157; // [rsp+1A0h] [rbp+98h]

  LODWORD(a3) = HIDWORD(KeGetPcr()[1].LockArray);
  v141 = a3;
  v4 = *(_BYTE *)(a1 + 640);
  if ( !v4 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    ++*(_DWORD *)(a1 + 1012);
    ++*(_DWORD *)(*(_QWORD *)(v5 + 128) + 192 * a3 + 152);
    v4 = *(_BYTE *)(a1 + 640);
  }
  if ( (*(_BYTE *)(a1 + 664) & 2) != 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL);
    if ( v4 )
      ++*(_DWORD *)(v6 + 4);
    if ( !*(_BYTE *)(a1 + 160) )
      ++*(_DWORD *)(v6 + 8);
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v7 = *(_DWORD *)(v6 + 88);
      if ( v7 != -1 )
      {
        *(_DWORD *)(v6 + 28) += *(_DWORD *)(a1 + 192);
        *(_DWORD *)(v6 + 32) += v7;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 24LL);
      }
      *(_BYTE *)(v6 + 44) = 1;
    }
  }
  v8 = (unsigned int)a3;
  v9 = *(_BYTE *)(a1 + 640) + 1;
  if ( *(_BYTE *)(a1 + 640) == 0xFF )
    v9 = -1;
  *(_BYTE *)(a1 + 640) = v9;
  ++*((_QWORD *)TcpipGlobalCounters + 32 * (unsigned __int64)(unsigned int)a3 + 12);
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v142 = 0LL;
    if ( (byte_1C0206D42 & 0x20) != 0 )
    {
      v142 = (unsigned __int64)a1;
      v132 = TcpComputeRtoTcb(a1);
      McTemplateK0pqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT_ROUND,
        (unsigned int)&v142,
        a1,
        *(_DWORD *)(a1 + 124),
        *(_BYTE *)(a1 + 640),
        v10,
        v132);
    }
  }
  if ( (*(_BYTE *)(a1 + 122) & 0x1F) == 0xD )
    TcpTcbChangeFastopenState(a1, 12LL);
  v11 = *(_BYTE *)(a1 + 640);
  if ( *(int *)(a1 + 108) < 4 )
  {
    ++*(_BYTE *)(a1 + 1016);
    if ( v11 == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192 * v8 + 108);
      v12 = *(_QWORD *)(a1 + 760);
      if ( (*(_DWORD *)(v12 + 36) & 0x20000) != 0 )
        *(_DWORD *)(v12 + 440) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v12 + 36), 0x20000u);
    }
    else if ( v11 >= *(_BYTE *)(a1 + 677) )
    {
      v13 = *(_QWORD *)(a1 + 760);
      if ( (*(_DWORD *)(v13 + 36) & 0x20000) != 0 )
        ++*(_DWORD *)(v13 + 440);
    }
    if ( !*(_DWORD *)(a1 + 148) )
      *(_DWORD *)(a1 + 116) |= 0x80000u;
    v14 = *(_DWORD *)(a1 + 692);
    if ( (v14 & 0x2000) != 0 && *(_BYTE *)(a1 + 640) > 1u )
      *(_DWORD *)(a1 + 692) = v14 & 0xFFFF1FFF;
    v15 = *(_BYTE *)(a1 + 681);
    v16 = v15;
    if ( (v15 & 8) != 0 && ((*(_DWORD *)(a1 + 644) & 0xFFFFFF) == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 217LL)) )
    {
      v16 = *(_BYTE *)(a1 + 681);
      if ( *(_BYTE *)(a1 + 640) > 1u )
      {
        v16 = v15 & 0xF7;
        *(_BYTE *)(a1 + 689) = 0;
        *(_BYTE *)(a1 + 681) = v15 & 0xF7;
        if ( *(_DWORD *)(a1 + 648) > 0xFFFFu )
        {
          *(_DWORD *)(a1 + 648) = 0xFFFF;
          *(_DWORD *)(a1 + 424) = 0xFFFF;
        }
      }
    }
    if ( (v16 & 4) != 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 185LL) && *(_BYTE *)(a1 + 640) > 1u )
      *(_BYTE *)(a1 + 681) = v16 & 0xFB;
    v17 = *(_WORD *)(a1 + 122) & 0x1F;
    if ( (unsigned __int16)(v17 - 4) <= 1u )
    {
      TcpTcbChangeFastopenState(a1, 16LL);
      v18 = 192 * v8;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v18 + 104);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v18 + 112);
    }
    else if ( ((v17 - 16) & 0xFFFD) == 0 && *(_BYTE *)(a1 + 640) == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192 * v8 + 112);
    }
    if ( *(_WORD *)(a1 + 664) )
      *(_BYTE *)(*(_QWORD *)(a1 + 784) + 72LL) ^= (*(_BYTE *)(a1 + 640) ^ *(_BYTE *)(*(_QWORD *)(a1 + 784) + 72LL)) & 7;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v143 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
      {
        v19 = *(_DWORD *)(a1 + 116);
        v20 = 23;
        v21 = *(_QWORD *)(a1 + 16);
        v22 = 23;
        if ( (v19 & 0x10) == 0 )
          v22 = *(_WORD *)(v21 + 24);
        v23 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( (v19 & 0x10) == 0 )
        {
          v21 = *(_QWORD *)(a1 + 16);
          v20 = *(_WORD *)(v21 + 24);
        }
        v24 = *(_QWORD *)(a1 + 24);
        v25 = *(_DWORD *)(v24 + 8);
        v26 = *(_QWORD *)(v24 + 16);
        LOBYTE(v24) = (*(_DWORD *)(a1 + 116) & 0x10) != 0;
        v27 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v21 + 24), v24, 1, v26, v25, *(_WORD *)(a1 + 114));
        v28 = *(_BYTE *)(a1 + 640);
        v29 = v27;
        v143 = (unsigned __int64)a1;
        v30 = SOCKADDR_SIZE(v22);
        LOBYTE(v31) = v23 != 0;
        v32 = v30;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v31,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v33 = SOCKADDR_SIZE(v20);
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_RETRANSMIT,
          (unsigned int)&v143,
          a1,
          v33,
          v34,
          v32,
          v29,
          0,
          v28);
      }
    }
    goto LABEL_193;
  }
  v134 = 0;
  if ( v11 == 1 )
  {
    v35 = *(_QWORD *)(a1 + 760);
    if ( (*(_DWORD *)(v35 + 36) & 0x20000) != 0 )
      *(_DWORD *)(v35 + 440) = 0;
    else
      _InterlockedOr((volatile signed __int32 *)(v35 + 36), 0x20000u);
  }
  else
  {
    if ( v11 >= 3u && *(char *)(a1 + 690) < 0 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
      LOBYTE(v37) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v37, BindingHandleByTcb);
      v11 = *(_BYTE *)(a1 + 640);
      *(_WORD *)(a1 + 690) &= ~0x80u;
    }
    if ( v11 >= (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(a1 + 16) + 163LL) >> 1) )
    {
      v38 = *(_QWORD *)(a1 + 760);
      if ( (*(_DWORD *)(v38 + 36) & 0x20000) != 0 )
        ++*(_DWORD *)(v38 + 440);
    }
  }
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v144 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v39 = *(_DWORD *)(a1 + 116);
      v40 = *(_QWORD *)(a1 + 16);
      v41 = 23;
      v42 = 23;
      if ( (v39 & 0x10) == 0 )
        v42 = *(_WORD *)(v40 + 24);
      v43 = *(_DWORD *)(a1 + 116) & 0x10;
      if ( (v39 & 0x10) == 0 )
      {
        v40 = *(_QWORD *)(a1 + 16);
        v41 = *(_WORD *)(v40 + 24);
      }
      v44 = *(_QWORD *)(a1 + 24);
      v45 = *(_DWORD *)(v44 + 8);
      v46 = *(_QWORD *)(v44 + 16);
      LOBYTE(v44) = (*(_DWORD *)(a1 + 116) & 0x10) != 0;
      v47 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v40 + 24), v44, 1, v46, v45, *(_WORD *)(a1 + 114));
      v48 = *(_BYTE *)(a1 + 640);
      v49 = v47;
      v144 = (unsigned __int64)a1;
      v50 = SOCKADDR_SIZE(v42);
      LOBYTE(v51) = v43 != 0;
      v52 = v50;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v51,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v53 = SOCKADDR_SIZE(v41);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT,
        (unsigned int)&v144,
        a1,
        v53,
        v54,
        v52,
        v49,
        0,
        v48);
    }
  }
  if ( *(_BYTE *)(a1 + 640) == 1 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *(_DWORD *)(a1 + 196) == -1 )
    {
      v56 = *(unsigned __int16 *)(a1 + 670);
      v57 = *(_DWORD *)(a1 + 192);
      if ( v57 <= 2 * v56 * *(_DWORD *)(a1 + 164) && (unsigned __int16)v56 > 4u )
      {
        v58 = *(_WORD *)(a1 + 670);
        if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
        {
          v145 = 0LL;
          v58 = v56;
          if ( (byte_1C0206D42 & 8) != 0 )
          {
            v145 = (unsigned __int64)a1;
            McTemplateK0pqqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_INITIAL_CWND_ADJUSTED,
              (unsigned int)&v145,
              a1,
              v57,
              4,
              0,
              0,
              0,
              0);
            v58 = *(_WORD *)(a1 + 670);
          }
        }
        *(_WORD *)(a1 + 670) = 4;
        if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
        {
          KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v60 = LockArray_high;
            v61 = MEMORY[0xFFFFF78000000008];
            v62 = (char *)TimerTable + 408 * v60;
            if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v62 + 3) )
            {
              *((_QWORD *)v62 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                       (__int64)TimerTable + 408 * v60,
                                       MEMORY[0xFFFFF78000000008]);
              *((_QWORD *)v62 + 3) = v61;
            }
            v59 = *((_QWORD *)v62 + 2);
          }
          else
          {
            v59 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v63 = v59 / 0x3E8;
          if ( TcpPerfImpactedConnectionLogTickCount
            && (int)v63 - TcpPerfImpactedConnectionLogTickCount >= 0
            && (int)v63 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
          {
            KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
          }
          else
          {
            TcpPerfImpactedConnectionLogTickCount = v63;
            KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            if ( (unsigned int)dword_1C01FECD0 > 5 && tlgKeywordOn((__int64)&dword_1C01FECD0, 0x400000000000LL) )
            {
              v139 = TcpPerfImpactedConnections;
              v153 = 4LL;
              v152 = &v139;
              v140 = v58;
              v154 = &v140;
              v64 = (*(_BYTE *)(a1 + 686) >> 2) & 3;
              v155 = 4LL;
              v133 = v64;
              v156 = &v133;
              v157 = 1LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (int)&dword_1C01FECD0,
                (int)&dword_1C01CF006,
                0,
                0,
                5u,
                (PEVENT_DATA_DESCRIPTOR)v151);
            }
            _InterlockedExchange(&TcpPerfImpactedConnections, 0);
          }
        }
      }
    }
  }
  if ( (*(_WORD *)(a1 + 120) & 0x300) == 0
    && *(_DWORD *)(a1 + 124) + *(_DWORD *)(a1 + 336) - *(_DWORD *)(a1 + 164) - *(_DWORD *)(a1 + 132) >= 0 )
  {
    v65 = *(_DWORD **)(a1 + 800);
    if ( v65 )
      goto LABEL_108;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x65526354u);
    *(_QWORD *)(a1 + 800) = PoolWithTag;
    v65 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x48uLL);
      **(_DWORD **)(a1 + 800) = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(*(_QWORD *)(a1 + 800) + 52LL) = *(_DWORD *)(a1 + 124);
      v65 = *(_DWORD **)(a1 + 800);
    }
    if ( v65 )
    {
LABEL_108:
      *(_WORD *)(a1 + 120) |= 0x300u;
      v65[2] = *(_DWORD *)(a1 + 196);
      *(_DWORD *)(*(_QWORD *)(a1 + 800) + 12LL) = *(_DWORD *)(a1 + 192);
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        v146 = 0LL;
        if ( (byte_1C0206D42 & 0x20) != 0 )
        {
          v126 = *(_DWORD *)(a1 + 124);
          v146 = (unsigned __int64)a1;
          McTemplateK0pq_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SPURIOUS_RTO_DETECTION_BEGIN,
            &v146,
            a1,
            v126);
        }
      }
    }
  }
  v67 = *(_DWORD **)(a1 + 800);
  if ( !v67 )
  {
    v76 = v134;
    goto LABEL_130;
  }
  *v67 = *(_DWORD *)(a1 + 132);
  *(_DWORD *)(a1 + 808) = *(_DWORD *)(a1 + 132);
  if ( (*(_DWORD *)(a1 + 692) & 0x8000000) == 0 )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v69 = MEMORY[0xFFFFF78000000008];
      v70 = (char *)TimerTable + 408 * v8;
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v70 + 3) )
      {
        *((_QWORD *)v70 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                 (__int64)TimerTable + 408 * v8,
                                 MEMORY[0xFFFFF78000000008]);
        *((_QWORD *)v70 + 3) = v69;
      }
      v68 = *((_QWORD *)v70 + 2);
    }
    else
    {
      LODWORD(v68) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    *(_DWORD *)(a1 + 692) |= 0x8000000u;
    *(_DWORD *)(a1 + 1024) = v68;
  }
  v71 = (_QWORD **)(*(_QWORD *)(a1 + 800) + 24LL);
  v72 = *v71;
  v73 = *v71 != 0LL;
  if ( *v71 )
  {
    do
    {
      *v71 = (_QWORD *)*v72;
      FsbFree(v72);
      v74 = *(_QWORD *)(a1 + 800);
      v71 = (_QWORD **)(v74 + 24);
      v72 = *(_QWORD **)(v74 + 24);
    }
    while ( v72 );
    *(_DWORD *)(v74 + 32) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 36LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 40LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 48LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 52LL) = *(_DWORD *)(a1 + 124);
  }
  v75 = 1;
  v76 = v73;
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v147 = 0LL;
    v76 = v73;
    if ( (byte_1C0206D42 & 8) != 0 )
    {
      v127 = *(_DWORD *)(a1 + 124);
      v147 = (unsigned __int64)a1;
      McTemplateK0pqqzq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_FLUSH_SACK,
        (unsigned int)&v147,
        a1,
        v127,
        0,
        (__int64)L"Send retransmit exiting loss recovery",
        0);
LABEL_130:
      v75 = 1;
    }
  }
  if ( (*(_WORD *)(a1 + 690) & 0x800) == 0 )
    goto LABEL_157;
  v77 = (unsigned int *)(a1 + 192);
  v78 = *(_DWORD *)(a1 + 192);
  if ( (*(_BYTE *)(a1 + 680) & 7) == 1 )
    goto LABEL_149;
  if ( (*(_BYTE *)(a1 + 680) & 7) != 2 )
  {
    if ( (*(_BYTE *)(a1 + 680) & 7) != 3 )
    {
      if ( (*(_BYTE *)(a1 + 680) & 7) == 4 )
      {
        v83 = *(_DWORD *)(a1 + 164);
        v84 = 2 * v83;
        if ( 2 * v83 <= v78 >> 1 )
          v84 = v78 >> 1;
        *(_DWORD *)(a1 + 196) = v84;
        *v77 = v83;
        LedbatEtwEvent(a1 + 208, 7LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
      }
      else if ( (*(_BYTE *)(a1 + 680) & 7) == 5 )
      {
        v79 = *(_DWORD *)(a1 + 164);
        v80 = *(_DWORD *)(a1 + 196);
        *(_WORD *)(a1 + 236) = 2;
        if ( dword_1C01FECA4 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v75 = 512, (*(_WORD *)(a1 + 690) & 0x200) != 0) )
          {
            v148 = 0LL;
            if ( (byte_1C0206D42 & 8) != 0 )
            {
              v148 = (unsigned __int64)a1;
              McTemplateK0phqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v75,
                (unsigned int)&v148,
                a1,
                2,
                v78,
                v80);
            }
          }
        }
        v81 = 2 * v79;
        v75 = 7 * *v77 / 0xA;
        if ( 2 * v79 <= v75 )
          v81 = 7 * *v77 / 0xA;
        *(_DWORD *)(a1 + 196) = v81;
        *v77 = v79;
        v82 = *(_DWORD *)(a1 + 196);
        *(_QWORD *)(a1 + 216) = 0LL;
        *(_DWORD *)(a1 + 224) = v82;
        *(_DWORD *)(a1 + 228) = v82;
      }
      goto LABEL_152;
    }
LABEL_149:
    v75 = *(_DWORD *)(a1 + 164);
    v85 = 2 * v75;
    if ( 2 * v75 <= v78 >> 1 )
      v85 = v78 >> 1;
    *(_DWORD *)(a1 + 196) = v85;
    *v77 = v75;
    goto LABEL_152;
  }
  CTcpTimeout(a1 + 208, a1 + 192, a1 + 196, *(_DWORD *)(a1 + 148), *(_DWORD *)(a1 + 164));
LABEL_152:
  if ( *v77 <= v78 )
  {
    v86 = *(_DWORD *)(a1 + 132);
    if ( *(_DWORD *)(a1 + 124) != v86 )
      --v86;
    *(_DWORD *)(a1 + 700) = v86;
    v87 = *(_DWORD *)(a1 + 692);
    if ( (v87 & 0x2000) != 0 )
      *(_DWORD *)(a1 + 692) = v87 | 0x8000;
  }
LABEL_157:
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v149 = 0LL;
    if ( (byte_1C0206D42 & 2) != 0 )
    {
      v131 = *(_DWORD *)(a1 + 196);
      v128 = *(_DWORD *)(a1 + 192);
      v149 = (unsigned __int64)a1;
      McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v75,
        (unsigned int)&v149,
        a1,
        v128,
        v131);
    }
  }
  if ( *(_BYTE *)(a1 + 160) )
  {
    *(_DWORD *)(a1 + 116) &= ~0x2000000u;
    *(_WORD *)(a1 + 120) &= ~0x40u;
    *(_BYTE *)(a1 + 160) = 0;
  }
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v150 = 0LL;
    if ( (byte_1C0206D42 & 0x40) != 0 )
    {
      LODWORD(v130) = *(_DWORD *)(a1 + 132);
      v129 = *(_DWORD *)(a1 + 124);
      v150 = (unsigned __int64)a1;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
        (unsigned int)&v150,
        a1,
        v129,
        v130);
    }
  }
  v88 = *(_BYTE *)(a1 + 681);
  if ( (v88 & 1) == 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 216LL) || (v88 & 4) != 0 || *(_WORD *)(a1 + 666) < 0x12Cu )
    goto LABEL_188;
  v89 = *(_WORD *)(a1 + 120) & 0xE7FF | 0x800;
  *(_WORD *)(a1 + 120) = v89;
  if ( (v89 & 0x2000) != 0 )
  {
    v90 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v91 = 17LL;
LABEL_187:
      WPP_SF_q(*((_QWORD *)v90 + 3), v91, &WPP_48e871ec709633577f1a87fdb900c011_Traceguids, a1);
    }
  }
  else if ( v76 )
  {
    *(_WORD *)(a1 + 120) = v89 & 0xE7FF;
    v90 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v91 = 18LL;
      goto LABEL_187;
    }
  }
  else
  {
    v90 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v91 = 19LL;
      goto LABEL_187;
    }
  }
LABEL_188:
  if ( (*(_BYTE *)(a1 + 664) & 4) != 0 )
  {
    v92 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 8LL);
    v93 = *(_DWORD *)(a1 + 196);
    if ( v93 > *(_DWORD *)(v92 + 20) )
    {
      *(_DWORD *)(v92 + 20) = v93;
      v93 = *(_DWORD *)(a1 + 196);
    }
    if ( v93 < *(_DWORD *)(v92 + 24) )
      *(_DWORD *)(v92 + 24) = v93;
  }
LABEL_193:
  if ( (*(_DWORD *)(a1 + 692) & 0x40) == 0 )
  {
    *(_DWORD *)(a1 + 116) |= 0x40000u;
    if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
      v94 = (char *)qword_1C0209B48;
      v95 = a1 + 592;
      *(_DWORD *)(a1 + 116) |= 0x800000u;
      v96 = &v94[64 * v8];
      *(_QWORD *)(a1 + 592) = 0LL;
      if ( *((_QWORD *)v96 + 1) )
      {
        **((_QWORD **)v96 + 2) = v95;
        v96 = (char *)qword_1C0209B48 + 64 * v8;
      }
      else
      {
        *((_QWORD *)v96 + 1) = v95;
      }
      *((_QWORD *)v96 + 2) = v95;
      if ( !*(_DWORD *)v96 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v98 = MEMORY[0xFFFFF78000000008];
          v99 = (char *)TimerTable + 408 * v8;
          if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v99 + 3) )
          {
            *((_QWORD *)v99 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                     (__int64)TimerTable + 408 * v8,
                                     MEMORY[0xFFFFF78000000008]);
            *((_QWORD *)v99 + 3) = v98;
          }
          v97 = *((_QWORD *)v99 + 2);
        }
        else
        {
          v97 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v100 = v97 / 0x3E8 + 10;
        if ( !v100 )
          v100 = 1;
        v101 = (KSPIN_LOCK *)((char *)TimerTable + 408 * v8);
        KeAcquireSpinLockAtDpcLevel(v101);
        if ( (v101[1] & 8) == 0 )
          goto LABEL_231;
        v102 = *((_DWORD *)v101 + 86);
        v103 = 0;
        if ( !v102 || v100 - v102 < 0 )
        {
          *((_DWORD *)v101 + 86) = v100;
          v103 = 1;
        }
        v104 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v106 = (char *)TimerTable + 408 * v104;
          v107 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v106 + 3) )
          {
            *((_QWORD *)v106 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                      (__int64)TimerTable + 408 * v104,
                                      MEMORY[0xFFFFF78000000008]);
            *((_QWORD *)v106 + 3) = v107;
          }
          v105 = *((_QWORD *)v106 + 2);
        }
        else
        {
          v105 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v108 = v105 / 0x3E8;
        if ( !v103 )
        {
          if ( (__int64)(10000 * (v100 - (unsigned __int64)(unsigned int)v108)) >= (__int64)(v101[19]
                                                                                           - v101[20]
                                                                                           - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_231;
          ++*((_DWORD *)v101 + 42);
        }
        v109 = *((_WORD *)v101 + 4);
        if ( (v109 & 2) == 0 )
        {
          if ( (v109 & 4) != 0 )
          {
            v111 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_231;
            }
            v112 = (char *)v101
                 - (_BYTE *)TimerTable
                 + ((unsigned __int128)(((char *)v101 - (_BYTE *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v113 = 11LL;
          }
          else
          {
            *((_WORD *)v101 + 4) = v109 | 4;
            v110 = v108 + 10;
            if ( (_DWORD)v108 == -10 )
              v110 = 1;
            *((_DWORD *)v101 + 86) = v110;
            TcpTimerReschedule((__int64)v101, v108);
            v111 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_231;
            }
            v112 = (char *)v101
                 - (_BYTE *)TimerTable
                 + ((unsigned __int128)(((char *)v101 - (_BYTE *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v113 = 10LL;
          }
          WPP_SF_Dd(
            *((_QWORD *)v111 + 3),
            v113,
            &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
            ((unsigned __int64)v112 >> 63) + (v112 >> 8),
            v108);
        }
LABEL_231:
        KeReleaseSpinLockFromDpcLevel(v101);
      }
    }
  }
  v114 = *(__int64 **)(a1 + 344);
  v115 = *(_DWORD *)(a1 + 124);
  v116 = *(_QWORD *)(a1 + 336);
  v138 = 0LL;
  v135 = v115;
  v136 = v114;
  v137 = 0LL;
  if ( v114 )
  {
    v117 = v114[3];
    v118 = (__int64 *)v114[1];
    v119 = *((_DWORD *)v114 + 4);
    *(_QWORD *)&v137 = v117;
    *((_QWORD *)&v137 + 1) = v118;
    LODWORD(v138) = v119;
  }
  else
  {
    v119 = v138;
    v118 = (__int64 *)*((_QWORD *)&v137 + 1);
    v117 = v137;
  }
  result = 0LL;
  if ( v116 )
  {
    v121 = 0;
    if ( !v117 )
    {
      do
      {
        v114 = (__int64 *)*v114;
        v121 -= v137;
        result = v121;
        v117 = v114[3];
        v118 = (__int64 *)v114[1];
        v119 = *((_DWORD *)v114 + 4);
        *(_QWORD *)&v137 = v117;
        *((_QWORD *)&v137 + 1) = v118;
        LODWORD(v138) = v119;
      }
      while ( v121 >= v117 );
      v136 = v114;
    }
    if ( v121 )
    {
      v117 -= v121;
      result = *((_DWORD *)v118 + 10) - v119;
      *(_QWORD *)&v137 = v117;
      if ( v121 >= (unsigned int)result )
      {
        do
        {
          v118 = (__int64 *)*v118;
          v121 -= result;
          result = *((unsigned int *)v118 + 10);
        }
        while ( v121 >= (unsigned int)result );
        *((_QWORD *)&v137 + 1) = v118;
        v119 = v121;
        LODWORD(v138) = v121;
      }
      else
      {
        v119 += v121;
        LODWORD(v138) = v119;
      }
    }
  }
  else
  {
    v114 = 0LL;
    v136 = 0LL;
  }
  *(_DWORD *)(a1 + 128) = v115;
  *(_QWORD *)(a1 + 360) = v114;
  if ( v114 )
  {
    *(_QWORD *)(a1 + 368) = v117;
    *(_QWORD *)(a1 + 376) = v118;
    *(_DWORD *)(a1 + 384) = v119;
  }
  *(_DWORD *)(a1 + 116) |= 0x4000u;
  if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x800000u;
    v122 = (_QWORD *)(a1 + 592);
    v123 = (char *)qword_1C0209B48;
    v124 = v8 << 6;
    *v122 = 0LL;
    if ( *(_QWORD *)&v123[v124 + 8] )
    {
      **(_QWORD **)&v123[v124 + 16] = v122;
      v123 = (char *)qword_1C0209B48;
    }
    else
    {
      *(_QWORD *)&v123[v124 + 8] = v122;
    }
    v125 = v141;
    *(_QWORD *)&v123[v124 + 16] = v122;
    return (unsigned __int64)TcpScheduleFlushDelay(v125);
  }
  return result;
}
