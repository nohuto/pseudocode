/*
 * XREFs of OpenRegKey @ 0x180072DB0
 * Callers:
 *     OpenJapaneseCalendarKey @ 0x18007D608 (OpenJapaneseCalendarKey.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x180036E14 (OpenRegKeyForUser.c)
 */

__int64 __fastcall OpenRegKey(HANDLE *a1, unsigned __int16 *a2, __int64 a3, ACCESS_MASK a4, char a5)
{
  return OpenRegKeyForUser(a1, a2, a3, a4, a5);
}
