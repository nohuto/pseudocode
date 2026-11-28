/*
 * XREFs of sub_1400359D8 @ 0x1400359D8
 * Callers:
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x140036AC0 (ApiSetQueryApiSetPresence.c)
 */

char sub_1400359D8()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400A9F6C == 1 )
    return 1;
  if ( dword_1400A9F6C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400A9F6C = 2 - (v1 != 0);
  return result;
}
