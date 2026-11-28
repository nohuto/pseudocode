/*
 * XREFs of TcpEnqueueTcbSend @ 0x1C0006470
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000412C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C00053B8 (TcpDisconnectTcb.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C0006420 (TcpTlConnectionSendCalloutRoutine.c)
 *     InetInspectInjectSend @ 0x1C00F0590 (InetInspectInjectSend.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0016210 (InitializeEndpointContextFromParentContext.c)
 *     TcpCleanupTcb @ 0x1C004768C (TcpCleanupTcb.c)
 *     TcpComputeRtoTcb @ 0x1C005C850 (TcpComputeRtoTcb.c)
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF004 (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F0EBC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WPP_SF_q @ 0x1C00F5738 (WPP_SF_q.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C00FD80C (McTemplateK0pqp_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C00FDC68 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FE33C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C00FE40C (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     TcpMppNppEvaluationHelper @ 0x1C0113160 (TcpMppNppEvaluationHelper.c)
 */

__int64 __fastcall TcpEnqueueTcbSend(unsigned __int64 SpinLock, __int64 a2, __int64 a3, KIRQL *a4, char a5, char a6)
{
  __int64 v6; // r12
  KIRQL *v7; // r15
  char v8; // di
  PKSPIN_LOCK v10; // r14
  KIRQL v11; // si
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // r8
  __int64 v15; // rax
  int v16; // ecx
  int v17; // edx
  __int64 v18; // rbx
  char *v19; // rdi
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rbx
  __int64 v22; // rcx
  unsigned __int64 v23; // r8
  int v24; // edx
  char v25; // r8
  int v26; // eax
  __int64 v27; // rdx
  unsigned int v28; // edi
  int v30; // edx
  int v31; // r9d
  unsigned int v32; // r8d
  unsigned int v33; // eax
  unsigned int v34; // ecx
  int v35; // r10d
  bool v36; // zf
  LARGE_INTEGER v37; // rax
  LARGE_INTEGER v38; // r9
  LARGE_INTEGER v39; // rcx
  unsigned __int64 v40; // rtt
  LONGLONG v41; // r11
  unsigned __int64 v42; // r8
  unsigned __int64 v43; // rax
  __int64 v44; // rdx
  unsigned __int16 v45; // ax
  unsigned __int16 v46; // ax
  unsigned int LockArray_high; // ecx
  __int64 v48; // rdi
  KIRQL *v49; // r10
  unsigned __int64 v50; // rax
  KSPIN_LOCK v51; // rdi
  int v52; // esi
  LARGE_INTEGER v53; // rax
  LARGE_INTEGER v54; // r9
  LARGE_INTEGER v55; // r8
  unsigned __int64 v56; // rcx
  __int64 v57; // rdx
  unsigned __int16 v58; // ax
  unsigned __int16 v59; // dx
  __int64 v60; // rdx
  __int64 BindingHandleByTcb; // rax
  int v62; // eax
  KIRQL v63; // dl
  unsigned __int64 v64; // rcx
  int v65; // ebx
  int v66; // ebx
  KSPIN_LOCK v67; // rax
  bool v68; // r15
  __int64 v69; // rax
  __int64 *v70; // r8
  __int64 v71; // r12
  KSPIN_LOCK v72; // rcx
  __int64 v73; // rbx
  int v74; // r14d
  UCHAR v75; // al
  __int64 v76; // r8
  const wchar_t *v77; // rcx
  int v78; // ecx
  unsigned int v79; // edi
  unsigned __int16 v80; // cx
  int v81; // edx
  char v82; // al
  char v83; // r11
  int v84; // eax
  unsigned int v85; // ecx
  __int64 v86; // rdx
  int v87; // [rsp+28h] [rbp-D8h]
  int v88; // [rsp+30h] [rbp-D0h]
  int v89; // [rsp+38h] [rbp-C8h]
  KIRQL v90; // [rsp+70h] [rbp-90h] BYREF
  char v91; // [rsp+71h] [rbp-8Fh] BYREF
  ADDRESS_FAMILY v92; // [rsp+72h] [rbp-8Eh]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-88h] BYREF
  KIRQL *v94; // [rsp+80h] [rbp-80h]
  PKSPIN_LOCK v95; // [rsp+88h] [rbp-78h]
  LARGE_INTEGER v96; // [rsp+90h] [rbp-70h] BYREF
  __int64 v97; // [rsp+98h] [rbp-68h] BYREF
  PKSPIN_LOCK v98; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v99; // [rsp+A8h] [rbp-58h]
  __int128 v100; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v101; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v102[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v103[2]; // [rsp+E0h] [rbp-20h] BYREF

  v94 = a4;
  v97 = 0LL;
  v7 = a4;
  v8 = a3;
  LOBYTE(v92) = a3;
  v95 = (PKSPIN_LOCK)SpinLock;
  v10 = (PKSPIN_LOCK)SpinLock;
  v90 = 0;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppNppEvaluationHelper();
  if ( !v7 )
  {
    v7 = &v90;
    v94 = &v90;
    v90 = KeAcquireSpinLockRaiseToDpc(v10);
    v11 = v90;
    if ( v8 )
    {
      if ( (v10[15] & 2) == 0 )
        goto LABEL_8;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_48e871ec709633577f1a87fdb900c011_Traceguids, v10);
      }
      v28 = -1073741436;
    }
    else
    {
      SpinLock = *((unsigned int *)v10 + 27);
      if ( (((_DWORD)SpinLock - 3) & 0xFFFFFFFA) == 0 && (_DWORD)SpinLock != 8 )
        goto LABEL_8;
      v62 = *((_DWORD *)v10 + 29);
      if ( (v62 & 0x200) != 0 )
      {
        v28 = -1073741299;
      }
      else
      {
        v28 = -1073741436;
        if ( (v62 & 0x400) != 0 )
          v28 = -1073741247;
      }
    }
    v63 = v11;
LABEL_115:
    KeReleaseSpinLock(v10, v63);
    goto LABEL_48;
  }
LABEL_8:
  if ( (*((_BYTE *)v10 + 690) & 0x20) == 0 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(SpinLock, a2, a3)
      && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v10[3] + 8LL) + 88LL) )
    {
      v28 = -1073741634;
      v64 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_QWORD *)((char *)TcpipGlobalCounters + v64 + 80);
      if ( (byte_1C0206D48 & 2) != 0
        && dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 345) & 0x200) != 0) )
      {
        v65 = *((_DWORD *)v10 + 29);
        v99 = 0LL;
        PerformanceFrequency.LowPart = 23;
        v66 = v65 & 0x10;
        if ( v66 )
        {
          v92 = 23;
          v67 = v10[2];
        }
        else
        {
          v67 = v10[2];
          v92 = *(_WORD *)(v67 + 24);
        }
        if ( !v66 )
          PerformanceFrequency.LowPart = *(unsigned __int16 *)(v67 + 24);
        PsGetProcessId((PEPROCESS)v10[91]);
        v68 = v66 != 0;
        v69 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v10[2] + 24),
                v66 != 0,
                1,
                *(_QWORD *)(v10[3] + 16),
                *(_DWORD *)(v10[3] + 8),
                *((_WORD *)v10 + 57));
        v70 = (__int64 *)v10[3];
        v71 = v69;
        v72 = v10[91];
        v99 = 0LL;
        v98 = v10;
        v73 = *v70;
        PsGetProcessStartKey(v72);
        v74 = SOCKADDR_SIZE(v92);
        InetFormatLocalSockAddrAtDispatchLevel(v95[2], v68, v73, *((unsigned __int16 *)v95 + 56));
        v75 = SOCKADDR_SIZE(PerformanceFrequency.LowPart);
        v89 = v74;
        v10 = v95;
        McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v75,
          (unsigned int)&v98,
          1,
          (char)v95,
          v75,
          v76,
          v89,
          v71);
        v7 = v94;
        v28 = -1073741634;
      }
      v63 = *v7;
      goto LABEL_115;
    }
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 345) & 0x200) != 0) )
    {
      v100 = 0LL;
      if ( (byte_1C0206D42 & 8) != 0 )
      {
        v77 = L"injected";
        v88 = *((_DWORD *)v10 + 31) + *((_DWORD *)v10 + 84);
        v87 = *(_DWORD *)(a2 + 40);
        if ( !v8 )
          v77 = L"posted";
        v100 = (unsigned __int64)v10;
        McTemplateK0pzqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_POSTED,
          (unsigned int)&v100,
          (_DWORD)v10,
          (__int64)v77,
          v87,
          v88);
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v10 + 26);
    if ( (*((_DWORD *)v10 + 173) & 0x800) != 0 && a5 )
    {
      v51 = v10[95];
      v6 = 0LL;
      v91 = 0;
      if ( (*(_DWORD *)(v51 + 32) & 0x200) == 0 )
        v6 = InitializeEndpointContextFromParentContext(v51);
      if ( (int)v6 < 0 )
        v52 = 0;
      else
        v52 = WfpStreamInspectSend(v51, a2, &v91, &v97);
      if ( dword_1C01FECA4 == 1 )
      {
        v101 = 0LL;
        if ( (byte_1C0206D4B & 0x10) != 0 )
        {
          v101 = (unsigned __int64)v10;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)&v101,
            (_DWORD)v10,
            v51,
            0,
            v52,
            v6);
        }
      }
      if ( v91 )
        *((_DWORD *)v10 + 173) &= ~0x800u;
      if ( v52 != 1 )
      {
        if ( v52 == 2 && *((_DWORD *)v10 + 27) == 2 )
          *((_WORD *)v10 + 61) &= ~0x200u;
        KeReleaseSpinLock(v10, *v7);
        if ( v52 != 2 )
          TcpDereferenceTcb(v10);
        v28 = 259;
        if ( v52 != 2 )
          v28 = -1073741790;
        goto LABEL_48;
      }
    }
    v12 = FsbAllocateAtDpcLevel(TcpSendRequestPool);
    v13 = v12;
    if ( !v12 )
    {
      KeReleaseSpinLock(v10, *v7);
      v28 = -1073741801;
      goto LABEL_48;
    }
    v14 = 2LL;
    *(_QWORD *)(v12 + 40) = *(_QWORD *)a2;
    *(_QWORD *)(v12 + 48) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(v12 + 8) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(v12 + 64) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(v12 + 24) = *(_QWORD *)(a2 + 40);
    *(_DWORD *)(v12 + 16) = *(_DWORD *)(a2 + 32);
    *(_DWORD *)(v12 + 60) = 1;
    *(_QWORD *)v12 = 0LL;
    *(_DWORD *)(v12 + 72) = 0;
    v15 = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(v13 + 96) = v15;
    v16 = *(_DWORD *)(a2 + 16);
    if ( v16 )
    {
      v17 = 0;
      if ( (v16 & 1) != 0 )
      {
        *(_DWORD *)(v13 + 72) = 2;
        v17 = 2;
        v16 = *(_DWORD *)(a2 + 16);
      }
      if ( (v16 & 2) != 0 )
        *(_DWORD *)(v13 + 72) = v17 | 4;
    }
    *(_QWORD *)(v13 + 80) = v10;
    if ( v15 && Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(*(_QWORD *)(v13 + 96), v10, 10LL);
    LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v18 = MEMORY[0xFFFFF78000000008];
      v19 = (char *)TimerTable + 408 * (unsigned int)v6;
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v19 + 3) )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v37 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v38 = PerformanceFrequency;
        v39 = v37;
        v40 = 1000000 * HIDWORD(v37.QuadPart);
        v41 = v40 / PerformanceFrequency.QuadPart;
        v42 = ((v40 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v37.LowPart;
        if ( PerformanceFrequency.QuadPart == 10000000 )
          v43 = v42 / 0x989680;
        else
          v43 = v42 / PerformanceFrequency.QuadPart;
        v44 = *((unsigned __int16 *)v19 + 16);
        v14 = v43 + (v41 << 32);
        v45 = v44 - 1;
        if ( !(_WORD)v44 )
          v45 = 2;
        if ( *(_QWORD *)&v19[8 * v45 + 40] - v39.QuadPart > 0 )
          *(_QWORD *)&v19[8 * v44 + 40] = *(_QWORD *)&v19[8 * v45 + 40];
        else
          *(LARGE_INTEGER *)&v19[8 * v44 + 40] = v39;
        if ( *(_QWORD *)&v19[8 * v45 + 88] - v14 > 0 )
        {
          *(_QWORD *)&v19[8 * v44 + 88] = *(_QWORD *)&v19[8 * v45 + 88];
          v14 = *(_QWORD *)&v19[8 * v45 + 88];
        }
        else
        {
          *(_QWORD *)&v19[8 * v44 + 88] = v14;
        }
        *(LARGE_INTEGER *)&v19[8 * v44 + 64] = v38;
        *(_QWORD *)&v19[8 * v44 + 112] = v18;
        v46 = *((_WORD *)v19 + 16) + 1;
        *((_QWORD *)v19 + 2) = v14;
        *((_QWORD *)v19 + 3) = v18;
        *((_WORD *)v19 + 16) = v46 % 3u;
      }
      v20 = *((_QWORD *)v19 + 2);
    }
    else
    {
      v20 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v21 = v20 / 0x3E8;
    if ( v10[43] )
    {
      *(_QWORD *)v10[44] = v13;
      v10[44] = v13;
      v10[42] += *(_QWORD *)(v13 + 64);
    }
    else
    {
      v30 = *((_DWORD *)v10 + 88);
      if ( v30 && v30 - (int)v21 < 0 )
      {
        v31 = *((_DWORD *)v10 + 27);
        if ( (v10[15] & 0x2000) != 0 )
        {
          v32 = *((_DWORD *)v10 + 154);
        }
        else if ( v31 < 4 )
        {
          v32 = *((unsigned __int16 *)v10 + 334);
        }
        else
        {
          v32 = *((unsigned __int16 *)v10 + 333);
          if ( v32 <= (unsigned int)(*((_DWORD *)v10 + 151) + (*((_DWORD *)v10 + 150) >> 3)) >> 10 )
            v32 = (unsigned int)(*((_DWORD *)v10 + 151) + (*((_DWORD *)v10 + 150) >> 3)) >> 10;
        }
        v14 = v32 << *((_BYTE *)v10 + 640);
        if ( v31 >= 4 )
        {
          v33 = *((unsigned __int16 *)v10 + 336) + 1;
          if ( (unsigned int)v14 < v33 )
            v14 = v33 + (unsigned int)v14;
        }
        v34 = *((_DWORD *)v10 + 165);
        if ( v34 - 1 <= 0xFFFFFFFD && (v35 = *((_DWORD *)v10 + 159), v34 < (int)v14 + v35) )
        {
          v14 = v34 - v35;
        }
        else if ( v31 < 4 && *((_WORD *)v10 + 334) == 1000 && *((_BYTE *)v10 + 677) == 4 )
        {
          v78 = *((_DWORD *)v10 + 159);
          if ( (unsigned int)(v14 + v78) > 0x5208 )
            v14 = (unsigned int)(21000 - v78);
        }
        if ( (unsigned int)v14 > 0xEA60 )
          v14 = 60000LL;
        if ( (int)v21 - v30 > (unsigned int)(v14 + 10) )
        {
          if ( (*((_WORD *)v10 + 345) & 0x800) != 0 && (v10[85] & 7) == 5 )
          {
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v48 = MEMORY[0xFFFFF78000000008];
              v49 = (KIRQL *)TimerTable + 408 * LockArray_high;
              v94 = v49;
              if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v49 + 3) )
              {
                v96.QuadPart = 0LL;
                v53 = KeQueryPerformanceCounter(&v96);
                v54 = v96;
                v55 = v53;
                v56 = ((1000000 * HIDWORD(v53.QuadPart) / (unsigned __int64)v96.QuadPart) << 32)
                    + (((1000000 * HIDWORD(v53.QuadPart) % (unsigned __int64)v96.QuadPart) << 32)
                     + 1000000LL * v53.LowPart)
                    / v96.QuadPart;
                v49 = v94;
                v57 = *((unsigned __int16 *)v94 + 16);
                v58 = v57 - 1;
                if ( !(_WORD)v57 )
                  v58 = 2;
                if ( *(_QWORD *)&v94[8 * v58 + 40] - v55.QuadPart > 0 )
                  *(_QWORD *)&v94[8 * v57 + 40] = *(_QWORD *)&v94[8 * v58 + 40];
                else
                  *(LARGE_INTEGER *)&v94[8 * v57 + 40] = v55;
                if ( (__int64)(*(_QWORD *)&v49[8 * v58 + 88] - v56) > 0 )
                {
                  *(_QWORD *)&v49[8 * v57 + 88] = *(_QWORD *)&v49[8 * v58 + 88];
                  v56 = *(_QWORD *)&v49[8 * v58 + 88];
                }
                else
                {
                  *(_QWORD *)&v49[8 * v57 + 88] = v56;
                }
                *(LARGE_INTEGER *)&v49[8 * v57 + 64] = v54;
                *(_QWORD *)&v49[8 * v57 + 112] = v48;
                v59 = *((_WORD *)v49 + 16) + 1;
                *((_QWORD *)v49 + 2) = v56;
                *((_QWORD *)v49 + 3) = v48;
                v14 = v59 % 3u;
                *((_WORD *)v49 + 16) = v59 % 3u;
              }
              v50 = *((_QWORD *)v49 + 2);
            }
            else
            {
              v50 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v10[26] = v50 >> 10;
          }
          if ( (*((_BYTE *)v10 + 684) & 1) != 0 )
          {
            v14 = *((unsigned __int16 *)v10 + 335);
            v79 = *((_DWORD *)v10 + 48);
            if ( v79 > *((_DWORD *)v10 + 41) * (unsigned int)*((unsigned __int16 *)v10 + 335) )
            {
              v80 = *((_WORD *)v10 + 335);
              v81 = *((_DWORD *)v10 + 41);
              if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 345) & 0x200) != 0) )
              {
                v80 = *((_WORD *)v10 + 335);
                v81 = *((_DWORD *)v10 + 41);
                if ( (byte_1C0206D42 & 8) != 0 )
                {
                  v103[1] = 0LL;
                  v103[0] = v10;
                  v82 = TcpComputeRtoTcb(v10);
                  McTemplateK0pqqqqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_CWND_RESTART,
                    (unsigned int)v103,
                    (_DWORD)v10,
                    v79,
                    v83,
                    v6,
                    v21,
                    *((_DWORD *)v10 + 88),
                    v82);
                  v80 = *((_WORD *)v10 + 335);
                  v81 = *((_DWORD *)v10 + 41);
                }
              }
              *((_DWORD *)v10 + 48) = v81 * v80;
            }
          }
        }
      }
      v36 = *((_DWORD *)v10 + 27) == 2;
      v10[43] = v13;
      v10[44] = v13;
      v10[42] = *(_QWORD *)(v13 + 64);
      if ( v36 && !(_BYTE)v92 )
        *((_WORD *)v10 + 61) &= ~0x200u;
    }
    v22 = *(_QWORD *)(v10[2] + 128) + 192 * v6;
    *(_QWORD *)(v22 + 80) += *(_QWORD *)(v13 + 64);
    if ( v10[4] )
    {
      v60 = *((unsigned __int16 *)v10 + 345);
      LOBYTE(v22) = (*((_WORD *)v10 + 345) & 2) == 0;
      if ( ((unsigned __int8)v22 & ((*((_BYTE *)v10 + 692) & 0x40) == 0)) != 0 )
      {
        if ( v10[42] == *(_QWORD *)(v13 + 64)
          && (v60 & 0x80u) != 0LL
          && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v22, v60, v14) )
        {
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        }
        if ( *((char *)v10 + 690) >= 0 )
        {
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)v10);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
            *((_WORD *)v10 + 345) |= 0x80u;
        }
      }
    }
    *(_DWORD *)(v13 + 88) = v21;
    if ( v10[43] == v10[44] )
    {
      v10[45] = v13;
      v10[46] = *(_QWORD *)(v13 + 24);
      v10[47] = *(_QWORD *)(v13 + 8);
      *((_DWORD *)v10 + 96) = *(_DWORD *)(v13 + 16);
      v24 = *(_DWORD *)(v13 + 72);
    }
    else
    {
      if ( !v10[45] )
      {
        v10[45] = v13;
        v10[46] = *(_QWORD *)(v13 + 24);
        v10[47] = *(_QWORD *)(v13 + 8);
        *((_DWORD *)v10 + 96) = *(_DWORD *)(v13 + 16);
      }
      v23 = v10[42] - (unsigned int)(*((_DWORD *)v10 + 33) - *((_DWORD *)v10 + 31));
      v24 = *(_DWORD *)(v13 + 72);
      if ( (((v24 & 4) == 0) & (unsigned __int8)~(*((_BYTE *)v10 + 681) >> 4)) != 0
        && *((unsigned int *)v10 + 41) > v23
        && v23 < (unsigned __int64)*((unsigned int *)v10 + 38) >> 1 )
      {
        v25 = 0;
LABEL_38:
        if ( (v24 & 2) != 0 )
        {
          v25 = 1;
          *((_DWORD *)v10 + 34) = *((_DWORD *)v10 + 84)
                                + *((_DWORD *)v10 + 31)
                                - ((*((unsigned __int8 *)v10 + 681) >> 6) & 1);
          v84 = *((_DWORD *)v10 + 29);
          if ( (v84 & 0x1000) == 0 )
            *((_DWORD *)v10 + 29) = v84 | 0x3000;
        }
        if ( (v10[83] & 8) != 0 )
        {
          v85 = *((_DWORD *)v10 + 84) + *((_DWORD *)v10 + 31) - *((_DWORD *)v10 + 33);
          v86 = *(_QWORD *)(v10[98] + 24);
          if ( *(_DWORD *)(v86 + 4) < v85 )
            *(_DWORD *)(v86 + 4) = v85;
        }
        if ( v25 && !a6 )
        {
          v26 = *((_DWORD *)v10 + 29);
          if ( (v26 & 0x200000) != 0 )
          {
            *(_BYTE *)v10[55] |= 8u;
          }
          else
          {
            if ( (v26 & 0x400000) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)v10 + 26);
              TcpTcbSend(v10);
              if ( !*((_DWORD *)v10 + 26) )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 26, 0xFFFFFFFF) == 1 )
                TcpCleanupTcb(v10);
              goto LABEL_47;
            }
            **(_BYTE **)v10[68] |= 8u;
          }
        }
        KeReleaseSpinLock(v10, *v7);
LABEL_47:
        v28 = 259;
        goto LABEL_48;
      }
    }
    v25 = 1;
    goto LABEL_38;
  }
  v28 = -1073741436;
  KeReleaseSpinLock(v10, *v7);
  if ( dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 345) & 0x200) != 0)
    && (byte_1C0206D43 & 1) != 0 )
  {
    v102[1] = 0LL;
    v102[0] = v10;
    McTemplateK0pqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SILENTMODE,
      (unsigned int)v102,
      (_DWORD)v10,
      1,
      a2);
  }
LABEL_48:
  if ( v97 )
  {
    LOBYTE(v27) = 1;
    NetioDereferenceNetBufferList(v97, v27);
  }
  return v28;
}
