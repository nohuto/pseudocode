/*
 * XREFs of IppTraceNeighborState @ 0x1C0158940
 * Callers:
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C0034EEC (IppUpdateNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0067820 (IpNlpConfirmForwardReachability.c)
 *     IpNlpSuspectNeighborReachability @ 0x1C0067C20 (IpNlpSuspectNeighborReachability.c)
 *     IppNeighborTimeout @ 0x1C0075544 (IppNeighborTimeout.c)
 *     IppMapNeighbor @ 0x1C008BC74 (IppMapNeighbor.c)
 *     IppProbeNeighborReachability @ 0x1C0093C68 (IppProbeNeighborReachability.c)
 *     IppConfirmNeighborReachability @ 0x1C0157AB4 (IppConfirmNeighborReachability.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158488 (IppSetAllNeighborParametersHelper.c)
 *     IppSuspectNeighborReachability @ 0x1C0158760 (IppSuspectNeighborReachability.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qqbqbqqqq @ 0x1C0158C28 (McTemplateK0qqbqbqqqq.c)
 */

__int64 __fastcall IppTraceNeighborState(__int64 a1, char a2, char a3)
{
  __int64 v3; // rbx
  __int16 v6; // si
  __int64 result; // rax
  UCHAR v9; // al
  _DWORD *v10; // rdx
  int v11; // r8d
  __int64 v12; // r11
  _BYTE v13[128]; // [rsp+60h] [rbp-B8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v6 = 2;
  if ( *(int **)(*(_QWORD *)v3 + 40LL) != &Ipv4Global )
    v6 = 23;
  result = INETADDR_SETSOCKADDR(v6, (__int64)v13, (__int128 *)(a1 + 208), scopeid_unspecified.Value, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0)
    && (dword_1C01E9F14 & 0x40000000) != 0 )
  {
    v9 = SOCKADDR_SIZE(v6);
    return McTemplateK0qqbqbqqqq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             (_DWORD)v10,
             v11,
             *(_DWORD *)(v3 + 8),
             v9,
             (__int64)v13,
             v11,
             v12,
             *(_DWORD *)(a1 + 64),
             a2,
             a3,
             *v10);
  }
  return result;
}
