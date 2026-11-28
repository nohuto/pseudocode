/*
 * XREFs of IppTraceAddressChangeNotificationEvent @ 0x1C00A5B24
 * Callers:
 *     IppNotifyAddressChange @ 0x1C00A5A24 (IppNotifyAddressChange.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qqsq @ 0x1C0185FD4 (McTemplateK0qbr0qqsq.c)
 */

__int64 __fastcall IppTraceAddressChangeNotificationEvent(__int64 a1, char a2)
{
  __int16 v3; // si
  __int64 result; // rax
  __int64 v5; // rdx
  _DWORD *v6; // r8
  __int64 v7; // r10
  __int64 v8[16]; // [rsp+50h] [rbp-98h] BYREF

  if ( (byte_1C0206F3A & 0x40) != 0 )
  {
    v3 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v3, (__int64)v8, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3A & 0x40) != 0 )
    {
      SOCKADDR_SIZE(v3);
      return McTemplateK0qbr0qqsq(
               (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
               (__int64)v8,
               *(_DWORD *)(v7 + 8),
               *v6,
               *(_QWORD *)(v5 + 8),
               a2);
    }
  }
  return result;
}
