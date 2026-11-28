/*
 * XREFs of sub_140036044 @ 0x140036044
 * Callers:
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 *     sub_14005AA7C @ 0x14005AA7C (sub_14005AA7C.c)
 *     sub_14005AF48 @ 0x14005AF48 (sub_14005AF48.c)
 *     sub_14007080C @ 0x14007080C (sub_14007080C.c)
 *     sub_140072094 @ 0x140072094 (sub_140072094.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x140036AC0 (ApiSetQueryApiSetPresence.c)
 */

char sub_140036044()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400A9FCC == 1 )
    return 1;
  if ( dword_1400A9FCC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"Z\\", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400A9FCC = 2 - (v1 != 0);
  return result;
}
