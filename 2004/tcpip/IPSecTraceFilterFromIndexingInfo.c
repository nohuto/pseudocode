/*
 * XREFs of IPSecTraceFilterFromIndexingInfo @ 0x1C02478BC
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C0185E4C (IPSecResponderNegotiateSa.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C0246914 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C0246E30 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C024AD94 (IPSecInitiatorNegotiateSa.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C024FD60 (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x1C024C80C (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x1C024CB20 (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilterFromIndexingInfo(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
