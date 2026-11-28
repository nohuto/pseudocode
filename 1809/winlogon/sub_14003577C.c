/*
 * XREFs of sub_14003577C @ 0x14003577C
 * Callers:
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x140036AC0 (ApiSetQueryApiSetPresence.c)
 */

char sub_14003577C()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400A9F40 == 1 )
    return 1;
  if ( dword_1400A9F40 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L":<", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400A9F40 = 2 - (v1 != 0);
  return result;
}
