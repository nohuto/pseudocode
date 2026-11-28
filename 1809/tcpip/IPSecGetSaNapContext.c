/*
 * XREFs of IPSecGetSaNapContext @ 0x1C023C3E8
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C019C098 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaNapContext(__int64 a1)
{
  return *(unsigned int *)(a1 + 220);
}
