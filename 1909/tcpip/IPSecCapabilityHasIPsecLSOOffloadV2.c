/*
 * XREFs of IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1C01A0DF8
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C00A9118 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C00A93A0 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPsecLSOOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 13) && IPSecCapabilityHasIPsecOffloadV2(a1);
}
