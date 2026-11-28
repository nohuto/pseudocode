/*
 * XREFs of IpSecAhProcessAuthenticationData @ 0x1C0223AC4
 * Callers:
 *     IppAhProcessPacket @ 0x1C016C2C0 (IppAhProcessPacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C0143388 (WfpErrorToNtStatus.c)
 *     IPSecAhProcessDataInbound @ 0x1C0223280 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0223344 (IPSecAhProcessDataOutbound.c)
 */

__int64 __fastcall IpSecAhProcessAuthenticationData(__int64 a1, unsigned int a2)
{
  unsigned int v4; // eax
  _BYTE v6[96]; // [rsp+20h] [rbp-78h] BYREF

  memset(v6, 0, sizeof(v6));
  if ( (*(_DWORD *)IpSecGetSecurityContext(a1) & 1) != 0 )
    v4 = IPSecAhProcessDataInbound(a1, (__int64)v6, a2);
  else
    v4 = IPSecAhProcessDataOutbound(a1, (__int64)v6, a2);
  return WfpErrorToNtStatus(v4);
}
