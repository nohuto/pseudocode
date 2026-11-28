/*
 * XREFs of IsAcceptPacketSecured @ 0x1C0242A98
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C023F7C0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAcceptPacketSecured(int a1, __int64 a2)
{
  return (a1 & 2) != 0 || (a1 & 0x10000) != 0 && (*(_BYTE *)(a2 + 48) & 0x20) != 0;
}
