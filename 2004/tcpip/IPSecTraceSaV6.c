/*
 * XREFs of IPSecTraceSaV6 @ 0x1C024CB6C
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C023C478 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C023C5C4 (IPSecDeleteOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C023C6AC (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C023CAD0 (IPSecExpireInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C023DF94 (IPSecUpdateSaPair.c)
 *     IPSecRekeyInboundSa @ 0x1C024B008 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C024B338 (IPSecRekeyOutboundSa.c)
 *     IPSecDeleteSaOffload @ 0x1C024D684 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C024DC20 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C024DEB4 (IPSecPlumbSa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C024F668 (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C02500FC (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecCanOffloadV1 @ 0x1C0251630 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0251D84 (IPSecCanOffloadV2.c)
 * Callees:
 *     WPP_SF__IPV6__IPV6_Di @ 0x1C0186158 (WPP_SF__IPV6__IPV6_Di.c)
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
