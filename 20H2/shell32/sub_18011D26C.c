/*
 * XREFs of sub_18011D26C @ 0x18011D26C
 * Callers:
 *     sub_1800446E0 @ 0x1800446E0 (sub_1800446E0.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180114970 (ApiSetQueryApiSetPresence.c)
 */

char sub_18011D26C()
{
  char result; // al

  if ( dword_1806D66E8 == 1 )
    return 1;
  if ( dword_1806D66E8 == 2 || (int)ApiSetQueryApiSetPresence() < 0 )
    return 0;
  result = 0;
  dword_1806D66E8 = 2;
  return result;
}
