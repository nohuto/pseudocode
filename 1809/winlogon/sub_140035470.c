/*
 * XREFs of sub_140035470 @ 0x140035470
 * Callers:
 *     sub_140071B9C @ 0x140071B9C (sub_140071B9C.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x140036AC0 (ApiSetQueryApiSetPresence.c)
 */

char sub_140035470()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400A9F08 == 1 )
    return 1;
  if ( dword_1400A9F08 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400A9F08 = 2 - (v1 != 0);
  return result;
}
