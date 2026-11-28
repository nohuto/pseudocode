/*
 * XREFs of IPSecIsSaOnInboundTrafficHash @ 0x1C023F214
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C0185A4C (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaOnInboundTrafficHash(__int64 a1)
{
  return *(_DWORD *)(a1 + 112) & 2;
}
