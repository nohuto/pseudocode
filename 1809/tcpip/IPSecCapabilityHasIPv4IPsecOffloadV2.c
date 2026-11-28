/*
 * XREFs of IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C019FB9C
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C00B5E78 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C00B6100 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv4IPsecOffloadV2(__int64 a1)
{
  return a1 && IPSecCapabilityHasIPsecOffloadV2(a1);
}
