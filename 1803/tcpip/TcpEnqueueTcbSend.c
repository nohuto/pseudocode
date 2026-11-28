/*
 * XREFs of TcpEnqueueTcbSend @ 0x1C006DB70
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0063248 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C006AE58 (TcpDisconnectTcb.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C006DB30 (TcpTlConnectionSendCalloutRoutine.c)
 *     InetInspectInjectSend @ 0x1C00E9C10 (InetInspectInjectSend.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C00025A4 (OlmQueryBindingHandleByTcb.c)
 *     TcpCcmNotifyEvent @ 0x1C00225A0 (TcpCcmNotifyEvent.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C006E0F0 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpComputeRtoTcb @ 0x1C006E2B4 (TcpComputeRtoTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     TcpipEtwTransferActivity @ 0x1C00E89D8 (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqp @ 0x1C00EE69C (McTemplateK0pqp.c)
 *     McTemplateK0pqqqqqq @ 0x1C00EE970 (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pzqq @ 0x1C00EEFDC (McTemplateK0pzqq.c)
 *     McTemplateK0qpqbqbqqq @ 0x1C00EF0A8 (McTemplateK0qpqbqbqqq.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     DoStateBasedProcessing @ 0x1C0100174 (DoStateBasedProcessing.c)
 *     OlmCreateOcb @ 0x1C0100DC8 (OlmCreateOcb.c)
 *     OlmNotifyDisconnect @ 0x1C0101B20 (OlmNotifyDisconnect.c)
 *     OlmNotifyDisconnectPending @ 0x1C0101B68 (OlmNotifyDisconnectPending.c)
 *     OlmPrecludeOffload @ 0x1C0102570 (OlmPrecludeOffload.c)
 *     TcpMppNppEvaluationHelper @ 0x1C0108BF0 (TcpMppNppEvaluationHelper.c)
 *     TcpOffloadSendRequest @ 0x1C010D6B0 (TcpOffloadSendRequest.c)
 */

__int64 __fastcall TcpEnqueueTcbSend(unsigned int *SpinLock, LARGE_INTEGER *a2, __int64 a3, KIRQL *a4)
{
  char v5; // r14
  __int64 v8; // rcx
  KIRQL v9; // di
  char v10; // r13
  int v11; // esi
  __int64 v12; // rax
  LARGE_INTEGER *v13; // rdi
  LARGE_INTEGER v14; // rax
  DWORD LowPart; // ecx
  int v16; // edx
  unsigned int LockArray_high; // r13d
  KSPIN_LOCK v18; // rbx
  KSPIN_LOCK *v19; // r14
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rcx
  KSPIN_LOCK v23; // rcx
  int v24; // r14d
  __int64 v25; // rdx
  __int64 result; // rax
  LARGE_INTEGER v27; // rax
  LARGE_INTEGER v28; // r9
  LARGE_INTEGER v29; // r8
  unsigned __int64 v30; // rtt
  LONGLONG v31; // r11
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rax
  unsigned __int16 v34; // dx
  unsigned __int64 v35; // rcx
  unsigned __int16 v36; // ax
  unsigned __int16 v37; // ax
  bool v38; // zf
  KSPIN_LOCK v39; // rdi
  int v40; // r13d
  __int64 v41; // rdx
  __int64 BindingHandleByTcb; // rax
  unsigned int v43; // eax
  unsigned int v44; // ebx
  unsigned __int64 v45; // rcx
  KSPIN_LOCK v46; // rax
  unsigned int v47; // r13d
  int v48; // r13d
  unsigned __int8 v49; // si
  ADDRESS_FAMILY v50; // di
  __int64 v51; // rsi
  int v52; // edi
  __int64 v53; // r8
  UCHAR v54; // al
  __int64 v55; // r8
  const wchar_t *v56; // rcx
  unsigned int v57; // r11d
  int v58; // eax
  int v59; // r11d
  unsigned __int16 v60; // r8
  unsigned int v61; // r9d
  unsigned __int16 v62; // cx
  unsigned int v63; // edx
  char v64; // r11
  __int64 v65; // rdx
  int v66; // eax
  int v67; // r8d
  int v68; // r8d
  int v69; // eax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-89h]
  int v71; // [rsp+48h] [rbp-61h]
  char v72; // [rsp+60h] [rbp-49h]
  char v73; // [rsp+61h] [rbp-48h]
  KIRQL v74; // [rsp+61h] [rbp-48h]
  char v75; // [rsp+62h] [rbp-47h] BYREF
  KIRQL v76; // [rsp+63h] [rbp-46h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp-41h] BYREF
  _QWORD v78[2]; // [rsp+70h] [rbp-39h] BYREF
  _QWORD v79[2]; // [rsp+80h] [rbp-29h] BYREF
  _QWORD v80[2]; // [rsp+90h] [rbp-19h] BYREF
  _QWORD v81[2]; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v82; // [rsp+B0h] [rbp+7h] BYREF

  v73 = a3;
  v5 = a3;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppNppEvaluationHelper();
  if ( a4 )
  {
    v8 = SpinLock[27];
    if ( (unsigned int)(v8 - 2) > 2 && (_DWORD)v8 != 7 )
    {
      v10 = 1;
      goto LABEL_9;
    }
  }
  else
  {
    a4 = &v76;
    v76 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    v9 = v76;
    if ( v5 )
    {
      if ( (SpinLock[30] & 2) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_6a053d51ce4a352324af0047099cd6f7_Traceguids,
            SpinLock);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
        return 3221225860LL;
      }
    }
    else
    {
      v8 = SpinLock[27];
      if ( (((_DWORD)v8 - 3) & 0xFFFFFFFA) != 0 || (_DWORD)v8 == 8 )
      {
        v43 = SpinLock[29];
        if ( (v43 & 0x200) != 0 )
        {
          v44 = -1073741299;
        }
        else
        {
          v44 = -1073741436;
          if ( (v43 & 0x400) != 0 )
            v44 = -1073741247;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v76);
        return v44;
      }
    }
  }
  v10 = 0;
LABEL_9:
  v72 = v10;
  if ( (*((_BYTE *)SpinLock + 618) & 0x20) == 0 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v8, a2, a3)
      && *(_BYTE *)(*(_QWORD *)(**((_QWORD **)SpinLock + 3) + 8LL) + 80LL) )
    {
      v45 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
      ++*(_QWORD *)((char *)TcpipGlobalCounters + v45 + 80);
      if ( (dword_1C01E9F18 & 4) != 0
        && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0) )
      {
        v46 = *((_QWORD *)SpinLock + 2);
        v47 = SpinLock[29] >> 4;
        LODWORD(v78[0]) = 23;
        v48 = v47 & 1;
        if ( v48 )
        {
          v49 = 1;
          v50 = 23;
        }
        else
        {
          v50 = *(_WORD *)(v46 + 24);
          v49 = 0;
        }
        if ( !v48 )
          LODWORD(v78[0]) = *(unsigned __int16 *)(v46 + 24);
        PsGetProcessId(*((PEPROCESS *)SpinLock + 80));
        v51 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v49,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v79[0] = SpinLock;
        v79[1] = 0LL;
        v52 = SOCKADDR_SIZE(v50);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          (unsigned __int8)v48,
          v53,
          *((unsigned __int16 *)SpinLock + 56));
        v54 = SOCKADDR_SIZE(v78[0]);
        McTemplateK0qpqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v54,
          (unsigned int)v79,
          1,
          (char)SpinLock,
          v54,
          v55,
          v52,
          v51);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
      return 3221225662LL;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
    {
      v80[0] = SpinLock;
      v80[1] = 0LL;
      v56 = L"injected";
      if ( !v5 )
        v56 = L"posted";
      McTemplateK0pzqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SEND_POSTED,
        (unsigned int)v80,
        (_DWORD)SpinLock,
        (__int64)v56,
        a2[5].LowPart,
        *((_BYTE *)SpinLock + 124) + *((_BYTE *)SpinLock + 280));
    }
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    v11 = 0;
    if ( (SpinLock[155] & 0x1000) != 0 && !v5 )
    {
      v39 = *((_QWORD *)SpinLock + 84);
      v75 = 0;
      if ( !v10 )
      {
        v78[0] = 0LL;
        if ( (*(_DWORD *)(v39 + 32) & 0x200) != 0
          || (v78[0] = InitializeEndpointContextFromParentContext(v39), SLODWORD(v78[0]) >= 0) )
        {
          v40 = WfpStreamInspectSend(v39, a2, &v75);
        }
        else
        {
          v40 = 0;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
        {
          v81[1] = 0LL;
          v81[0] = SpinLock;
          McTemplateK0ppqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)v81,
            (_DWORD)SpinLock,
            v39,
            0,
            v40);
        }
        if ( v75 )
          SpinLock[155] &= ~0x1000u;
        if ( v40 != 1 )
        {
          if ( v40 == 2 && SpinLock[27] == 2 )
            *((_WORD *)SpinLock + 61) &= ~0x400u;
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
          if ( v40 != 2 )
            TcpDereferenceTcb((__int64)SpinLock);
          result = 259LL;
          if ( v40 != 2 )
            return 3221225506LL;
          return result;
        }
      }
    }
    v12 = FsbAllocateAtDpcLevel(TcpSendRequestPool);
    v13 = (LARGE_INTEGER *)v12;
    if ( !v12 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
      return 3221225495LL;
    }
    *(LARGE_INTEGER *)(v12 + 40) = *a2;
    *(LARGE_INTEGER *)(v12 + 48) = a2[1];
    *(LARGE_INTEGER *)(v12 + 8) = a2[3];
    *(LARGE_INTEGER *)(v12 + 64) = a2[5];
    *(LARGE_INTEGER *)(v12 + 24) = a2[5];
    *(_DWORD *)(v12 + 16) = a2[4].LowPart;
    *(_DWORD *)(v12 + 60) = 1;
    *(_QWORD *)v12 = 0LL;
    *(_DWORD *)(v12 + 72) = 0;
    v14 = a2[6];
    v13[12] = v14;
    LowPart = a2[2].LowPart;
    if ( LowPart )
    {
      if ( (LowPart & 1) != 0 )
      {
        v13[9].LowPart = 2;
        v16 = 6;
        LowPart = a2[2].LowPart;
      }
      else
      {
        v16 = 4;
      }
      if ( (LowPart & 2) != 0 )
        v13[9].LowPart = v16;
    }
    v13[10].QuadPart = (LONGLONG)SpinLock;
    if ( v14.QuadPart && Microsoft_Windows_Networking_CorrelationEnabled )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpipEtwTransferActivity)(
        (LARGE_INTEGER)v13[12].QuadPart,
        SpinLock,
        10LL);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v18 = MEMORY[0xFFFFF78000000008];
      v19 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v19[3] )
      {
        v27 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v28 = PerformanceFrequency;
        v29 = v27;
        v30 = 1000000 * HIDWORD(v27.QuadPart);
        v31 = v30 / PerformanceFrequency.QuadPart;
        v32 = ((v30 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v27.LowPart;
        if ( PerformanceFrequency.QuadPart == 10000000 )
          v33 = v32 / 0x989680;
        else
          v33 = v32 / PerformanceFrequency.QuadPart;
        v34 = *((_WORD *)v19 + 16);
        v35 = v33 + (v31 << 32);
        v36 = v34 - 1;
        if ( !v34 )
          v36 = 2;
        if ( (__int64)(v19[v36 + 5] - v29.QuadPart) > 0 )
          v19[v34 + 5] = v19[v36 + 5];
        else
          v19[v34 + 5] = v29.QuadPart;
        if ( (__int64)(v19[v36 + 11] - v35) > 0 )
        {
          v19[v34 + 11] = v19[v36 + 11];
          v35 = v19[v36 + 11];
        }
        else
        {
          v19[v34 + 11] = v35;
        }
        v19[v34 + 8] = v28.QuadPart;
        v19[v34 + 14] = v18;
        v37 = *((_WORD *)v19 + 16) + 1;
        v19[2] = v35;
        v19[3] = v18;
        *((_WORD *)v19 + 16) = v37 % 3u;
      }
      v20 = v19[2];
      v5 = v73;
    }
    else
    {
      v20 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v21 = v20 / 0x3E8;
    if ( *((_QWORD *)SpinLock + 36) )
    {
      **((_QWORD **)SpinLock + 37) = v13;
      *((_QWORD *)SpinLock + 37) = v13;
      *((_QWORD *)SpinLock + 35) += v13[8].QuadPart;
    }
    else
    {
      if ( (SpinLock[153] & 4) != 0 )
      {
        v57 = SpinLock[74];
        if ( v57 )
        {
          if ( (int)(v57 - v21) < 0 )
          {
            v58 = TcpComputeRtoTcb(SpinLock);
            if ( (int)v21 - v59 > (unsigned int)(v58 + 10) )
            {
              TcpCcmNotifyEvent((__int64)SpinLock, 8u, 0, 0, BugCheckParameter4, 0);
              v60 = *((_WORD *)SpinLock + 299);
              v61 = SpinLock[41];
              LODWORD(v78[0]) = SpinLock[48];
              if ( LODWORD(v78[0]) > v61 * v60 )
              {
                v62 = v60;
                v63 = v61;
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0) )
                {
                  v62 = v60;
                  v63 = v61;
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
                  {
                    v82 = (unsigned __int64)SpinLock;
                    v71 = TcpComputeRtoTcb(SpinLock);
                    McTemplateK0pqqqqqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_CWND_RESTART,
                      (unsigned int)&v82,
                      (_DWORD)SpinLock,
                      v78[0],
                      v64,
                      LockArray_high,
                      v21,
                      SpinLock[74],
                      v71);
                    v62 = *((_WORD *)SpinLock + 299);
                    v63 = SpinLock[41];
                  }
                }
                SpinLock[48] = v63 * v62;
              }
            }
          }
        }
      }
      v38 = SpinLock[27] == 2;
      *((_QWORD *)SpinLock + 36) = v13;
      *((_QWORD *)SpinLock + 37) = v13;
      *((LARGE_INTEGER *)SpinLock + 35) = v13[8];
      if ( v38 && !v5 )
        *((_WORD *)SpinLock + 61) &= ~0x400u;
    }
    v22 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)LockArray_high << 7);
    *(_QWORD *)(v22 + 64) += v13[8].QuadPart;
    if ( (v13[9].LowPart & 2) != 0 )
    {
      v22 = *((_QWORD *)SpinLock + 88);
      v65 = *a4;
      if ( v22 )
      {
        if ( (*(_DWORD *)(v22 + 80) & 2) == 0 )
        {
          SpinLock[155] |= 8u;
          if ( (unsigned int)OlmPrecludeOffload(v22, v65) == 2 )
            *a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        }
      }
    }
    if ( *((_QWORD *)SpinLock + 4) )
    {
      v41 = *((unsigned __int16 *)SpinLock + 309);
      LOBYTE(v22) = (*((_WORD *)SpinLock + 309) & 2) == 0;
      if ( ((unsigned __int8)v22 & (*((_BYTE *)SpinLock + 620) >= 0)) != 0 )
      {
        if ( *((_QWORD *)SpinLock + 35) == v13[8].QuadPart
          && (v41 & 0x80u) != 0LL
          && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v22, v41, 1LL) )
        {
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        }
        if ( *((char *)SpinLock + 618) >= 0 )
        {
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
            *((_WORD *)SpinLock + 309) |= 0x80u;
        }
      }
    }
    v23 = *((_QWORD *)SpinLock + 88);
    v24 = v13[9].LowPart & 4;
    v25 = *a4;
    v74 = *a4;
    PerformanceFrequency = v13[8];
    if ( v23 )
    {
      if ( (*(_DWORD *)(v23 + 80) & 2) != 0 )
      {
LABEL_33:
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            if ( v72 )
              OlmNotifyDisconnectPending(SpinLock);
            TcpOffloadSendRequest((PKSPIN_LOCK)SpinLock);
          }
        }
        else
        {
          TcpEnqueueTcbSendOlmNotifySendComplete((int)SpinLock, v21);
        }
        return 259LL;
      }
    }
    else
    {
      if ( !(unsigned __int8)OlmCreateOcb(SpinLock) )
        goto LABEL_33;
      v23 = *((_QWORD *)SpinLock + 88);
      v25 = v74;
    }
    *(_QWORD *)(v23 + 112) += PerformanceFrequency.QuadPart;
    if ( v72 )
    {
      v66 = OlmNotifyDisconnect(SpinLock);
    }
    else
    {
      if ( v24 )
      {
        v67 = *(_DWORD *)(v23 + 80);
        if ( (v67 & 0x400000) == 0 && (*((_BYTE *)SpinLock + 609) & 0x40) == 0 )
        {
          v68 = v67 | 0x400000;
          v69 = 512;
          if ( (unsigned int)(*(_DWORD *)(v23 + 16) - 1) > 1 )
            v69 = 0;
          *(_DWORD *)(v23 + 80) = v69 | v68 & 0xFFFFFDFF;
        }
      }
      v66 = DoStateBasedProcessing(v23, v25);
    }
    v11 = v66;
    goto LABEL_33;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v78[1] = 0LL;
    v78[0] = SpinLock;
    McTemplateK0pqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SILENTMODE,
      (unsigned int)v78,
      (_DWORD)SpinLock,
      1,
      (char)a2);
  }
  return 3221225860LL;
}
