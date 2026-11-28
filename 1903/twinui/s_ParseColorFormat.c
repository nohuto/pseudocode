/*
 * XREFs of s_ParseColorFormat @ 0x180460FE4
 * Callers:
 *     ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ @ 0x18043E0B0 (-_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ.c)
 * Callees:
 *     GetNamedColor @ 0x180460F14 (GetNamedColor.c)
 */

__int64 __fastcall s_ParseColorFormat(const wchar_t *pszColor, unsigned int cchIncludingNull, unsigned int *pColor)
{
  __int64 v6; // rax
  const wchar_t *v7; // rbp
  size_t v8; // rax
  unsigned int v9; // esi
  unsigned __int64 v10; // rax
  int v11; // edx
  int v12; // r8d
  int v13; // eax
  wchar_t *pEndChar; // [rsp+58h] [rbp+20h] BYREF

  if ( ((cchIncludingNull - 8) & 0xFFFFFFFC) != 0 || cchIncludingNull == 9 )
    return (unsigned int)GetNamedColor(pszColor, cchIncludingNull, pColor);
  if ( *pszColor != 35 )
  {
    if ( *pszColor == 48 && pszColor[1] == 120 )
    {
      v6 = 2LL;
      goto LABEL_8;
    }
    return (unsigned int)GetNamedColor(pszColor, cchIncludingNull, pColor);
  }
  v6 = 1LL;
LABEL_8:
  v7 = &pszColor[v6];
  v8 = wcsspn(&pszColor[v6], L"0123456789ABCDEFabcdef");
  if ( (v8 != 6 || cchIncludingNull != 8) && (v8 != 8 || cchIncludingNull - 10 > 1) )
    return (unsigned int)GetNamedColor(pszColor, cchIncludingNull, pColor);
  v9 = 0;
  pEndChar = 0LL;
  v10 = _wcstoui64(v7, &pEndChar, 16);
  if ( &pszColor[cchIncludingNull - 1] != pEndChar || v10 == -1LL )
    return (unsigned int)GetNamedColor(pszColor, cchIncludingNull, pColor);
  v11 = (unsigned __int8)v10;
  v12 = BYTE1(v10) << 8;
  v13 = BYTE2(v10);
  if ( cchIncludingNull == 11 )
    *pColor = v11 | v12 | ((v13 | 0xFFFFFF00) << 16);
  else
    *pColor = v12 | v13 | ((v11 | 0xFFFFFF00) << 16);
  return v9;
}
