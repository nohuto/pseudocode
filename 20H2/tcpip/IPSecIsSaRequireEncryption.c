/*
 * XREFs of IPSecIsSaRequireEncryption @ 0x1C023F264
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C017FB9C (IPsecPopulateAleDiscardState.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C018358C (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaRequireEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x8000;
}
