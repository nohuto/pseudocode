/*
 * XREFs of IppTraceDadStateChangeEvent @ 0x1C00E18A0
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C006E6D0 (IppHandleAddressLifetimeTimeout.c)
 *     IppRestartDad @ 0x1C00A3A38 (IppRestartDad.c)
 *     IppDadComplete @ 0x1C00A58E0 (IppDadComplete.c)
 *     IppDadFailed @ 0x1C0184A74 (IppDadFailed.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qqqqq @ 0x1C0185F08 (McTemplateK0qbr0qqqqq.c)
 */

void __fastcall IppTraceDadStateChangeEvent(__int64 a1, char a2, char a3, char a4)
{
  __int16 v7; // di
  UCHAR v8; // al
  _DWORD *v9; // rdx
  __int64 v10; // r8
  _BYTE v11[128]; // [rsp+50h] [rbp-A8h] BYREF

  if ( (byte_1C0206F34 & 2) != 0 )
  {
    v7 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    INETADDR_SETSOCKADDR(v7, (__int64)v11, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F34 & 2) != 0 )
    {
      v8 = SOCKADDR_SIZE(v7);
      McTemplateK0qbr0qqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (_DWORD)v9,
        v10,
        v8,
        (__int64)v11,
        *(_DWORD *)(v10 + 8),
        *v9,
        a2,
        a3,
        a4);
    }
  }
}
