/*
 * XREFs of WfpTraceEnterFunction @ 0x1C0144010
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C01784E8 (IPSecResponderNegotiateSa.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C0178BA4 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecNegotiateSa @ 0x1C0228528 (IPSecNegotiateSa.c)
 *     IPSecRekeyInboundSa @ 0x1C0228620 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C0228908 (IPSecRekeyOutboundSa.c)
 *     IPSecRekeySa @ 0x1C0228C20 (IPSecRekeySa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C022C984 (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C022CC3C (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C022CD1C (IPSecNotifyStatusHndlr.c)
 *     IPSecQueryGlobalStatisticsHndlr @ 0x1C022CDDC (IPSecQueryGlobalStatisticsHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C022CEC8 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C022D058 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C022D3E8 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C022D694 (IPSecUpdateSaInfoHndlr.c)
 *     IPsecQueryOffloadDone @ 0x1C022D7E4 (IPsecQueryOffloadDone.c)
 * Callees:
 *     WPP_SF_s @ 0x1C0143FAC (WPP_SF_s_ea_1C0143FAC.c)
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
