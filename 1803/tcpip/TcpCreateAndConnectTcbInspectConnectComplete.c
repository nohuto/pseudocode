/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0062D60
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 * Callees:
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C005D3EC (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0063248 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     OlmNotifyTerminate @ 0x1C0094374 (OlmNotifyTerminate.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     McTemplateK0qbqbp @ 0x1C00F1E24 (McTemplateK0qbqbp.c)
 *     McTemplateK0qqqqqq @ 0x1C00F21B4 (McTemplateK0qqqqqq.c)
 */

void __fastcall TcpCreateAndConnectTcbInspectConnectComplete(KSPIN_LOCK *SpinLock, int a2)
{
  KIRQL v4; // bl
  __int64 v5; // rdx
  KIRQL v6; // bl
  KIRQL v7; // al
  KSPIN_LOCK v8; // r8
  KIRQL v9; // r13
  char v10; // cl
  KSPIN_LOCK v11; // rax
  ADDRESS_FAMILY v12; // r12
  int v13; // r15d
  int v14; // ecx
  ADDRESS_FAMILY v15; // bx
  __int64 v16; // rax
  _QWORD *v17; // rdi
  __int64 v18; // rsi
  UCHAR v19; // al
  __int64 v20; // rdx
  int v21; // ebx
  UCHAR v22; // al
  __int64 v23; // rdx
  __int64 v24; // rax
  _QWORD *v25; // rdi
  __int64 v26; // rsi
  UCHAR v27; // al
  __int64 v28; // rdx
  int v29; // ebx
  UCHAR v30; // al
  __int64 v31; // rdx
  int v32; // edx
  KSPIN_LOCK v33; // rax
  KSPIN_LOCK v34; // rax
  ADDRESS_FAMILY v35; // r12
  int v36; // r15d
  int v37; // ecx
  ADDRESS_FAMILY v38; // bx
  KSPIN_LOCK v39; // rcx
  char v40; // dl
  KSPIN_LOCK v41; // rcx
  unsigned int v42; // edx
  char v43; // r8
  unsigned int v44; // r8d
  _QWORD *v45; // r9
  _QWORD *i; // rdx
  _QWORD *v47; // rcx
  PKSPIN_LOCK v48; // r14
  __int64 v49; // rax
  PKSPIN_LOCK *v50; // rcx
  unsigned __int64 MicrosecondCount; // rax
  int v52; // r9d
  unsigned __int64 v53; // r8
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v55; // rbx
  _QWORD v56[2]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v57[2]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v58[2]; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v59[2]; // [rsp+80h] [rbp+7h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
  {
    v56[1] = 0LL;
    v56[0] = SpinLock;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_INSPECT_CONNECT_COMPLETE_EVENT,
      (unsigned int)v56,
      (_DWORD)SpinLock,
      a2,
      0);
  }
  if ( a2 < 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpShutdownTcb(SpinLock);
    KeReleaseSpinLock(SpinLock, v4);
    LOBYTE(v5) = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v6 = v5;
    if ( !(unsigned int)OlmNotifyTerminate(SpinLock, v5) )
      TcpCloseTcbOlmNotifyTerminateComplete(SpinLock, v6);
  }
  else
  {
    if ( !TcpEnableConnectionRateLimiting || (*((_DWORD *)SpinLock + 155) & 0x80u) != 0 )
      goto LABEL_7;
    v7 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
    v8 = SpinLock[3];
    v9 = v7;
    v10 = *(_BYTE *)(v8 + 40);
    if ( (v10 & 0x20) != 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
      {
        v11 = SpinLock[2];
        v12 = 23;
        v13 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
        if ( v13 )
        {
          v14 = *(unsigned __int16 *)(v11 + 24);
          v15 = 23;
        }
        else
        {
          v15 = *(_WORD *)(v11 + 24);
          v14 = v15;
        }
        if ( !v13 )
        {
          v14 = *(unsigned __int16 *)(v11 + 24);
          v12 = *(_WORD *)(v11 + 24);
        }
        v16 = InetFormatSockAddrAtDispatchLevel(
                v14,
                ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
                1,
                *(_QWORD *)(v8 + 16),
                *(_DWORD *)(v8 + 8),
                *((_WORD *)SpinLock + 57));
        v17 = (_QWORD *)SpinLock[3];
        v18 = v16;
        v57[0] = SpinLock;
        v57[1] = 0LL;
        v19 = SOCKADDR_SIZE(v15);
        LOBYTE(v20) = v13;
        v21 = v19;
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v20, *v17, *((unsigned __int16 *)SpinLock + 56));
        v22 = SOCKADDR_SIZE(v12);
        McTemplateK0qbqbp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_SKIP_RATE_LIMIT,
          (unsigned int)v57,
          v22,
          v23,
          v21,
          v18,
          (char)v17);
      }
LABEL_26:
      KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v9);
LABEL_7:
      TcpCreateAndConnectTcbRateLimitComplete((int)SpinLock);
      return;
    }
    v32 = TcpCreateAndConnectTcbRateLimitDepth;
    if ( (unsigned int)TcpCreateAndConnectTcbRateLimitDepth <= 0xA )
    {
      *(_BYTE *)(v8 + 40) = v10 | 0x20;
      v33 = SpinLock[63];
      TcpCreateAndConnectTcbRateLimitDepth = v32 + 1;
      *(_BYTE *)(v33 + 83) = 1;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
      {
        v34 = SpinLock[2];
        v35 = 23;
        v36 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
        if ( v36 )
        {
          v37 = *(unsigned __int16 *)(v34 + 24);
          v38 = 23;
        }
        else
        {
          v38 = *(_WORD *)(v34 + 24);
          v37 = v38;
        }
        if ( !v36 )
        {
          v37 = *(unsigned __int16 *)(v34 + 24);
          v35 = *(_WORD *)(v34 + 24);
        }
        v24 = InetFormatSockAddrAtDispatchLevel(
                v37,
                ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
                1,
                *(_QWORD *)(SpinLock[3] + 16),
                *(_DWORD *)(SpinLock[3] + 8),
                *((_WORD *)SpinLock + 57));
        v25 = (_QWORD *)SpinLock[3];
        v26 = v24;
        v58[0] = SpinLock;
        v58[1] = 0LL;
        v27 = SOCKADDR_SIZE(v38);
        LOBYTE(v28) = v36;
        v29 = v27;
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v28, *v25, *((unsigned __int16 *)SpinLock + 56));
        v30 = SOCKADDR_SIZE(v35);
        McTemplateK0qbqbp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_PASS_RATE_LIMIT,
          (unsigned int)v58,
          v30,
          v31,
          v29,
          v26,
          (char)v25);
      }
      goto LABEL_26;
    }
    v39 = SpinLock[3];
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0) )
    {
      v39 = SpinLock[3];
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
      {
        v59[1] = 0LL;
        v59[0] = SpinLock;
        McTemplateK0qqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SECURITY_RATE_LIMIT,
          (unsigned int)v59,
          0,
          0,
          SBYTE8(SecurityRod),
          0,
          0,
          TcpCreateAndConnectTcbRateLimitDepth);
        v39 = SpinLock[3];
      }
    }
    v40 = 0;
    while ( v39 )
    {
      v40 ^= v39;
      v39 >>= 8;
    }
    v41 = SpinLock[80];
    v42 = v40 & 0x3F;
    v43 = 0;
    while ( v41 )
    {
      v43 ^= v41;
      v41 >>= 8;
    }
    ++DWORD2(SecurityRod);
    v44 = v43 & 0x3F;
    v45 = (char *)TcpCreateAndConnectTcbRateLimitPathQueue + 16 * v42;
    for ( i = (_QWORD *)*v45; i != v45; i = (_QWORD *)*i )
    {
      if ( *(i - 8) == SpinLock[3] )
        break;
    }
    v47 = (_QWORD *)i[1];
    *v47 = SpinLock + 11;
    i[1] = SpinLock + 11;
    SpinLock[11] = (KSPIN_LOCK)i;
    SpinLock[12] = (KSPIN_LOCK)v47;
    v48 = SpinLock + 22;
    v49 = TcpCreateAndConnectTcbRateLimitProcessQueue + 16LL * v44;
    v50 = *(PKSPIN_LOCK **)(v49 + 8);
    if ( *v50 != (PKSPIN_LOCK)v49 )
      __fastfail(3u);
    *v48 = v49;
    v48[1] = (KSPIN_LOCK)v50;
    *v50 = v48;
    *(_QWORD *)(v49 + 8) = v48;
    if ( DWORD2(SecurityRod) != 1 )
      goto LABEL_59;
    ++HIDWORD(SecurityRod);
    LODWORD(v50) = HIDWORD(KeGetPcr()[1].LockArray);
    MicrosecondCount = TcpQueryMicrosecondCount(v50, 0LL);
    v52 = 2073600000;
    v53 = MicrosecondCount / 0x3E8;
    if ( 2073600000 >> TcpCreateAndConnectTcbRateLimitLogs >= 120000 )
      v52 = 120000 << TcpCreateAndConnectTcbRateLimitLogs;
    if ( !TcpCreateAndConnectTcbRateLimitLogTickCount
      || (int)v53 - TcpCreateAndConnectTcbRateLimitLogTickCount < 0
      || (int)v53 - TcpCreateAndConnectTcbRateLimitLogTickCount - v52 >= 0 )
    {
      TcpCreateAndConnectTcbRateLimitLogTickCount = MicrosecondCount / 0x3E8;
      ++TcpCreateAndConnectTcbRateLimitLogs;
      KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v9);
      ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
      v55 = ErrorLogEntry;
      if ( ErrorLogEntry )
      {
        memset(ErrorLogEntry, 0, 0x30uLL);
        v55[3] = -2147479422;
        IoWriteErrorLogEntry(v55);
      }
    }
    else
    {
LABEL_59:
      KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v9);
    }
  }
}
