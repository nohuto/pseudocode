/*
 * XREFs of TcpEnqueueTcbSend @ 0x1C0021F30
 * Callers:
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C0021EF0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpDisconnectTcb @ 0x1C003CB70 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005C3D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     InetInspectInjectSend @ 0x1C0130AF0 (InetInspectInjectSend.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C00020B0 (OlmQueryBindingHandleByTcb.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpCcmNotifyEvent @ 0x1C0029240 (TcpCcmNotifyEvent.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     TcpComputeRtoTcb @ 0x1C009A9E0 (TcpComputeRtoTcb.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qpqbr2qbr4qqqx @ 0x1C00E2DEC (McTemplateK0qpqbr2qbr4qqqx.c)
 *     TcpipEtwTransferActivity @ 0x1C012FB4C (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqp @ 0x1C0133E78 (McTemplateK0pqp.c)
 *     McTemplateK0pqqqqqq @ 0x1C01341FC (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pzqq @ 0x1C0134798 (McTemplateK0pzqq.c)
 *     WPP_SF_q @ 0x1C0136084 (WPP_SF_q.c)
 *     TcpMppNppEvaluationHelper @ 0x1C0146AA4 (TcpMppNppEvaluationHelper.c)
 */

__int64 __fastcall TcpEnqueueTcbSend(PKSPIN_LOCK SpinLock, __int64 a2, char a3, KIRQL *a4)
{
  KIRQL *v4; // r15
  PKSPIN_LOCK v7; // rdi
  KIRQL v8; // si
  __int64 result; // rax
  int v10; // ecx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // ecx
  char v14; // si
  __int64 v15; // rax
  int v16; // ebx
  int v17; // ebx
  ADDRESS_FAMILY v18; // r14
  KSPIN_LOCK v19; // rax
  bool v20; // r15
  __int64 v21; // rax
  __int64 *v22; // r8
  __int64 v23; // r12
  KSPIN_LOCK v24; // rcx
  __int64 v25; // rbx
  int v26; // r14d
  UCHAR v27; // al
  __int64 v28; // r8
  const wchar_t *v29; // rcx
  __int64 v30; // r13
  int v31; // r12d
  int v32; // esi
  __int64 v33; // rax
  __int64 v34; // rsi
  int v35; // eax
  __int64 v36; // rdx
  int v37; // ecx
  unsigned int LockArray_high; // r12d
  unsigned __int64 v39; // rbx
  KSPIN_LOCK v40; // rbx
  KSPIN_LOCK *v41; // r13
  LARGE_INTEGER v42; // rax
  LARGE_INTEGER v43; // r9
  __int64 v44; // r11
  LARGE_INTEGER v45; // rcx
  unsigned __int64 v46; // r8
  unsigned __int16 v47; // ax
  unsigned __int16 v48; // ax
  unsigned __int64 v49; // rbx
  int v50; // r11d
  int v51; // eax
  int v52; // r11d
  unsigned int v53; // r13d
  unsigned __int16 v54; // cx
  int v55; // edx
  char v56; // al
  char v57; // r11
  bool v58; // zf
  _QWORD *v59; // rcx
  __int16 v60; // cx
  __int64 BindingHandleByTcb; // rax
  char v62; // dl
  int v63; // eax
  unsigned int v64; // ecx
  __int64 v65; // r8
  int v66; // eax
  unsigned __int64 v67; // rdx
  char v68; // [rsp+70h] [rbp-59h] BYREF
  KIRQL v69; // [rsp+71h] [rbp-58h] BYREF
  char v70; // [rsp+72h] [rbp-57h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-51h] BYREF
  PKSPIN_LOCK v72; // [rsp+80h] [rbp-49h]
  KIRQL *v73; // [rsp+88h] [rbp-41h]
  _QWORD v74[2]; // [rsp+90h] [rbp-39h] BYREF
  _QWORD v75[4]; // [rsp+A0h] [rbp-29h] BYREF
  _QWORD v76[2]; // [rsp+C0h] [rbp-9h] BYREF
  _QWORD v77[2]; // [rsp+D0h] [rbp+7h] BYREF

  v4 = a4;
  v73 = a4;
  v70 = a3;
  v72 = SpinLock;
  v7 = SpinLock;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppNppEvaluationHelper();
  if ( v4 )
  {
    v13 = *((_DWORD *)v7 + 27);
    if ( (unsigned int)(v13 - 2) > 2 && v13 != 7 )
    {
      v14 = 1;
      goto LABEL_23;
    }
    goto LABEL_22;
  }
  v4 = &v69;
  v73 = &v69;
  v69 = KeAcquireSpinLockRaiseToDpc(v7);
  v8 = v69;
  if ( a3 )
  {
    if ( (v7[15] & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_a5d6c82c4c503fbc70f13aac881aff6a_Traceguids, v7);
      }
      KeReleaseSpinLock(v7, v8);
      return 3221225860LL;
    }
    goto LABEL_22;
  }
  v10 = *((_DWORD *)v7 + 27);
  if ( ((v10 - 3) & 0xFFFFFFFA) == 0 && v10 != 8 )
  {
LABEL_22:
    v14 = 0;
LABEL_23:
    if ( (*((_BYTE *)v7 + 690) & 0x20) != 0 )
    {
      KeReleaseSpinLock(v7, *v4);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 345) & 0x200) != 0)
        && (byte_1C0206F33 & 1) != 0 )
      {
        v74[1] = 0LL;
        v74[0] = v7;
        McTemplateK0pqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SILENTMODE,
          (unsigned int)v74,
          (_DWORD)v7,
          1,
          a2);
      }
      return 3221225860LL;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      v15 = *(_QWORD *)(*(_QWORD *)v7[3] + 8LL);
      if ( *(_BYTE *)(v15 + 80) )
      {
        LODWORD(v15) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*((_QWORD *)TcpipGlobalCounters + 24 * v15 + 10);
        if ( (byte_1C0206F38 & 2) != 0
          && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 345) & 0x200) != 0) )
        {
          v16 = *((_DWORD *)v7 + 29);
          PerformanceFrequency.LowPart = 23;
          v17 = v16 & 0x10;
          if ( v17 )
          {
            v18 = 23;
            v19 = v7[2];
          }
          else
          {
            v19 = v7[2];
            v18 = *(_WORD *)(v19 + 24);
          }
          if ( !v17 )
            PerformanceFrequency.LowPart = *(unsigned __int16 *)(v19 + 24);
          PsGetProcessId((PEPROCESS)v7[89]);
          v20 = v17 != 0;
          v21 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(v7[2] + 24),
                  v17 != 0,
                  1,
                  *(_QWORD *)(v7[3] + 16),
                  *(_DWORD *)(v7[3] + 8),
                  *((_WORD *)v7 + 57));
          v22 = (__int64 *)v7[3];
          v23 = v21;
          v24 = v7[89];
          v75[1] = 0LL;
          v75[0] = v7;
          v25 = *v22;
          PsGetProcessStartKey(v24);
          v26 = SOCKADDR_SIZE(v18);
          InetFormatLocalSockAddrAtDispatchLevel(v72[2], v20, v25, *((unsigned __int16 *)v72 + 56));
          v27 = SOCKADDR_SIZE(PerformanceFrequency.LowPart);
          v7 = v72;
          McTemplateK0qpqbr2qbr4qqqx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v27,
            (unsigned int)v75,
            1,
            (char)v72,
            v27,
            v28,
            v26,
            v23);
        }
        KeReleaseSpinLock(v7, *v73);
        return 3221225662LL;
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 345) & 0x200) != 0)
      && (byte_1C0206F32 & 8) != 0 )
    {
      v75[2] = v7;
      v75[3] = 0LL;
      v29 = L"injected";
      if ( !a3 )
        v29 = (const wchar_t *)L"posted";
      McTemplateK0pzqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SEND_POSTED,
        (__int64)v29,
        *(_DWORD *)(a2 + 40),
        *((_BYTE *)v7 + 124) + *((_BYTE *)v7 + 336));
    }
    _InterlockedIncrement((volatile signed __int32 *)v7 + 26);
    if ( (*((_DWORD *)v7 + 173) & 0x800) != 0 && !a3 )
    {
      v30 = v7[93];
      v68 = 0;
      if ( !v14 )
      {
        v31 = 0;
        if ( (*(_DWORD *)(v30 + 32) & 0x200) == 0 )
          v31 = InitializeEndpointContextFromParentContext(v30);
        if ( v31 >= 0 )
          v32 = WfpStreamInspectSend(v30, a2, &v68);
        else
          v32 = 0;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
        {
          v76[1] = 0LL;
          v76[0] = v7;
          McTemplateK0ppqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)v76,
            (_DWORD)v7,
            v30,
            0,
            v32,
            v31);
        }
        if ( v68 )
          *((_DWORD *)v7 + 173) &= ~0x800u;
        if ( v32 != 1 )
        {
          if ( v32 == 2 && *((_DWORD *)v7 + 27) == 2 )
            *((_WORD *)v7 + 61) &= ~0x200u;
          KeReleaseSpinLock(v7, *v4);
          if ( v32 != 2 )
            TcpDereferenceTcb(v7);
          result = 259LL;
          if ( v32 != 2 )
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
    *(_QWORD *)(v33 + 40) = *(_QWORD *)a2;
    *(_QWORD *)(v33 + 48) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(v33 + 8) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(v33 + 64) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(v33 + 24) = *(_QWORD *)(a2 + 40);
    *(_DWORD *)(v33 + 16) = *(_DWORD *)(a2 + 32);
    v35 = 0;
    *(_QWORD *)v34 = 0LL;
    *(_DWORD *)(v34 + 72) = 0;
    *(_DWORD *)(v34 + 60) = 1;
    v36 = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(v34 + 96) = v36;
    v37 = *(_DWORD *)(a2 + 16);
    if ( v37 )
    {
      if ( (v37 & 1) != 0 )
      {
        *(_DWORD *)(v34 + 72) = 2;
        v35 = 2;
        v37 = *(_DWORD *)(a2 + 16);
      }
      if ( (v37 & 2) != 0 )
        *(_DWORD *)(v34 + 72) = v35 | 4;
    }
    *(_QWORD *)(v34 + 80) = v7;
    if ( v36 && Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(*(_QWORD *)(v34 + 96), v7, 10LL);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v40 = MEMORY[0xFFFFF78000000008];
      v41 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v41[3] )
      {
        v42 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v43 = PerformanceFrequency;
        v44 = *((unsigned __int16 *)v41 + 16);
        v45 = v42;
        v46 = ((1000000 * HIDWORD(v42.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (((1000000 * HIDWORD(v42.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v42.LowPart)
            / PerformanceFrequency.QuadPart;
        v47 = v44 - 1;
        if ( !(_WORD)v44 )
          v47 = 2;
        if ( (__int64)(v41[v47 + 5] - v45.QuadPart) > 0 )
          v45.QuadPart = v41[v47 + 5];
        v41[v44 + 5] = v45.QuadPart;
        if ( (__int64)(v41[v47 + 11] - v46) <= 0 )
        {
          v41[v44 + 11] = v46;
        }
        else
        {
          v41[v44 + 11] = v41[v47 + 11];
          v46 = v41[v47 + 11];
        }
        v41[v44 + 8] = v43.QuadPart;
        v41[v44 + 14] = v40;
        v48 = *((_WORD *)v41 + 16) + 1;
        v41[2] = v46;
        v41[3] = v40;
        *((_WORD *)v41 + 16) = v48 % 3u;
      }
      v39 = v41[2];
    }
    else
    {
      v39 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v49 = v39 / 0x3E8;
    if ( v7[43] )
    {
      *(_QWORD *)v7[44] = v34;
      v7[44] = v34;
      v7[42] += *(_QWORD *)(v34 + 64);
    }
    else
    {
      v50 = *((_DWORD *)v7 + 88);
      if ( v50 )
      {
        if ( v50 - (int)v49 < 0 )
        {
          v51 = TcpComputeRtoTcb(v7);
          if ( (int)v49 - v52 > (unsigned int)(v51 + 10) )
          {
            TcpCcmNotifyEvent((_DWORD)v7, 8, 0, 0, 0);
            if ( (*((_BYTE *)v7 + 684) & 1) != 0 )
            {
              v53 = *((_DWORD *)v7 + 48);
              if ( v53 > *((_DWORD *)v7 + 41) * (unsigned int)*((unsigned __int16 *)v7 + 335) )
              {
                v54 = *((_WORD *)v7 + 335);
                v55 = *((_DWORD *)v7 + 41);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 345) & 0x200) != 0) )
                {
                  v54 = *((_WORD *)v7 + 335);
                  v55 = *((_DWORD *)v7 + 41);
                  if ( (byte_1C0206F32 & 8) != 0 )
                  {
                    v77[0] = v7;
                    v77[1] = 0LL;
                    v56 = TcpComputeRtoTcb(v7);
                    McTemplateK0pqqqqqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_CWND_RESTART,
                      (unsigned int)v77,
                      (_DWORD)v7,
                      v53,
                      v57,
                      LockArray_high,
                      v49,
                      *((_DWORD *)v7 + 88),
                      v56);
                    v54 = *((_WORD *)v7 + 335);
                    v55 = *((_DWORD *)v7 + 41);
                  }
                }
                *((_DWORD *)v7 + 48) = v55 * v54;
              }
            }
          }
        }
      }
      v58 = *((_DWORD *)v7 + 27) == 2;
      v7[43] = v34;
      v7[44] = v34;
      v7[42] = *(_QWORD *)(v34 + 64);
      if ( v58 && !v70 )
        *((_WORD *)v7 + 61) &= ~0x200u;
    }
    v59 = (_QWORD *)(*(_QWORD *)(v7[2] + 128) + ((unsigned __int64)LockArray_high << 7) + 64);
    *v59 += *(_QWORD *)(v34 + 64);
    if ( v7[4] )
    {
      v60 = *((_WORD *)v7 + 345);
      if ( (v60 & 2) == 0 && (*((_DWORD *)v7 + 173) & 0x40) == 0 )
      {
        if ( v7[42] == *(_QWORD *)(v34 + 64) && (v60 & 0x80u) != 0 && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        if ( *((char *)v7 + 690) >= 0 )
        {
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)v7);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
            *((_WORD *)v7 + 345) |= 0x80u;
        }
      }
    }
    *(_DWORD *)(v34 + 88) = v49;
    if ( v7[43] == v7[44] )
    {
      v7[45] = v34;
      v7[46] = *(_QWORD *)(v34 + 24);
      v7[47] = *(_QWORD *)(v34 + 8);
      *((_DWORD *)v7 + 96) = *(_DWORD *)(v34 + 16);
    }
    else
    {
      if ( !v7[45] )
      {
        v7[45] = v34;
        v7[46] = *(_QWORD *)(v34 + 24);
        v7[47] = *(_QWORD *)(v34 + 8);
        *((_DWORD *)v7 + 96) = *(_DWORD *)(v34 + 16);
      }
      if ( (*((_BYTE *)v7 + 681) & 0x10) == 0 && (*(_DWORD *)(v34 + 72) & 4) == 0 )
      {
        v67 = v7[42] - (unsigned int)(*((_DWORD *)v7 + 33) - *((_DWORD *)v7 + 31));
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
      *((_DWORD *)v7 + 34) = *((_DWORD *)v7 + 84) + *((_DWORD *)v7 + 31) - ((*((unsigned __int8 *)v7 + 681) >> 6) & 1);
      v63 = *((_DWORD *)v7 + 29);
      if ( (v63 & 0x1000) == 0 )
        *((_DWORD *)v7 + 29) = v63 | 0x3000;
    }
    if ( (v7[83] & 8) != 0 )
    {
      v64 = *((_DWORD *)v7 + 84) + *((_DWORD *)v7 + 31) - *((_DWORD *)v7 + 33);
      v65 = *(_QWORD *)(v7[96] + 24);
      if ( *(_DWORD *)(v65 + 4) < v64 )
        *(_DWORD *)(v65 + 4) = v64;
    }
    if ( v62 )
    {
      v66 = *((_DWORD *)v7 + 29);
      if ( (v66 & 0x200000) != 0 )
      {
        *(_BYTE *)v7[55] |= 8u;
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
        **(_BYTE **)v7[68] |= 8u;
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
  KeReleaseSpinLock(v7, v69);
  return v12;
}
