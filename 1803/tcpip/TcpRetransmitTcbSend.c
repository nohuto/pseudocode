/*
 * XREFs of TcpRetransmitTcbSend @ 0x1C006920C
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0068F04 (TcpRetransmitTimeout.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C00025A4 (OlmQueryBindingHandleByTcb.c)
 *     TcpCcmNotifyEvent @ 0x1C00225A0 (TcpCcmNotifyEvent.c)
 *     TcpTimerReschedule @ 0x1C0068A00 (TcpTimerReschedule.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpScheduleFlushDelay @ 0x1C006FB34 (TcpScheduleFlushDelay.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006FD60 (TcpComputeRtoTcbSendInternal.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     McTemplateK0pq @ 0x1C00EACE8 (McTemplateK0pq.c)
 *     McTemplateK0pqbqbqq @ 0x1C00EAD58 (McTemplateK0pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C00EE8D0 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqq @ 0x1C00EE970 (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pqqqqqqqqqqqq @ 0x1C00EECB8 (McTemplateK0pqqqqqqqqqqqq.c)
 *     McTemplateK0pqqzq @ 0x1C00EEF00 (McTemplateK0pqqzq.c)
 *     TcpTcbChangeFastopenState @ 0x1C00F0BD0 (TcpTcbChangeFastopenState.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 */

__int64 __fastcall TcpRetransmitTcbSend(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // r8d
  char v4; // cl
  char v5; // al
  bool v6; // zf
  __int64 v7; // rdi
  char v8; // al
  unsigned __int64 v9; // rbx
  unsigned __int8 v10; // dl
  __int64 v11; // rcx
  unsigned int v12; // edi
  _DWORD *v13; // rcx
  _DWORD *v14; // rcx
  _QWORD **v15; // rdx
  _QWORD *v16; // rcx
  bool v17; // bl
  bool v18; // di
  int v19; // edx
  char v20; // cl
  char *v21; // rcx
  __int64 v22; // rdx
  char *v23; // rcx
  KSPIN_LOCK v24; // rbx
  KSPIN_LOCK *v25; // rdi
  unsigned __int64 v26; // rbx
  int v27; // ebx
  KSPIN_LOCK *v28; // rsi
  int v29; // ecx
  char v30; // r13
  unsigned int v31; // ecx
  KSPIN_LOCK v32; // rdi
  KSPIN_LOCK *v33; // r15
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // rdi
  __int64 *v36; // rcx
  unsigned int v37; // r9d
  int v38; // r11d
  __int64 result; // rax
  unsigned __int64 v40; // r10
  __int64 *v41; // rdx
  unsigned int v42; // r8d
  __int64 v43; // rcx
  __int64 v44; // rcx
  int v45; // eax
  char v46; // dl
  char v47; // cl
  __int16 v48; // cx
  int v49; // ecx
  unsigned int v50; // edx
  unsigned __int16 v51; // bx
  unsigned __int64 v52; // r8
  __int64 v53; // rcx
  __int16 v54; // ax
  PDEVICE_OBJECT v55; // rcx
  _DWORD *PoolWithTag; // rax
  __int64 v57; // rax
  int v58; // ecx
  int v59; // eax
  __int64 v60; // rcx
  ADDRESS_FAMILY v61; // r12
  ADDRESS_FAMILY v62; // di
  int v63; // r15d
  __int64 v64; // rdx
  int v65; // eax
  __int64 v66; // r9
  __int64 v67; // rax
  char v68; // bl
  __int64 v69; // rsi
  UCHAR v70; // al
  __int64 v71; // rdx
  int v72; // edi
  UCHAR v73; // al
  __int64 v74; // r8
  __int64 BindingHandleByTcb; // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  ADDRESS_FAMILY v78; // r12
  ADDRESS_FAMILY v79; // di
  int v80; // r15d
  __int64 v81; // rdx
  int v82; // eax
  __int64 v83; // r9
  __int64 v84; // rax
  char v85; // bl
  __int64 v86; // rsi
  UCHAR v87; // al
  __int64 v88; // rdx
  int v89; // edi
  UCHAR v90; // al
  __int64 v91; // r8
  const GUID *v92; // r8
  const GUID *v93; // r9
  char v94; // al
  char v95; // al
  __int64 v96; // rdx
  __int64 v97; // rcx
  unsigned int v98; // eax
  __int16 v99; // ax
  int v100; // eax
  PDEVICE_OBJECT v101; // rcx
  __int64 v102; // r9
  __int64 v103; // rdx
  _QWORD *v104; // r14
  char *v105; // rax
  __int64 v106; // rdi
  __int64 v107; // rcx
  __int64 cData; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  char pDataa; // [rsp+30h] [rbp-D8h]
  char v111; // [rsp+38h] [rbp-D0h]
  char v112; // [rsp+40h] [rbp-C8h]
  __int64 v113; // [rsp+88h] [rbp-80h]
  char v114; // [rsp+90h] [rbp-78h] BYREF
  bool v115; // [rsp+91h] [rbp-77h]
  int v116; // [rsp+94h] [rbp-74h] BYREF
  int v117; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v118; // [rsp+9Ch] [rbp-6Ch]
  _QWORD v119[5]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v120[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v121[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v122[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v123[2]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v124[2]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v125[2]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v126[2]; // [rsp+128h] [rbp+20h] BYREF
  __int128 v127; // [rsp+138h] [rbp+30h] BYREF
  char v128[32]; // [rsp+148h] [rbp+40h] BYREF
  int *v129; // [rsp+168h] [rbp+60h]
  __int64 v130; // [rsp+170h] [rbp+68h]
  int *v131; // [rsp+178h] [rbp+70h]
  __int64 v132; // [rsp+180h] [rbp+78h]
  char *v133; // [rsp+188h] [rbp+80h]
  __int64 v134; // [rsp+190h] [rbp+88h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = *(_BYTE *)(a1 + 568);
  v118 = LockArray_high;
  if ( !v4 )
    ++*(_DWORD *)(a1 + 780);
  if ( (*(_BYTE *)(a1 + 592) & 2) != 0 )
  {
    a2 = *(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL);
    if ( v4 )
      ++*(_DWORD *)(a2 + 4);
    if ( !*(_BYTE *)(a1 + 160) )
      ++*(_DWORD *)(a2 + 8);
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v58 = *(_DWORD *)(a2 + 88);
      if ( v58 != -1 )
      {
        *(_DWORD *)(a2 + 28) += *(_DWORD *)(a1 + 192);
        *(_DWORD *)(a2 + 32) += v58;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL) + 24LL);
      }
      *(_BYTE *)(a2 + 44) = 1;
    }
  }
  v5 = *(_BYTE *)(a1 + 568);
  v6 = v5 == -1;
  v7 = LockArray_high;
  v8 = v5 + 1;
  if ( v6 )
    v8 = *(_BYTE *)(a1 + 568);
  v113 = LockArray_high;
  *(_BYTE *)(a1 + 568) = v8;
  v9 = (unsigned __int64)LockArray_high << 7;
  ++*(_QWORD *)((char *)TcpipGlobalCounters + v9 + 96);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
  {
    LOBYTE(a2) = 1;
    v112 = TcpComputeRtoTcbSendInternal(a1, a2);
    v59 = *(_DWORD *)(a1 + 124);
    v111 = *(_DWORD *)(a1 + 528) >> 13;
    v120[1] = 0LL;
    pDataa = *(_BYTE *)(a1 + 568);
    v120[0] = a1;
    McTemplateK0pqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT_ROUND,
      (unsigned int)v120,
      a1,
      v59,
      pDataa,
      v111,
      v112);
  }
  if ( (*(_BYTE *)(a1 + 122) & 0x3E) == 0x1A )
    TcpTcbChangeFastopenState(a1, 12LL);
  v10 = *(_BYTE *)(a1 + 568);
  if ( *(int *)(a1 + 108) >= 4 )
  {
    v115 = 0;
    if ( v10 == 1 )
    {
      v11 = *(_QWORD *)(a1 + 672);
      if ( (*(_DWORD *)(v11 + 36) & 0x20000) != 0 )
        *(_DWORD *)(v11 + 440) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v11 + 36), 0x20000u);
    }
    else
    {
      if ( v10 >= 3u && *(char *)(a1 + 618) < 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
        LOBYTE(v76) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v76, BindingHandleByTcb);
        *(_WORD *)(a1 + 618) &= ~0x80u;
        v10 = *(_BYTE *)(a1 + 568);
      }
      if ( v10 >= (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(a1 + 16) + 163LL) >> 1) )
      {
        v43 = *(_QWORD *)(a1 + 672);
        if ( (*(_DWORD *)(v43 + 36) & 0x20000) != 0 )
          ++*(_DWORD *)(v43 + 440);
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v77 = *(_QWORD *)(a1 + 16);
      v78 = 23;
      v79 = 23;
      v80 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( !v80 )
      {
        v79 = *(_WORD *)(v77 + 24);
        v78 = v79;
      }
      v81 = *(_QWORD *)(a1 + 24);
      v82 = *(_DWORD *)(v81 + 8);
      v83 = *(_QWORD *)(v81 + 16);
      LOBYTE(v81) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
      v84 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v77 + 24), v81, 1, v83, v82, *(_WORD *)(a1 + 114));
      v85 = *(_BYTE *)(a1 + 568);
      v86 = v84;
      v122[0] = a1;
      v122[1] = 0LL;
      v87 = SOCKADDR_SIZE(v79);
      LOBYTE(v88) = v80;
      v89 = v87;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v88,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v90 = SOCKADDR_SIZE(v78);
      McTemplateK0pqbqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT,
        (unsigned int)v122,
        a1,
        v90,
        v91,
        v89,
        v86,
        0,
        v85);
    }
    if ( *(_BYTE *)(a1 + 568) == 1 )
    {
      v12 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( *(_DWORD *)(a1 + 196) == -1 )
      {
        v49 = *(unsigned __int16 *)(a1 + 598);
        v50 = *(_DWORD *)(a1 + 192);
        if ( v50 <= 2 * v49 * *(_DWORD *)(a1 + 164) && (unsigned __int16)v49 > 4u )
        {
          v51 = *(_WORD *)(a1 + 598);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            if ( !TcpipTraceFiltersExist || (v51 = *(_WORD *)(a1 + 598), (*(_WORD *)(a1 + 618) & 0x200) != 0) )
            {
              v51 = *(_WORD *)(a1 + 598);
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
              {
                v123[1] = 0LL;
                v123[0] = a1;
                McTemplateK0pqqqqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_INITIAL_CWND_ADJUSTED,
                  (unsigned int)v123,
                  a1,
                  v50,
                  4,
                  0,
                  0,
                  0);
                v51 = *(_WORD *)(a1 + 598);
              }
            }
          }
          *(_WORD *)(a1 + 598) = 4;
          if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
          {
            KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            v52 = TcpQueryMicrosecondCount(v12, 0LL) / 0x3E8uLL;
            if ( TcpPerfImpactedConnectionLogTickCount
              && (int)v52 - TcpPerfImpactedConnectionLogTickCount >= 0
              && (int)v52 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
            {
              KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            }
            else
            {
              TcpPerfImpactedConnectionLogTickCount = v52;
              KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
              if ( hProvider > 5u )
              {
                if ( (qword_1C01E18A0 & 0x400000000000LL) == 0
                  || (v94 = 1, (qword_1C01E18A8 & 0x400000000000LL) != qword_1C01E18A8) )
                {
                  v94 = 0;
                }
                if ( v94 )
                {
                  v116 = TcpPerfImpactedConnections;
                  v117 = v51;
                  v95 = (*(_BYTE *)(a1 + 614) >> 1) & 3;
                  v130 = 4LL;
                  v114 = v95;
                  v129 = &v116;
                  v131 = &v117;
                  v133 = &v114;
                  v132 = 4LL;
                  v134 = 1LL;
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_1C01B6991,
                    v92,
                    v93,
                    5u,
                    (EVENT_DATA_DESCRIPTOR *)v128);
                }
              }
              _InterlockedExchange(&TcpPerfImpactedConnections, 0);
            }
          }
        }
      }
    }
    if ( (*(_WORD *)(a1 + 120) & 0x600) == 0
      && *(_DWORD *)(a1 + 124) + *(_DWORD *)(a1 + 280) - *(_DWORD *)(a1 + 164) - *(_DWORD *)(a1 + 132) >= 0 )
    {
      v13 = *(_DWORD **)(a1 + 720);
      if ( v13 )
        goto LABEL_24;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x65526354u);
      *(_QWORD *)(a1 + 720) = PoolWithTag;
      v13 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x38uLL);
        **(_DWORD **)(a1 + 720) = *(_DWORD *)(a1 + 124);
        *(_DWORD *)(*(_QWORD *)(a1 + 720) + 52LL) = *(_DWORD *)(a1 + 124);
        v13 = *(_DWORD **)(a1 + 720);
      }
      if ( v13 )
      {
LABEL_24:
        *(_WORD *)(a1 + 120) |= 0x600u;
        v13[2] = *(_DWORD *)(a1 + 132);
        *(_DWORD *)(*(_QWORD *)(a1 + 720) + 12LL) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(*(_QWORD *)(a1 + 720) + 16LL) = *(_DWORD *)(a1 + 192);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
        {
          v124[0] = a1;
          v124[1] = 0LL;
          McTemplateK0pq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SPURIOUS_RTO_DETECTION_BEGIN,
            v124,
            a1,
            *(_DWORD *)(a1 + 124));
        }
      }
    }
    v14 = *(_DWORD **)(a1 + 720);
    if ( v14 )
    {
      *v14 = *(_DWORD *)(a1 + 132);
      v15 = (_QWORD **)(*(_QWORD *)(a1 + 720) + 24LL);
      v16 = *v15;
      v17 = *v15 != 0LL;
      if ( *v15 )
      {
        do
        {
          *v15 = (_QWORD *)*v16;
          FsbFree(v16);
          v57 = *(_QWORD *)(a1 + 720);
          v15 = (_QWORD **)(v57 + 24);
          v16 = *(_QWORD **)(v57 + 24);
        }
        while ( v16 );
        *(_DWORD *)(v57 + 32) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 720) + 36LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 720) + 40LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 720) + 48LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 720) + 52LL) = *(_DWORD *)(a1 + 124);
      }
      v18 = v17;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v18 = v17, (*(_WORD *)(a1 + 618) & 0x200) != 0) )
        {
          v18 = v17;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
          {
            v125[1] = 0LL;
            v125[0] = a1;
            McTemplateK0pqqzq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_FLUSH_SACK,
              (unsigned int)v125,
              a1,
              *(_DWORD *)(a1 + 124),
              0,
              (__int64)L"Send retransmit exiting loss recovery");
            v18 = v17;
          }
        }
      }
    }
    else
    {
      v18 = v115;
    }
    TcpCcmNotifyEvent(a1, 1u, 0, 0, cData, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x20000) != 0 )
    {
      v126[0] = a1;
      v126[1] = 0LL;
      McTemplateK0pqqqqqqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v19,
        (unsigned int)v126,
        a1,
        *(_DWORD *)(a1 + 192),
        *(_DWORD *)(a1 + 196));
    }
    if ( *(_BYTE *)(a1 + 160) )
    {
      *(_DWORD *)(a1 + 116) &= ~0x8000000u;
      *(_WORD *)(a1 + 120) &= ~0x80u;
      *(_BYTE *)(a1 + 160) = 0;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v127 = (unsigned __int64)a1;
      LODWORD(pData) = *(_DWORD *)(a1 + 132);
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
        (unsigned int)&v127,
        a1,
        *(_DWORD *)(a1 + 124),
        pData);
    }
    v20 = *(_BYTE *)(a1 + 609);
    if ( (v20 & 4) == 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 216LL)
      || (v20 & 0x10) != 0
      || *(_WORD *)(a1 + 594) < 0x12Cu )
    {
      goto LABEL_47;
    }
    v54 = *(_WORD *)(a1 + 120) & 0xCFFF | 0x1000;
    *(_WORD *)(a1 + 120) = v54;
    if ( (v54 & 0x4000) != 0 )
    {
      v55 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_47;
      }
      v96 = 17LL;
    }
    else
    {
      if ( !v18 )
      {
        v55 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v96 = 19LL;
          goto LABEL_198;
        }
LABEL_47:
        if ( (*(_BYTE *)(a1 + 592) & 4) != 0 )
        {
          v97 = *(_QWORD *)(*(_QWORD *)(a1 + 696) + 8LL);
          v98 = *(_DWORD *)(a1 + 196);
          if ( v98 > *(_DWORD *)(v97 + 76) )
          {
            *(_DWORD *)(v97 + 76) = v98;
            v98 = *(_DWORD *)(a1 + 196);
          }
          if ( v98 < *(_DWORD *)(v97 + 80) )
            *(_DWORD *)(v97 + 80) = v98;
        }
LABEL_48:
        v7 = v113;
        goto LABEL_49;
      }
      *(_WORD *)(a1 + 120) = v54 & 0xCFFF;
      v55 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_47;
      }
      v96 = 18LL;
    }
LABEL_198:
    WPP_SF_q(*((_QWORD *)v55 + 3), v96, &WPP_6a053d51ce4a352324af0047099cd6f7_Traceguids, a1);
    goto LABEL_47;
  }
  ++*(_BYTE *)(a1 + 784);
  if ( v10 == 1 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v9 + 92);
    v44 = *(_QWORD *)(a1 + 672);
    if ( (*(_DWORD *)(v44 + 36) & 0x20000) != 0 )
      *(_DWORD *)(v44 + 440) = 0;
    else
      _InterlockedOr((volatile signed __int32 *)(v44 + 36), 0x20000u);
  }
  else if ( v10 >= *(_BYTE *)(a1 + 605) )
  {
    v53 = *(_QWORD *)(a1 + 672);
    if ( (*(_DWORD *)(v53 + 36) & 0x20000) != 0 )
      ++*(_DWORD *)(v53 + 440);
  }
  if ( !*(_DWORD *)(a1 + 148) )
    *(_DWORD *)(a1 + 116) |= 0x200000u;
  v45 = *(_DWORD *)(a1 + 620);
  if ( (v45 & 0x4000) != 0 && *(_BYTE *)(a1 + 568) > 1u )
    *(_DWORD *)(a1 + 620) = v45 & 0xFFFE3FFF;
  v46 = *(_BYTE *)(a1 + 609);
  v47 = v46;
  if ( (v46 & 0x20) != 0 && ((*(_DWORD *)(a1 + 572) & 0xFFFFFF) == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 217LL)) )
  {
    v47 = *(_BYTE *)(a1 + 609);
    if ( *(_BYTE *)(a1 + 568) > 1u )
    {
      v47 = v46 & 0xDF;
      *(_BYTE *)(a1 + 617) = 0;
      *(_BYTE *)(a1 + 609) = v46 & 0xDF;
      if ( *(_DWORD *)(a1 + 576) > 0xFFFFu )
      {
        *(_DWORD *)(a1 + 576) = 0xFFFF;
        *(_DWORD *)(a1 + 360) = 0xFFFF;
      }
    }
  }
  if ( (v47 & 0x10) != 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 185LL) && *(_BYTE *)(a1 + 568) > 1u )
    *(_BYTE *)(a1 + 609) = v47 & 0xEF;
  v48 = (*(_WORD *)(a1 + 122) >> 1) & 0x1F;
  if ( (unsigned __int16)(v48 - 4) <= 1u )
  {
    TcpTcbChangeFastopenState(a1, 16LL);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v9 + 88);
LABEL_162:
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v9 + 96);
    goto LABEL_99;
  }
  if ( ((v48 - 16) & 0xFFFD) == 0 && *(_BYTE *)(a1 + 568) == 1 )
    goto LABEL_162;
LABEL_99:
  if ( *(_WORD *)(a1 + 592) )
    *(_BYTE *)(*(_QWORD *)(a1 + 696) + 72LL) ^= (*(_BYTE *)(a1 + 568) ^ *(_BYTE *)(*(_QWORD *)(a1 + 696) + 72LL)) & 7;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    v60 = *(_QWORD *)(a1 + 16);
    v61 = 23;
    v62 = 23;
    v63 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    if ( !v63 )
    {
      v62 = *(_WORD *)(v60 + 24);
      v61 = v62;
    }
    v64 = *(_QWORD *)(a1 + 24);
    v65 = *(_DWORD *)(v64 + 8);
    v66 = *(_QWORD *)(v64 + 16);
    LOBYTE(v64) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
    v67 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v60 + 24), v64, 1, v66, v65, *(_WORD *)(a1 + 114));
    v68 = *(_BYTE *)(a1 + 568);
    v69 = v67;
    v121[0] = a1;
    v121[1] = 0LL;
    v70 = SOCKADDR_SIZE(v62);
    LOBYTE(v71) = v63;
    v72 = v70;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v71,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v73 = SOCKADDR_SIZE(v61);
    McTemplateK0pqbqbqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECT_RETRANSMIT,
      (unsigned int)v121,
      a1,
      v73,
      v74,
      v72,
      v69,
      0,
      v68);
    goto LABEL_48;
  }
LABEL_49:
  if ( (*(_DWORD *)(a1 + 620) & 0x80u) == 0 )
  {
    *(_DWORD *)(a1 + 116) |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
      v21 = (char *)qword_1C01ECB90;
      v22 = a1 + 520;
      *(_DWORD *)(a1 + 116) |= 0x2000000u;
      v23 = &v21[64 * v7];
      *(_QWORD *)(a1 + 520) = 0LL;
      if ( *((_QWORD *)v23 + 1) )
      {
        **((_QWORD **)v23 + 2) = v22;
        v23 = (char *)qword_1C01ECB90 + 64 * v7;
      }
      else
      {
        *((_QWORD *)v23 + 1) = v22;
      }
      *((_QWORD *)v23 + 2) = v22;
      if ( !*(_DWORD *)v23 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v24 = MEMORY[0xFFFFF78000000008];
          v25 = &TimerTable[51 * v7];
          if ( MEMORY[0xFFFFF78000000008] != v25[3] )
          {
            v25[2] = TcpConvertPerformanceCounterToMicroseconds(v25, MEMORY[0xFFFFF78000000008]);
            v25[3] = v24;
          }
          v26 = v25[2];
          v7 = v113;
        }
        else
        {
          v26 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v27 = v26 / 0x3E8 + 10;
        if ( !v27 )
          v27 = 1;
        v28 = &TimerTable[51 * v7];
        KeAcquireSpinLockAtDpcLevel(v28);
        if ( (v28[1] & 8) == 0 )
          goto LABEL_70;
        v29 = *((_DWORD *)v28 + 87);
        v30 = 0;
        if ( !v29 || v27 - v29 < 0 )
        {
          *((_DWORD *)v28 + 87) = v27;
          v30 = 1;
        }
        v31 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v32 = MEMORY[0xFFFFF78000000008];
          v33 = &TimerTable[51 * v31];
          if ( MEMORY[0xFFFFF78000000008] != v33[3] )
          {
            v33[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v31], MEMORY[0xFFFFF78000000008]);
            v33[3] = v32;
          }
          v34 = v33[2];
        }
        else
        {
          v34 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v35 = v34 / 0x3E8;
        if ( !v30 )
        {
          if ( (__int64)(10000 * (v27 - (unsigned __int64)(unsigned int)v35)) >= (__int64)(v28[19]
                                                                                         - v28[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_69;
          ++*((_DWORD *)v28 + 42);
        }
        v99 = *((_WORD *)v28 + 4);
        if ( (v99 & 2) == 0 )
        {
          if ( (v99 & 4) != 0 )
          {
            v101 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_69;
            }
            v102 = (char *)v28
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v28 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v103 = 11LL;
          }
          else
          {
            *((_WORD *)v28 + 4) = v99 | 4;
            v100 = v35 + 10;
            if ( (_DWORD)v35 == -10 )
              v100 = 1;
            *((_DWORD *)v28 + 87) = v100;
            TcpTimerReschedule((__int64)v28, v35);
            v101 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_69;
            }
            v102 = (char *)v28
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v28 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v103 = 10LL;
          }
          WPP_SF_Dd(
            *((_QWORD *)v101 + 3),
            v103,
            &WPP_d533ccb23836395fea9e50c051de7cb2_Traceguids,
            ((unsigned __int64)v102 >> 63) + (v102 >> 8),
            v35);
        }
LABEL_69:
        v7 = v113;
LABEL_70:
        KeReleaseSpinLockFromDpcLevel(v28);
      }
    }
  }
  memset(v119, 0, sizeof(v119));
  v36 = *(__int64 **)(a1 + 288);
  v37 = 0;
  v38 = *(_DWORD *)(a1 + 124);
  result = *(_QWORD *)(a1 + 280);
  LODWORD(v119[0]) = v38;
  v119[1] = v36;
  if ( v36 )
  {
    v40 = v36[3];
    v41 = (__int64 *)v36[1];
    v42 = *((_DWORD *)v36 + 4);
    v119[2] = v40;
    v119[3] = v41;
    LODWORD(v119[4]) = v42;
  }
  else
  {
    v42 = v119[4];
    v41 = (__int64 *)v119[3];
    v40 = v119[2];
  }
  if ( result )
  {
    if ( !v40 )
    {
      do
      {
        v36 = (__int64 *)*v36;
        v37 -= LODWORD(v119[2]);
        result = v37;
        v40 = v36[3];
        v41 = (__int64 *)v36[1];
        v42 = *((_DWORD *)v36 + 4);
        v119[2] = v40;
        v119[3] = v41;
        LODWORD(v119[4]) = v42;
      }
      while ( v37 >= v40 );
      v119[1] = v36;
    }
    if ( v37 )
    {
      v40 -= v37;
      result = *((_DWORD *)v41 + 10) - v42;
      v119[2] = v40;
      if ( v37 >= (unsigned int)result )
      {
        do
        {
          v41 = (__int64 *)*v41;
          v37 -= result;
          result = *((unsigned int *)v41 + 10);
        }
        while ( v37 >= (unsigned int)result );
        v119[3] = v41;
        v42 = v37;
        LODWORD(v119[4]) = v37;
      }
      else
      {
        v42 += v37;
        LODWORD(v119[4]) = v42;
      }
    }
  }
  else
  {
    v36 = 0LL;
    v119[1] = 0LL;
  }
  *(_DWORD *)(a1 + 128) = v38;
  *(_QWORD *)(a1 + 304) = v36;
  if ( v36 )
  {
    *(_QWORD *)(a1 + 312) = v40;
    *(_QWORD *)(a1 + 320) = v41;
    *(_DWORD *)(a1 + 328) = v42;
  }
  *(_DWORD *)(a1 + 116) |= 0x10000u;
  if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x2000000u;
    v104 = (_QWORD *)(a1 + 520);
    v105 = (char *)qword_1C01ECB90;
    v106 = v7 << 6;
    *v104 = 0LL;
    if ( *(_QWORD *)&v105[v106 + 8] )
    {
      **(_QWORD **)&v105[v106 + 16] = v104;
      v105 = (char *)qword_1C01ECB90;
    }
    else
    {
      *(_QWORD *)&v105[v106 + 8] = v104;
    }
    v107 = v118;
    *(_QWORD *)&v105[v106 + 16] = v104;
    return TcpScheduleFlushDelay(v107);
  }
  return result;
}
