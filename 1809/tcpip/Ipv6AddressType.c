/*
 * XREFs of Ipv6AddressType @ 0x1C008BF10
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C0162694 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0164120 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0177854 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A6C10 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A7B04 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C0087070 (Ipv4AddressType.c)
 */

__int64 __fastcall Ipv6AddressType(__int16 *a1)
{
  __int16 v1; // ax
  __int16 v2; // dx
  __int64 result; // rax
  __int64 v4; // rax
  __int16 v5; // r8
  bool v6; // zf

  if ( *(_BYTE *)a1 == 0xFF )
    return 3LL;
  v1 = *a1;
  if ( !*a1 && !a1[1] && !a1[2] && !a1[3] && !a1[4] && !a1[5] && !a1[6] && !a1[7] )
    return 0LL;
  v2 = a1[4];
  if ( ((v2 & 0xFFFD) != 0 || a1[5] != -418)
    && (v1
     || ((v5 = a1[1]) != 0
      || a1[2]
      || a1[3]
      || v2
      || a1[5]
      || !a1[6] && !*((_BYTE *)a1 + 14) && *((_BYTE *)a1 + 15) <= 1u)
     && (v5 || (a1[2] || a1[3] || v2 || a1[5] != -1) && (v2 != -1 || a1[2] || a1[3] || a1[5]))) )
  {
    if ( v1 != in6addr_6to4prefix.u.Word[0] )
      return 1LL;
    v4 = 1LL;
  }
  else
  {
    v4 = 6LL;
  }
  v6 = Ipv4AddressType((const UCHAR *)&a1[v4]) == NlatUnicast;
  result = 5LL;
  if ( v6 )
    return 1LL;
  return result;
}
