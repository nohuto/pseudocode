/*
 * XREFs of IPSecTraceFilterFromIndexingInfo @ 0x1C02461BC
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C019F0C0 (IPSecResponderNegotiateSa.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C0245330 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C0245748 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C0249244 (IPSecInitiatorNegotiateSa.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C024DAFC (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x1C024A914 (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x1C024AC28 (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilterFromIndexingInfo(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
