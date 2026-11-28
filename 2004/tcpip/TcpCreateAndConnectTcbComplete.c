/*
 * XREFs of TcpCreateAndConnectTcbComplete @ 0x1C00468C8
 * Callers:
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0105D5C (TcpShutdownLoopbackTcb.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C010A67C (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     TcpTraceConnectionEstablishment @ 0x1C001A730 (TcpTraceConnectionEstablishment.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0046D2C (WfpAleAuthorizeConnectComplete.c)
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpLeaveTcbDelivery @ 0x1C00662D0 (TcpLeaveTcbDelivery.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F0EBC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FD938 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FE33C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00FF768 (TcpResumeLoopbackTcbSend.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C01014B8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0102300 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C0103F6C (TcpProcessConnectCompleteLoopback.c)
 */

void __fastcall TcpCreateAndConnectTcbComplete(unsigned int *SpinLock, int a2)
{
  KSPIN_LOCK v2; // rsi
  __int64 v3; // rax
  int v5; // edi
  KSPIN_LOCK *v6; // rbx
  KSPIN_LOCK v7; // rdx
  KSPIN_LOCK v8; // rax
  __int64 v9; // r8
  __int64 *v10; // rcx
  __int16 v11; // r15
  KSPIN_LOCK v12; // rsi
  KSPIN_LOCK *v13; // r14
  int *v14; // rbx
  int v15; // eax
  __int64 DpcTimeCount; // rcx
  _QWORD *v17; // rax
  int v18; // r15d
  int *v19; // rbx
  int v20; // eax
  ULONG v21; // ecx
  __int64 v22; // rax
  int v23; // esi
  int v24; // ecx
  bool v25; // zf
  KSPIN_LOCK v26; // rbx
  __int16 v27; // cx
  ADDRESS_FAMILY v28; // di
  int v29; // ebx
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v31; // rdx
  char v32; // r15
  bool v33; // si
  int v34; // ecx
  __int64 v35; // r9
  __int64 v36; // rax
  __int64 v37; // r14
  char ProcessStartKey; // bl
  UCHAR v39; // al
  __int64 v40; // rdx
  int v41; // edi
  UCHAR v42; // al
  __int64 v43; // rdx
  unsigned __int8 v44; // al
  KSPIN_LOCK v45; // rcx
  char v46; // di
  UCHAR v47; // al
  char v48; // dl
  ADDRESS_FAMILY v49; // di
  int v50; // ebx
  unsigned __int8 v51; // al
  KSPIN_LOCK v52; // rdx
  char v53; // r15
  bool v54; // si
  int v55; // ecx
  __int64 v56; // r9
  __int64 v57; // rax
  __int64 v58; // r14
  char v59; // bl
  UCHAR v60; // al
  __int64 v61; // rdx
  int v62; // edi
  UCHAR v63; // al
  __int64 v64; // rdx
  KSPIN_LOCK v65; // r9
  KSPIN_LOCK v66; // rcx
  char v67; // al
  KSPIN_LOCK v68; // rax
  KSPIN_LOCK v69; // r10
  int v70; // edx
  ADDRESS_FAMILY v71; // di
  char v72; // si
  __int64 v73; // rax
  KSPIN_LOCK v74; // rcx
  __int64 v75; // r14
  char v76; // bl
  UCHAR v77; // al
  __int64 v78; // rdx
  int v79; // edi
  UCHAR v80; // al
  __int64 v81; // r8
  const wchar_t *v82; // rcx
  KSPIN_LOCK v83; // rax
  __int64 v84; // [rsp+28h] [rbp-D8h]
  char v85; // [rsp+40h] [rbp-C0h]
  bool v86; // [rsp+60h] [rbp-A0h] BYREF
  ADDRESS_FAMILY v87; // [rsp+62h] [rbp-9Eh]
  int v88; // [rsp+64h] [rbp-9Ch]
  int v89; // [rsp+68h] [rbp-98h]
  _WORD Argument2[2]; // [rsp+70h] [rbp-90h] BYREF
  int v91; // [rsp+74h] [rbp-8Ch]
  __int64 v92; // [rsp+78h] [rbp-88h]
  __int64 v93; // [rsp+80h] [rbp-80h]
  __int64 v94; // [rsp+88h] [rbp-78h]
  __int16 v95; // [rsp+90h] [rbp-70h]
  __int16 v96; // [rsp+92h] [rbp-6Eh]
  int v97; // [rsp+94h] [rbp-6Ch]
  int v98; // [rsp+98h] [rbp-68h]
  int v99; // [rsp+9Ch] [rbp-64h]
  KSPIN_LOCK v100; // [rsp+A0h] [rbp-60h]
  unsigned int *v101; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v102; // [rsp+B0h] [rbp-50h]
  unsigned int *v103; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v104; // [rsp+C0h] [rbp-40h]
  unsigned int *v105; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v106; // [rsp+D0h] [rbp-30h]
  unsigned int *v107; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v108; // [rsp+E0h] [rbp-20h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+E8h] [rbp-18h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v110; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v111[2]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v112[2]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v113[2]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v114[2]; // [rsp+148h] [rbp+48h] BYREF
  __int128 v115; // [rsp+158h] [rbp+58h] BYREF
  int v116; // [rsp+168h] [rbp+68h]

  v2 = *((_QWORD *)SpinLock + 71);
  v116 = 0;
  v3 = SpinLock[140];
  v115 = 0LL;
  *((_QWORD *)SpinLock + 71) = 0LL;
  v5 = a2;
  v6 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * v3);
  v88 = a2;
  v86 = 0;
  v100 = v2;
  KeAcquireSpinLockAtDpcLevel(v6);
  RtlDeleteElementGenericTableBasicAvl(v6 + 2, v2 + 16);
  KeReleaseSpinLockFromDpcLevel(v6);
  if ( TcpCreateAndConnectTcbRateLimitDepth )
    TcpCreateAndConnectTcbRateLimitCleanupRoutine(SpinLock, v2, (unsigned int)v5);
  v89 = 23;
  if ( v5 >= 0 )
  {
    *((_QWORD *)SpinLock + 12) = *(_QWORD *)(v2 + 120);
    *((_QWORD *)SpinLock + 11) = *(_QWORD *)(v2 + 112);
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v102 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v28 = 23;
        v29 = SpinLock[29] & 0x10;
        if ( v29 )
        {
          v87 = 23;
        }
        else
        {
          v28 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v87 = v28;
        }
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
        v31 = *((_QWORD *)SpinLock + 3);
        v32 = ProcessId;
        v33 = v29 != 0;
        v34 = *(_DWORD *)(v31 + 8);
        v35 = *(_QWORD *)(v31 + 16);
        LOBYTE(v31) = v29 != 0;
        v36 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v31,
                1,
                v35,
                v34,
                *((_WORD *)SpinLock + 57));
        v101 = SpinLock;
        v102 = 0LL;
        v37 = v36;
        ProcessStartKey = PsGetProcessStartKey(*((_QWORD *)SpinLock + 91));
        v39 = SOCKADDR_SIZE(v28);
        LOBYTE(v40) = v33;
        v41 = v39;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v40,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v42 = SOCKADDR_SIZE(v87);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_COMPLETE,
          (unsigned int)&v101,
          v42,
          v43,
          v41,
          v37,
          0,
          v32,
          0,
          (char)SpinLock,
          ProcessStartKey);
      }
    }
    SpinLock[29] |= 0x200000u;
    *((_QWORD *)SpinLock + 55) = &v115;
    v7 = *((_QWORD *)SpinLock + 3);
    v8 = *((_QWORD *)SpinLock + 2);
    Argument2[1] = 0;
    v92 = 5LL;
    v9 = *(_QWORD *)v7;
    Argument2[0] = *(_WORD *)(v8 + 24);
    v91 = 3;
    v10 = *(__int64 **)(v9 + 16);
    v93 = *v10;
    v94 = *(_QWORD *)(v7 + 16);
    v95 = *((_WORD *)SpinLock + 56);
    v96 = *((_WORD *)SpinLock + 57);
    v97 = *((_DWORD *)v10 + 2);
    v98 = *(_DWORD *)(v7 + 8);
    v99 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    goto LABEL_8;
  }
  if ( *((_QWORD *)SpinLock + 3) )
  {
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v106 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v49 = 23;
        v50 = SpinLock[29] & 0x10;
        if ( v50 )
        {
          v87 = 23;
        }
        else
        {
          v49 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v87 = v49;
        }
        v51 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
        v52 = *((_QWORD *)SpinLock + 3);
        v53 = v51;
        v54 = v50 != 0;
        v55 = *(_DWORD *)(v52 + 8);
        v56 = *(_QWORD *)(v52 + 16);
        LOBYTE(v52) = v50 != 0;
        v57 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v52,
                1,
                v56,
                v55,
                *((_WORD *)SpinLock + 57));
        v105 = SpinLock;
        v106 = 0LL;
        v58 = v57;
        v59 = PsGetProcessStartKey(*((_QWORD *)SpinLock + 91));
        v60 = SOCKADDR_SIZE(v49);
        LOBYTE(v61) = v54;
        v62 = v60;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v61,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v63 = SOCKADDR_SIZE(v87);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE,
          (unsigned int)&v105,
          v63,
          v64,
          v62,
          v58,
          v88,
          v53,
          0,
          (char)SpinLock,
          v59);
LABEL_8:
        v5 = v88;
      }
    }
  }
  else if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
  {
    v104 = 0LL;
    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v44 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
      v45 = *((_QWORD *)SpinLock + 91);
      v46 = v44;
      v104 = 0LL;
      v103 = SpinLock;
      PsGetProcessStartKey(v45);
      v47 = SOCKADDR_SIZE(*(_WORD *)(v2 + 156));
      v85 = v46;
      v5 = v88;
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILURE,
        (unsigned int)&v103,
        0,
        0LL,
        v47,
        v2 + 156,
        v88,
        v85,
        0,
        (char)SpinLock,
        v48);
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( (*((_WORD *)SpinLock + 61) & 0x100) != 0 )
  {
    v18 = 0;
    v86 = (SpinLock[173] & 0x800) != 0;
    goto LABEL_21;
  }
  v11 = *((_WORD *)SpinLock + 57);
  v12 = *((_QWORD *)SpinLock + 3);
  v13 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 95);
  v87 = *((_WORD *)SpinLock + 56);
  if ( v5 < 0 )
  {
    v18 = v5;
    goto LABEL_21;
  }
  v14 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v15 = *v14;
  if ( !*v14 )
  {
    *v14 = 3;
    v17 = v14 + 14;
    *(_OWORD *)(v14 + 14) = 0LL;
    *(_OWORD *)(v14 + 18) = 0LL;
    *(_OWORD *)(v14 + 22) = 0LL;
    *(_OWORD *)(v14 + 2) = 0LL;
    *(_OWORD *)(v14 + 6) = 0LL;
    *(_OWORD *)(v14 + 10) = 0LL;
    v14[26] = 1;
    goto LABEL_66;
  }
  switch ( v15 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v17 = v14 + 8;
LABEL_14:
      *v17 = DpcTimeCount;
      break;
    case 2:
      v17 = v14 + 4;
      goto LABEL_66;
    case 3:
      ++v14[26];
      v17 = v14 + 14;
LABEL_66:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_14;
  }
  v18 = WfpAleAuthorizeConnectComplete(v13, v11, *(_DWORD *)(v12 + 8), (__int64)&v86);
  v19 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v20 = *v19;
  if ( *v19 == 1 )
  {
    memset(&v110, 0, sizeof(v110));
    KeQueryDpcWatchdogInformation(&v110);
    v21 = v110.DpcTimeCount;
    v22 = 8LL;
  }
  else if ( v20 == 2 )
  {
    v22 = 4LL;
    v21 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v20 != 3 )
      goto LABEL_18;
    --v19[26];
    v21 = MEMORY[0xFFFFF78000000008];
    if ( !v19[26] )
      *v19 = 0;
    v22 = 14LL;
  }
  v19[v22 + 2] += v21 - v19[v22];
LABEL_18:
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D4B & 0x10) != 0 )
  {
    v111[1] = 0LL;
    v111[0] = SpinLock;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v111,
      (_DWORD)SpinLock,
      (char)v13,
      13,
      v18 >= 0,
      v18);
  }
LABEL_21:
  if ( v5 < 0 )
  {
    v18 = v5;
  }
  else if ( v18 < 0 )
  {
    v65 = *((_QWORD *)SpinLock + 3);
    if ( v65 )
    {
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v108 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v68 = *((_QWORD *)SpinLock + 2);
          v69 = v68;
          v70 = SpinLock[29] & 0x10;
          if ( v70 )
            v71 = 23;
          else
            v71 = *(_WORD *)(v68 + 24);
          if ( !v70 )
          {
            v69 = *((_QWORD *)SpinLock + 2);
            v89 = *(unsigned __int16 *)(v68 + 24);
          }
          LOBYTE(v70) = v70 != 0;
          v72 = v70;
          v73 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(v69 + 24),
                  v70,
                  1,
                  *(_QWORD *)(v65 + 16),
                  *(_DWORD *)(v65 + 8),
                  *((_WORD *)SpinLock + 57));
          v74 = *((_QWORD *)SpinLock + 91);
          v75 = v73;
          v107 = SpinLock;
          v108 = 0LL;
          v76 = PsGetProcessStartKey(v74);
          v77 = SOCKADDR_SIZE(v71);
          LOBYTE(v78) = v72;
          v79 = v77;
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 2),
            v78,
            **((_QWORD **)SpinLock + 3),
            *((unsigned __int16 *)SpinLock + 56));
          v80 = SOCKADDR_SIZE(v89);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILURE,
            (unsigned int)&v107,
            v80,
            v81,
            v79,
            v75,
            v18,
            0,
            0,
            (char)SpinLock,
            v76);
          v5 = v88;
        }
      }
    }
    else if ( dword_1C01FECA4 == 1
           && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
           && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v66 = *((_QWORD *)SpinLock + 91);
      v112[1] = 0LL;
      v112[0] = SpinLock;
      v67 = PsGetProcessStartKey(v66);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
        (unsigned int)v112,
        0,
        0LL,
        0,
        0LL,
        v18,
        0,
        0,
        (char)SpinLock,
        v67);
    }
  }
  if ( v5 < 0 )
  {
    v23 = v5;
  }
  else
  {
    TcpTraceConnectionEstablishment((__int64)SpinLock, 0x60Cu);
    v23 = v18;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v24 = SpinLock[173] ^ (SpinLock[173] ^ (v86 << 11)) & 0x800;
  v25 = (SpinLock[171] & 2) == 0;
  SpinLock[173] = v24;
  if ( v25 || (v24 & 0x40) == 0 || v23 < 0 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  else
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  v26 = v100;
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64 (__fastcall **)()))v100)(
    *(_QWORD *)(v100 + 8),
    (unsigned int)v23,
    SpinLock,
    TcpTlProviderConnectDispatch);
  v27 = *((_WORD *)SpinLock + 61);
  if ( (v27 & 0x600) != 0 )
  {
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0206D42 & 4) != 0 )
    {
      v25 = (v27 & 0x200) == 0;
      v113[1] = 0LL;
      v82 = L"normal-deferred";
      v113[0] = SpinLock;
      if ( v25 )
        v82 = L"inspect-deferred";
      McTemplateK0pzqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SEND_COMPLETE,
        (unsigned int)v113,
        (_DWORD)SpinLock,
        (__int64)v82,
        *(_DWORD *)(v26 + 304),
        0);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v26 + 248))(
      *(_QWORD *)(v26 + 256),
      (unsigned int)v23,
      *(_QWORD *)(v26 + 304));
  }
  FsbFree(v26);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v5 >= 0 )
  {
    *((_WORD *)SpinLock + 60) &= ~1u;
    TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[29] & 4) != 0 && (*((_BYTE *)SpinLock + 690) & 2) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
  if ( v18 < 0 && (SpinLock[30] & 2) == 0 )
  {
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v83 = *((_QWORD *)SpinLock + 2);
      v114[1] = 0LL;
      v114[0] = SpinLock;
      LODWORD(v84) = *(unsigned __int16 *)(v83 + 24);
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
        (unsigned int)v114,
        (_DWORD)SpinLock,
        v18,
        v84);
    }
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
