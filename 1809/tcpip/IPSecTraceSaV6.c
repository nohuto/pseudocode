/*
 * XREFs of IPSecTraceSaV6 @ 0x1C024AC70
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C023B854 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C023B9A0 (IPSecDeleteOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C023BA88 (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C023BE9C (IPSecExpireInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C023D2DC (IPSecUpdateSaPair.c)
 *     IPSecRekeyInboundSa @ 0x1C02494B0 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C02497C8 (IPSecRekeyOutboundSa.c)
 *     IPSecDeleteSaOffload @ 0x1C024B634 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C024BB40 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C024BDC4 (IPSecPlumbSa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C024D428 (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C024DE8C (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecCanOffloadV1 @ 0x1C024F338 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C024FA78 (IPSecCanOffloadV2.c)
 * Callees:
 *     WPP_SF__IPV6__IPV6_Di @ 0x1C019F3C4 (WPP_SF__IPV6__IPV6_Di.c)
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
