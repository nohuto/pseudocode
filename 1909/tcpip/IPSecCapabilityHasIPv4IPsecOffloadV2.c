/*
 * XREFs of IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C01A0E24
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C00A9118 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C00A93A0 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv4IPsecOffloadV2(__int64 a1)
{
  return a1 && IPSecCapabilityHasIPsecOffloadV2(a1);
}
