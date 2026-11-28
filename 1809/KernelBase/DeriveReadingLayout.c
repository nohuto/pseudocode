/*
 * XREFs of DeriveReadingLayout @ 0x1800C420C
 * Callers:
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 * Callees:
 *     CleanLocaleName @ 0x18007D820 (CleanLocaleName.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180088DB0 (__report_rangecheckfailure.c)
 *     GetReadingLayoutFromStringMatch @ 0x1800C4CFC (GetReadingLayoutFromStringMatch.c)
 */

__int64 __fastcall DeriveReadingLayout(__int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // rcx
  __int64 v3; // r8
  __int16 *v4; // rcx
  wchar_t **v5; // rdx
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  int v8[3]; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v9[88]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = 0;
  v8[0] = 0;
  if ( (unsigned int)CleanLocaleName(a1, v9, 85, &v7, v8, 0LL, 0LL) )
  {
    if ( v8[0] > 0 )
    {
      v1 = v7;
      v2 = 2LL * (v7 + v8[0]) + 2;
      if ( v2 < 0xAA )
      {
        *(__int16 *)((char *)v9 + v2) = 0;
        v3 = 30LL;
        v4 = &v9[v1 + 1];
        v5 = &g_pReadingLayoutFromScript;
        return GetReadingLayoutFromStringMatch(v4, v5, v3);
      }
      goto LABEL_9;
    }
    if ( v7 > 0 )
    {
      if ( (unsigned __int64)(2LL * v7) < 0xAA )
      {
        v9[v7] = 0;
        v5 = &g_pReadingLayoutFromLanguage;
        v3 = 9LL;
        v4 = v9;
        return GetReadingLayoutFromStringMatch(v4, v5, v3);
      }
LABEL_9:
      _report_rangecheckfailure();
    }
  }
  return 0LL;
}
