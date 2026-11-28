/*
 * XREFs of IppTraceNeighborState @ 0x1C0185510
 * Callers:
 *     IppUpdateNeighbor @ 0x1C00218CC (IppUpdateNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C00570C8 (IppNeighborSetTimeout.c)
 *     IpNlpConfirmForwardReachability @ 0x1C005EC40 (IpNlpConfirmForwardReachability.c)
 *     IpNlpSuspectNeighborReachability @ 0x1C0062060 (IpNlpSuspectNeighborReachability.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppMapNeighbor @ 0x1C00969F8 (IppMapNeighbor.c)
 *     IppProbeNeighborReachability @ 0x1C00C502C (IppProbeNeighborReachability.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0185110 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qqbr1qbr3qqqq @ 0x1C0185804 (McTemplateK0qqbr1qbr3qqqq.c)
 */

__int64 __fastcall IppTraceNeighborState(__int64 a1, char a2, char a3)
{
  __int64 v3; // rdi
  __int16 v5; // bp
  __int64 result; // rax
  UCHAR v9; // al
  _DWORD *v10; // rdx
  int v11; // r8d
  __int64 v12; // r11
  _BYTE v13[128]; // [rsp+60h] [rbp-B8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v5 = 2;
  if ( *(char **)(*(_QWORD *)v3 + 40LL) != Ipv4Global )
    v5 = 23;
  memset(v13, 0, sizeof(v13));
  result = INETADDR_SETSOCKADDR(v5, (__int64)v13, (__int128 *)(a1 + 136), scopeid_unspecified.Value, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0)
    && (byte_1C020ACB7 & 0x40) != 0 )
  {
    v9 = SOCKADDR_SIZE(v5);
    return McTemplateK0qqbr1qbr3qqqq(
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
