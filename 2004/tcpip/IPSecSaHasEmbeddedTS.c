/*
 * XREFs of IPSecSaHasEmbeddedTS @ 0x1C018170C
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C024707C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSaHasEmbeddedTS(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x100;
}
