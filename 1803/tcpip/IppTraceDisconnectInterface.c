/*
 * XREFs of IppTraceDisconnectInterface @ 0x1C014B4FC
 * Callers:
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C01472B0 (IpSetAllDisconnectInterfaceParameters.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qbqqqq @ 0x1C0107134 (McTemplateK0qbqqqq.c)
 */

NTSTATUS __fastcall IppTraceDisconnectInterface(__int64 a1)
{
  NTSTATUS result; // eax
  _DWORD *v2; // rbx
  __int16 v3; // di
  UCHAR v4; // al
  _DWORD *v5; // r10
  char v6; // dl
  char v7; // r8
  _BYTE v8[128]; // [rsp+50h] [rbp-98h] BYREF

  result = dword_1C01E9F18;
  if ( (dword_1C01E9F18 & 8) != 0 )
  {
    v2 = *(_DWORD **)(a1 + 8);
    v3 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v3, (__int64)v8, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v4 = SOCKADDR_SIZE(v3);
      return McTemplateK0qbqqqq(
               &MICROSOFT_TCPIP_PROVIDER_Context,
               &IP_INTERFACE_DISCONNECT,
               &MICROSOFT_TCPIP_PROVIDER,
               v4,
               (__int64)v8,
               v2[2],
               *v5,
               v7,
               v6);
    }
  }
  return result;
}
