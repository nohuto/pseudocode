/*
 * XREFs of IppTraceNeighborDiscovery @ 0x1C0158814
 * Callers:
 *     IppSendNeighborSolicitation @ 0x1C0033A20 (IppSendNeighborSolicitation.c)
 *     IppHandleNeighborSolicitation @ 0x1C0034850 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0035D70 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C007FED0 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     IppSendDadSolicitation @ 0x1C00864E8 (IppSendDadSolicitation.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C0086C34 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0183B30 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0184880 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qqbbqq @ 0x1C0158B64 (McTemplateK0qqbbqq.c)
 */

__int64 __fastcall IppTraceNeighborDiscovery(__int64 a1, __int128 *a2, __int128 *a3, char a4)
{
  _DWORD *v4; // r14
  __int16 v6; // bp
  __int64 result; // rax
  UCHAR v10; // al
  int v11; // r8d
  _BYTE v12[128]; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v13[128]; // [rsp+D0h] [rbp-A8h] BYREF

  v4 = *(_DWORD **)a1;
  v6 = 2;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) != &Ipv4Global )
    v6 = 23;
  INETADDR_SETSOCKADDR(v6, (__int64)v13, a2, scopeid_unspecified.Value, 0);
  result = INETADDR_SETSOCKADDR(v6, (__int64)v12, a3, scopeid_unspecified.Value, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 404) & 2) != 0) )
  {
    result = (unsigned int)dword_1C01E9F14;
    if ( dword_1C01E9F14 < 0 )
    {
      v10 = SOCKADDR_SIZE(v6);
      return McTemplateK0qqbbqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               v10,
               v11,
               *(_DWORD *)(a1 + 8),
               v10,
               (__int64)v13,
               (__int64)v12,
               a4,
               *v4);
    }
  }
  return result;
}
