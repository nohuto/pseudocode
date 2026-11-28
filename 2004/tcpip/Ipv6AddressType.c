/*
 * XREFs of Ipv6AddressType @ 0x1C0076160
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C0099FA8 (IppEvaluateSortInformationEx.c)
 *     WfpAleHandleSendCompletion @ 0x1C0136D24 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0138830 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152250 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01945F8 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195210 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C00739C0 (Ipv4AddressType.c)
 */

__int64 __fastcall Ipv6AddressType(__int16 *a1)
{
  __int16 v1; // ax
  __int16 v2; // dx
  __int16 v3; // r8
  __int64 result; // rax
  __int64 v5; // rax
  bool v6; // zf

  if ( *(_BYTE *)a1 == 0xFF )
    return 3LL;
  v1 = *a1;
  if ( !*a1 && !a1[1] && !a1[2] && !a1[3] && !a1[4] && !a1[5] && !a1[6] && !a1[7] )
    return 0LL;
  v2 = a1[4];
  if ( ((v2 & 0xFFFD) != 0 || a1[5] != -418)
    && (v1
     || ((v3 = a1[1]) != 0
      || a1[2]
      || a1[3]
      || v2
      || a1[5]
      || !a1[6] && !*((_BYTE *)a1 + 14) && *((_BYTE *)a1 + 15) <= 1u)
     && (v3 || (a1[2] || a1[3] || v2 || a1[5] != -1) && (v2 != -1 || a1[2] || a1[3] || a1[5]))) )
  {
    if ( v1 != in6addr_6to4prefix.u.Word[0] )
      return 1LL;
    v5 = 1LL;
  }
  else
  {
    v5 = 6LL;
  }
  v6 = Ipv4AddressType((const UCHAR *)&a1[v5]) == NlatUnicast;
  result = 5LL;
  if ( v6 )
    return 1LL;
  return result;
}
