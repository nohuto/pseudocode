/*
 * XREFs of IPSecClearSaOnInboundTrafficHash @ 0x1C0219F54
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C0177370 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaOnInboundTrafficHash(__int64 a1)
{
  *(_DWORD *)(a1 + 112) &= ~2u;
}
