/*
 * XREFs of IsCreateWindowStationWPresent @ 0x14004BFF8
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14004CD10 (ApiSetQueryApiSetPresence_0.c)
 */

char IsCreateWindowStationWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400C1148 == 1 )
    return 1;
  if ( dword_1400C1148 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"LN", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400C1148 = 2 - (v1 != 0);
  return result;
}
