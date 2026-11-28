/*
 * XREFs of sub_1400365F0 @ 0x1400365F0
 * Callers:
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_14002FC8C @ 0x14002FC8C (sub_14002FC8C.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x140036AC0 (ApiSetQueryApiSetPresence.c)
 */

char sub_1400365F0()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400AA00C == 1 )
    return 1;
  if ( dword_1400AA00C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400AA00C = 2 - (v1 != 0);
  return result;
}
