/*
 * XREFs of TcpLogPacketDiscard @ 0x1C009B754
 * Callers:
 *     TcpListenerReceive @ 0x1C0011B40 (TcpListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C009B590 (TcpTimeWaitTcbReceive.c)
 *     TcpDiscardReceive @ 0x1C0114648 (TcpDiscardReceive.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C00F0F5C (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpLogPacketDiscard(__int16 a1, __int64 a2, char a3)
{
  __int16 *v3; // rsi
  __int64 result; // rax
  __int64 v8; // rcx
  int v9; // r9d
  __int128 *v10; // r8
  __int16 v11; // cx
  __int16 v12; // r11
  __int16 v13; // cx
  UCHAR v14; // al
  int v15; // r8d
  _BYTE v16[128]; // [rsp+60h] [rbp-118h] BYREF
  _BYTE v17[128]; // [rsp+E0h] [rbp-98h] BYREF

  v3 = *(__int16 **)(a2 + 72);
  memset(v17, 0, sizeof(v17));
  result = (__int64)memset(v16, 0, sizeof(v16));
  if ( (byte_1C0206D46 & 2) != 0 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
    v9 = *(_DWORD *)(v8 + 8);
    v10 = *(__int128 **)v8;
    if ( a1 == 23 )
      v11 = 23;
    else
      v11 = a1;
    INETADDR_SETSOCKADDR(v11, (__int64)v17, v10, v9, v3[1]);
    if ( a1 == v12 )
      v13 = v12;
    else
      v13 = a1;
    result = INETADDR_SETSOCKADDR(v13, (__int64)v16, *(__int128 **)(a2 + 24), *(_DWORD *)(a2 + 20), *v3);
    if ( dword_1C01FECA4 == 1 )
    {
      v14 = SOCKADDR_SIZE(a1);
      return McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               v14,
               v15,
               6,
               a1,
               v14,
               (__int64)v17,
               v14,
               (__int64)v16,
               a3,
               1);
    }
  }
  return result;
}
