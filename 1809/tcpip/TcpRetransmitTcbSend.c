/*
 * XREFs of TcpRetransmitTcbSend @ 0x1C0039FC0
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0039D18 (TcpRetransmitTimeout.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C00020B0 (OlmQueryBindingHandleByTcb.c)
 *     TcpCcmNotifyEvent @ 0x1C0029240 (TcpCcmNotifyEvent.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0086B50 (TcpComputeRtoTcbSendInternal.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpTimerReschedule @ 0x1C009F044 (TcpTimerReschedule.c)
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     McTemplateK0pq @ 0x1C01317D4 (McTemplateK0pq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0133DB4 (McTemplateK0pqbr1qbr3qq.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C01340AC (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqq @ 0x1C01341FC (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pqqqqqqqqqqqq @ 0x1C013439C (McTemplateK0pqqqqqqqqqqqq.c)
 *     McTemplateK0pqqzq @ 0x1C01346BC (McTemplateK0pqqzq.c)
 *     TcpTcbChangeFastopenState @ 0x1C0135D74 (TcpTcbChangeFastopenState.c)
 *     WPP_SF_q @ 0x1C0136084 (WPP_SF_q.c)
 *     TcpScheduleFlushDelay @ 0x1C014A184 (TcpScheduleFlushDelay.c)
 */

__int64 __fastcall TcpRetransmitTcbSend(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // cl
  int v6; // ecx
  __int64 v7; // r12
  char v8; // al
  int v9; // eax
  unsigned __int8 v10; // dl
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // eax
  char v14; // dl
  char v15; // cl
  __int16 v16; // cx
  __int64 v17; // rdx
  int v18; // eax
  ADDRESS_FAMILY v19; // r15
  __int64 v20; // rcx
  ADDRESS_FAMILY v21; // di
  int v22; // r13d
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // r9
  __int64 v26; // rax
  char v27; // bl
  __int64 v28; // rsi
  UCHAR v29; // al
  __int64 v30; // rdx
  int v31; // edi
  UCHAR v32; // al
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 BindingHandleByTcb; // rax
  __int64 v36; // rdx
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rcx
  ADDRESS_FAMILY v40; // r15
  ADDRESS_FAMILY v41; // di
  int v42; // r13d
  __int64 v43; // rdx
  int v44; // eax
  __int64 v45; // r9
  __int64 v46; // rax
  char v47; // bl
  __int64 v48; // rsi
  UCHAR v49; // al
  __int64 v50; // rdx
  int v51; // edi
  UCHAR v52; // al
  __int64 v53; // r8
  unsigned int LockArray_high; // ebx
  int v55; // ecx
  unsigned int v56; // edx
  unsigned __int16 v57; // si
  unsigned __int64 v58; // rcx
  __int64 v59; // rax
  KSPIN_LOCK v60; // rbx
  KSPIN_LOCK *v61; // rdi
  unsigned __int64 v62; // rcx
  const GUID *v63; // r8
  const GUID *v64; // r9
  char v65; // al
  _DWORD *v66; // rcx
  _DWORD *PoolWithTag; // rax
  _DWORD *v68; // rcx
  _QWORD **v69; // rdx
  _QWORD *v70; // rcx
  bool v71; // bl
  __int64 v72; // rax
  bool v73; // di
  int v74; // edx
  char v75; // cl
  __int16 v76; // ax
  PDEVICE_OBJECT v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rcx
  unsigned int v80; // eax
  char *v81; // rcx
  __int64 v82; // rdx
  char *v83; // rcx
  unsigned __int64 v84; // rbx
  KSPIN_LOCK *v85; // rdi
  KSPIN_LOCK v86; // rbx
  int v87; // ebx
  KSPIN_LOCK *v88; // rsi
  int v89; // ecx
  char v90; // r13
  unsigned int v91; // ecx
  unsigned __int64 v92; // rdi
  KSPIN_LOCK v93; // rdi
  KSPIN_LOCK *v94; // r15
  unsigned __int64 v95; // rdi
  __int16 v96; // ax
  int v97; // eax
  PDEVICE_OBJECT v98; // rcx
  __int64 v99; // rdx
  __int64 **v100; // rcx
  int v101; // r11d
  __int64 v102; // rdx
  unsigned __int64 v103; // r10
  __int64 *v104; // r8
  __int64 v105; // r9
  __int64 result; // rax
  _QWORD *v107; // r14
  char *v108; // rax
  __int64 v109; // r12
  __int64 v110; // rcx
  int cData; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  char pDataa; // [rsp+30h] [rbp-D8h]
  char v114; // [rsp+38h] [rbp-D0h]
  char v115; // [rsp+40h] [rbp-C8h]
  char v116; // [rsp+88h] [rbp-80h] BYREF
  bool v117; // [rsp+89h] [rbp-7Fh]
  int v118; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v119; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v120; // [rsp+94h] [rbp-74h]
  _QWORD v121[5]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v122[2]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v123[2]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v124[2]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v125[2]; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v126[4]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v127[2]; // [rsp+120h] [rbp+18h] BYREF
  __int128 v128; // [rsp+130h] [rbp+28h] BYREF
  char v129[32]; // [rsp+148h] [rbp+40h] BYREF
  int *v130; // [rsp+168h] [rbp+60h]
  __int64 v131; // [rsp+170h] [rbp+68h]
  int *v132; // [rsp+178h] [rbp+70h]
  __int64 v133; // [rsp+180h] [rbp+78h]
  char *v134; // [rsp+188h] [rbp+80h]
  __int64 v135; // [rsp+190h] [rbp+88h]

  LODWORD(a3) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *(_BYTE *)(a1 + 640);
  v120 = a3;
  if ( !v5 )
    ++*(_DWORD *)(a1 + 988);
  if ( (*(_BYTE *)(a1 + 664) & 2) != 0 )
  {
    a2 = *(_QWORD *)(*(_QWORD *)(a1 + 768) + 16LL);
    if ( v5 )
      ++*(_DWORD *)(a2 + 4);
    if ( !*(_BYTE *)(a1 + 160) )
      ++*(_DWORD *)(a2 + 8);
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v6 = *(_DWORD *)(a2 + 88);
      if ( v6 != -1 )
      {
        *(_DWORD *)(a2 + 28) += *(_DWORD *)(a1 + 192);
        *(_DWORD *)(a2 + 32) += v6;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 16LL) + 24LL);
      }
      *(_BYTE *)(a2 + 44) = 1;
    }
  }
  v7 = (unsigned int)a3;
  v8 = *(_BYTE *)(a1 + 640) + 1;
  if ( *(_BYTE *)(a1 + 640) == 0xFF )
    v8 = -1;
  *(_BYTE *)(a1 + 640) = v8;
  ++*((_QWORD *)TcpipGlobalCounters + 24 * a3 + 12);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206F32 & 0x20) != 0 )
  {
    LOBYTE(a2) = 1;
    v115 = TcpComputeRtoTcbSendInternal(a1, a2);
    v9 = *(_DWORD *)(a1 + 124);
    v114 = *(_DWORD *)(a1 + 600) >> 13;
    v122[1] = 0LL;
    pDataa = *(_BYTE *)(a1 + 640);
    v122[0] = a1;
    McTemplateK0pqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT_ROUND,
      (unsigned int)v122,
      a1,
      v9,
      pDataa,
      v114,
      v115);
  }
  if ( (*(_BYTE *)(a1 + 122) & 0x1F) == 0xD )
    TcpTcbChangeFastopenState(a1, 12LL, a3, a4);
  v10 = *(_BYTE *)(a1 + 640);
  if ( *(int *)(a1 + 108) < 4 )
  {
    ++*(_BYTE *)(a1 + 992);
    if ( v10 == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + (v7 << 7) + 92);
      v11 = *(_QWORD *)(a1 + 744);
      if ( (*(_DWORD *)(v11 + 36) & 0x20000) != 0 )
        *(_DWORD *)(v11 + 440) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v11 + 36), 0x20000u);
    }
    else if ( v10 >= *(_BYTE *)(a1 + 677) )
    {
      v12 = *(_QWORD *)(a1 + 744);
      if ( (*(_DWORD *)(v12 + 36) & 0x20000) != 0 )
        ++*(_DWORD *)(v12 + 440);
    }
    if ( !*(_DWORD *)(a1 + 148) )
      *(_DWORD *)(a1 + 116) |= 0x80000u;
    v13 = *(_DWORD *)(a1 + 692);
    if ( (v13 & 0x2000) != 0 && *(_BYTE *)(a1 + 640) > 1u )
      *(_DWORD *)(a1 + 692) = v13 & 0xFFFF1FFF;
    v14 = *(_BYTE *)(a1 + 681);
    v15 = v14;
    if ( (v14 & 8) != 0 && ((*(_DWORD *)(a1 + 644) & 0xFFFFFF) == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 217LL)) )
    {
      v15 = *(_BYTE *)(a1 + 681);
      if ( *(_BYTE *)(a1 + 640) > 1u )
      {
        v15 = v14 & 0xF7;
        *(_BYTE *)(a1 + 689) = 0;
        *(_BYTE *)(a1 + 681) = v14 & 0xF7;
        if ( *(_DWORD *)(a1 + 648) > 0xFFFFu )
        {
          *(_DWORD *)(a1 + 648) = 0xFFFF;
          *(_DWORD *)(a1 + 424) = 0xFFFF;
        }
      }
    }
    if ( (v15 & 4) != 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 185LL) && *(_BYTE *)(a1 + 640) > 1u )
      *(_BYTE *)(a1 + 681) = v15 & 0xFB;
    v16 = *(_WORD *)(a1 + 122) & 0x1F;
    if ( (unsigned __int16)(v16 - 4) <= 1u )
    {
      TcpTcbChangeFastopenState(a1, 16LL, a3, a4);
      v17 = v7 << 7;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v17 + 88);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v17 + 96);
    }
    else if ( ((v16 - 16) & 0xFFFD) == 0 && *(_BYTE *)(a1 + 640) == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + (v7 << 7) + 96);
    }
    if ( *(_WORD *)(a1 + 664) )
      *(_BYTE *)(*(_QWORD *)(a1 + 768) + 72LL) ^= (*(_BYTE *)(a1 + 640) ^ *(_BYTE *)(*(_QWORD *)(a1 + 768) + 72LL)) & 7;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v18 = *(_DWORD *)(a1 + 116);
      v19 = 23;
      v20 = *(_QWORD *)(a1 + 16);
      v21 = 23;
      if ( (v18 & 0x10) == 0 )
        v21 = *(_WORD *)(v20 + 24);
      v22 = *(_DWORD *)(a1 + 116) & 0x10;
      if ( (v18 & 0x10) == 0 )
      {
        v20 = *(_QWORD *)(a1 + 16);
        v19 = *(_WORD *)(v20 + 24);
      }
      v23 = *(_QWORD *)(a1 + 24);
      v24 = *(_DWORD *)(v23 + 8);
      v25 = *(_QWORD *)(v23 + 16);
      LOBYTE(v23) = (*(_DWORD *)(a1 + 116) & 0x10) != 0;
      v26 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v20 + 24), v23, 1, v25, v24, *(_WORD *)(a1 + 114));
      v27 = *(_BYTE *)(a1 + 640);
      v28 = v26;
      v123[0] = a1;
      v123[1] = 0LL;
      v29 = SOCKADDR_SIZE(v21);
      LOBYTE(v30) = v22 != 0;
      v31 = v29;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v30,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v32 = SOCKADDR_SIZE(v19);
      McTemplateK0pqbr1qbr3qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_RETRANSMIT,
        (unsigned int)v123,
        a1,
        v32,
        v33,
        v31,
        v28,
        0,
        v27);
    }
    goto LABEL_159;
  }
  v117 = 0;
  if ( v10 == 1 )
  {
    v34 = *(_QWORD *)(a1 + 744);
    if ( (*(_DWORD *)(v34 + 36) & 0x20000) != 0 )
      *(_DWORD *)(v34 + 440) = 0;
    else
      _InterlockedOr((volatile signed __int32 *)(v34 + 36), 0x20000u);
  }
  else
  {
    if ( v10 >= 3u && *(char *)(a1 + 690) < 0 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
      LOBYTE(v36) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v36, BindingHandleByTcb);
      v10 = *(_BYTE *)(a1 + 640);
      *(_WORD *)(a1 + 690) &= ~0x80u;
    }
    if ( v10 >= (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(a1 + 16) + 163LL) >> 1) )
    {
      v37 = *(_QWORD *)(a1 + 744);
      if ( (*(_DWORD *)(v37 + 36) & 0x20000) != 0 )
        ++*(_DWORD *)(v37 + 440);
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    v38 = *(_DWORD *)(a1 + 116);
    v39 = *(_QWORD *)(a1 + 16);
    v40 = 23;
    v41 = 23;
    if ( (v38 & 0x10) == 0 )
      v41 = *(_WORD *)(v39 + 24);
    v42 = *(_DWORD *)(a1 + 116) & 0x10;
    if ( (v38 & 0x10) == 0 )
    {
      v39 = *(_QWORD *)(a1 + 16);
      v40 = *(_WORD *)(v39 + 24);
    }
    v43 = *(_QWORD *)(a1 + 24);
    v44 = *(_DWORD *)(v43 + 8);
    v45 = *(_QWORD *)(v43 + 16);
    LOBYTE(v43) = (*(_DWORD *)(a1 + 116) & 0x10) != 0;
    v46 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v39 + 24), v43, 1, v45, v44, *(_WORD *)(a1 + 114));
    v47 = *(_BYTE *)(a1 + 640);
    v48 = v46;
    v124[0] = a1;
    v124[1] = 0LL;
    v49 = SOCKADDR_SIZE(v41);
    LOBYTE(v50) = v42 != 0;
    v51 = v49;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v50,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v52 = SOCKADDR_SIZE(v40);
    McTemplateK0pqbr1qbr3qq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT,
      (unsigned int)v124,
      a1,
      v52,
      v53,
      v51,
      v48,
      0,
      v47);
  }
  if ( *(_BYTE *)(a1 + 640) == 1 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *(_DWORD *)(a1 + 196) == -1 )
    {
      v55 = *(unsigned __int16 *)(a1 + 670);
      v56 = *(_DWORD *)(a1 + 192);
      if ( v56 <= 2 * v55 * *(_DWORD *)(a1 + 164) && (unsigned __int16)v55 > 4u )
      {
        v57 = *(_WORD *)(a1 + 670);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
        {
          v57 = *(_WORD *)(a1 + 670);
          if ( (byte_1C0206F32 & 8) != 0 )
          {
            v125[1] = 0LL;
            v125[0] = a1;
            McTemplateK0pqqqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_INITIAL_CWND_ADJUSTED,
              (unsigned int)v125,
              a1,
              v56,
              4,
              0,
              0,
              0,
              0);
            v57 = *(_WORD *)(a1 + 670);
          }
        }
        *(_WORD *)(a1 + 670) = 4;
        if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
        {
          KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v59 = LockArray_high;
            v60 = MEMORY[0xFFFFF78000000008];
            v61 = &TimerTable[51 * v59];
            if ( MEMORY[0xFFFFF78000000008] != v61[3] )
            {
              v61[2] = TcpConvertPerformanceCounterToMicroseconds(
                         (__int64)&TimerTable[51 * v59],
                         MEMORY[0xFFFFF78000000008]);
              v61[3] = v60;
            }
            v58 = v61[2];
          }
          else
          {
            v58 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v62 = v58 / 0x3E8;
          if ( TcpPerfImpactedConnectionLogTickCount
            && (int)v62 - TcpPerfImpactedConnectionLogTickCount >= 0
            && (int)v62 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
          {
            KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
          }
          else
          {
            TcpPerfImpactedConnectionLogTickCount = v62;
            KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
            {
              v118 = TcpPerfImpactedConnections;
              v119 = v57;
              v65 = (*(_BYTE *)(a1 + 686) >> 1) & 3;
              v131 = 4LL;
              v116 = v65;
              v130 = &v118;
              v132 = &v119;
              v134 = &v116;
              v133 = 4LL;
              v135 = 1LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D01F9, v63, v64, 5u, (EVENT_DATA_DESCRIPTOR *)v129);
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
    v66 = *(_DWORD **)(a1 + 784);
    if ( v66 )
      goto LABEL_108;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x65526354u);
    *(_QWORD *)(a1 + 784) = PoolWithTag;
    v66 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x38uLL);
      **(_DWORD **)(a1 + 784) = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(*(_QWORD *)(a1 + 784) + 52LL) = *(_DWORD *)(a1 + 124);
      v66 = *(_DWORD **)(a1 + 784);
    }
    if ( v66 )
    {
LABEL_108:
      *(_WORD *)(a1 + 120) |= 0x300u;
      v66[2] = *(_DWORD *)(a1 + 132);
      *(_DWORD *)(*(_QWORD *)(a1 + 784) + 12LL) = *(_DWORD *)(a1 + 196);
      *(_DWORD *)(*(_QWORD *)(a1 + 784) + 16LL) = *(_DWORD *)(a1 + 192);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
        && (byte_1C0206F32 & 0x20) != 0 )
      {
        v126[0] = a1;
        v126[1] = 0LL;
        McTemplateK0pq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SPURIOUS_RTO_DETECTION_BEGIN,
          v126,
          a1,
          *(_DWORD *)(a1 + 124));
      }
    }
  }
  v68 = *(_DWORD **)(a1 + 784);
  if ( v68 )
  {
    *v68 = *(_DWORD *)(a1 + 132);
    v69 = (_QWORD **)(*(_QWORD *)(a1 + 784) + 24LL);
    v70 = *v69;
    v71 = *v69 != 0LL;
    if ( *v69 )
    {
      do
      {
        *v69 = (_QWORD *)*v70;
        FsbFree(v70);
        v72 = *(_QWORD *)(a1 + 784);
        v69 = (_QWORD **)(v72 + 24);
        v70 = *(_QWORD **)(v72 + 24);
      }
      while ( v70 );
      *(_DWORD *)(v72 + 32) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 784) + 36LL) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 784) + 40LL) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 784) + 48LL) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 784) + 52LL) = *(_DWORD *)(a1 + 124);
    }
    v73 = v71;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v73 = v71;
      if ( (byte_1C0206F32 & 8) != 0 )
      {
        v126[3] = 0LL;
        v126[2] = a1;
        McTemplateK0pqqzq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_FLUSH_SACK,
          *(_DWORD *)(a1 + 124),
          0,
          (__int64)L"Send retransmit exiting loss recovery",
          0);
      }
    }
  }
  else
  {
    v73 = v117;
  }
  TcpCcmNotifyEvent(a1, 1u, 0, 0, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206F32 & 2) != 0 )
  {
    v127[0] = a1;
    v127[1] = 0LL;
    McTemplateK0pqqqqqqqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v74,
      (unsigned int)v127,
      a1,
      *(_DWORD *)(a1 + 192),
      *(_DWORD *)(a1 + 196));
  }
  if ( *(_BYTE *)(a1 + 160) )
  {
    *(_DWORD *)(a1 + 116) &= ~0x2000000u;
    *(_WORD *)(a1 + 120) &= ~0x40u;
    *(_BYTE *)(a1 + 160) = 0;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206F32 & 0x40) != 0 )
  {
    v128 = (unsigned __int64)a1;
    LODWORD(pData) = *(_DWORD *)(a1 + 132);
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
      (unsigned int)&v128,
      a1,
      *(_DWORD *)(a1 + 124),
      pData);
  }
  v75 = *(_BYTE *)(a1 + 681);
  if ( ((v75 & 1) != 0 || *(_BYTE *)(*(_QWORD *)(a1 + 16) + 216LL)) && (v75 & 4) == 0 && *(_WORD *)(a1 + 666) >= 0x12Cu )
  {
    v76 = *(_WORD *)(a1 + 120) & 0xE7FF | 0x800;
    *(_WORD *)(a1 + 120) = v76;
    if ( (v76 & 0x2000) != 0 )
    {
      v77 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v78 = 17LL;
LABEL_153:
        WPP_SF_q(*((_QWORD *)v77 + 3), v78, &WPP_a5d6c82c4c503fbc70f13aac881aff6a_Traceguids, a1);
      }
    }
    else if ( v73 )
    {
      *(_WORD *)(a1 + 120) = v76 & 0xE7FF;
      v77 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v78 = 18LL;
        goto LABEL_153;
      }
    }
    else
    {
      v77 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v78 = 19LL;
        goto LABEL_153;
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 664) & 4) != 0 )
  {
    v79 = *(_QWORD *)(*(_QWORD *)(a1 + 768) + 8LL);
    v80 = *(_DWORD *)(a1 + 196);
    if ( v80 > *(_DWORD *)(v79 + 20) )
    {
      *(_DWORD *)(v79 + 20) = v80;
      v80 = *(_DWORD *)(a1 + 196);
    }
    if ( v80 < *(_DWORD *)(v79 + 24) )
      *(_DWORD *)(v79 + 24) = v80;
  }
LABEL_159:
  if ( (*(_DWORD *)(a1 + 692) & 0x40) == 0 )
  {
    *(_DWORD *)(a1 + 116) |= 0x40000u;
    if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
      v81 = (char *)qword_1C0207420;
      v82 = a1 + 592;
      *(_DWORD *)(a1 + 116) |= 0x800000u;
      v83 = &v81[64 * v7];
      *(_QWORD *)(a1 + 592) = 0LL;
      if ( *((_QWORD *)v83 + 1) )
      {
        **((_QWORD **)v83 + 2) = v82;
        v83 = (char *)qword_1C0207420 + 64 * v7;
      }
      else
      {
        *((_QWORD *)v83 + 1) = v82;
      }
      *((_QWORD *)v83 + 2) = v82;
      if ( !*(_DWORD *)v83 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v85 = &TimerTable[51 * v7];
          v86 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v85[3] )
          {
            v85[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * v7],
                       MEMORY[0xFFFFF78000000008]);
            v85[3] = v86;
          }
          v84 = v85[2];
        }
        else
        {
          v84 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v87 = v84 / 0x3E8 + 10;
        if ( !v87 )
          v87 = 1;
        v88 = &TimerTable[51 * v7];
        KeAcquireSpinLockAtDpcLevel(v88);
        if ( (v88[1] & 8) == 0 )
          goto LABEL_197;
        v89 = *((_DWORD *)v88 + 87);
        v90 = 0;
        if ( !v89 || v87 - v89 < 0 )
        {
          *((_DWORD *)v88 + 87) = v87;
          v90 = 1;
        }
        v91 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v93 = MEMORY[0xFFFFF78000000008];
          v94 = &TimerTable[51 * v91];
          if ( MEMORY[0xFFFFF78000000008] != v94[3] )
          {
            v94[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * v91],
                       MEMORY[0xFFFFF78000000008]);
            v94[3] = v93;
          }
          v92 = v94[2];
        }
        else
        {
          v92 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v95 = v92 / 0x3E8;
        if ( !v90 )
        {
          if ( (__int64)(10000 * (v87 - (unsigned __int64)(unsigned int)v95)) >= (__int64)(v88[19]
                                                                                         - v88[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_197;
          ++*((_DWORD *)v88 + 42);
        }
        v96 = *((_WORD *)v88 + 4);
        if ( (v96 & 2) == 0 )
        {
          if ( (v96 & 4) != 0 )
          {
            v98 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_197;
            }
            v99 = 11LL;
          }
          else
          {
            *((_WORD *)v88 + 4) = v96 | 4;
            v97 = v95 + 10;
            if ( (_DWORD)v95 == -10 )
              v97 = 1;
            *((_DWORD *)v88 + 87) = v97;
            TcpTimerReschedule(v88, (unsigned int)v95);
            v98 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_197;
            }
            v99 = 10LL;
          }
          cData = v95;
          WPP_SF_Dd(*((_QWORD *)v98 + 3), v99, &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids);
        }
LABEL_197:
        KeReleaseSpinLockFromDpcLevel(v88);
      }
    }
  }
  memset(v121, 0, sizeof(v121));
  v100 = *(__int64 ***)(a1 + 344);
  v101 = *(_DWORD *)(a1 + 124);
  v102 = *(_QWORD *)(a1 + 336);
  LODWORD(v121[0]) = v101;
  v121[1] = v100;
  if ( v100 )
  {
    v103 = (unsigned __int64)v100[3];
    v104 = v100[1];
    v105 = *((unsigned int *)v100 + 4);
    v121[2] = v103;
    v121[3] = v104;
    LODWORD(v121[4]) = v105;
  }
  else
  {
    v105 = LODWORD(v121[4]);
    v104 = (__int64 *)v121[3];
    v103 = v121[2];
  }
  result = 0LL;
  if ( v102 )
  {
    v102 = 0LL;
    if ( !v103 )
    {
      do
      {
        v100 = (__int64 **)*v100;
        v102 = (unsigned int)(v102 - LODWORD(v121[2]));
        result = (unsigned int)v102;
        v103 = (unsigned __int64)v100[3];
        v104 = v100[1];
        v105 = *((unsigned int *)v100 + 4);
        v121[2] = v103;
        v121[3] = v104;
        LODWORD(v121[4]) = v105;
      }
      while ( (unsigned int)v102 >= v103 );
      v121[1] = v100;
    }
    if ( (_DWORD)v102 )
    {
      v103 -= (unsigned int)v102;
      result = (unsigned int)(*((_DWORD *)v104 + 10) - v105);
      v121[2] = v103;
      if ( (unsigned int)v102 >= (unsigned int)result )
      {
        do
        {
          v104 = (__int64 *)*v104;
          v102 = (unsigned int)(v102 - result);
          result = *((unsigned int *)v104 + 10);
        }
        while ( (unsigned int)v102 >= (unsigned int)result );
        v121[3] = v104;
        v105 = (unsigned int)v102;
        LODWORD(v121[4]) = v102;
      }
      else
      {
        v105 = (unsigned int)(v102 + v105);
        LODWORD(v121[4]) = v105;
      }
    }
  }
  else
  {
    v100 = 0LL;
    v121[1] = 0LL;
  }
  *(_DWORD *)(a1 + 128) = v101;
  *(_QWORD *)(a1 + 360) = v100;
  if ( v100 )
  {
    *(_QWORD *)(a1 + 368) = v103;
    *(_QWORD *)(a1 + 376) = v104;
    *(_DWORD *)(a1 + 384) = v105;
  }
  *(_DWORD *)(a1 + 116) |= 0x4000u;
  if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x800000u;
    v107 = (_QWORD *)(a1 + 592);
    v108 = (char *)qword_1C0207420;
    v109 = v7 << 6;
    *v107 = 0LL;
    if ( *(_QWORD *)&v108[v109 + 8] )
    {
      **(_QWORD **)&v108[v109 + 16] = v107;
      v108 = (char *)qword_1C0207420;
    }
    else
    {
      *(_QWORD *)&v108[v109 + 8] = v107;
    }
    v110 = v120;
    *(_QWORD *)&v108[v109 + 16] = v107;
    return TcpScheduleFlushDelay(v110, v102, v104, v105, cData);
  }
  return result;
}
