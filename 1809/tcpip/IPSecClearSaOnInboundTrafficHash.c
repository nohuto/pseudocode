/*
 * XREFs of IPSecClearSaOnInboundTrafficHash @ 0x1C023B5E8
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C019DFB0 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaOnInboundTrafficHash(__int64 a1)
{
  *(_DWORD *)(a1 + 112) &= ~2u;
}
