/*
 * XREFs of TcpKeepAliveTimeout @ 0x1C006A1C8
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C001A1B0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 */

char __fastcall TcpKeepAliveTimeout(__int64 a1)
{
  unsigned __int8 v1; // dl
  bool v3; // zf
  unsigned __int8 v4; // cl
  unsigned __int8 v5; // al
  int v6; // edx
  int v7; // ecx
  ADDRESS_FAMILY v9; // r14
  int v10; // ebp
  ADDRESS_FAMILY v11; // bx
  __int64 v12; // rdi
  UCHAR v13; // al
  __int64 v14; // rdx
  int v15; // ebx
  UCHAR v16; // al
  __int64 v17; // rdx
  _QWORD v18[2]; // [rsp+60h] [rbp-38h] BYREF

  v1 = *(_BYTE *)(a1 + 570);
  if ( v1 >= *(_BYTE *)(a1 + 607) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v9 = 23;
      v10 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      v11 = 23;
      if ( !v10 )
      {
        v11 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v9 = v11;
      }
      v12 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v18[0] = a1;
      v18[1] = 0LL;
      v13 = SOCKADDR_SIZE(v11);
      LOBYTE(v14) = v10;
      v15 = v13;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v14,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v16 = SOCKADDR_SIZE(v9);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_KEEPALIVE_TIMEOUT,
        (unsigned int)v18,
        v16,
        v17,
        v15,
        v12,
        0,
        0,
        0,
        a1);
    }
    *(_DWORD *)(a1 + 116) |= 0x400u;
    TcpAbortTcbDelivery(a1, -1073741643);
    return 0;
  }
  else
  {
    v3 = v1 == 0xFF;
    *(_BYTE *)(a1 + 570) = v1 + 1;
    v4 = v1 + 1;
    v5 = v1;
    v6 = *(_DWORD *)(a1 + 620);
    if ( v3 )
      v4 = v5;
    *(_BYTE *)(a1 + 570) = v4;
    v7 = *(_DWORD *)(a1 + 116) | 0x20000;
    *(_DWORD *)(a1 + 116) = v7;
    if ( (v6 & 0x80u) == 0 )
      *(_DWORD *)(a1 + 116) = v7 | 0x100000;
    TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
    return 1;
  }
}
