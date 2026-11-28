/*
 * XREFs of ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x180025FB4
 * Callers:
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x18002357C (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     StrCmpNCW @ 0x180024930 (StrCmpNCW.c)
 *     StrCmpNICW @ 0x180061350 (StrCmpNICW.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 */

__int64 __fastcall GetSchemeTypeAndFlagsSpecialW(unsigned __int16 *a1, int nChar, unsigned int *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  __int64 v7; // rbx
  wchar_t **i; // rsi

  v3 = (unsigned int)g_iScheme;
  v4 = (unsigned int)nChar;
  if ( nChar != *((_DWORD *)&off_18016EB60 + 6 * (unsigned int)g_iScheme + 3)
    || StrCmpNCW(a1, (&off_18016EB60)[3 * (unsigned int)g_iScheme], nChar) )
  {
    v3 = 0LL;
    for ( i = &off_18016EB60; (_DWORD)v4 != *((_DWORD *)i + 3) || StrCmpNICW(a1, *i, v4); i += 3 )
    {
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= 0x18 )
      {
        if ( a3 )
          *a3 = 0;
        return 0LL;
      }
    }
  }
  if ( a3 )
    *a3 = (unsigned int)(&off_18016EB60)[3 * v3 + 1];
  g_iScheme = v3;
  v7 = 3 * v3;
  memcpy_0(a1, (&off_18016EB60)[v7], 2 * v4);
  return *((unsigned int *)&off_18016EB60 + 2 * v7 + 2);
}
