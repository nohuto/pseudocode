/*
 * XREFs of Ipv6AddressType @ 0x1C0039910
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C002EF2C (IppEvaluateSortInformationEx.c)
 *     WfpAleHandleSendCompletion @ 0x1C012F270 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0130630 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0149728 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01847F0 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01859C0 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C0017AD0 (Ipv4AddressType.c)
 */

__int64 __fastcall Ipv6AddressType(__int16 *a1)
{
  __int16 v2; // ax
  __int16 v3; // dx
  unsigned int v4; // ebx
  __int16 v5; // r8
  __int64 v6; // rax

  if ( *(_BYTE *)a1 == 0xFF )
    return 3LL;
  v2 = *a1;
  if ( *a1 || a1[1] || a1[2] || a1[3] || a1[4] || a1[5] || a1[6] || a1[7] )
  {
    v3 = a1[4];
    v4 = 1;
    if ( ((v3 & 0xFFFD) != 0 || a1[5] != -418)
      && (v2
       || ((v5 = a1[1]) != 0
        || a1[2]
        || a1[3]
        || v3
        || a1[5]
        || !a1[6] && !*((_BYTE *)a1 + 14) && *((_BYTE *)a1 + 15) <= 1u)
       && (v5 || (a1[2] || a1[3] || v3 || a1[5] != -1) && (a1[2] || a1[3] || v3 != -1 || a1[5]))) )
    {
      if ( v2 != in6addr_6to4prefix.u.Word[0] )
        return v4;
      v6 = 1LL;
    }
    else
    {
      v6 = 6LL;
    }
    if ( Ipv4AddressType((const UCHAR *)&a1[v6]) != NlatUnicast )
      return 5;
    return v4;
  }
  return 0LL;
}
