/*
 * XREFs of IPSecIsSaPeerSupportsGuaranteeEncryption @ 0x1C023C5E0
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C019C098 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaPeerSupportsGuaranteeEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x20;
}
