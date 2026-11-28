/*
 * XREFs of NlsGetCodePageFromLocale @ 0x180017E5C
 * Callers:
 *     GetLocaleInfoA @ 0x180017ED0 (GetLocaleInfoA.c)
 *     GetDateFormatA @ 0x180075130 (GetDateFormatA.c)
 *     NlsGetACPFromLocale @ 0x1800AD6B0 (NlsGetACPFromLocale.c)
 *     GetStringTypeA @ 0x1800AD710 (GetStringTypeA.c)
 *     LCMapStringA @ 0x1800AD800 (LCMapStringA.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800B1980 (NlsDispatchAnsiEnumProc.c)
 *     GetTimeFormatA @ 0x1800B6A50 (GetTimeFormatA.c)
 * Callees:
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

__int64 __fastcall NlsGetCodePageFromLocale(LCID a1, int a2, __int64 a3, __int64 a4)
{
  LCID *v4; // rax
  int LocaleInfoHelper; // eax
  __int64 result; // rax
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF
  LCID v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  if ( (a2 & 0x60000000) != 0 )
    return (unsigned int)gAnsiCodePage;
  v8 = a1;
  v4 = NlsValidateLocale(&v8, 0LL, a3, a4);
  if ( v4 )
  {
    LocaleInfoHelper = GetLocaleInfoHelper(v4, 536875012, &v7, 2);
  }
  else
  {
    SetLastError_0(0x57u);
    LocaleInfoHelper = 0;
  }
  if ( LocaleInfoHelper )
  {
    result = v7;
    if ( !v7 )
      return (unsigned int)gAnsiCodePage;
  }
  else
  {
    SetLastError_0(0x57u);
    return 0LL;
  }
  return result;
}
