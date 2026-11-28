/*
 * XREFs of TcpLogPacketDiscard @ 0x1C00A2844
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x1C00A0514 (TcpTimeWaitTcbReceive.c)
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     TcpDiscardReceive @ 0x1C014AB74 (TcpDiscardReceive.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qqqbr2qbr4qq @ 0x1C0133698 (McTemplateK0qqqbr2qbr4qq.c)
 */

__int64 __fastcall TcpLogPacketDiscard(__int16 a1, __int64 a2, char a3)
{
  __int16 *v3; // rsi
  __int64 result; // rax
  __int64 v8; // rcx
  int v9; // r9d
  __int128 *v10; // r8
  __int16 v11; // cx
  __int16 v12; // cx
  UCHAR v13; // al
  int v14; // r8d
  _BYTE v15[128]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v16[128]; // [rsp+E0h] [rbp-A8h] BYREF

  v3 = *(__int16 **)(a2 + 72);
  memset(v16, 0, sizeof(v16));
  result = (__int64)memset(v15, 0, sizeof(v15));
  if ( (byte_1C020ACB6 & 2) != 0 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
    v9 = *(_DWORD *)(v8 + 8);
    v10 = *(__int128 **)v8;
    if ( a1 == 23 )
      v11 = 23;
    else
      v11 = a1;
    INETADDR_SETSOCKADDR(v11, (__int64)v16, v10, v9, v3[1]);
    if ( a1 == 23 )
      v12 = 23;
    else
      v12 = a1;
    result = INETADDR_SETSOCKADDR(v12, (__int64)v15, *(__int128 **)(a2 + 24), *(_DWORD *)(a2 + 20), *v3);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 2) != 0 )
    {
      v13 = SOCKADDR_SIZE(a1);
      return McTemplateK0qqqbr2qbr4qq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               v13,
               v14,
               6,
               a1,
               v13,
               (__int64)v16,
               v13,
               (__int64)v15,
               a3,
               1);
    }
  }
  return result;
}
