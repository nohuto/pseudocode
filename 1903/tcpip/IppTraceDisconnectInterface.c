/*
 * XREFs of IppTraceDisconnectInterface @ 0x1C017A6A4
 * Callers:
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0177F40 (IpSetAllDisconnectInterfaceParameters.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qbr0qqqq @ 0x1C017AB4C (McTemplateK0qbr0qqqq.c)
 */

void __fastcall IppTraceDisconnectInterface(__int64 a1)
{
  __int16 v2; // bp
  UCHAR v3; // al
  _DWORD *v4; // r10
  __int64 v5; // r11
  int v6; // edx
  int v7; // r8d
  _BYTE v8[128]; // [rsp+50h] [rbp-98h] BYREF

  if ( (byte_1C020AC98 & 4) != 0 )
  {
    memset(v8, 0, sizeof(v8));
    v2 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    INETADDR_SETSOCKADDR(v2, (__int64)v8, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC98 & 4) != 0 )
    {
      v3 = SOCKADDR_SIZE(v2);
      McTemplateK0qbr0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v6,
        v7,
        v3,
        (__int64)v8,
        *(_DWORD *)(v5 + 8),
        *v4,
        v7,
        v6);
    }
  }
}
