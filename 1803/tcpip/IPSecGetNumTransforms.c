/*
 * XREFs of IPSecGetNumTransforms @ 0x1C021AC9C
 * Callers:
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C017815C (IPSecInitCurrentTransformInboundPacketContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNumTransforms(__int64 a1)
{
  return *(unsigned int *)(a1 + 184);
}
