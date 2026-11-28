/*
 * XREFs of IPSecTraceSaV6 @ 0x1C024EFDC
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C023F970 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C023FABC (IPSecDeleteOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C023FBA0 (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C023FFC4 (IPSecExpireInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C0241444 (IPSecUpdateSaPair.c)
 *     IPSecRekeyInboundSa @ 0x1C024D7E0 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C024DB10 (IPSecRekeyOutboundSa.c)
 *     IPSecDeleteSaOffload @ 0x1C024F9DC (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C024FEF0 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C0250184 (IPSecPlumbSa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0251868 (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C02522FC (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecCanOffloadV1 @ 0x1C0253770 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0253EBC (IPSecCanOffloadV2.c)
 * Callees:
 *     WPP_SF__IPV6__IPV6_Di @ 0x1C01A0550 (WPP_SF__IPV6__IPV6_Di.c)
 */

PDEVICE_OBJECT *__fastcall IPSecTraceSaV6(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax
  int v2; // [rsp+28h] [rbp-20h]

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 216);
    return (PDEVICE_OBJECT *)WPP_SF__IPV6__IPV6_Di(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               a1 + 1036,
                               a1,
                               a1 + 1020,
                               a1 + 1036,
                               v2,
                               *(_QWORD *)(a1 + 208));
  }
  return result;
}
