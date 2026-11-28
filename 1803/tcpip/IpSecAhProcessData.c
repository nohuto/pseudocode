/*
 * XREFs of IpSecAhProcessData @ 0x1C0223B50
 * Callers:
 *     IppAhProcessPacket @ 0x1C016C2C0 (IppAhProcessPacket.c)
 *     Ipv4pDeferredAuthenticateIpv4Header @ 0x1C0182650 (Ipv4pDeferredAuthenticateIpv4Header.c)
 *     Ipv6pDeferredAuthenticateIpv6Header @ 0x1C018B8E0 (Ipv6pDeferredAuthenticateIpv6Header.c)
 *     Ipv6pDeferredAuthenticateOptions @ 0x1C018B970 (Ipv6pDeferredAuthenticateOptions.c)
 *     Ipv6pDeferredAuthenticateRoutingHeader @ 0x1C018BAE0 (Ipv6pDeferredAuthenticateRoutingHeader.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0143388 (WfpErrorToNtStatus.c)
 *     IPSecAhProcessDataInbound @ 0x1C0223280 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0223344 (IPSecAhProcessDataOutbound.c)
 */

__int64 __fastcall IpSecAhProcessData(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  if ( (*(_DWORD *)IpSecGetSecurityContext(a1) & 1) != 0 )
    result = IPSecAhProcessDataInbound(a1, a2, a3);
  else
    result = IPSecAhProcessDataOutbound(a1, a2, a3);
  if ( result )
    return WfpErrorToNtStatus(result);
  return result;
}
