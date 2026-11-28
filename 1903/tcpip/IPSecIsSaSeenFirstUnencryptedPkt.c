/*
 * XREFs of IPSecIsSaSeenFirstUnencryptedPkt @ 0x1C0240754
 * Callers:
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C019A370 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaSeenFirstUnencryptedPkt(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x20000000;
}
