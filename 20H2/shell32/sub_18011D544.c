/*
 * XREFs of sub_18011D544 @ 0x18011D544
 * Callers:
 *     sub_180588E3C @ 0x180588E3C (sub_180588E3C.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180114970 (ApiSetQueryApiSetPresence.c)
 */

char sub_18011D544()
{
  char result; // al

  if ( dword_1806D66FC == 1 )
    return 1;
  if ( dword_1806D66FC == 2 || (int)ApiSetQueryApiSetPresence() < 0 )
    return 0;
  result = 0;
  dword_1806D66FC = 2;
  return result;
}
