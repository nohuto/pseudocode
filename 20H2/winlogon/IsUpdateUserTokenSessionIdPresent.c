/*
 * XREFs of IsUpdateUserTokenSessionIdPresent @ 0x140039F70
 * Callers:
 *     ?SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z @ 0x140086700 (-SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140039D80 (ApiSetQueryApiSetPresence_0.c)
 */

char IsUpdateUserTokenSessionIdPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400C70E8 == 1 )
    return 1;
  if ( dword_1400C70E8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"DF", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400C70E8 = 2 - (v1 != 0);
  return result;
}
