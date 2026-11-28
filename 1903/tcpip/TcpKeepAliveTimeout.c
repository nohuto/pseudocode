/*
 * XREFs of TcpKeepAliveTimeout @ 0x1C0040768
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C005A540 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C0055868 (TcpTcbDelay.c)
 *     TcpAbortTcbDelivery @ 0x1C006237C (TcpAbortTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 */

char __fastcall TcpKeepAliveTimeout(unsigned __int16 *SpinLock)
{
  unsigned __int8 v1; // dl
  bool v3; // zf
  unsigned __int8 v4; // cl
  unsigned __int8 v5; // al
  __int64 v6; // rdx
  int v7; // ecx
  ADDRESS_FAMILY v9; // r14
  KSPIN_LOCK v10; // rcx
  ADDRESS_FAMILY v11; // di
  int v12; // r10d
  KSPIN_LOCK v13; // rdx
  bool v14; // bl
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rsi
  UCHAR v19; // al
  __int64 v20; // rdx
  int v21; // edi
  UCHAR v22; // al
  __int64 v23; // rdx
  unsigned __int16 *v24; // [rsp+60h] [rbp-38h] BYREF
  __int64 v25; // [rsp+68h] [rbp-30h]

  v1 = *((_BYTE *)SpinLock + 594);
  if ( v1 >= *((_BYTE *)SpinLock + 631) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0) )
    {
      v24 = 0LL;
      v25 = 0LL;
      if ( (byte_1C020AC91 & 2) != 0 )
      {
        v9 = 23;
        v10 = *((_QWORD *)SpinLock + 2);
        v11 = 23;
        v12 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v12 )
        {
          v11 = *(_WORD *)(v10 + 24);
          v10 = *((_QWORD *)SpinLock + 2);
          v9 = *(_WORD *)(v10 + 24);
        }
        v13 = *((_QWORD *)SpinLock + 3);
        v14 = v12 != 0;
        v15 = *(_DWORD *)(v13 + 8);
        v16 = *(_QWORD *)(v13 + 16);
        LOBYTE(v13) = v12 != 0;
        v17 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v10 + 24), v13, 1, v16, v15, SpinLock[57]);
        v25 = 0LL;
        v18 = v17;
        v24 = SpinLock;
        v19 = SOCKADDR_SIZE(v11);
        LOBYTE(v20) = v14;
        v21 = v19;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v20,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v22 = SOCKADDR_SIZE(v9);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_KEEPALIVE_TIMEOUT,
          (unsigned int)&v24,
          v22,
          v23,
          v21,
          v18,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    *((_DWORD *)SpinLock + 29) |= 0x400u;
    TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
    return 0;
  }
  else
  {
    v3 = v1 == 0xFF;
    *((_BYTE *)SpinLock + 594) = v1 + 1;
    v4 = v1 + 1;
    v5 = v1;
    v6 = *((unsigned int *)SpinLock + 161);
    if ( v3 )
      v4 = v5;
    *((_BYTE *)SpinLock + 594) = v4;
    v7 = *((_DWORD *)SpinLock + 29) | 0x8000;
    *((_DWORD *)SpinLock + 29) = v7;
    if ( (v6 & 0x40) == 0 )
      *((_DWORD *)SpinLock + 29) = v7 | 0x40000;
    LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
    TcpTcbDelay(SpinLock, v6);
    return 1;
  }
}
