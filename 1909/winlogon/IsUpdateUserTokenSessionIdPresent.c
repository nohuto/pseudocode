/*
 * XREFs of IsUpdateUserTokenSessionIdPresent @ 0x14004B3E4
 * Callers:
 *     ?SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z @ 0x140085644 (-SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14004CD10 (ApiSetQueryApiSetPresence_0.c)
 */

char IsUpdateUserTokenSessionIdPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400C107C == 1 )
    return 1;
  if ( dword_1400C107C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400C107C = 2 - (v1 != 0);
  return result;
}
