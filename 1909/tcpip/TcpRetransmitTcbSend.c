/*
 * XREFs of TcpRetransmitTcbSend @ 0x1C003CEA4
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C003DA98 (TcpRetransmitTimeout.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C00023A8 (_TlgKeywordOn.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0056300 (TcpComputeRtoTcbSendInternal.c)
 *     TcpScheduleFlushDelay @ 0x1C0064968 (TcpScheduleFlushDelay.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0066FB8 (OlmQueryBindingHandleByTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     TcpTimerReschedule @ 0x1C008F0D0 (TcpTimerReschedule.c)
 *     _TlgWrite @ 0x1C00AEDCC (_TlgWrite.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 *     McTemplateK0pq @ 0x1C0133AF4 (McTemplateK0pq.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0135FF8 (McTemplateK0pqbr1qbr3qq.c)
 *     McTemplateK0pqq @ 0x1C01361E8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C01363C8 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqq @ 0x1C0136518 (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pqqqqqqqqqqqq @ 0x1C01366B8 (McTemplateK0pqqqqqqqqqqqq.c)
 *     McTemplateK0pqqzq @ 0x1C01369D8 (McTemplateK0pqqzq.c)
 *     TcpTcbChangeFastopenState @ 0x1C01382B0 (TcpTcbChangeFastopenState.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     LedbatEtwEvent @ 0x1C0149B3C (LedbatEtwEvent.c)
 *     McTemplateK0phqq @ 0x1C014A208 (McTemplateK0phqq.c)
 *     CTcpTimeout @ 0x1C014C944 (CTcpTimeout.c)
 */

__int64 __fastcall TcpRetransmitTcbSend(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // cl
  char v5; // r12
  __int64 v6; // r13
  char v7; // al
  unsigned int LockArray_high; // ebx
  _DWORD *v9; // rcx
  _QWORD *v10; // rcx
  bool v11; // bl
  bool v12; // r12
  unsigned int *v13; // rbx
  unsigned int v14; // edi
  unsigned int v15; // esi
  int v16; // ecx
  unsigned int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  char v21; // cl
  char *v22; // rcx
  __int64 v23; // rdx
  char *v24; // rcx
  KSPIN_LOCK v25; // rbx
  KSPIN_LOCK *v26; // rdi
  unsigned __int64 v27; // rbx
  int v28; // ebx
  KSPIN_LOCK *v29; // rsi
  int v30; // ecx
  unsigned int v31; // ecx
  KSPIN_LOCK *v32; // r15
  KSPIN_LOCK v33; // rdi
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // rdi
  __int64 *v36; // rcx
  unsigned int v37; // r9d
  int v38; // r11d
  __int64 result; // rax
  unsigned __int64 v40; // r10
  __int64 *v41; // rdx
  unsigned int v42; // r8d
  int v43; // ecx
  unsigned __int16 v44; // si
  __int64 v45; // rax
  KSPIN_LOCK v46; // rbx
  KSPIN_LOCK *v47; // rdi
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rcx
  _DWORD *v50; // rcx
  LARGE_INTEGER v51; // rax
  LARGE_INTEGER v52; // r9
  LARGE_INTEGER v53; // r8
  unsigned __int64 v54; // rcx
  unsigned __int16 v55; // r10
  unsigned __int16 v56; // ax
  unsigned __int16 v57; // ax
  _DWORD *PoolWithTag; // rax
  __int64 v59; // rdx
  int v60; // eax
  char v61; // dl
  char v62; // cl
  __int16 v63; // cx
  __int16 v64; // ax
  PDEVICE_OBJECT v65; // rcx
  const GUID *v66; // r8
  const GUID *v67; // r9
  int v68; // ecx
  int v69; // eax
  __int64 v70; // rdx
  __int64 v71; // rdx
  int v72; // eax
  ADDRESS_FAMILY v73; // r15
  __int64 v74; // rcx
  ADDRESS_FAMILY v75; // di
  int v76; // r12d
  __int64 v77; // rdx
  int v78; // eax
  __int64 v79; // r9
  __int64 v80; // rax
  char v81; // bl
  __int64 v82; // rsi
  UCHAR v83; // al
  __int64 v84; // rdx
  int v85; // edi
  UCHAR v86; // al
  __int64 v87; // r8
  __int64 BindingHandleByTcb; // rax
  __int64 v89; // rdx
  int v90; // eax
  __int64 v91; // rcx
  ADDRESS_FAMILY v92; // r15
  ADDRESS_FAMILY v93; // di
  int v94; // r12d
  __int64 v95; // rdx
  int v96; // eax
  __int64 v97; // r9
  __int64 v98; // rax
  char v99; // bl
  __int64 v100; // rsi
  UCHAR v101; // al
  __int64 v102; // rdx
  int v103; // edi
  UCHAR v104; // al
  __int64 v105; // r8
  char v106; // al
  __int64 v107; // rax
  unsigned int v108; // r8d
  int v109; // edx
  unsigned int v110; // ecx
  unsigned int v111; // eax
  __int64 v112; // rdx
  __int64 v113; // rcx
  unsigned int v114; // eax
  __int16 v115; // ax
  int v116; // eax
  PDEVICE_OBJECT v117; // rcx
  __int64 v118; // r9
  __int64 v119; // rdx
  _QWORD *v120; // r14
  char *v121; // rax
  __int64 v122; // r13
  __int64 v123; // rcx
  int cDatac; // [rsp+28h] [rbp-E0h]
  char cData; // [rsp+28h] [rbp-E0h]
  int cDataa; // [rsp+28h] [rbp-E0h]
  int cDatab; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  char pDataa; // [rsp+30h] [rbp-D8h]
  int pDatab; // [rsp+30h] [rbp-D8h]
  char v131; // [rsp+38h] [rbp-D0h]
  char v132; // [rsp+40h] [rbp-C8h]
  char v133; // [rsp+88h] [rbp-80h] BYREF
  bool v134; // [rsp+89h] [rbp-7Fh]
  int v135; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v136; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v137; // [rsp+94h] [rbp-74h]
  _QWORD v138[5]; // [rsp+98h] [rbp-70h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v140; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v141; // [rsp+D0h] [rbp-38h]
  __int64 v142; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v143; // [rsp+E0h] [rbp-28h]
  __int64 v144; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v145; // [rsp+F0h] [rbp-18h]
  __int64 v146; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v147; // [rsp+100h] [rbp-8h]
  __int64 v148; // [rsp+108h] [rbp+0h] BYREF
  __int64 v149; // [rsp+110h] [rbp+8h]
  __int64 v150; // [rsp+118h] [rbp+10h]
  __int64 v151; // [rsp+120h] [rbp+18h]
  __int64 v152; // [rsp+128h] [rbp+20h] BYREF
  __int64 v153; // [rsp+130h] [rbp+28h]
  __int64 v154; // [rsp+138h] [rbp+30h] BYREF
  __int64 v155; // [rsp+140h] [rbp+38h]
  __int64 v156; // [rsp+148h] [rbp+40h] BYREF
  __int64 v157; // [rsp+150h] [rbp+48h]
  char v158[32]; // [rsp+158h] [rbp+50h] BYREF
  int *v159; // [rsp+178h] [rbp+70h]
  __int64 v160; // [rsp+180h] [rbp+78h]
  int *v161; // [rsp+188h] [rbp+80h]
  __int64 v162; // [rsp+190h] [rbp+88h]
  char *v163; // [rsp+198h] [rbp+90h]
  __int64 v164; // [rsp+1A0h] [rbp+98h]

  LODWORD(a3) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = *(_BYTE *)(a1 + 592);
  v5 = 0;
  v137 = a3;
  if ( !v4 )
    ++*(_DWORD *)(a1 + 948);
  if ( (*(_BYTE *)(a1 + 616) & 2) != 0 )
  {
    a2 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 16LL);
    if ( v4 )
      ++*(_DWORD *)(a2 + 4);
    if ( !*(_BYTE *)(a1 + 160) )
      ++*(_DWORD *)(a2 + 8);
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v68 = *(_DWORD *)(a2 + 88);
      if ( v68 != -1 )
      {
        *(_DWORD *)(a2 + 28) += *(_DWORD *)(a1 + 192);
        *(_DWORD *)(a2 + 32) += v68;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 16LL) + 24LL);
      }
      *(_BYTE *)(a2 + 44) = 1;
    }
  }
  v6 = (unsigned int)a3;
  v7 = *(_BYTE *)(a1 + 592) + 1;
  if ( *(_BYTE *)(a1 + 592) == 0xFF )
    v7 = -1;
  *(_BYTE *)(a1 + 592) = v7;
  ++*((_QWORD *)TcpipGlobalCounters + 16 * a3 + 8 * (unsigned int)a3 + 12);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
  {
    v140 = 0LL;
    v141 = 0LL;
    if ( (byte_1C020ACB2 & 0x20) != 0 )
    {
      LOBYTE(a2) = 1;
      v132 = TcpComputeRtoTcbSendInternal(a1, a2);
      v69 = *(_DWORD *)(a1 + 124);
      v131 = *(_DWORD *)(a1 + 552) >> 13;
      pDataa = *(_BYTE *)(a1 + 592);
      v141 = 0LL;
      v140 = a1;
      McTemplateK0pqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT_ROUND,
        (unsigned int)&v140,
        a1,
        v69,
        pDataa,
        v131,
        v132);
    }
  }
  if ( (*(_BYTE *)(a1 + 122) & 0x1F) == 0xD )
    TcpTcbChangeFastopenState(a1, 12LL, a3);
  LOBYTE(a2) = *(_BYTE *)(a1 + 592);
  if ( *(int *)(a1 + 108) >= 4 )
  {
    v134 = 0;
    if ( (_BYTE)a2 == 1 )
    {
      a2 = *(_QWORD *)(a1 + 704);
      if ( (*(_DWORD *)(a2 + 36) & 0x20000) != 0 )
        *(_DWORD *)(a2 + 440) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(a2 + 36), 0x20000u);
    }
    else
    {
      if ( (unsigned __int8)a2 >= 3u && *(char *)(a1 + 642) < 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
        LOBYTE(v89) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v89, BindingHandleByTcb);
        LOBYTE(a2) = *(_BYTE *)(a1 + 592);
        *(_WORD *)(a1 + 642) &= ~0x80u;
      }
      if ( (unsigned __int8)a2 >= (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(a1 + 16) + 163LL) >> 1) )
      {
        a2 = *(_QWORD *)(a1 + 704);
        if ( (*(_DWORD *)(a2 + 36) & 0x20000) != 0 )
          ++*(_DWORD *)(a2 + 440);
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
    {
      v144 = 0LL;
      v145 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
      {
        v90 = *(_DWORD *)(a1 + 116);
        v91 = *(_QWORD *)(a1 + 16);
        v92 = 23;
        v93 = 23;
        if ( (v90 & 0x10) == 0 )
          v93 = *(_WORD *)(v91 + 24);
        v94 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( (v90 & 0x10) == 0 )
        {
          v91 = *(_QWORD *)(a1 + 16);
          v92 = *(_WORD *)(v91 + 24);
        }
        v95 = *(_QWORD *)(a1 + 24);
        v96 = *(_DWORD *)(v95 + 8);
        v97 = *(_QWORD *)(v95 + 16);
        LOBYTE(v95) = (*(_DWORD *)(a1 + 116) & 0x10) != 0;
        v98 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v91 + 24), v95, 1, v97, v96, *(_WORD *)(a1 + 114));
        v99 = *(_BYTE *)(a1 + 592);
        v145 = 0LL;
        v100 = v98;
        v144 = a1;
        v101 = SOCKADDR_SIZE(v93);
        LOBYTE(v102) = v94 != 0;
        v103 = v101;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v102,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v104 = SOCKADDR_SIZE(v92);
        McTemplateK0pqbr1qbr3qq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT,
          (unsigned int)&v144,
          a1,
          v104,
          v105,
          v103,
          v100,
          0,
          v99);
      }
    }
    if ( *(_BYTE *)(a1 + 592) == 1 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( *(_DWORD *)(a1 + 196) == -1 )
      {
        v43 = *(unsigned __int16 *)(a1 + 622);
        LODWORD(a2) = *(_DWORD *)(a1 + 192);
        if ( (unsigned int)a2 <= 2 * v43 * *(_DWORD *)(a1 + 164) && (unsigned __int16)v43 > 4u )
        {
          v44 = *(_WORD *)(a1 + 622);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            if ( !TcpipTraceFiltersExist || (v44 = *(_WORD *)(a1 + 622), (*(_WORD *)(a1 + 642) & 0x200) != 0) )
            {
              v44 = *(_WORD *)(a1 + 622);
              v146 = 0LL;
              v147 = 0LL;
              if ( (byte_1C020ACB2 & 8) != 0 )
              {
                v147 = 0LL;
                v146 = a1;
                McTemplateK0pqqqqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_INITIAL_CWND_ADJUSTED,
                  (unsigned int)&v146,
                  a1,
                  a2,
                  4,
                  0,
                  0,
                  0,
                  0);
                v44 = *(_WORD *)(a1 + 622);
              }
            }
          }
          *(_WORD *)(a1 + 622) = 4;
          if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
          {
            KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v45 = LockArray_high;
              v46 = MEMORY[0xFFFFF78000000008];
              v47 = &TimerTable[51 * v45];
              if ( MEMORY[0xFFFFF78000000008] != v47[3] )
              {
                v47[2] = TcpConvertPerformanceCounterToMicroseconds(
                           (__int64)&TimerTable[51 * v45],
                           MEMORY[0xFFFFF78000000008]);
                v47[3] = v46;
              }
              v48 = v47[2];
            }
            else
            {
              v48 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v49 = v48 / 0x3E8;
            if ( TcpPerfImpactedConnectionLogTickCount
              && (int)v49 - TcpPerfImpactedConnectionLogTickCount >= 0
              && (int)v49 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
            {
              KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            }
            else
            {
              TcpPerfImpactedConnectionLogTickCount = v49;
              KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
              if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
              {
                v135 = TcpPerfImpactedConnections;
                v136 = v44;
                v106 = (*(_BYTE *)(a1 + 638) >> 1) & 3;
                v160 = 4LL;
                v133 = v106;
                v159 = &v135;
                v161 = &v136;
                v163 = &v133;
                v162 = 4LL;
                v164 = 1LL;
                TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D27D1, v66, v67, 5u, (EVENT_DATA_DESCRIPTOR *)v158);
              }
              _InterlockedExchange(&TcpPerfImpactedConnections, 0);
            }
          }
        }
      }
    }
    if ( (*(_WORD *)(a1 + 120) & 0x300) == 0
      && *(_DWORD *)(a1 + 124) + *(_DWORD *)(a1 + 288) - *(_DWORD *)(a1 + 164) - *(_DWORD *)(a1 + 132) >= 0 )
    {
      v50 = *(_DWORD **)(a1 + 744);
      if ( v50 )
        goto LABEL_113;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x65526354u);
      *(_QWORD *)(a1 + 744) = PoolWithTag;
      v50 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x38uLL);
        **(_DWORD **)(a1 + 744) = *(_DWORD *)(a1 + 124);
        *(_DWORD *)(*(_QWORD *)(a1 + 744) + 52LL) = *(_DWORD *)(a1 + 124);
        v50 = *(_DWORD **)(a1 + 744);
      }
      if ( v50 )
      {
LABEL_113:
        *(_WORD *)(a1 + 120) |= 0x300u;
        v50[2] = *(_DWORD *)(a1 + 132);
        *(_DWORD *)(*(_QWORD *)(a1 + 744) + 12LL) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(*(_QWORD *)(a1 + 744) + 16LL) = *(_DWORD *)(a1 + 192);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
        {
          v148 = 0LL;
          v149 = 0LL;
          if ( (byte_1C020ACB2 & 0x20) != 0 )
          {
            cDatac = *(_DWORD *)(a1 + 124);
            v149 = 0LL;
            v148 = a1;
            McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SPURIOUS_RTO_DETECTION_BEGIN, &v148, a1, cDatac);
          }
        }
      }
    }
    v9 = *(_DWORD **)(a1 + 744);
    if ( v9 )
    {
      *v9 = *(_DWORD *)(a1 + 132);
      a2 = *(_QWORD *)(a1 + 744) + 24LL;
      v10 = *(_QWORD **)a2;
      v11 = *(_QWORD *)a2 != 0LL;
      if ( *(_QWORD *)a2 )
      {
        do
        {
          *(_QWORD *)a2 = *v10;
          FsbFree(v10);
          v107 = *(_QWORD *)(a1 + 744);
          a2 = v107 + 24;
          v10 = *(_QWORD **)(v107 + 24);
        }
        while ( v10 );
        *(_DWORD *)(v107 + 32) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 744) + 36LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 744) + 40LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 744) + 48LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 744) + 52LL) = *(_DWORD *)(a1 + 124);
      }
      v12 = v11;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v12 = v11, (*(_WORD *)(a1 + 642) & 0x200) != 0) )
        {
          v12 = v11;
          v150 = 0LL;
          v151 = 0LL;
          if ( (byte_1C020ACB2 & 8) != 0 )
          {
            cData = *(_DWORD *)(a1 + 124);
            v151 = 0LL;
            v150 = a1;
            McTemplateK0pqqzq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FLUSH_SACK,
              cData,
              0,
              (__int64)L"Send retransmit exiting loss recovery",
              0);
            v12 = v11;
          }
        }
      }
    }
    else
    {
      v12 = v134;
    }
    if ( (*(_WORD *)(a1 + 642) & 0x800) == 0 )
    {
LABEL_47:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
      {
        v154 = 0LL;
        v155 = 0LL;
        if ( (byte_1C020ACB2 & 2) != 0 )
        {
          pDatab = *(_DWORD *)(a1 + 196);
          cDataa = *(_DWORD *)(a1 + 192);
          v155 = 0LL;
          v154 = a1;
          McTemplateK0pqqqqqqqqqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            (unsigned int)&v154,
            a1,
            cDataa,
            pDatab);
        }
      }
      if ( *(_BYTE *)(a1 + 160) )
      {
        *(_DWORD *)(a1 + 116) &= ~0x2000000u;
        *(_WORD *)(a1 + 120) &= ~0x40u;
        *(_BYTE *)(a1 + 160) = 0;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
      {
        v156 = 0LL;
        v157 = 0LL;
        if ( (byte_1C020ACB2 & 0x40) != 0 )
        {
          LODWORD(pData) = *(_DWORD *)(a1 + 132);
          cDatab = *(_DWORD *)(a1 + 124);
          v157 = 0LL;
          v156 = a1;
          McTemplateK0pqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
            (unsigned int)&v156,
            a1,
            cDatab,
            pData);
        }
      }
      v21 = *(_BYTE *)(a1 + 633);
      if ( (v21 & 1) == 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 216LL)
        || (v21 & 4) != 0
        || *(_WORD *)(a1 + 618) < 0x12Cu )
      {
        goto LABEL_60;
      }
      v64 = *(_WORD *)(a1 + 120) & 0xE7FF | 0x800;
      *(_WORD *)(a1 + 120) = v64;
      if ( (v64 & 0x2000) != 0 )
      {
        v65 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_60;
        }
        v112 = 17LL;
      }
      else
      {
        if ( !v12 )
        {
          v65 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v112 = 19LL;
            goto LABEL_239;
          }
LABEL_60:
          if ( (*(_BYTE *)(a1 + 616) & 4) != 0 )
          {
            v113 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 8LL);
            v114 = *(_DWORD *)(a1 + 196);
            if ( v114 > *(_DWORD *)(v113 + 76) )
            {
              *(_DWORD *)(v113 + 76) = v114;
              v114 = *(_DWORD *)(a1 + 196);
            }
            v5 = 0;
            if ( v114 < *(_DWORD *)(v113 + 80) )
              *(_DWORD *)(v113 + 80) = v114;
          }
          else
          {
            v5 = 0;
          }
          goto LABEL_62;
        }
        *(_WORD *)(a1 + 120) = v64 & 0xE7FF;
        v65 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_60;
        }
        v112 = 18LL;
      }
LABEL_239:
      WPP_SF_q(*((_QWORD *)v65 + 3), v112, &WPP_afd1fb13a0893854d0f83d4087f394df_Traceguids, a1);
      goto LABEL_60;
    }
    v13 = (unsigned int *)(a1 + 192);
    v14 = *(_DWORD *)(a1 + 192);
    if ( (*(_BYTE *)(a1 + 632) & 7) == 1 )
    {
      LODWORD(a2) = *(_DWORD *)(a1 + 164);
      v111 = 2 * a2;
      if ( 2 * (int)a2 <= v14 >> 1 )
        v111 = v14 >> 1;
      *(_DWORD *)(a1 + 196) = v111;
    }
    else
    {
      if ( (*(_BYTE *)(a1 + 632) & 7) == 2 )
      {
        CTcpTimeout(a1 + 208, a1 + 192, a1 + 196, *(_DWORD *)(a1 + 148), *(_DWORD *)(a1 + 164));
        goto LABEL_42;
      }
      if ( (*(_BYTE *)(a1 + 632) & 7) != 3 )
      {
        if ( (*(_BYTE *)(a1 + 632) & 7) == 4 )
        {
          v108 = *(_DWORD *)(a1 + 164);
          v109 = 2 * v108;
          if ( 2 * v108 <= v14 >> 1 )
            v109 = v14 >> 1;
          *(_DWORD *)(a1 + 196) = v109;
          *v13 = v108;
          LedbatEtwEvent(a1 + 208, 7LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
        }
        else if ( (*(_BYTE *)(a1 + 632) & 7) == 5 )
        {
          v15 = *(_DWORD *)(a1 + 164);
          v16 = *(_DWORD *)(a1 + 196);
          *(_WORD *)(a1 + 236) = 2;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
          {
            v152 = 0LL;
            v153 = 0LL;
            if ( (byte_1C020ACB2 & 8) != 0 )
            {
              v153 = 0LL;
              v152 = a1;
              McTemplateK0phqq((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, 0, (unsigned int)&v152, a1, 2, v14, v16);
            }
          }
          v17 = 2 * v15;
          LODWORD(a2) = 7 * *v13 / 0xA;
          if ( 2 * v15 <= (unsigned int)a2 )
            v17 = 7 * *v13 / 0xA;
          *(_DWORD *)(a1 + 196) = v17;
          *v13 = v15;
          v18 = *(_DWORD *)(a1 + 196);
          *(_QWORD *)(a1 + 216) = 0LL;
          *(_DWORD *)(a1 + 224) = v18;
          *(_DWORD *)(a1 + 228) = v18;
        }
        goto LABEL_42;
      }
      LODWORD(a2) = *(_DWORD *)(a1 + 164);
      v110 = 2 * a2;
      if ( 2 * (int)a2 <= v14 >> 1 )
        v110 = v14 >> 1;
      *(_DWORD *)(a1 + 196) = v110;
    }
    *v13 = a2;
LABEL_42:
    if ( *v13 <= v14 )
    {
      v19 = *(_DWORD *)(a1 + 132);
      if ( *(_DWORD *)(a1 + 124) != v19 )
        --v19;
      *(_DWORD *)(a1 + 652) = v19;
      v20 = *(_DWORD *)(a1 + 644);
      if ( (v20 & 0x2000) != 0 )
        *(_DWORD *)(a1 + 644) = v20 | 0x8000;
    }
    goto LABEL_47;
  }
  ++*(_BYTE *)(a1 + 952);
  if ( (_BYTE)a2 == 1 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + (v6 << 7) + 92);
    v59 = *(_QWORD *)(a1 + 704);
    if ( (*(_DWORD *)(v59 + 36) & 0x20000) != 0 )
      *(_DWORD *)(v59 + 440) = 0;
    else
      _InterlockedOr((volatile signed __int32 *)(v59 + 36), 0x20000u);
  }
  else if ( (unsigned __int8)a2 >= *(_BYTE *)(a1 + 629) )
  {
    v70 = *(_QWORD *)(a1 + 704);
    if ( (*(_DWORD *)(v70 + 36) & 0x20000) != 0 )
      ++*(_DWORD *)(v70 + 440);
  }
  if ( !*(_DWORD *)(a1 + 148) )
    *(_DWORD *)(a1 + 116) |= 0x80000u;
  v60 = *(_DWORD *)(a1 + 644);
  if ( (v60 & 0x2000) != 0 && *(_BYTE *)(a1 + 592) > 1u )
    *(_DWORD *)(a1 + 644) = v60 & 0xFFFF1FFF;
  v61 = *(_BYTE *)(a1 + 633);
  v62 = v61;
  if ( (v61 & 8) != 0 && ((*(_DWORD *)(a1 + 596) & 0xFFFFFF) == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 217LL)) )
  {
    v62 = *(_BYTE *)(a1 + 633);
    if ( *(_BYTE *)(a1 + 592) > 1u )
    {
      v62 = v61 & 0xF7;
      *(_BYTE *)(a1 + 641) = 0;
      *(_BYTE *)(a1 + 633) = v61 & 0xF7;
      if ( *(_DWORD *)(a1 + 600) > 0xFFFFu )
      {
        *(_DWORD *)(a1 + 600) = 0xFFFF;
        *(_DWORD *)(a1 + 376) = 0xFFFF;
      }
    }
  }
  if ( (v62 & 4) != 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 185LL) && *(_BYTE *)(a1 + 592) > 1u )
    *(_BYTE *)(a1 + 633) = v62 & 0xFB;
  v63 = *(_WORD *)(a1 + 122) & 0x1F;
  if ( (unsigned __int16)(v63 - 4) <= 1u )
  {
    TcpTcbChangeFastopenState(a1, 16LL, a3);
    v71 = v6 << 7;
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v71 + 88);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v71 + 96);
  }
  else if ( ((v63 - 16) & 0xFFFD) == 0 && *(_BYTE *)(a1 + 592) == 1 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + (v6 << 7) + 96);
  }
  if ( *(_WORD *)(a1 + 616) )
    *(_BYTE *)(*(_QWORD *)(a1 + 728) + 72LL) ^= (*(_BYTE *)(a1 + 592) ^ *(_BYTE *)(*(_QWORD *)(a1 + 728) + 72LL)) & 7;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
  {
    v142 = 0LL;
    v143 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v72 = *(_DWORD *)(a1 + 116);
      v73 = 23;
      v74 = *(_QWORD *)(a1 + 16);
      v75 = 23;
      if ( (v72 & 0x10) == 0 )
        v75 = *(_WORD *)(v74 + 24);
      v76 = *(_DWORD *)(a1 + 116) & 0x10;
      if ( (v72 & 0x10) == 0 )
      {
        v74 = *(_QWORD *)(a1 + 16);
        v73 = *(_WORD *)(v74 + 24);
      }
      v77 = *(_QWORD *)(a1 + 24);
      v78 = *(_DWORD *)(v77 + 8);
      v79 = *(_QWORD *)(v77 + 16);
      LOBYTE(v77) = (*(_DWORD *)(a1 + 116) & 0x10) != 0;
      v80 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v74 + 24), v77, 1, v79, v78, *(_WORD *)(a1 + 114));
      v81 = *(_BYTE *)(a1 + 592);
      v143 = 0LL;
      v82 = v80;
      v142 = a1;
      v83 = SOCKADDR_SIZE(v75);
      LOBYTE(v84) = v76 != 0;
      v85 = v83;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v84,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v86 = SOCKADDR_SIZE(v73);
      v5 = 0;
      McTemplateK0pqbr1qbr3qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_RETRANSMIT,
        (unsigned int)&v142,
        a1,
        v86,
        v87,
        v85,
        v82,
        0,
        v81);
    }
  }
LABEL_62:
  if ( (*(_DWORD *)(a1 + 644) & 0x40) == 0 )
  {
    *(_DWORD *)(a1 + 116) |= 0x40000u;
    if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
      v22 = (char *)qword_1C020B1E0;
      v23 = a1 + 544;
      *(_DWORD *)(a1 + 116) |= 0x800000u;
      v24 = &v22[64 * v6];
      *(_QWORD *)(a1 + 544) = 0LL;
      if ( *((_QWORD *)v24 + 1) )
      {
        **((_QWORD **)v24 + 2) = v23;
        v24 = (char *)qword_1C020B1E0 + 64 * v6;
      }
      else
      {
        *((_QWORD *)v24 + 1) = v23;
      }
      *((_QWORD *)v24 + 2) = v23;
      if ( !*(_DWORD *)v24 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v25 = MEMORY[0xFFFFF78000000008];
          v26 = &TimerTable[51 * v6];
          if ( MEMORY[0xFFFFF78000000008] != v26[3] )
          {
            PerformanceFrequency.QuadPart = 0LL;
            v51 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v52 = PerformanceFrequency;
            v53 = v51;
            v54 = ((1000000 * HIDWORD(v51.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + (((1000000 * HIDWORD(v51.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v51.LowPart)
                / PerformanceFrequency.QuadPart;
            v55 = *((_WORD *)v26 + 16);
            if ( v55 )
              v56 = v55 - 1;
            else
              v56 = 2;
            if ( (__int64)(v26[v56 + 5] - v53.QuadPart) > 0 )
              v53.QuadPart = v26[v56 + 5];
            v26[v55 + 5] = v53.QuadPart;
            if ( (__int64)(v26[v56 + 11] - v54) > 0 )
            {
              v26[v55 + 11] = v26[v56 + 11];
              v54 = v26[v56 + 11];
            }
            else
            {
              v26[v55 + 11] = v54;
            }
            v26[v55 + 8] = v52.QuadPart;
            v26[v55 + 14] = v25;
            v57 = *((_WORD *)v26 + 16) + 1;
            v26[2] = v54;
            v26[3] = v25;
            *((_WORD *)v26 + 16) = v57 % 3u;
          }
          v27 = v26[2];
        }
        else
        {
          v27 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v28 = v27 / 0x3E8 + 10;
        if ( !v28 )
          v28 = 1;
        v29 = &TimerTable[51 * v6];
        KeAcquireSpinLockAtDpcLevel(v29);
        if ( (v29[1] & 8) == 0 )
          goto LABEL_81;
        v30 = *((_DWORD *)v29 + 87);
        if ( !v30 || v28 - v30 < 0 )
        {
          *((_DWORD *)v29 + 87) = v28;
          v5 = 1;
        }
        v31 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v32 = &TimerTable[51 * v31];
          v33 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v32[3] )
          {
            v32[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * v31],
                       MEMORY[0xFFFFF78000000008]);
            v32[3] = v33;
          }
          v34 = v32[2];
        }
        else
        {
          v34 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v35 = v34 / 0x3E8;
        if ( !v5 )
        {
          if ( (__int64)(10000 * (v28 - (unsigned __int64)(unsigned int)v35)) >= (__int64)(v29[19]
                                                                                         - v29[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_81;
          ++*((_DWORD *)v29 + 42);
        }
        v115 = *((_WORD *)v29 + 4);
        if ( (v115 & 2) == 0 )
        {
          if ( (v115 & 4) != 0 )
          {
            v117 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_81;
            }
            v118 = (char *)v29
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v29 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v119 = 11LL;
          }
          else
          {
            *((_WORD *)v29 + 4) = v115 | 4;
            v116 = v35 + 10;
            if ( (_DWORD)v35 == -10 )
              v116 = 1;
            *((_DWORD *)v29 + 87) = v116;
            TcpTimerReschedule(v29, (unsigned int)v35);
            v117 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_81;
            }
            v118 = (char *)v29
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v29 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v119 = 10LL;
          }
          WPP_SF_Dd(
            *((_QWORD *)v117 + 3),
            v119,
            &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
            ((unsigned __int64)v118 >> 63) + (v118 >> 8),
            v35);
        }
LABEL_81:
        KeReleaseSpinLockFromDpcLevel(v29);
      }
    }
  }
  memset(v138, 0, sizeof(v138));
  v36 = *(__int64 **)(a1 + 296);
  v37 = 0;
  v38 = *(_DWORD *)(a1 + 124);
  result = *(_QWORD *)(a1 + 288);
  LODWORD(v138[0]) = v38;
  v138[1] = v36;
  if ( v36 )
  {
    v40 = v36[3];
    v41 = (__int64 *)v36[1];
    v42 = *((_DWORD *)v36 + 4);
    v138[2] = v40;
    v138[3] = v41;
    LODWORD(v138[4]) = v42;
  }
  else
  {
    v42 = v138[4];
    v41 = (__int64 *)v138[3];
    v40 = v138[2];
  }
  if ( result )
  {
    if ( !v40 )
    {
      do
      {
        v36 = (__int64 *)*v36;
        v37 -= LODWORD(v138[2]);
        result = v37;
        v40 = v36[3];
        v41 = (__int64 *)v36[1];
        v42 = *((_DWORD *)v36 + 4);
        v138[2] = v40;
        v138[3] = v41;
        LODWORD(v138[4]) = v42;
      }
      while ( v37 >= v40 );
      v138[1] = v36;
    }
    if ( v37 )
    {
      v40 -= v37;
      result = *((_DWORD *)v41 + 10) - v42;
      v138[2] = v40;
      if ( v37 >= (unsigned int)result )
      {
        do
        {
          v41 = (__int64 *)*v41;
          v37 -= result;
          result = *((unsigned int *)v41 + 10);
        }
        while ( v37 >= (unsigned int)result );
        v138[3] = v41;
        v42 = v37;
        LODWORD(v138[4]) = v37;
      }
      else
      {
        v42 += v37;
        LODWORD(v138[4]) = v42;
      }
    }
  }
  else
  {
    v36 = 0LL;
    v138[1] = 0LL;
  }
  *(_DWORD *)(a1 + 128) = v38;
  *(_QWORD *)(a1 + 312) = v36;
  if ( v36 )
  {
    *(_QWORD *)(a1 + 320) = v40;
    *(_QWORD *)(a1 + 328) = v41;
    *(_DWORD *)(a1 + 336) = v42;
  }
  *(_DWORD *)(a1 + 116) |= 0x4000u;
  if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x800000u;
    v120 = (_QWORD *)(a1 + 544);
    v121 = (char *)qword_1C020B1E0;
    v122 = v6 << 6;
    *v120 = 0LL;
    if ( *(_QWORD *)&v121[v122 + 8] )
    {
      **(_QWORD **)&v121[v122 + 16] = v120;
      v121 = (char *)qword_1C020B1E0;
    }
    else
    {
      *(_QWORD *)&v121[v122 + 8] = v120;
    }
    v123 = v137;
    *(_QWORD *)&v121[v122 + 16] = v120;
    return TcpScheduleFlushDelay(v123);
  }
  return result;
}
