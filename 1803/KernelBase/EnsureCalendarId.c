/*
 * XREFs of EnsureCalendarId @ 0x180018118
 * Callers:
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 */

__int64 __fastcall EnsureCalendarId(_WORD *a1, unsigned int a2)
{
  int LocaleInfoHelper; // eax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
    return a2;
  LocaleInfoHelper = GetLocaleInfoHelper(a1, 536875017, &v4, 2);
  return v4 & (unsigned int)-(LocaleInfoHelper != 0);
}
