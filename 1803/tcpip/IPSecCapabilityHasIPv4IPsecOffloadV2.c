/*
 * XREFs of IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C0179ABC
 * Callers:
 *     IPSecNoteOffloadCapableInterfaces @ 0x1C0175D78 (IPSecNoteOffloadCapableInterfaces.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C0179A7C (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv4IPsecOffloadV2(__int64 a1)
{
  return a1 && IPSecCapabilityHasIPsecOffloadV2(a1) != 0;
}
