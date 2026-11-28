/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C005BCC0
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C005AC44 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005C3D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     McTemplateK0qbr0qbr2p @ 0x1C0137130 (McTemplateK0qbr0qbr2p.c)
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
 */

void __fastcall TcpCreateAndConnectTcbInspectConnectComplete(KSPIN_LOCK *SpinLock, int a2)
{
  KIRQL v4; // bl
  KIRQL v5; // al
  KSPIN_LOCK v6; // r8
  KIRQL v7; // r13
  char v8; // cl
  ADDRESS_FAMILY v9; // r12
  KSPIN_LOCK v10; // r10
  ADDRESS_FAMILY v11; // bx
  int v12; // ecx
  int v13; // edx
  bool v14; // si
  __int64 v15; // rax
  _QWORD *v16; // rdi
  __int64 v17; // r14
  UCHAR v18; // al
  __int64 v19; // rdx
  int v20; // ebx
  UCHAR v21; // al
  __int64 v22; // rdx
  KSPIN_LOCK v23; // rdx
  bool v24; // si
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // rax
  _QWORD *v28; // rdi
  __int64 v29; // r14
  UCHAR v30; // al
  __int64 v31; // rdx
  int v32; // ebx
  UCHAR v33; // al
  __int64 v34; // rdx
  int v35; // edx
  KSPIN_LOCK v36; // rax
  ADDRESS_FAMILY v37; // r12
  KSPIN_LOCK v38; // r10
  ADDRESS_FAMILY v39; // bx
  int v40; // ecx
  KSPIN_LOCK v41; // rcx
  char v42; // dl
  KSPIN_LOCK v43; // rcx
  unsigned int v44; // edx
  char v45; // r8
  __int64 v46; // r8
  _QWORD *v47; // r9
  _QWORD *i; // rdx
  _QWORD *v49; // rcx
  PKSPIN_LOCK v50; // r15
  __int64 v51; // rax
  PKSPIN_LOCK *v52; // rcx
  unsigned __int64 MicrosecondCount; // rax
  int v54; // r9d
  unsigned __int64 v55; // r8
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v57; // rbx
  _QWORD v58[2]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v59[2]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v60[2]; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v61[2]; // [rsp+80h] [rbp+7h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
  {
    v58[1] = 0LL;
    v58[0] = SpinLock;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_INSPECT_CONNECT_COMPLETE_EVENT,
      (unsigned int)v58,
      (_DWORD)SpinLock,
      a2,
      0);
  }
  if ( a2 < 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpShutdownTcb((unsigned __int16 *)SpinLock, a2, 0);
    KeReleaseSpinLock(SpinLock, v4);
    TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    return;
  }
  if ( !TcpEnableConnectionRateLimiting || (*((_DWORD *)SpinLock + 173) & 0x40) != 0 )
    goto LABEL_7;
  v5 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
  v6 = SpinLock[3];
  v7 = v5;
  v8 = *(_BYTE *)(v6 + 40);
  if ( (v8 & 0x20) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v9 = 23;
      v10 = SpinLock[2];
      v11 = 23;
      v12 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( !v12 )
      {
        v11 = *(_WORD *)(v10 + 24);
        v9 = v11;
      }
      v13 = *((unsigned __int16 *)SpinLock + 57);
      v14 = v12 != 0;
      LOBYTE(v13) = v12 != 0;
      v15 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v10 + 24),
              v13,
              1,
              *(_QWORD *)(v6 + 16),
              *(_DWORD *)(v6 + 8),
              *((_WORD *)SpinLock + 57));
      v16 = (_QWORD *)SpinLock[3];
      v17 = v15;
      v59[0] = SpinLock;
      v59[1] = 0LL;
      v18 = SOCKADDR_SIZE(v11);
      LOBYTE(v19) = v14;
      v20 = v18;
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v19, *v16, *((unsigned __int16 *)SpinLock + 56));
      v21 = SOCKADDR_SIZE(v9);
      McTemplateK0qbr0qbr2p(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_SKIP_RATE_LIMIT,
        (unsigned int)v59,
        v21,
        v22,
        v20,
        v17,
        (char)v16);
    }
LABEL_22:
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
LABEL_7:
    TcpCreateAndConnectTcbRateLimitComplete(SpinLock);
    return;
  }
  v35 = TcpCreateAndConnectTcbRateLimitDepth;
  if ( (unsigned int)TcpCreateAndConnectTcbRateLimitDepth <= 0xA )
  {
    *(_BYTE *)(v6 + 40) = v8 | 0x20;
    v36 = SpinLock[71];
    TcpCreateAndConnectTcbRateLimitDepth = v35 + 1;
    *(_BYTE *)(v36 + 83) = 1;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v37 = 23;
      v38 = SpinLock[2];
      v39 = 23;
      v40 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( !v40 )
      {
        v39 = *(_WORD *)(v38 + 24);
        v37 = v39;
      }
      v23 = SpinLock[3];
      v24 = v40 != 0;
      v25 = *(_DWORD *)(v23 + 8);
      v26 = *(_QWORD *)(v23 + 16);
      LOBYTE(v23) = v40 != 0;
      v27 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v38 + 24),
              v23,
              1,
              v26,
              v25,
              *((_WORD *)SpinLock + 57));
      v28 = (_QWORD *)SpinLock[3];
      v29 = v27;
      v60[0] = SpinLock;
      v60[1] = 0LL;
      v30 = SOCKADDR_SIZE(v39);
      LOBYTE(v31) = v24;
      v32 = v30;
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v31, *v28, *((unsigned __int16 *)SpinLock + 56));
      v33 = SOCKADDR_SIZE(v37);
      McTemplateK0qbr0qbr2p(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_PASS_RATE_LIMIT,
        (unsigned int)v60,
        v33,
        v34,
        v32,
        v29,
        (char)v28);
    }
    goto LABEL_22;
  }
  v41 = SpinLock[3];
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
  {
    v41 = SpinLock[3];
    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v61[1] = 0LL;
      v61[0] = SpinLock;
      McTemplateK0qqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SECURITY_RATE_LIMIT,
        (unsigned int)v61,
        0,
        0,
        SBYTE8(SecurityRod),
        0,
        0,
        TcpCreateAndConnectTcbRateLimitDepth);
      v41 = SpinLock[3];
    }
  }
  v42 = 0;
  while ( v41 )
  {
    v42 ^= v41;
    v41 >>= 8;
  }
  v43 = SpinLock[89];
  v44 = v42 & 0x3F;
  v45 = 0;
  while ( v43 )
  {
    v45 ^= v43;
    v43 >>= 8;
  }
  ++DWORD2(SecurityRod);
  v46 = v45 & 0x3F;
  v47 = (char *)TcpCreateAndConnectTcbRateLimitPathQueue + 16 * v44;
  for ( i = (_QWORD *)*v47; i != v47; i = (_QWORD *)*i )
  {
    if ( *(i - 8) == SpinLock[3] )
      break;
  }
  v49 = (_QWORD *)i[1];
  *v49 = SpinLock + 11;
  i[1] = SpinLock + 11;
  SpinLock[11] = (KSPIN_LOCK)i;
  SpinLock[12] = (KSPIN_LOCK)v49;
  v50 = SpinLock + 22;
  v51 = TcpCreateAndConnectTcbRateLimitProcessQueue + 16LL * (unsigned int)v46;
  v52 = *(PKSPIN_LOCK **)(v51 + 8);
  if ( *v52 != (PKSPIN_LOCK)v51 )
    __fastfail(3u);
  *v50 = v51;
  v50[1] = (KSPIN_LOCK)v52;
  *v52 = v50;
  *(_QWORD *)(v51 + 8) = v50;
  if ( DWORD2(SecurityRod) != 1 )
    goto LABEL_52;
  ++HIDWORD(SecurityRod);
  LODWORD(v52) = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(v52, 0LL, v46, v47);
  v54 = 2073600000;
  v55 = MicrosecondCount / 0x3E8;
  if ( 2073600000 >> TcpCreateAndConnectTcbRateLimitLogs >= 120000 )
    v54 = 120000 << TcpCreateAndConnectTcbRateLimitLogs;
  if ( !TcpCreateAndConnectTcbRateLimitLogTickCount
    || (int)v55 - TcpCreateAndConnectTcbRateLimitLogTickCount < 0
    || (int)v55 - TcpCreateAndConnectTcbRateLimitLogTickCount - v54 >= 0 )
  {
    TcpCreateAndConnectTcbRateLimitLogTickCount = MicrosecondCount / 0x3E8;
    ++TcpCreateAndConnectTcbRateLimitLogs;
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    v57 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      memset(ErrorLogEntry, 0, 0x30uLL);
      v57[3] = -2147479422;
      IoWriteErrorLogEntry(v57);
    }
  }
  else
  {
LABEL_52:
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
  }
}
