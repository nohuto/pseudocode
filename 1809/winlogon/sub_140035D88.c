/*
 * XREFs of sub_140035D88 @ 0x140035D88
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x140036AC0 (ApiSetQueryApiSetPresence.c)
 */

char sub_140035D88()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400A9FA8 == 1 )
    return 1;
  if ( dword_1400A9FA8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"LN", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400A9FA8 = 2 - (v1 != 0);
  return result;
}
