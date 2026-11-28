/*
 * XREFs of IPSecClearSaOnInboundTrafficHash @ 0x1C023F704
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C019F124 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaOnInboundTrafficHash(__int64 a1)
{
  *(_DWORD *)(a1 + 112) &= ~2u;
}
