/*
 * XREFs of IPSecIsSaSeenFirstUnencryptedPkt @ 0x1C023C604
 * Callers:
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C0198CD0 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaSeenFirstUnencryptedPkt(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x20000000;
}
