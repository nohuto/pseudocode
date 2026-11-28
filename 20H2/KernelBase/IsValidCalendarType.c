/*
 * XREFs of IsValidCalendarType @ 0x180019CA4
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180019E30 (Internal_EnumCalendarInfo.c)
 *     SetLocaleInfoHelper @ 0x1800EE508 (SetLocaleInfoHelper.c)
 * Callees:
 *     NlsIsUserDefaultLocale @ 0x180019D20 (NlsIsUserDefaultLocale.c)
 *     GetLocaleInfoHelper @ 0x1800204D0 (GetLocaleInfoHelper.c)
 */

__int64 __fastcall IsValidCalendarType(__int64 a1, int a2)
{
  __int64 result; // rax
  unsigned __int16 *v5; // rdx
  unsigned __int16 *v6; // rcx
  int v7; // [rsp+40h] [rbp+18h] BYREF

  if ( (unsigned int)NlsIsUserDefaultLocale()
    && a2
    && (unsigned int)GetLocaleInfoHelper(a1, 536875017LL, &v7, 2LL)
    && v7 == a2 )
  {
    return (unsigned __int16)a2;
  }
  v5 = (unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 124LL));
  v6 = &v5[*v5];
  while ( ++v5 <= v6 )
  {
    result = *v5;
    if ( a2 == (_DWORD)result )
      return result;
  }
  return 0LL;
}
