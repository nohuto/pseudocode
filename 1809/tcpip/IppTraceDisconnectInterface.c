/*
 * XREFs of IppTraceDisconnectInterface @ 0x1C0178A24
 * Callers:
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0176540 (IpSetAllDisconnectInterfaceParameters.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qqqq @ 0x1C0178E6C (McTemplateK0qbr0qqqq.c)
 */

void __fastcall IppTraceDisconnectInterface(__int64 a1)
{
  __int16 v1; // bp
  UCHAR v2; // al
  _DWORD *v3; // r10
  __int64 v4; // r11
  int v5; // edx
  int v6; // r8d
  _BYTE v7[128]; // [rsp+50h] [rbp-98h] BYREF

  if ( (byte_1C0206F38 & 4) != 0 )
  {
    v1 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    INETADDR_SETSOCKADDR(v1, (__int64)v7, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F38 & 4) != 0 )
    {
      v2 = SOCKADDR_SIZE(v1);
      McTemplateK0qbr0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v5,
        v6,
        v2,
        (__int64)v7,
        *(_DWORD *)(v4 + 8),
        *v3,
        v6,
        v5);
    }
  }
}
