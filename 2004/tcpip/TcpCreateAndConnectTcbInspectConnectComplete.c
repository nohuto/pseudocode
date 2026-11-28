/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C000E510
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C000BF34 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000412C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FA8E4 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FD938 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2p_EtwWriteTransfer @ 0x1C0101300 (McTemplateK0qbr0qbr2p_EtwWriteTransfer.c)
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
  int v23; // edx
  KSPIN_LOCK v24; // rax
  ADDRESS_FAMILY v25; // r12
  KSPIN_LOCK v26; // r10
  ADDRESS_FAMILY v27; // bx
  int v28; // ecx
  KSPIN_LOCK v29; // rdx
  bool v30; // si
  int v31; // eax
  __int64 v32; // r9
  __int64 v33; // rax
  _QWORD *v34; // rdi
  __int64 v35; // r14
  UCHAR v36; // al
  __int64 v37; // rdx
  int v38; // ebx
  UCHAR v39; // al
  __int64 v40; // rdx
  KSPIN_LOCK v41; // rcx
  char v42; // dl
  KSPIN_LOCK v43; // rcx
  unsigned int v44; // edx
  char v45; // r8
  unsigned int v46; // r8d
  _QWORD *v47; // r9
  _QWORD *i; // rdx
  _QWORD *v49; // rcx
  PKSPIN_LOCK v50; // r15
  __int64 v51; // rax
  PKSPIN_LOCK *v52; // rcx
  unsigned __int64 MicrosecondCount; // rax
  int v54; // r9d
  unsigned __int64 v55; // r8
  _OWORD *ErrorLogEntry; // rax
  KSPIN_LOCK *v57; // [rsp+50h] [rbp-29h] BYREF
  __int64 v58; // [rsp+58h] [rbp-21h]
  KSPIN_LOCK *v59; // [rsp+60h] [rbp-19h] BYREF
  __int64 v60; // [rsp+68h] [rbp-11h]
  __int128 v61; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v62[2]; // [rsp+80h] [rbp+7h] BYREF

  if ( dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
  {
    v62[1] = 0LL;
    v62[0] = SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_INSPECT_CONNECT_COMPLETE_EVENT,
      (unsigned int)v62,
      (_DWORD)SpinLock,
      a2,
      0);
  }
  if ( a2 < 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpShutdownTcb(SpinLock);
    KeReleaseSpinLock(SpinLock, v4);
    TcpCloseTcb(SpinLock);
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
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v58 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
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
        v58 = 0LL;
        v16 = (_QWORD *)SpinLock[3];
        v17 = v15;
        v57 = SpinLock;
        v18 = SOCKADDR_SIZE(v11);
        LOBYTE(v19) = v14;
        v20 = v18;
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v19, *v16, *((unsigned __int16 *)SpinLock + 56));
        v21 = SOCKADDR_SIZE(v9);
        McTemplateK0qbr0qbr2p_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_SKIP_RATE_LIMIT,
          (unsigned int)&v57,
          v21,
          v22,
          v20,
          v17,
          (char)v16);
      }
    }
LABEL_29:
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
LABEL_7:
    TcpCreateAndConnectTcbRateLimitComplete(SpinLock);
    return;
  }
  v23 = TcpCreateAndConnectTcbRateLimitDepth;
  if ( (unsigned int)TcpCreateAndConnectTcbRateLimitDepth <= 0xA )
  {
    *(_BYTE *)(v6 + 40) = v8 | 0x20;
    v24 = SpinLock[71];
    TcpCreateAndConnectTcbRateLimitDepth = v23 + 1;
    *(_BYTE *)(v24 + 83) = 1;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v60 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v25 = 23;
        v26 = SpinLock[2];
        v27 = 23;
        v28 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v28 )
        {
          v27 = *(_WORD *)(v26 + 24);
          v25 = v27;
        }
        v29 = SpinLock[3];
        v30 = v28 != 0;
        v31 = *(_DWORD *)(v29 + 8);
        v32 = *(_QWORD *)(v29 + 16);
        LOBYTE(v29) = v28 != 0;
        v33 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v26 + 24),
                v29,
                1,
                v32,
                v31,
                *((_WORD *)SpinLock + 57));
        v60 = 0LL;
        v34 = (_QWORD *)SpinLock[3];
        v35 = v33;
        v59 = SpinLock;
        v36 = SOCKADDR_SIZE(v27);
        LOBYTE(v37) = v30;
        v38 = v36;
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v37, *v34, *((unsigned __int16 *)SpinLock + 56));
        v39 = SOCKADDR_SIZE(v25);
        McTemplateK0qbr0qbr2p_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_PASS_RATE_LIMIT,
          (unsigned int)&v59,
          v39,
          v40,
          v38,
          v35,
          (char)v34);
      }
    }
    goto LABEL_29;
  }
  v41 = SpinLock[3];
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
  {
    v41 = SpinLock[3];
    v61 = 0LL;
    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v61 = (unsigned __int64)SpinLock;
      McTemplateK0qqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SECURITY_RATE_LIMIT,
        (unsigned int)&v61,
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
  v43 = SpinLock[91];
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
  v51 = TcpCreateAndConnectTcbRateLimitProcessQueue + 16LL * v46;
  v52 = *(PKSPIN_LOCK **)(v51 + 8);
  if ( *v52 != (PKSPIN_LOCK)v51 )
    __fastfail(3u);
  *v50 = v51;
  v50[1] = (KSPIN_LOCK)v52;
  *v52 = v50;
  *(_QWORD *)(v51 + 8) = v50;
  if ( DWORD2(SecurityRod) != 1 )
    goto LABEL_54;
  ++HIDWORD(SecurityRod);
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  v54 = 2073600000;
  v55 = MicrosecondCount / 0x3E8;
  if ( 2073600000 >> TcpCreateAndConnectTcbRateLimitLogs >= 120000 )
    v54 = 120000 << TcpCreateAndConnectTcbRateLimitLogs;
  if ( TcpCreateAndConnectTcbRateLimitLogTickCount
    && (int)v55 - TcpCreateAndConnectTcbRateLimitLogTickCount >= 0
    && (int)v55 - TcpCreateAndConnectTcbRateLimitLogTickCount - v54 < 0 )
  {
LABEL_54:
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
  }
  else
  {
    TcpCreateAndConnectTcbRateLimitLogTickCount = MicrosecondCount / 0x3E8;
    ++TcpCreateAndConnectTcbRateLimitLogs;
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    if ( ErrorLogEntry )
    {
      *ErrorLogEntry = 0LL;
      ErrorLogEntry[1] = 0LL;
      ErrorLogEntry[2] = 0LL;
      *((_DWORD *)ErrorLogEntry + 3) = -2147479422;
      IoWriteErrorLogEntry(ErrorLogEntry);
    }
  }
}
