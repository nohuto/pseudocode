/*
 * XREFs of sub_1400351AC @ 0x1400351AC
 * Callers:
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x140036AC0 (ApiSetQueryApiSetPresence.c)
 */

char sub_1400351AC()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400A9EE0 == 1 )
    return 1;
  if ( dword_1400A9EE0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400A9EE0 = 2 - (v1 != 0);
  return result;
}
