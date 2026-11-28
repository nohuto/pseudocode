/*
 * XREFs of IppTraceAddressChangeNotificationEvent @ 0x1C007D7E0
 * Callers:
 *     IppNotifyAddressChange @ 0x1C007D730 (IppNotifyAddressChange.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qbqqsq @ 0x1C015CC24 (McTemplateK0qbqqsq.c)
 */

void __fastcall IppTraceAddressChangeNotificationEvent(__int64 a1, char a2)
{
  _DWORD *v3; // rbx
  __int16 v4; // di
  UCHAR v5; // al
  __int64 v6; // rdx
  _DWORD *v7; // r8
  _BYTE v8[128]; // [rsp+50h] [rbp-98h] BYREF

  if ( (dword_1C01E9F18 & 0x800000) != 0 )
  {
    v3 = *(_DWORD **)(a1 + 8);
    v4 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 28LL);
    INETADDR_SETSOCKADDR(v4, (__int64)v8, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v5 = SOCKADDR_SIZE(v4);
      McTemplateK0qbqqsq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v6,
        (_DWORD)v7,
        v5,
        (__int64)v8,
        v3[2],
        *v7,
        *(_QWORD *)(v6 + 8),
        a2);
    }
  }
}
