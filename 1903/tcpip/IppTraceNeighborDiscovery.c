/*
 * XREFs of IppTraceNeighborDiscovery @ 0x1C01859C8
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C000E6B8 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C000F0F8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0012698 (IppHandleNeighborAdvertisement.c)
 *     IppNeighborSetTimeout @ 0x1C00323C8 (IppNeighborSetTimeout.c)
 *     IppSendNeighborSolicitation @ 0x1C008A4DC (IppSendNeighborSolicitation.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C0093734 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C0093814 (IppSendDadSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C0093A3C (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7B98 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A89F4 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qqbr1br1qq @ 0x1C0185D50 (McTemplateK0qqbr1br1qq.c)
 */

__int64 __fastcall IppTraceNeighborDiscovery(_BYTE *a1, __int128 *a2, __int128 *a3, char a4)
{
  __int16 v6; // bp
  __int64 result; // rax
  UCHAR v10; // al
  _DWORD *v11; // rdx
  __int64 v12[16]; // [rsp+50h] [rbp-128h] BYREF
  __int64 v13[16]; // [rsp+D0h] [rbp-A8h] BYREF

  v6 = 2;
  if ( *(char **)(*(_QWORD *)a1 + 40LL) != Ipv4Global )
    v6 = 23;
  memset(v13, 0, sizeof(v13));
  memset(v12, 0, sizeof(v12));
  INETADDR_SETSOCKADDR(v6, (__int64)v13, a2, scopeid_unspecified.Value, 0);
  result = INETADDR_SETSOCKADDR(v6, (__int64)v12, a3, scopeid_unspecified.Value, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (a1[404] & 2) != 0)
    && (byte_1C020AC95 & 2) != 0 )
  {
    v10 = SOCKADDR_SIZE(v6);
    return McTemplateK0qqbr1br1qq(
             (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
             v10,
             (__int64)v13,
             (__int64)v12,
             a4,
             *v11);
  }
  return result;
}
