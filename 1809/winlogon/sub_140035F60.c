/*
 * XREFs of sub_140035F60 @ 0x140035F60
 * Callers:
 *     sub_1400114AC @ 0x1400114AC (sub_1400114AC.c)
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 *     sub_140023F40 @ 0x140023F40 (sub_140023F40.c)
 *     sub_140070E9C @ 0x140070E9C (sub_140070E9C.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x140036AC0 (ApiSetQueryApiSetPresence.c)
 */

char sub_140035F60()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400A9FC8 == 1 )
    return 1;
  if ( dword_1400A9FC8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400A9FC8 = 2 - (v1 != 0);
  return result;
}
