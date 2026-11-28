/*
 * XREFs of ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18002430C
 * Callers:
 *     UrlGetLocationW @ 0x180003C40 (UrlGetLocationW.c)
 *     UrlIsW @ 0x180023D80 (UrlIsW.c)
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180023F00 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x18002544C (-_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18004BFEC (-FindDosPath@@YAPEBGPEBG@Z.c)
 * Callees:
 *     StrCmpNCW @ 0x180024930 (StrCmpNCW.c)
 *     StrCmpNICW @ 0x180061350 (StrCmpNICW.c)
 */

__int64 __fastcall GetSchemeTypeAndFlagsW(LPCWSTR pszStr1, int nChar, unsigned int *a3)
{
  __int64 v3; // rbx
  wchar_t **i; // rsi

  v3 = (unsigned int)g_iScheme;
  if ( nChar != *((_DWORD *)&off_18016EB60 + 6 * (unsigned int)g_iScheme + 3)
    || StrCmpNCW(pszStr1, (&off_18016EB60)[3 * (unsigned int)g_iScheme], nChar) )
  {
    v3 = 0LL;
    for ( i = &off_18016EB60; nChar != *((_DWORD *)i + 3) || StrCmpNICW(pszStr1, *i, nChar); i += 3 )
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
  return *((unsigned int *)&off_18016EB60 + 6 * v3 + 2);
}
