/*
 * XREFs of IppTraceNeighborChangeNotificationEvent @ 0x1C00669AC
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppNotifyNeighborChange @ 0x1C0096790 (IppNotifyNeighborChange.c)
 *     IppDeleteNeighbor @ 0x1C0096C24 (IppDeleteNeighbor.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qbr0qbr2qqqq @ 0x1C0185660 (McTemplateK0qbr0qbr2qqqq.c)
 */

char __fastcall IppTraceNeighborChangeNotificationEvent(__int64 a1, char a2)
{
  char result; // al
  _DWORD *v5; // rdi
  __int16 v6; // si
  UCHAR v7; // al
  _DWORD *v8; // rdx
  int v9; // r8d
  __int64 v10; // r10
  _BYTE v11[128]; // [rsp+60h] [rbp-A8h] BYREF

  memset(v11, 0, sizeof(v11));
  result = byte_1C020ACBA;
  if ( byte_1C020ACBA < 0 )
  {
    v5 = *(_DWORD **)(a1 + 8);
    v6 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v6, (__int64)v11, (__int128 *)(a1 + 136), scopeid_unspecified.Value, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      result = byte_1C020ACBA;
      if ( byte_1C020ACBA < 0 )
      {
        v7 = SOCKADDR_SIZE(v6);
        return McTemplateK0qbr0qbr2qqqq(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (_DWORD)v8,
                 v9,
                 v7,
                 (__int64)v11,
                 v9,
                 v10,
                 v5[2],
                 *v8,
                 *(_DWORD *)(a1 + 64),
                 a2);
      }
    }
  }
  return result;
}
