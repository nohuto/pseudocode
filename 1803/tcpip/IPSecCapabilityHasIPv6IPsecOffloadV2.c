/*
 * XREFs of IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C0179AE0
 * Callers:
 *     IPSecNoteOffloadCapableInterfaces @ 0x1C0175D78 (IPSecNoteOffloadCapableInterfaces.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C0179A7C (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv6IPsecOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 4) && IPSecCapabilityHasIPsecOffloadV2(a1) != 0;
}
