/*
 * XREFs of TcpLogPacketDiscard @ 0x1C00DF588
 * Callers:
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C0092D8C (TcpTimeWaitTcbReceive.c)
 *     TcpDiscardReceive @ 0x1C0149710 (TcpDiscardReceive.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qqqbr2qbr4qq @ 0x1C0131320 (McTemplateK0qqqbr2qbr4qq.c)
 */

void __fastcall TcpLogPacketDiscard(__int16 a1, __int64 a2, char a3)
{
  __int16 v5; // bx
  __int16 *v6; // rsi
  __int16 v7; // cx
  UCHAR v8; // al
  int v9; // r8d
  _BYTE v10[128]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v11[128]; // [rsp+E0h] [rbp-A8h] BYREF

  v5 = a1;
  if ( (byte_1C0206F36 & 2) != 0 )
  {
    v6 = *(__int16 **)(a2 + 72);
    if ( a1 == 23 )
      a1 = 23;
    INETADDR_SETSOCKADDR(
      a1,
      (__int64)v11,
      **(__int128 ***)(*(_QWORD *)(a2 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL) + 8LL),
      v6[1]);
    if ( v5 == 23 )
      v7 = 23;
    else
      v7 = v5;
    INETADDR_SETSOCKADDR(v7, (__int64)v10, *(__int128 **)(a2 + 24), *(_DWORD *)(a2 + 20), *v6);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 2) != 0 )
    {
      v8 = SOCKADDR_SIZE(v5);
      McTemplateK0qqqbr2qbr4qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v8,
        v9,
        6,
        v5,
        v8,
        (__int64)v11,
        v8,
        (__int64)v10,
        a3,
        1);
    }
  }
}
