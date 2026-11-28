/*
 * XREFs of IPSecGetFilterInReverseDirectionV6 @ 0x1C024EB08
 * Callers:
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6 @ 0x1C0186E44 (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecGetFilterInReverseDirectionV6(_OWORD *a1, _OWORD *a2)
{
  *a2 = a1[1];
  a2[1] = *a1;
}
