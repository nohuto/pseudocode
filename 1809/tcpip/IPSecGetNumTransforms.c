/*
 * XREFs of IPSecGetNumTransforms @ 0x1C023C360
 * Callers:
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C019ED5C (IPSecInitCurrentTransformInboundPacketContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNumTransforms(__int64 a1)
{
  return *(unsigned int *)(a1 + 184);
}
