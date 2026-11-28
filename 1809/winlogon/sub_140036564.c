/*
 * XREFs of sub_140036564 @ 0x140036564
 * Callers:
 *     sub_14007080C @ 0x14007080C (sub_14007080C.c)
 *     sub_140072094 @ 0x140072094 (sub_140072094.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x140036AC0 (ApiSetQueryApiSetPresence.c)
 */

char sub_140036564()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400AA008 == 1 )
    return 1;
  if ( dword_1400AA008 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400AA008 = 2 - (v1 != 0);
  return result;
}
