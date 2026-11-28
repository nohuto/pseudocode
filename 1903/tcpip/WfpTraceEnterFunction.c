/*
 * XREFs of WfpTraceEnterFunction @ 0x1C0176FE8
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C01A0858 (IPSecResponderNegotiateSa.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C01A0D70 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C0249588 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C02499B8 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C0249BFC (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecNegotiateSa @ 0x1C024D6E8 (IPSecNegotiateSa.c)
 *     IPSecRekeyInboundSa @ 0x1C024D7E0 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C024DB10 (IPSecRekeyOutboundSa.c)
 *     IPSecRekeySa @ 0x1C024DE7C (IPSecRekeySa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0251868 (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C0251B24 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C0251C10 (IPSecNotifyStatusHndlr.c)
 *     IPSecQueryGlobalStatisticsHndlr @ 0x1C0251CDC (IPSecQueryGlobalStatisticsHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0251DC8 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C0251F60 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C02522FC (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C02525D0 (IPSecUpdateSaInfoHndlr.c)
 *     IPsecQueryOffloadDone @ 0x1C025272C (IPsecQueryOffloadDone.c)
 * Callees:
 *     WPP_SF_s @ 0x1C0176F84 (WPP_SF_s_ea_1C0176F84.c)
 */

PDEVICE_OBJECT *__fastcall WfpTraceEnterFunction(const char *a1)
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_s(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0xAu,
                               (__int64)&WPP_1a9d98b19b2d31858bde41b25f87f176_Traceguids,
                               a1);
  }
  return result;
}
