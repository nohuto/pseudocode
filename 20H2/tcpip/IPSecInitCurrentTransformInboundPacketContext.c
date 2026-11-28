/*
 * XREFs of IPSecInitCurrentTransformInboundPacketContext @ 0x1C01867F4
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C02399AC (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     IPSecGetNumTransforms @ 0x1C023EF9C (IPSecGetNumTransforms.c)
 */

__int64 __fastcall IPSecInitCurrentTransformInboundPacketContext(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)IPSecGetNumTransforms() - 1;
  *(_DWORD *)(a2 + 24) = result;
  return result;
}
