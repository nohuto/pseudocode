/*
 * XREFs of IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C01A1458
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C00A7A48 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C00A7CD0 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv6IPsecOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 4) && IPSecCapabilityHasIPsecOffloadV2(a1);
}
