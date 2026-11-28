/*
 * XREFs of sub_14003537C @ 0x14003537C
 * Callers:
 *     sub_14000DA4C @ 0x14000DA4C (sub_14000DA4C.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x140036AC0 (ApiSetQueryApiSetPresence.c)
 */

char sub_14003537C()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400A9EF8 == 1 )
    return 1;
  if ( dword_1400A9EF8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400A9EF8 = 2 - (v1 != 0);
  return result;
}
