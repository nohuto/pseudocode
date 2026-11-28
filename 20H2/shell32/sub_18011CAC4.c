/*
 * XREFs of sub_18011CAC4 @ 0x18011CAC4
 * Callers:
 *     sub_180235600 @ 0x180235600 (sub_180235600.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180114970 (ApiSetQueryApiSetPresence.c)
 */

char sub_18011CAC4()
{
  char result; // al

  if ( dword_1806D6678 == 1 )
    return 1;
  if ( dword_1806D6678 == 2 || (int)ApiSetQueryApiSetPresence() < 0 )
    return 0;
  result = 0;
  dword_1806D6678 = 2;
  return result;
}
