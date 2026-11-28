/*
 * XREFs of IsValidCalendarType @ 0x18003D980
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x18003DA60 (Internal_EnumCalendarInfo.c)
 *     SetLocaleInfoHelper @ 0x1800C5CB0 (SetLocaleInfoHelper.c)
 * Callees:
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 *     NlsIsUserDefaultLocale @ 0x18003CA50 (NlsIsUserDefaultLocale.c)
 */

__int64 __fastcall IsValidCalendarType(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 result; // rax
  unsigned __int16 *v6; // rdx
  unsigned __int16 *v7; // rcx
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = a2;
  if ( (unsigned int)NlsIsUserDefaultLocale(a1, a2, a3)
    && v3
    && (unsigned int)GetLocaleInfoHelper((__int64)a1, 536875017LL, (wchar_t *)&v8, 2)
    && v8 == v3 )
  {
    return (unsigned __int16)v3;
  }
  v6 = (unsigned __int16 *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 124LL));
  v7 = &v6[*v6];
  while ( ++v6 <= v7 )
  {
    result = *v6;
    if ( v3 == (_DWORD)result )
      return result;
  }
  return 0LL;
}
