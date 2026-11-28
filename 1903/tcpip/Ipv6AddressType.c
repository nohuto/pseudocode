/*
 * XREFs of Ipv6AddressType @ 0x1C00375F0
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0030E40 (RscLibExIsNBLFitForCoalescing.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B5D20 (IppEvaluateSortInformationEx.c)
 *     WfpAleHandleSendCompletion @ 0x1C0164534 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0165F60 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0179434 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A8964 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A9700 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C00315B0 (Ipv4AddressType.c)
 */

__int64 __fastcall Ipv6AddressType(__int16 *a1)
{
  __int64 result; // rax
  __int16 v2; // ax
  __int16 v3; // dx
  __int64 v4; // rax
  __int16 v5; // r8
  bool v6; // zf

  if ( *(_BYTE *)a1 == 0xFF )
    return 3LL;
  v2 = *a1;
  if ( !*a1 && !a1[1] && !a1[2] && !a1[3] && !a1[4] && !a1[5] && !a1[6] && !a1[7] )
    return 0LL;
  v3 = a1[4];
  if ( ((v3 & 0xFFFD) != 0 || a1[5] != -418)
    && (v2
     || ((v5 = a1[1]) != 0
      || a1[2]
      || a1[3]
      || v3
      || a1[5]
      || !a1[6] && !*((_BYTE *)a1 + 14) && *((_BYTE *)a1 + 15) <= 1u)
     && (v5 || (a1[2] || a1[3] || v3 || a1[5] != -1) && (v3 != -1 || a1[2] || a1[3] || a1[5]))) )
  {
    if ( v2 != in6addr_6to4prefix.u.Word[0] )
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
