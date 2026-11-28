/*
 * XREFs of IppTraceNeighborDiscovery @ 0x1C01853B8
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C001DE98 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001E8D8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0021E78 (IppHandleNeighborAdvertisement.c)
 *     IppNeighborSetTimeout @ 0x1C00570C8 (IppNeighborSetTimeout.c)
 *     IppSendNeighborSolicitation @ 0x1C008BBAC (IppSendNeighborSolicitation.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C0094E04 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C0094EE4 (IppSendDadSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C009510C (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7598 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A83F4 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qqbr1br1qq @ 0x1C0185740 (McTemplateK0qqbr1br1qq.c)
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
    && (byte_1C020ACB5 & 2) != 0 )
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
