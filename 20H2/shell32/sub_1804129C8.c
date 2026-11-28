/*
 * XREFs of sub_1804129C8 @ 0x1804129C8
 * Callers:
 *     sub_180411470 @ 0x180411470 (sub_180411470.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_1804129C8(__int64 a1, _OWORD *a2)
{
  BOOLEAN result; // al

  result = EtwEventEnabled(RegHandle, &stru_180622620);
  if ( result )
    *(_OWORD *)(a1 + 308) = *a2;
  return result;
}
