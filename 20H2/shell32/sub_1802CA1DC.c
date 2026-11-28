/*
 * XREFs of sub_1802CA1DC @ 0x1802CA1DC
 * Callers:
 *     sub_1802CA3A0 @ 0x1802CA3A0 (sub_1802CA3A0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 */

__int64 __fastcall sub_1802CA1DC(LPCWSTR pszPath, WCHAR *lpString)
{
  const WCHAR *v4; // rdi
  LPWSTR v5; // rax
  WCHAR v6; // cx
  WCHAR v7; // dx
  const WCHAR *v8; // rax
  _WORD *v9; // rdi
  __int64 result; // rax
  __int64 v11; // rbx
  int v12; // eax
  LPWSTR ExtensionW; // rax
  const WCHAR *v14; // rbp
  const WCHAR *v15; // rdi
  __int64 v16; // rbx
  int v17; // eax

  v4 = StrChrW_0(pszPath, 0x28u);
  if ( !v4 )
    goto LABEL_16;
  do
  {
    v5 = CharNextW(v4);
    v6 = *v5;
    if ( *v5 )
    {
      v7 = *v5;
      do
      {
        v6 = v7;
        if ( v7 < 0x30u )
          break;
        if ( v7 > 0x39u )
          break;
        v6 = *++v5;
        v7 = *v5;
      }
      while ( *v5 );
    }
    if ( v6 == 41 )
      break;
    v8 = CharNextW(v4);
    v4 = StrChrW_0(v8, 0x28u);
  }
  while ( v4 );
  if ( v4 )
  {
    v9 = v4 + 1;
    result = sub_180062464(lpString, 260LL, (__int64)pszPath, v9 - pszPath);
    if ( (int)result >= 0 )
    {
      while ( *v9 && (unsigned __int16)(*v9 - 48) <= 9u )
        ++v9;
      v11 = 260 - lstrlenW(lpString);
      v12 = lstrlenW(lpString);
      return sub_180056860((char *)&lpString[v12], v11, (const char *)L"%%d%s", v9);
    }
  }
  else
  {
LABEL_16:
    ExtensionW = PathFindExtensionW(pszPath);
    v14 = ExtensionW;
    if ( ExtensionW )
      result = sub_180062464(lpString, 260LL, (__int64)pszPath, ExtensionW - pszPath);
    else
      result = sub_180055790(lpString, 260LL, (__int64)pszPath);
    if ( (int)result >= 0 )
    {
      v15 = &pszStart;
      if ( v14 )
        v15 = v14;
      v16 = 260 - lstrlenW(lpString);
      v17 = lstrlenW(lpString);
      return sub_180056860((char *)&lpString[v17], v16, (const char *)L" (%%d)%s", v15);
    }
  }
  return result;
}
