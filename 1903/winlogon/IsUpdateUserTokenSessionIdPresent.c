/*
 * XREFs of IsUpdateUserTokenSessionIdPresent @ 0x140036D64
 * Callers:
 *     ?SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z @ 0x14007CE64 (-SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140038690 (ApiSetQueryApiSetPresence_0.c)
 */

char IsUpdateUserTokenSessionIdPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400B707C == 1 )
    return 1;
  if ( dword_1400B707C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400B707C = 2 - (v1 != 0);
  return result;
}
