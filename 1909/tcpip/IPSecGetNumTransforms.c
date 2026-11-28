/*
 * XREFs of IPSecGetNumTransforms @ 0x1C0240488
 * Callers:
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C019FEEC (IPSecInitCurrentTransformInboundPacketContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNumTransforms(__int64 a1)
{
  return *(unsigned int *)(a1 + 184);
}
