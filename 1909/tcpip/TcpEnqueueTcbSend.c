/*
 * XREFs of TcpEnqueueTcbSend @ 0x1C00429C0
 * Callers:
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C0042980 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpDisconnectTcb @ 0x1C004C458 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0050A8C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     InetInspectInjectSend @ 0x1C0132D90 (InetInspectInjectSend.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpCleanupTcb @ 0x1C004E73C (TcpCleanupTcb.c)
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0066FB8 (OlmQueryBindingHandleByTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qpqbr2qbr4qqqx @ 0x1C00D64A0 (McTemplateK0qpqbr2qbr4qqqx.c)
 *     TcpipEtwTransferActivity @ 0x1C0131D9C (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 *     TcpComputeRtoTcb @ 0x1C0133E58 (TcpComputeRtoTcb.c)
 *     McTemplateK0pqp @ 0x1C01360BC (McTemplateK0pqp.c)
 *     McTemplateK0pqqqqqq @ 0x1C0136518 (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pzqq @ 0x1C0136AB4 (McTemplateK0pzqq.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     TcpMppNppEvaluationHelper @ 0x1C01487D4 (TcpMppNppEvaluationHelper.c)
 *     TcpCcmSendIdle @ 0x1C014E06C (TcpCcmSendIdle.c)
 */

__int64 __fastcall TcpEnqueueTcbSend(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3, KIRQL *a4)
{
  KIRQL *v4; // r12
  char v5; // r13
  PKSPIN_LOCK v7; // rdi
  __int64 v8; // rcx
  KIRQL v9; // si
  __int64 result; // rax
  int v11; // eax
  unsigned int v12; // ebx
  char v13; // si
  __int64 v14; // rax
  int v15; // ebx
  int v16; // ebx
  KSPIN_LOCK v17; // rax
  bool v18; // r15
  __int64 v19; // rax
  __int64 *v20; // r8
  KSPIN_LOCK v21; // rcx
  __int64 v22; // r12
  __int64 v23; // rbx
  int v24; // r14d
  UCHAR v25; // al
  __int64 v26; // r8
  const wchar_t *v27; // rcx
  __int64 v28; // r13
  int v29; // edx
  __int64 v30; // rax
  int v31; // esi
  int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rsi
  unsigned __int64 v35; // r8
  __int64 v36; // rdx
  int v37; // ecx
  int v38; // eax
  unsigned int LockArray_high; // r13d
  unsigned __int64 v40; // rbx
  KSPIN_LOCK v41; // rbx
  KSPIN_LOCK *v42; // r13
  LARGE_INTEGER v43; // rax
  LARGE_INTEGER v44; // r9
  __int64 v45; // r11
  LARGE_INTEGER v46; // rcx
  unsigned __int16 v47; // ax
  unsigned __int16 v48; // ax
  unsigned __int128 v49; // rax
  unsigned __int64 v50; // rbx
  int v51; // r11d
  int v52; // r11d
  unsigned int v53; // r9d
  unsigned int v54; // r11d
  unsigned __int16 v55; // cx
  char v56; // al
  char v57; // r11
  bool v58; // zf
  _QWORD *v59; // rcx
  __int64 v60; // rcx
  __int64 BindingHandleByTcb; // rax
  char v62; // dl
  int v63; // eax
  unsigned int v64; // ecx
  __int64 v65; // r8
  int v66; // eax
  unsigned __int64 v67; // rdx
  int v68; // [rsp+28h] [rbp-A1h]
  int v69; // [rsp+30h] [rbp-99h]
  _BYTE v70[2]; // [rsp+70h] [rbp-59h] BYREF
  ADDRESS_FAMILY v71; // [rsp+72h] [rbp-57h]
  KIRQL v72[4]; // [rsp+74h] [rbp-55h] BYREF
  unsigned int v73; // [rsp+78h] [rbp-51h]
  KIRQL *v74; // [rsp+80h] [rbp-49h]
  PKSPIN_LOCK v75; // [rsp+88h] [rbp-41h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-39h] BYREF
  PKSPIN_LOCK v77; // [rsp+98h] [rbp-31h] BYREF
  __int64 v78; // [rsp+A0h] [rbp-29h]
  PKSPIN_LOCK v79; // [rsp+A8h] [rbp-21h]
  __int64 v80; // [rsp+B0h] [rbp-19h]
  PKSPIN_LOCK v81; // [rsp+B8h] [rbp-11h] BYREF
  __int64 v82; // [rsp+C0h] [rbp-9h]
  _QWORD v83[2]; // [rsp+C8h] [rbp-1h] BYREF
  _QWORD v84[2]; // [rsp+D8h] [rbp+Fh] BYREF

  v4 = a4;
  v74 = a4;
  v5 = a3;
  LOBYTE(v71) = a3;
  v75 = SpinLock;
  v7 = SpinLock;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppNppEvaluationHelper();
  if ( v4 )
  {
    v8 = *((unsigned int *)v7 + 27);
    if ( (unsigned int)(v8 - 2) > 2 && (_DWORD)v8 != 7 )
    {
      v13 = 1;
      goto LABEL_23;
    }
    goto LABEL_22;
  }
  v4 = v72;
  v74 = v72;
  v72[0] = KeAcquireSpinLockRaiseToDpc(v7);
  v9 = v72[0];
  if ( v5 )
  {
    if ( (v7[15] & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_afd1fb13a0893854d0f83d4087f394df_Traceguids, v7);
      }
      KeReleaseSpinLock(v7, v9);
      return 3221225860LL;
    }
    goto LABEL_22;
  }
  v8 = *((unsigned int *)v7 + 27);
  if ( (((_DWORD)v8 - 3) & 0xFFFFFFFA) == 0 && (_DWORD)v8 != 8 )
  {
LABEL_22:
    v13 = 0;
LABEL_23:
    if ( (*((_BYTE *)v7 + 642) & 0x20) != 0 )
    {
      KeReleaseSpinLock(v7, *v4);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 321) & 0x200) != 0)
        && (byte_1C020ACB3 & 1) != 0 )
      {
        v83[1] = 0LL;
        v83[0] = v7;
        McTemplateK0pqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SILENTMODE,
          (unsigned int)v83,
          (_DWORD)v7,
          1,
          a2);
      }
      return 3221225860LL;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v8, a2, a3) )
    {
      v14 = *(_QWORD *)(*(_QWORD *)v7[3] + 8LL);
      if ( *(_BYTE *)(v14 + 80) )
      {
        LODWORD(v14) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*((_QWORD *)TcpipGlobalCounters + 24 * v14 + 10);
        if ( (byte_1C020ACB8 & 2) != 0
          && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 321) & 0x200) != 0) )
        {
          v15 = *((_DWORD *)v7 + 29);
          v77 = 0LL;
          v78 = 0LL;
          v73 = 23;
          v16 = v15 & 0x10;
          if ( v16 )
          {
            v71 = 23;
            v17 = v7[2];
          }
          else
          {
            v17 = v7[2];
            v71 = *(_WORD *)(v17 + 24);
          }
          if ( !v16 )
            v73 = *(unsigned __int16 *)(v17 + 24);
          PsGetProcessId((PEPROCESS)v7[84]);
          v18 = v16 != 0;
          v19 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(v7[2] + 24),
                  v16 != 0,
                  1,
                  *(_QWORD *)(v7[3] + 16),
                  *(_DWORD *)(v7[3] + 8),
                  *((_WORD *)v7 + 57));
          v20 = (__int64 *)v7[3];
          v21 = v7[84];
          v22 = v19;
          v78 = 0LL;
          v77 = v7;
          v23 = *v20;
          PsGetProcessStartKey(v21);
          v24 = SOCKADDR_SIZE(v71);
          InetFormatLocalSockAddrAtDispatchLevel(v75[2], v18, v23, *((unsigned __int16 *)v75 + 56));
          v25 = SOCKADDR_SIZE(v73);
          v7 = v75;
          McTemplateK0qpqbr2qbr4qqqx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v25,
            (unsigned int)&v77,
            1,
            (char)v75,
            v25,
            v26,
            v24,
            v22);
        }
        KeReleaseSpinLock(v7, *v74);
        return 3221225662LL;
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 321) & 0x200) != 0) )
    {
      v79 = 0LL;
      v80 = 0LL;
      if ( (byte_1C020ACB2 & 8) != 0 )
      {
        v27 = L"injected";
        v69 = *((_DWORD *)v7 + 31) + *((_DWORD *)v7 + 72);
        v68 = *(_DWORD *)(a2 + 40);
        if ( !v5 )
          v27 = (const wchar_t *)L"posted";
        v80 = 0LL;
        v79 = v7;
        McTemplateK0pzqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SEND_POSTED,
          (__int64)v27,
          v68,
          v69);
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v7 + 26);
    if ( (*((_DWORD *)v7 + 161) & 0x800) != 0 && !v5 )
    {
      v28 = v7[88];
      v70[0] = 0;
      if ( !v13 )
      {
        v29 = 0;
        v74 = 0LL;
        if ( (*(_DWORD *)(v28 + 32) & 0x200) == 0 )
        {
          v30 = InitializeEndpointContextFromParentContext(v28);
          v29 = v30;
          v74 = (KIRQL *)v30;
        }
        if ( v29 >= 0 )
        {
          v32 = WfpStreamInspectSend(v28, a2, v70);
          LOBYTE(v29) = (_BYTE)v74;
          v31 = v32;
        }
        else
        {
          v31 = 0;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v81 = 0LL;
          v82 = 0LL;
          if ( (byte_1C020ACBB & 0x10) != 0 )
          {
            v82 = 0LL;
            v81 = v7;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)&v81,
              (_DWORD)v7,
              v28,
              0,
              v31,
              v29);
          }
        }
        if ( v70[0] )
          *((_DWORD *)v7 + 161) &= ~0x800u;
        if ( v31 != 1 )
        {
          if ( v31 == 2 && *((_DWORD *)v7 + 27) == 2 )
            *((_WORD *)v7 + 61) &= ~0x200u;
          KeReleaseSpinLock(v7, *v4);
          if ( v31 != 2 )
            TcpDereferenceTcb(v7);
          result = 259LL;
          if ( v31 != 2 )
            return 3221225506LL;
          return result;
        }
      }
    }
    v33 = FsbAllocateAtDpcLevel(TcpSendRequestPool);
    v34 = v33;
    if ( !v33 )
    {
      KeReleaseSpinLock(v7, *v4);
      return 3221225495LL;
    }
    v35 = 2LL;
    *(_QWORD *)(v33 + 40) = *(_QWORD *)a2;
    *(_QWORD *)(v33 + 48) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(v33 + 8) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(v33 + 64) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(v33 + 24) = *(_QWORD *)(a2 + 40);
    *(_DWORD *)(v33 + 16) = *(_DWORD *)(a2 + 32);
    *(_DWORD *)(v33 + 60) = 1;
    *(_QWORD *)v33 = 0LL;
    *(_DWORD *)(v33 + 72) = 0;
    v36 = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(v33 + 96) = v36;
    v37 = *(_DWORD *)(a2 + 16);
    if ( v37 )
    {
      v38 = 0;
      if ( (v37 & 1) != 0 )
      {
        *(_DWORD *)(v34 + 72) = 2;
        v38 = 2;
        v37 = *(_DWORD *)(a2 + 16);
      }
      if ( (v37 & 2) != 0 )
        *(_DWORD *)(v34 + 72) = v38 | 4;
    }
    *(_QWORD *)(v34 + 80) = v7;
    if ( v36 && Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(*(_QWORD *)(v34 + 96), v7, 10LL);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v73 = LockArray_high;
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v41 = MEMORY[0xFFFFF78000000008];
      v42 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v42[3] )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v43 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v44 = PerformanceFrequency;
        v45 = *((unsigned __int16 *)v42 + 16);
        v46 = v43;
        v35 = ((1000000 * HIDWORD(v43.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (((1000000 * HIDWORD(v43.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v43.LowPart)
            / PerformanceFrequency.QuadPart;
        v47 = v45 - 1;
        if ( !(_WORD)v45 )
          v47 = 2;
        if ( (__int64)(v42[v47 + 5] - v46.QuadPart) > 0 )
          v46.QuadPart = v42[v47 + 5];
        v42[v45 + 5] = v46.QuadPart;
        if ( (__int64)(v42[v47 + 11] - v35) <= 0 )
        {
          v42[v45 + 11] = v35;
        }
        else
        {
          v42[v45 + 11] = v42[v47 + 11];
          v35 = v42[v47 + 11];
        }
        v42[v45 + 8] = v44.QuadPart;
        v42[v45 + 14] = v41;
        v48 = *((_WORD *)v42 + 16) + 1;
        v42[2] = v35;
        v42[3] = v41;
        *((_WORD *)v42 + 16) = v48 % 3u;
      }
      v40 = v42[2];
      LockArray_high = v73;
    }
    else
    {
      v40 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v49 = v40 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    v50 = v40 / 0x3E8;
    if ( v7[37] )
    {
      *(_QWORD *)v7[38] = v34;
      v7[38] = v34;
      v7[36] += *(_QWORD *)(v34 + 64);
    }
    else
    {
      v51 = *((_DWORD *)v7 + 76);
      if ( v51 )
      {
        if ( v51 - (int)v50 < 0 )
        {
          LODWORD(v49) = TcpComputeRtoTcb(v7);
          if ( (int)v50 - v52 > (unsigned int)(v49 + 10) )
          {
            TcpCcmSendIdle(v7);
            if ( (*((_BYTE *)v7 + 636) & 1) != 0 )
            {
              v35 = *((unsigned __int16 *)v7 + 311);
              v53 = *((_DWORD *)v7 + 41);
              v54 = v53 * *((unsigned __int16 *)v7 + 311);
              v73 = *((_DWORD *)v7 + 48);
              if ( v73 > v54 )
              {
                v55 = v35;
                *((_QWORD *)&v49 + 1) = v53;
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 321) & 0x200) != 0) )
                {
                  v55 = v35;
                  *((_QWORD *)&v49 + 1) = v53;
                  if ( (byte_1C020ACB2 & 8) != 0 )
                  {
                    v84[1] = 0LL;
                    v84[0] = v7;
                    v56 = TcpComputeRtoTcb(v7);
                    McTemplateK0pqqqqqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_CWND_RESTART,
                      (unsigned int)v84,
                      (_DWORD)v7,
                      v73,
                      v57,
                      LockArray_high,
                      v50,
                      *((_DWORD *)v7 + 76),
                      v56);
                    v55 = *((_WORD *)v7 + 311);
                    *((_QWORD *)&v49 + 1) = *((unsigned int *)v7 + 41);
                  }
                }
                *((_DWORD *)v7 + 48) = DWORD2(v49) * v55;
              }
            }
          }
        }
      }
      v58 = *((_DWORD *)v7 + 27) == 2;
      v7[37] = v34;
      v7[38] = v34;
      v7[36] = *(_QWORD *)(v34 + 64);
      if ( v58 && !(_BYTE)v71 )
        *((_WORD *)v7 + 61) &= ~0x200u;
    }
    v59 = (_QWORD *)(*(_QWORD *)(v7[2] + 128) + 64LL + ((unsigned __int64)LockArray_high << 7));
    *v59 += *(_QWORD *)(v34 + 64);
    if ( v7[4] )
    {
      v60 = *((unsigned __int16 *)v7 + 321);
      if ( (v60 & 2) == 0 && (*((_DWORD *)v7 + 161) & 0x40) == 0 )
      {
        if ( v7[36] == *(_QWORD *)(v34 + 64)
          && (v60 & 0x80u) != 0LL
          && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v60, *((_QWORD *)&v49 + 1), v35) )
        {
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        }
        if ( *((char *)v7 + 642) >= 0 )
        {
          BindingHandleByTcb = OlmQueryBindingHandleByTcb(v7);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
            *((_WORD *)v7 + 321) |= 0x80u;
        }
      }
    }
    *(_DWORD *)(v34 + 88) = v50;
    if ( v7[37] == v7[38] )
    {
      v7[39] = v34;
      v7[40] = *(_QWORD *)(v34 + 24);
      v7[41] = *(_QWORD *)(v34 + 8);
      *((_DWORD *)v7 + 84) = *(_DWORD *)(v34 + 16);
    }
    else
    {
      if ( !v7[39] )
      {
        v7[39] = v34;
        v7[40] = *(_QWORD *)(v34 + 24);
        v7[41] = *(_QWORD *)(v34 + 8);
        *((_DWORD *)v7 + 84) = *(_DWORD *)(v34 + 16);
      }
      if ( (*((_BYTE *)v7 + 633) & 0x10) == 0 && (*(_DWORD *)(v34 + 72) & 4) == 0 )
      {
        v67 = v7[36] - (unsigned int)(*((_DWORD *)v7 + 33) - *((_DWORD *)v7 + 31));
        if ( *((unsigned int *)v7 + 41) > v67 && v67 < (unsigned __int64)*((unsigned int *)v7 + 38) >> 1 )
        {
          v62 = 0;
          goto LABEL_123;
        }
      }
    }
    v62 = 1;
LABEL_123:
    if ( (*(_DWORD *)(v34 + 72) & 2) != 0 )
    {
      v62 = 1;
      *((_DWORD *)v7 + 34) = *((_DWORD *)v7 + 72) + *((_DWORD *)v7 + 31) - ((*((unsigned __int8 *)v7 + 633) >> 6) & 1);
      v63 = *((_DWORD *)v7 + 29);
      if ( (v63 & 0x1000) == 0 )
        *((_DWORD *)v7 + 29) = v63 | 0x3000;
    }
    if ( (v7[77] & 8) != 0 )
    {
      v64 = *((_DWORD *)v7 + 72) + *((_DWORD *)v7 + 31) - *((_DWORD *)v7 + 33);
      v65 = *(_QWORD *)(v7[91] + 24);
      if ( *(_DWORD *)(v65 + 4) < v64 )
        *(_DWORD *)(v65 + 4) = v64;
    }
    if ( v62 )
    {
      v66 = *((_DWORD *)v7 + 29);
      if ( (v66 & 0x200000) != 0 )
      {
        *(_BYTE *)v7[49] |= 8u;
      }
      else
      {
        if ( (v66 & 0x400000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v7 + 26);
          TcpTcbSend(v7);
          if ( !*((_DWORD *)v7 + 26) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 26, 0xFFFFFFFF) == 1 )
            TcpCleanupTcb(v7);
          return 259LL;
        }
        **(_BYTE **)v7[62] |= 8u;
      }
    }
    KeReleaseSpinLock(v7, *v4);
    return 259LL;
  }
  v11 = *((_DWORD *)v7 + 29);
  if ( (v11 & 0x200) != 0 )
  {
    v12 = -1073741299;
  }
  else
  {
    v12 = -1073741436;
    if ( (v11 & 0x400) != 0 )
      v12 = -1073741247;
  }
  KeReleaseSpinLock(v7, v72[0]);
  return v12;
}
