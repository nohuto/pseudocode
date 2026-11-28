/*
 * XREFs of sub_140035984 @ 0x140035984
 * Callers:
 *     sub_140013730 @ 0x140013730 (sub_140013730.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x140036AC0 (ApiSetQueryApiSetPresence.c)
 */

char sub_140035984()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400A9F68 == 1 )
    return 1;
  if ( dword_1400A9F68 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400A9F68 = 2 - (v1 != 0);
  return result;
}
