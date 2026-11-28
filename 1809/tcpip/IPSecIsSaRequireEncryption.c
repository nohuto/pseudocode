/*
 * XREFs of IPSecIsSaRequireEncryption @ 0x1C023C5F0
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C0198858 (IPsecPopulateAleDiscardState.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C019C098 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaRequireEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x8000;
}
