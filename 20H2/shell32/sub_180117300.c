/*
 * XREFs of sub_180117300 @ 0x180117300
 * Callers:
 *     sub_180047C98 @ 0x180047C98 (sub_180047C98.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180114970 (ApiSetQueryApiSetPresence.c)
 */

char sub_180117300()
{
  char result; // al

  if ( dword_1806D64E0 == 1 )
    return 1;
  if ( dword_1806D64E0 == 2 || (int)ApiSetQueryApiSetPresence() < 0 )
    return 0;
  result = 0;
  dword_1806D64E0 = 2;
  return result;
}
