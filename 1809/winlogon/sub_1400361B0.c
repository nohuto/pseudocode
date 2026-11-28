/*
 * XREFs of sub_1400361B0 @ 0x1400361B0
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_14005AF48 @ 0x14005AF48 (sub_14005AF48.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x140036AC0 (ApiSetQueryApiSetPresence.c)
 */

char sub_1400361B0()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400A9FE4 == 1 )
    return 1;
  if ( dword_1400A9FE4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400A9FE4 = 2 - (v1 != 0);
  return result;
}
