/*
 * XREFs of IppTraceAddressChangeNotificationEvent @ 0x1C0095AC0
 * Callers:
 *     IppNotifyAddressChange @ 0x1C00959AC (IppNotifyAddressChange.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qbr0qqsq @ 0x1C0187CC4 (McTemplateK0qbr0qqsq.c)
 */

__int64 __fastcall IppTraceAddressChangeNotificationEvent(__int64 a1, char a2)
{
  __int64 result; // rax
  __int16 v5; // di
  __int64 v6; // rdx
  _DWORD *v7; // r8
  __int64 v8; // r10
  __int64 v9[16]; // [rsp+50h] [rbp-98h] BYREF

  result = (__int64)memset(v9, 0, sizeof(v9));
  if ( (byte_1C020AC9A & 0x40) != 0 )
  {
    v5 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v5, (__int64)v9, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9A & 0x40) != 0 )
    {
      SOCKADDR_SIZE(v5);
      return McTemplateK0qbr0qqsq(
               (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
               (__int64)v9,
               *(_DWORD *)(v8 + 8),
               *v7,
               *(_QWORD *)(v6 + 8),
               a2);
    }
  }
  return result;
}
