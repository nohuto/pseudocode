/*
 * XREFs of IPSecTraceSaV6 @ 0x1C024EB6C
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C023E478 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C023E5C4 (IPSecDeleteOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C023E6AC (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C023EAD0 (IPSecExpireInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C023FF94 (IPSecUpdateSaPair.c)
 *     IPSecRekeyInboundSa @ 0x1C024D008 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C024D338 (IPSecRekeyOutboundSa.c)
 *     IPSecDeleteSaOffload @ 0x1C024F684 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C024FC20 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C024FEB4 (IPSecPlumbSa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0251668 (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C02520FC (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecCanOffloadV1 @ 0x1C0253630 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0253D84 (IPSecCanOffloadV2.c)
 * Callees:
 *     WPP_SF__IPV6__IPV6_Di @ 0x1C0186EF8 (WPP_SF__IPV6__IPV6_Di.c)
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
