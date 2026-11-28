/*
 * XREFs of IPSecIsSaRequireEncryption @ 0x1C021AF30
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C017175C (IPsecPopulateAleDiscardState.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C0175030 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaRequireEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x8000;
}
