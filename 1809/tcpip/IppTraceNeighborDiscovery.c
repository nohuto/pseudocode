/*
 * XREFs of IppTraceNeighborDiscovery @ 0x1C0183C04
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0069290 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006AEA0 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     IppNeighborSetTimeout @ 0x1C008B464 (IppNeighborSetTimeout.c)
 *     IppSendNeighborSolicitation @ 0x1C009FCAC (IppSendNeighborSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00A73B8 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C00A7610 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C00A76F0 (IppSendDadSolicitation.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A5ED8 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A6CA0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qqbr1br1qq @ 0x1C0183F4C (McTemplateK0qqbr1br1qq.c)
 */

__int64 __fastcall IppTraceNeighborDiscovery(_BYTE *a1, __int128 *a2, __int128 *a3, char a4)
{
  __int16 v6; // bp
  __int64 result; // rax
  UCHAR v9; // al
  _DWORD *v10; // rdx
  __int64 v11[16]; // [rsp+50h] [rbp-128h] BYREF
  __int64 v12[16]; // [rsp+D0h] [rbp-A8h] BYREF

  v6 = 2;
  if ( *(char **)(*(_QWORD *)a1 + 40LL) != Ipv4Global )
    v6 = 23;
  INETADDR_SETSOCKADDR(v6, (__int64)v12, a2, scopeid_unspecified.Value, 0);
  result = INETADDR_SETSOCKADDR(v6, (__int64)v11, a3, scopeid_unspecified.Value, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (a1[404] & 2) != 0)
    && (byte_1C0206F35 & 2) != 0 )
  {
    v9 = SOCKADDR_SIZE(v6);
    return McTemplateK0qqbr1br1qq(
             (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
             v9,
             (__int64)v12,
             (__int64)v11,
             a4,
             *v10);
  }
  return result;
}
