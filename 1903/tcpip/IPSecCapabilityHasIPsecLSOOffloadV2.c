/*
 * XREFs of IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1C01A1408
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C00A7A48 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C00A7CD0 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPsecLSOOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 13) && IPSecCapabilityHasIPsecOffloadV2(a1);
}
