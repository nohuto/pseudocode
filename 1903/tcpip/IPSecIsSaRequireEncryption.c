/*
 * XREFs of IPSecIsSaRequireEncryption @ 0x1C0240740
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C0199EF8 (IPsecPopulateAleDiscardState.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C019D7A4 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaRequireEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x8000;
}
