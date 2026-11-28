/*
 * XREFs of sub_180116D58 @ 0x180116D58
 * Callers:
 *     sub_1802D9030 @ 0x1802D9030 (sub_1802D9030.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180114970 (ApiSetQueryApiSetPresence.c)
 */

char sub_180116D58()
{
  char result; // al

  if ( dword_1806D6498 == 1 )
    return 1;
  if ( dword_1806D6498 == 2 || (int)ApiSetQueryApiSetPresence() < 0 )
    return 0;
  result = 0;
  dword_1806D6498 = 2;
  return result;
}
