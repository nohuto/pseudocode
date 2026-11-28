/*
 * XREFs of IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1C0179A54
 * Callers:
 *     IPSecNoteOffloadCapableInterfaces @ 0x1C0175D78 (IPSecNoteOffloadCapableInterfaces.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C0179A7C (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPsecLSOOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 13) && (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(a1) != 0;
}
