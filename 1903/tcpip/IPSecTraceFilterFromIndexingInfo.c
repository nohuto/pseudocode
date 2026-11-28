/*
 * XREFs of IPSecTraceFilterFromIndexingInfo @ 0x1C024A41C
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C01A0858 (IPSecResponderNegotiateSa.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C0249588 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C02499B8 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C024D56C (IPSecInitiatorNegotiateSa.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C0251F60 (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x1C024EC80 (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x1C024EF94 (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilterFromIndexingInfo(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
