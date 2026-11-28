/*
 * XREFs of IPSecClearSaOnInboundTrafficHash @ 0x1C023C20C
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C0184C0C (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaOnInboundTrafficHash(__int64 a1)
{
  *(_DWORD *)(a1 + 112) &= ~2u;
}
