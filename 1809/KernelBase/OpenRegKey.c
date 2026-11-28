/*
 * XREFs of OpenRegKey @ 0x180083390
 * Callers:
 *     OpenJapaneseCalendarKey @ 0x180090718 (OpenJapaneseCalendarKey.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x180024610 (OpenRegKeyForUser.c)
 */

__int64 __fastcall OpenRegKey(HANDLE *a1, char *a2, __int64 a3, ACCESS_MASK a4, unsigned int a5)
{
  return OpenRegKeyForUser(a1, a2, a3, a4, a5);
}
