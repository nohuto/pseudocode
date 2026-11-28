/*
 * XREFs of ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x180037C50
 * Callers:
 *     UrlGetLocationW @ 0x180005520 (UrlGetLocationW.c)
 *     ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z @ 0x180028C38 (-BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180037D50 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     StrChrW @ 0x180037D20 (StrChrW.c)
 *     StrCmpNICW @ 0x18005CD10 (StrCmpNICW.c)
 */

const unsigned __int16 *__fastcall FindFragmentW(PCWSTR pszStart, int a2)
{
  PWSTR v4; // rbx
  PWSTR v6; // rax
  wchar_t **v7; // rsi
  unsigned int v8; // ebp
  unsigned __int64 v9; // rdx

  v4 = StrChrW(pszStart, 0x23u);
  if ( v4 )
  {
    if ( a2 )
    {
      v6 = StrChrW(pszStart, 0x3Fu);
      if ( !v6 || v6 >= v4 )
      {
LABEL_5:
        v7 = &off_18015BAF8;
        v8 = 0;
        while ( 1 )
        {
          v9 = *((unsigned int *)v7 + 2);
          if ( v9 <= v4 - pszStart && !StrCmpNICW(&v4[-v9], *v7, v9) )
            break;
          ++v8;
          v7 += 3;
          if ( v8 >= 0x13 )
          {
            v4 = StrChrW(v4 + 1, 0x23u);
            if ( v4 )
              goto LABEL_5;
            return v4;
          }
        }
      }
    }
  }
  return v4;
}
