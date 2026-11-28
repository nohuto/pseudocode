/*
 * XREFs of TcpRetransmitTcbSend @ 0x1C0056678
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C005726C (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpComputeRtoTcbSendInternal @ 0x1C0031600 (TcpComputeRtoTcbSendInternal.c)
 *     TcpScheduleFlushDelay @ 0x1C003F638 (TcpScheduleFlushDelay.c)
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0041B68 (OlmQueryBindingHandleByTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     TcpTimerReschedule @ 0x1C008DA00 (TcpTimerReschedule.c)
 *     _TlgWrite @ 0x1C00AD6AC (_TlgWrite.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     McTemplateK0pq @ 0x1C0134184 (McTemplateK0pq.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0136688 (McTemplateK0pqbr1qbr3qq.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C0136A58 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqq @ 0x1C0136BA8 (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pqqqqqqqqqqqq @ 0x1C0136D48 (McTemplateK0pqqqqqqqqqqqq.c)
 *     McTemplateK0pqqzq @ 0x1C0137068 (McTemplateK0pqqzq.c)
 *     TcpTcbChangeFastopenState @ 0x1C0138920 (TcpTcbChangeFastopenState.c)
 *     WPP_SF_q @ 0x1C0138C2C (WPP_SF_q.c)
 *     LedbatEtwEvent @ 0x1C014A1AC (LedbatEtwEvent.c)
 *     McTemplateK0phqq @ 0x1C014A878 (McTemplateK0phqq.c)
 *     CTcpTimeout @ 0x1C014CF74 (CTcpTimeout.c)
 */

unsigned __int64 __fastcall TcpRetransmitTcbSend(__int64 a1, __int64 a2, __int64 a3, const GUID *a4)
{
  char v5; // cl
  char v6; // r12
  __int64 v7; // r13
  char v8; // al
  __int64 v9; // rdx
  unsigned int LockArray_high; // ebx
  _DWORD *v11; // rcx
  _QWORD *v12; // rcx
  bool v13; // bl
  bool v14; // r12
  unsigned int *v15; // rbx
  unsigned int v16; // edi
  unsigned int v17; // esi
  int v18; // ecx
  unsigned int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  char v23; // cl
  char *v24; // rcx
  __int64 v25; // rdx
  char *v26; // rcx
  KSPIN_LOCK v27; // rbx
  KSPIN_LOCK *v28; // rdi
  unsigned __int64 v29; // rbx
  int v30; // ebx
  KSPIN_LOCK *v31; // rsi
  int v32; // ecx
  unsigned int v33; // ecx
  KSPIN_LOCK *v34; // r15
  KSPIN_LOCK v35; // rdi
  unsigned __int64 v36; // rdi
  unsigned __int64 v37; // rdi
  __int64 *v38; // rcx
  unsigned int v39; // r9d
  int v40; // r11d
  unsigned __int64 result; // rax
  unsigned __int64 v42; // r10
  __int64 *v43; // rdx
  unsigned int v44; // r8d
  int v45; // ecx
  unsigned __int16 v46; // si
  __int64 v47; // rax
  KSPIN_LOCK v48; // rbx
  KSPIN_LOCK *v49; // rdi
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rcx
  _DWORD *v52; // rcx
  LARGE_INTEGER v53; // rax
  LARGE_INTEGER v54; // r9
  LARGE_INTEGER v55; // r8
  unsigned __int64 v56; // rcx
  unsigned __int16 v57; // r10
  unsigned __int16 v58; // ax
  unsigned __int16 v59; // ax
  _DWORD *PoolWithTag; // rax
  __int64 v61; // rdx
  int v62; // eax
  char v63; // dl
  char v64; // cl
  __int16 v65; // cx
  __int16 v66; // ax
  PDEVICE_OBJECT v67; // rcx
  const GUID *v68; // r8
  __int64 v69; // rdx
  int v70; // ecx
  int v71; // eax
  __int64 v72; // rdx
  __int64 v73; // rdx
  int v74; // eax
  ADDRESS_FAMILY v75; // r15
  __int64 v76; // rcx
  ADDRESS_FAMILY v77; // di
  int v78; // r12d
  __int64 v79; // rdx
  int v80; // eax
  __int64 v81; // r9
  __int64 v82; // rax
  char v83; // bl
  __int64 v84; // rsi
  UCHAR v85; // al
  __int64 v86; // rdx
  int v87; // edi
  UCHAR v88; // al
  __int64 v89; // r8
  __int64 BindingHandleByTcb; // rax
  __int64 v91; // rdx
  int v92; // eax
  __int64 v93; // rcx
  ADDRESS_FAMILY v94; // r15
  ADDRESS_FAMILY v95; // di
  int v96; // r12d
  __int64 v97; // rdx
  int v98; // eax
  __int64 v99; // r9
  __int64 v100; // rax
  char v101; // bl
  __int64 v102; // rsi
  UCHAR v103; // al
  __int64 v104; // rdx
  int v105; // edi
  UCHAR v106; // al
  __int64 v107; // r8
  char v108; // al
  __int64 v109; // rax
  unsigned int v110; // r8d
  int v111; // edx
  unsigned int v112; // ecx
  unsigned int v113; // eax
  __int64 v114; // rdx
  __int64 v115; // rcx
  unsigned int v116; // eax
  __int16 v117; // ax
  int v118; // eax
  PDEVICE_OBJECT v119; // rcx
  __int64 v120; // r9
  __int64 v121; // rdx
  _QWORD *v122; // r14
  char *v123; // rax
  __int64 v124; // r13
  unsigned int v125; // ecx
  int cDatac; // [rsp+28h] [rbp-E0h]
  char cData; // [rsp+28h] [rbp-E0h]
  int cDataa; // [rsp+28h] [rbp-E0h]
  int cDatab; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  char pDataa; // [rsp+30h] [rbp-D8h]
  int pDatab; // [rsp+30h] [rbp-D8h]
  char v133; // [rsp+38h] [rbp-D0h]
  char v134[4]; // [rsp+40h] [rbp-C8h]
  __int64 v135; // [rsp+50h] [rbp-B8h]
  char v136; // [rsp+88h] [rbp-80h] BYREF
  bool v137; // [rsp+89h] [rbp-7Fh]
  int v138; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v139; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v140; // [rsp+94h] [rbp-74h]
  _QWORD v141[5]; // [rsp+98h] [rbp-70h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v143; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v144; // [rsp+D0h] [rbp-38h]
  __int64 v145; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v146; // [rsp+E0h] [rbp-28h]
  __int64 v147; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v148; // [rsp+F0h] [rbp-18h]
  __int64 v149; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v150; // [rsp+100h] [rbp-8h]
  __int64 v151; // [rsp+108h] [rbp+0h] BYREF
  __int64 v152; // [rsp+110h] [rbp+8h]
  __int64 v153; // [rsp+118h] [rbp+10h]
  __int64 v154; // [rsp+120h] [rbp+18h]
  __int64 v155; // [rsp+128h] [rbp+20h] BYREF
  __int64 v156; // [rsp+130h] [rbp+28h]
  __int64 v157; // [rsp+138h] [rbp+30h] BYREF
  __int64 v158; // [rsp+140h] [rbp+38h]
  __int64 v159; // [rsp+148h] [rbp+40h] BYREF
  __int64 v160; // [rsp+150h] [rbp+48h]
  char v161[32]; // [rsp+158h] [rbp+50h] BYREF
  int *v162; // [rsp+178h] [rbp+70h]
  __int64 v163; // [rsp+180h] [rbp+78h]
  int *v164; // [rsp+188h] [rbp+80h]
  __int64 v165; // [rsp+190h] [rbp+88h]
  char *v166; // [rsp+198h] [rbp+90h]
  __int64 v167; // [rsp+1A0h] [rbp+98h]

  LODWORD(a3) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *(_BYTE *)(a1 + 592);
  v6 = 0;
  v140 = a3;
  if ( !v5 )
    ++*(_DWORD *)(a1 + 948);
  if ( (*(_BYTE *)(a1 + 616) & 2) != 0 )
  {
    v69 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 16LL);
    if ( v5 )
      ++*(_DWORD *)(v69 + 4);
    if ( !*(_BYTE *)(a1 + 160) )
      ++*(_DWORD *)(v69 + 8);
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v70 = *(_DWORD *)(v69 + 88);
      if ( v70 != -1 )
      {
        *(_DWORD *)(v69 + 28) += *(_DWORD *)(a1 + 192);
        *(_DWORD *)(v69 + 32) += v70;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 16LL) + 24LL);
      }
      *(_BYTE *)(v69 + 44) = 1;
    }
  }
  v7 = (unsigned int)a3;
  v8 = *(_BYTE *)(a1 + 592) + 1;
  if ( *(_BYTE *)(a1 + 592) == 0xFF )
    v8 = -1;
  *(_BYTE *)(a1 + 592) = v8;
  ++*((_QWORD *)TcpipGlobalCounters + 16 * a3 + 8 * (unsigned int)a3 + 12);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
  {
    v143 = 0LL;
    v144 = 0LL;
    if ( (byte_1C020AC92 & 0x20) != 0 )
    {
      *(_DWORD *)v134 = TcpComputeRtoTcbSendInternal(a1, 1);
      v71 = *(_DWORD *)(a1 + 124);
      v133 = *(_DWORD *)(a1 + 552) >> 13;
      pDataa = *(_BYTE *)(a1 + 592);
      v144 = 0LL;
      v143 = a1;
      McTemplateK0pqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT_ROUND,
        (unsigned int)&v143,
        a1,
        v71,
        pDataa,
        v133,
        *(_DWORD *)v134);
    }
  }
  if ( (*(_BYTE *)(a1 + 122) & 0x1F) == 0xD )
    TcpTcbChangeFastopenState(a1, 12LL);
  LOBYTE(v9) = *(_BYTE *)(a1 + 592);
  if ( *(int *)(a1 + 108) >= 4 )
  {
    v137 = 0;
    if ( (_BYTE)v9 == 1 )
    {
      v9 = *(_QWORD *)(a1 + 704);
      if ( (*(_DWORD *)(v9 + 36) & 0x20000) != 0 )
        *(_DWORD *)(v9 + 440) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v9 + 36), 0x20000u);
    }
    else
    {
      if ( (unsigned __int8)v9 >= 3u && *(char *)(a1 + 642) < 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
        LOBYTE(v91) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v91, BindingHandleByTcb);
        LOBYTE(v9) = *(_BYTE *)(a1 + 592);
        *(_WORD *)(a1 + 642) &= ~0x80u;
      }
      if ( (unsigned __int8)v9 >= (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(a1 + 16) + 163LL) >> 1) )
      {
        v9 = *(_QWORD *)(a1 + 704);
        if ( (*(_DWORD *)(v9 + 36) & 0x20000) != 0 )
          ++*(_DWORD *)(v9 + 440);
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
    {
      v147 = 0LL;
      v148 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
      {
        v92 = *(_DWORD *)(a1 + 116);
        v93 = *(_QWORD *)(a1 + 16);
        v94 = 23;
        v95 = 23;
        if ( (v92 & 0x10) == 0 )
          v95 = *(_WORD *)(v93 + 24);
        v96 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( (v92 & 0x10) == 0 )
        {
          v93 = *(_QWORD *)(a1 + 16);
          v94 = *(_WORD *)(v93 + 24);
        }
        v97 = *(_QWORD *)(a1 + 24);
        v98 = *(_DWORD *)(v97 + 8);
        v99 = *(_QWORD *)(v97 + 16);
        LOBYTE(v97) = (*(_DWORD *)(a1 + 116) & 0x10) != 0;
        v100 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(v93 + 24),
                 v97,
                 1,
                 v99,
                 v98,
                 *(_WORD *)(a1 + 114));
        v101 = *(_BYTE *)(a1 + 592);
        v148 = 0LL;
        v102 = v100;
        v147 = a1;
        v103 = SOCKADDR_SIZE(v95);
        LOBYTE(v104) = v96 != 0;
        v105 = v103;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v104,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v106 = SOCKADDR_SIZE(v94);
        McTemplateK0pqbr1qbr3qq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT,
          (unsigned int)&v147,
          a1,
          v106,
          v107,
          v105,
          v102,
          0,
          v101);
      }
    }
    if ( *(_BYTE *)(a1 + 592) == 1 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( *(_DWORD *)(a1 + 196) == -1 )
      {
        v45 = *(unsigned __int16 *)(a1 + 622);
        LODWORD(v9) = *(_DWORD *)(a1 + 192);
        if ( (unsigned int)v9 <= 2 * v45 * *(_DWORD *)(a1 + 164) && (unsigned __int16)v45 > 4u )
        {
          v46 = *(_WORD *)(a1 + 622);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            if ( !TcpipTraceFiltersExist || (v46 = *(_WORD *)(a1 + 622), (*(_WORD *)(a1 + 642) & 0x200) != 0) )
            {
              v46 = *(_WORD *)(a1 + 622);
              v149 = 0LL;
              v150 = 0LL;
              if ( (byte_1C020AC92 & 8) != 0 )
              {
                LODWORD(v135) = 0;
                v150 = 0LL;
                v149 = a1;
                McTemplateK0pqqqqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_INITIAL_CWND_ADJUSTED,
                  (unsigned int)&v149,
                  a1,
                  v9,
                  4,
                  0,
                  0,
                  0,
                  v135);
                v46 = *(_WORD *)(a1 + 622);
              }
            }
          }
          *(_WORD *)(a1 + 622) = 4;
          if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
          {
            KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v47 = LockArray_high;
              v48 = MEMORY[0xFFFFF78000000008];
              v49 = &TimerTable[51 * v47];
              if ( MEMORY[0xFFFFF78000000008] != v49[3] )
              {
                v49[2] = TcpConvertPerformanceCounterToMicroseconds(
                           (__int64)&TimerTable[51 * v47],
                           MEMORY[0xFFFFF78000000008]);
                v49[3] = v48;
              }
              v50 = v49[2];
            }
            else
            {
              v50 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v51 = v50 / 0x3E8;
            if ( TcpPerfImpactedConnectionLogTickCount
              && (int)v51 - TcpPerfImpactedConnectionLogTickCount >= 0
              && (int)v51 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
            {
              KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            }
            else
            {
              TcpPerfImpactedConnectionLogTickCount = v51;
              KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
              if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
              {
                v138 = TcpPerfImpactedConnections;
                v139 = v46;
                v108 = (*(_BYTE *)(a1 + 638) >> 1) & 3;
                v163 = 4LL;
                v136 = v108;
                v162 = &v138;
                v164 = &v139;
                v166 = &v136;
                v165 = 4LL;
                v167 = 1LL;
                TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2341, v68, a4, 5u, (EVENT_DATA_DESCRIPTOR *)v161);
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
      v52 = *(_DWORD **)(a1 + 744);
      if ( v52 )
        goto LABEL_113;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x65526354u);
      *(_QWORD *)(a1 + 744) = PoolWithTag;
      v52 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x38uLL);
        **(_DWORD **)(a1 + 744) = *(_DWORD *)(a1 + 124);
        *(_DWORD *)(*(_QWORD *)(a1 + 744) + 52LL) = *(_DWORD *)(a1 + 124);
        v52 = *(_DWORD **)(a1 + 744);
      }
      if ( v52 )
      {
LABEL_113:
        *(_WORD *)(a1 + 120) |= 0x300u;
        v52[2] = *(_DWORD *)(a1 + 132);
        *(_DWORD *)(*(_QWORD *)(a1 + 744) + 12LL) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(*(_QWORD *)(a1 + 744) + 16LL) = *(_DWORD *)(a1 + 192);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
        {
          v151 = 0LL;
          v152 = 0LL;
          if ( (byte_1C020AC92 & 0x20) != 0 )
          {
            cDatac = *(_DWORD *)(a1 + 124);
            v152 = 0LL;
            v151 = a1;
            McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SPURIOUS_RTO_DETECTION_BEGIN, &v151, a1, cDatac);
          }
        }
      }
    }
    v11 = *(_DWORD **)(a1 + 744);
    if ( v11 )
    {
      *v11 = *(_DWORD *)(a1 + 132);
      v9 = *(_QWORD *)(a1 + 744) + 24LL;
      v12 = *(_QWORD **)v9;
      v13 = *(_QWORD *)v9 != 0LL;
      if ( *(_QWORD *)v9 )
      {
        do
        {
          *(_QWORD *)v9 = *v12;
          FsbFree(v12);
          v109 = *(_QWORD *)(a1 + 744);
          v9 = v109 + 24;
          v12 = *(_QWORD **)(v109 + 24);
        }
        while ( v12 );
        *(_DWORD *)(v109 + 32) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 744) + 36LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 744) + 40LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 744) + 48LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 744) + 52LL) = *(_DWORD *)(a1 + 124);
      }
      v14 = v13;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v14 = v13, (*(_WORD *)(a1 + 642) & 0x200) != 0) )
        {
          v14 = v13;
          v153 = 0LL;
          v154 = 0LL;
          if ( (byte_1C020AC92 & 8) != 0 )
          {
            cData = *(_DWORD *)(a1 + 124);
            v154 = 0LL;
            v153 = a1;
            McTemplateK0pqqzq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FLUSH_SACK,
              cData,
              0,
              (__int64)L"Send retransmit exiting loss recovery",
              0);
            v14 = v13;
          }
        }
      }
    }
    else
    {
      v14 = v137;
    }
    if ( (*(_WORD *)(a1 + 642) & 0x800) == 0 )
    {
LABEL_47:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
      {
        v157 = 0LL;
        v158 = 0LL;
        if ( (byte_1C020AC92 & 2) != 0 )
        {
          pDatab = *(_DWORD *)(a1 + 196);
          cDataa = *(_DWORD *)(a1 + 192);
          v158 = 0LL;
          v157 = a1;
          McTemplateK0pqqqqqqqqqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (_BYTE)v9,
            (unsigned int)&v157,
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
        v159 = 0LL;
        v160 = 0LL;
        if ( (byte_1C020AC92 & 0x40) != 0 )
        {
          LODWORD(pData) = *(_DWORD *)(a1 + 132);
          cDatab = *(_DWORD *)(a1 + 124);
          v160 = 0LL;
          v159 = a1;
          McTemplateK0pqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
            (unsigned int)&v159,
            a1,
            cDatab,
            pData);
        }
      }
      v23 = *(_BYTE *)(a1 + 633);
      if ( (v23 & 1) == 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 216LL)
        || (v23 & 4) != 0
        || *(_WORD *)(a1 + 618) < 0x12Cu )
      {
        goto LABEL_60;
      }
      v66 = *(_WORD *)(a1 + 120) & 0xE7FF | 0x800;
      *(_WORD *)(a1 + 120) = v66;
      if ( (v66 & 0x2000) != 0 )
      {
        v67 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_60;
        }
        v114 = 17LL;
      }
      else
      {
        if ( !v14 )
        {
          v67 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v114 = 19LL;
            goto LABEL_239;
          }
LABEL_60:
          if ( (*(_BYTE *)(a1 + 616) & 4) != 0 )
          {
            v115 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 8LL);
            v116 = *(_DWORD *)(a1 + 196);
            if ( v116 > *(_DWORD *)(v115 + 76) )
            {
              *(_DWORD *)(v115 + 76) = v116;
              v116 = *(_DWORD *)(a1 + 196);
            }
            v6 = 0;
            if ( v116 < *(_DWORD *)(v115 + 80) )
              *(_DWORD *)(v115 + 80) = v116;
          }
          else
          {
            v6 = 0;
          }
          goto LABEL_62;
        }
        *(_WORD *)(a1 + 120) = v66 & 0xE7FF;
        v67 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_60;
        }
        v114 = 18LL;
      }
LABEL_239:
      WPP_SF_q(*((_QWORD *)v67 + 3), v114, &WPP_bbe33e76ae353ca57f9138e1f414467a_Traceguids, a1);
      goto LABEL_60;
    }
    v15 = (unsigned int *)(a1 + 192);
    v16 = *(_DWORD *)(a1 + 192);
    if ( (*(_BYTE *)(a1 + 632) & 7) == 1 )
    {
      LODWORD(v9) = *(_DWORD *)(a1 + 164);
      v113 = 2 * v9;
      if ( 2 * (int)v9 <= v16 >> 1 )
        v113 = v16 >> 1;
      *(_DWORD *)(a1 + 196) = v113;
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
          v110 = *(_DWORD *)(a1 + 164);
          v111 = 2 * v110;
          if ( 2 * v110 <= v16 >> 1 )
            v111 = v16 >> 1;
          *(_DWORD *)(a1 + 196) = v111;
          *v15 = v110;
          LedbatEtwEvent(a1 + 208, 7LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL, a4);
        }
        else if ( (*(_BYTE *)(a1 + 632) & 7) == 5 )
        {
          v17 = *(_DWORD *)(a1 + 164);
          v18 = *(_DWORD *)(a1 + 196);
          *(_WORD *)(a1 + 236) = 2;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
          {
            v155 = 0LL;
            v156 = 0LL;
            if ( (byte_1C020AC92 & 8) != 0 )
            {
              v156 = 0LL;
              v155 = a1;
              McTemplateK0phqq((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, 0, (unsigned int)&v155, a1, 2, v16, v18);
            }
          }
          v19 = 2 * v17;
          LODWORD(v9) = 7 * *v15 / 0xA;
          if ( 2 * v17 <= (unsigned int)v9 )
            v19 = 7 * *v15 / 0xA;
          *(_DWORD *)(a1 + 196) = v19;
          *v15 = v17;
          v20 = *(_DWORD *)(a1 + 196);
          *(_QWORD *)(a1 + 216) = 0LL;
          *(_DWORD *)(a1 + 224) = v20;
          *(_DWORD *)(a1 + 228) = v20;
        }
        goto LABEL_42;
      }
      LODWORD(v9) = *(_DWORD *)(a1 + 164);
      v112 = 2 * v9;
      if ( 2 * (int)v9 <= v16 >> 1 )
        v112 = v16 >> 1;
      *(_DWORD *)(a1 + 196) = v112;
    }
    *v15 = v9;
LABEL_42:
    if ( *v15 <= v16 )
    {
      v21 = *(_DWORD *)(a1 + 132);
      if ( *(_DWORD *)(a1 + 124) != v21 )
        --v21;
      *(_DWORD *)(a1 + 652) = v21;
      v22 = *(_DWORD *)(a1 + 644);
      if ( (v22 & 0x2000) != 0 )
        *(_DWORD *)(a1 + 644) = v22 | 0x8000;
    }
    goto LABEL_47;
  }
  ++*(_BYTE *)(a1 + 952);
  if ( (_BYTE)v9 == 1 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + (v7 << 7) + 92);
    v61 = *(_QWORD *)(a1 + 704);
    if ( (*(_DWORD *)(v61 + 36) & 0x20000) != 0 )
      *(_DWORD *)(v61 + 440) = 0;
    else
      _InterlockedOr((volatile signed __int32 *)(v61 + 36), 0x20000u);
  }
  else if ( (unsigned __int8)v9 >= *(_BYTE *)(a1 + 629) )
  {
    v72 = *(_QWORD *)(a1 + 704);
    if ( (*(_DWORD *)(v72 + 36) & 0x20000) != 0 )
      ++*(_DWORD *)(v72 + 440);
  }
  if ( !*(_DWORD *)(a1 + 148) )
    *(_DWORD *)(a1 + 116) |= 0x80000u;
  v62 = *(_DWORD *)(a1 + 644);
  if ( (v62 & 0x2000) != 0 && *(_BYTE *)(a1 + 592) > 1u )
    *(_DWORD *)(a1 + 644) = v62 & 0xFFFF1FFF;
  v63 = *(_BYTE *)(a1 + 633);
  v64 = v63;
  if ( (v63 & 8) != 0 && ((*(_DWORD *)(a1 + 596) & 0xFFFFFF) == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 217LL)) )
  {
    v64 = *(_BYTE *)(a1 + 633);
    if ( *(_BYTE *)(a1 + 592) > 1u )
    {
      v64 = v63 & 0xF7;
      *(_BYTE *)(a1 + 641) = 0;
      *(_BYTE *)(a1 + 633) = v63 & 0xF7;
      if ( *(_DWORD *)(a1 + 600) > 0xFFFFu )
      {
        *(_DWORD *)(a1 + 600) = 0xFFFF;
        *(_DWORD *)(a1 + 376) = 0xFFFF;
      }
    }
  }
  if ( (v64 & 4) != 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 185LL) && *(_BYTE *)(a1 + 592) > 1u )
    *(_BYTE *)(a1 + 633) = v64 & 0xFB;
  v65 = *(_WORD *)(a1 + 122) & 0x1F;
  if ( (unsigned __int16)(v65 - 4) <= 1u )
  {
    TcpTcbChangeFastopenState(a1, 16LL);
    v73 = v7 << 7;
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v73 + 88);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v73 + 96);
  }
  else if ( ((v65 - 16) & 0xFFFD) == 0 && *(_BYTE *)(a1 + 592) == 1 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + (v7 << 7) + 96);
  }
  if ( *(_WORD *)(a1 + 616) )
    *(_BYTE *)(*(_QWORD *)(a1 + 728) + 72LL) ^= (*(_BYTE *)(a1 + 592) ^ *(_BYTE *)(*(_QWORD *)(a1 + 728) + 72LL)) & 7;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
  {
    v145 = 0LL;
    v146 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v74 = *(_DWORD *)(a1 + 116);
      v75 = 23;
      v76 = *(_QWORD *)(a1 + 16);
      v77 = 23;
      if ( (v74 & 0x10) == 0 )
        v77 = *(_WORD *)(v76 + 24);
      v78 = *(_DWORD *)(a1 + 116) & 0x10;
      if ( (v74 & 0x10) == 0 )
      {
        v76 = *(_QWORD *)(a1 + 16);
        v75 = *(_WORD *)(v76 + 24);
      }
      v79 = *(_QWORD *)(a1 + 24);
      v80 = *(_DWORD *)(v79 + 8);
      v81 = *(_QWORD *)(v79 + 16);
      LOBYTE(v79) = (*(_DWORD *)(a1 + 116) & 0x10) != 0;
      v82 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v76 + 24), v79, 1, v81, v80, *(_WORD *)(a1 + 114));
      v83 = *(_BYTE *)(a1 + 592);
      v146 = 0LL;
      v84 = v82;
      v145 = a1;
      v85 = SOCKADDR_SIZE(v77);
      LOBYTE(v86) = v78 != 0;
      v87 = v85;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v86,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v88 = SOCKADDR_SIZE(v75);
      v6 = 0;
      McTemplateK0pqbr1qbr3qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_RETRANSMIT,
        (unsigned int)&v145,
        a1,
        v88,
        v89,
        v87,
        v84,
        0,
        v83);
    }
  }
LABEL_62:
  if ( (*(_DWORD *)(a1 + 644) & 0x40) == 0 )
  {
    *(_DWORD *)(a1 + 116) |= 0x40000u;
    if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
      v24 = (char *)qword_1C020B1A0;
      v25 = a1 + 544;
      *(_DWORD *)(a1 + 116) |= 0x800000u;
      v26 = &v24[64 * v7];
      *(_QWORD *)(a1 + 544) = 0LL;
      if ( *((_QWORD *)v26 + 1) )
      {
        **((_QWORD **)v26 + 2) = v25;
        v26 = (char *)qword_1C020B1A0 + 64 * v7;
      }
      else
      {
        *((_QWORD *)v26 + 1) = v25;
      }
      *((_QWORD *)v26 + 2) = v25;
      if ( !*(_DWORD *)v26 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v27 = MEMORY[0xFFFFF78000000008];
          v28 = &TimerTable[51 * v7];
          if ( MEMORY[0xFFFFF78000000008] != v28[3] )
          {
            PerformanceFrequency.QuadPart = 0LL;
            v53 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v54 = PerformanceFrequency;
            v55 = v53;
            v56 = ((1000000 * HIDWORD(v53.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + (((1000000 * HIDWORD(v53.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v53.LowPart)
                / PerformanceFrequency.QuadPart;
            v57 = *((_WORD *)v28 + 16);
            if ( v57 )
              v58 = v57 - 1;
            else
              v58 = 2;
            if ( (__int64)(v28[v58 + 5] - v55.QuadPart) > 0 )
              v55.QuadPart = v28[v58 + 5];
            v28[v57 + 5] = v55.QuadPart;
            if ( (__int64)(v28[v58 + 11] - v56) > 0 )
            {
              v28[v57 + 11] = v28[v58 + 11];
              v56 = v28[v58 + 11];
            }
            else
            {
              v28[v57 + 11] = v56;
            }
            v28[v57 + 8] = v54.QuadPart;
            v28[v57 + 14] = v27;
            v59 = *((_WORD *)v28 + 16) + 1;
            v28[2] = v56;
            v28[3] = v27;
            *((_WORD *)v28 + 16) = v59 % 3u;
          }
          v29 = v28[2];
        }
        else
        {
          v29 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v30 = v29 / 0x3E8 + 10;
        if ( !v30 )
          v30 = 1;
        v31 = &TimerTable[51 * v7];
        KeAcquireSpinLockAtDpcLevel(v31);
        if ( (v31[1] & 8) == 0 )
          goto LABEL_81;
        v32 = *((_DWORD *)v31 + 87);
        if ( !v32 || v30 - v32 < 0 )
        {
          *((_DWORD *)v31 + 87) = v30;
          v6 = 1;
        }
        v33 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v34 = &TimerTable[51 * v33];
          v35 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v34[3] )
          {
            v34[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * v33],
                       MEMORY[0xFFFFF78000000008]);
            v34[3] = v35;
          }
          v36 = v34[2];
        }
        else
        {
          v36 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v37 = v36 / 0x3E8;
        if ( !v6 )
        {
          if ( (__int64)(10000 * (v30 - (unsigned __int64)(unsigned int)v37)) >= (__int64)(v31[19]
                                                                                         - v31[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_81;
          ++*((_DWORD *)v31 + 42);
        }
        v117 = *((_WORD *)v31 + 4);
        if ( (v117 & 2) == 0 )
        {
          if ( (v117 & 4) != 0 )
          {
            v119 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_81;
            }
            v120 = (char *)v31
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v31 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v121 = 11LL;
          }
          else
          {
            *((_WORD *)v31 + 4) = v117 | 4;
            v118 = v37 + 10;
            if ( (_DWORD)v37 == -10 )
              v118 = 1;
            *((_DWORD *)v31 + 87) = v118;
            TcpTimerReschedule(v31, (unsigned int)v37);
            v119 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_81;
            }
            v120 = (char *)v31
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v31 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v121 = 10LL;
          }
          WPP_SF_Dd(
            *((_QWORD *)v119 + 3),
            v121,
            &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
            ((unsigned __int64)v120 >> 63) + (v120 >> 8),
            v37);
        }
LABEL_81:
        KeReleaseSpinLockFromDpcLevel(v31);
      }
    }
  }
  memset(v141, 0, sizeof(v141));
  v38 = *(__int64 **)(a1 + 296);
  v39 = 0;
  v40 = *(_DWORD *)(a1 + 124);
  result = *(_QWORD *)(a1 + 288);
  LODWORD(v141[0]) = v40;
  v141[1] = v38;
  if ( v38 )
  {
    v42 = v38[3];
    v43 = (__int64 *)v38[1];
    v44 = *((_DWORD *)v38 + 4);
    v141[2] = v42;
    v141[3] = v43;
    LODWORD(v141[4]) = v44;
  }
  else
  {
    v44 = v141[4];
    v43 = (__int64 *)v141[3];
    v42 = v141[2];
  }
  if ( result )
  {
    if ( !v42 )
    {
      do
      {
        v38 = (__int64 *)*v38;
        v39 -= LODWORD(v141[2]);
        result = v39;
        v42 = v38[3];
        v43 = (__int64 *)v38[1];
        v44 = *((_DWORD *)v38 + 4);
        v141[2] = v42;
        v141[3] = v43;
        LODWORD(v141[4]) = v44;
      }
      while ( v39 >= v42 );
      v141[1] = v38;
    }
    if ( v39 )
    {
      v42 -= v39;
      result = *((_DWORD *)v43 + 10) - v44;
      v141[2] = v42;
      if ( v39 >= (unsigned int)result )
      {
        do
        {
          v43 = (__int64 *)*v43;
          v39 -= result;
          result = *((unsigned int *)v43 + 10);
        }
        while ( v39 >= (unsigned int)result );
        v141[3] = v43;
        v44 = v39;
        LODWORD(v141[4]) = v39;
      }
      else
      {
        v44 += v39;
        LODWORD(v141[4]) = v44;
      }
    }
  }
  else
  {
    v38 = 0LL;
    v141[1] = 0LL;
  }
  *(_DWORD *)(a1 + 128) = v40;
  *(_QWORD *)(a1 + 312) = v38;
  if ( v38 )
  {
    *(_QWORD *)(a1 + 320) = v42;
    *(_QWORD *)(a1 + 328) = v43;
    *(_DWORD *)(a1 + 336) = v44;
  }
  *(_DWORD *)(a1 + 116) |= 0x4000u;
  if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x800000u;
    v122 = (_QWORD *)(a1 + 544);
    v123 = (char *)qword_1C020B1A0;
    v124 = v7 << 6;
    *v122 = 0LL;
    if ( *(_QWORD *)&v123[v124 + 8] )
    {
      **(_QWORD **)&v123[v124 + 16] = v122;
      v123 = (char *)qword_1C020B1A0;
    }
    else
    {
      *(_QWORD *)&v123[v124 + 8] = v122;
    }
    v125 = v140;
    *(_QWORD *)&v123[v124 + 16] = v122;
    return (unsigned __int64)TcpScheduleFlushDelay(v125);
  }
  return result;
}
