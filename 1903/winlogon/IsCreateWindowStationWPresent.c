/*
 * XREFs of IsCreateWindowStationWPresent @ 0x140037978
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140038690 (ApiSetQueryApiSetPresence_0.c)
 */

char IsCreateWindowStationWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400B7148 == 1 )
    return 1;
  if ( dword_1400B7148 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"LN", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400B7148 = 2 - (v1 != 0);
  return result;
}
