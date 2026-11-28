/*
 * XREFs of IppTraceNeighborChangeNotificationEvent @ 0x1C0033374
 * Callers:
 *     IppNotifyNeighborChange @ 0x1C003062C (IppNotifyNeighborChange.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qbqbqqqq @ 0x1C0158A84 (McTemplateK0qbqbqqqq.c)
 */

void __fastcall IppTraceNeighborChangeNotificationEvent(__int64 a1, char a2)
{
  _DWORD *v4; // rdi
  ADDRESS_FAMILY v5; // si
  UCHAR v6; // al
  _DWORD *v7; // rdx
  int v8; // r8d
  __int64 v9; // r10
  _BYTE v10[128]; // [rsp+60h] [rbp-A8h] BYREF

  if ( (dword_1C01E9F18 & 0x1000000) != 0 )
  {
    v4 = *(_DWORD **)(a1 + 8);
    v5 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 28LL);
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      v5,
      (unsigned int)v10,
      a1 + 208,
      scopeid_unspecified.0,
      0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v6 = SOCKADDR_SIZE(v5);
      McTemplateK0qbqbqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (_DWORD)v7,
        v8,
        v6,
        (__int64)v10,
        v8,
        v9,
        v4[2],
        *v7,
        *(_DWORD *)(a1 + 64),
        a2);
    }
  }
}
