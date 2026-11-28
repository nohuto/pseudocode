/*
 * XREFs of ParseURLW @ 0x18000E1B0
 * Callers:
 *     PathIsURLW @ 0x18000DF30 (PathIsURLW.c)
 * Callees:
 *     ?SchemeTypeFromStringW@@YA?AW4URL_SCHEME@@PEBGK@Z @ 0x18000DC1C (-SchemeTypeFromStringW@@YA-AW4URL_SCHEME@@PEBGK@Z.c)
 *     lstrlenW @ 0x18000FF50 (lstrlenW.c)
 */

HRESULT __stdcall ParseURLW(LPCWSTR pcszURL, PARSEDURLW *ppu)
{
  const WCHAR *v3; // rdi
  HRESULT v4; // edx
  LPCWSTR v5; // r8
  UINT v6; // esi
  unsigned int v7; // ecx
  WCHAR i; // ax
  unsigned __int16 v9; // r9
  int v10; // eax
  UINT v12; // ecx
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rax

  v3 = pcszURL;
  v4 = -2147024809;
  if ( pcszURL && ppu && ppu->cbSize == 40 )
  {
    v5 = pcszURL;
    v4 = -2147217407;
    v6 = 0;
    v7 = 0;
    for ( i = *v5; i; i = *v5 )
    {
      if ( i == 58 )
      {
        if ( v7 > 1 )
        {
          v6 = v7;
          goto LABEL_15;
        }
        break;
      }
      if ( (i & 0xFF80) != 0
        || (v9 = (char)i, (unsigned __int16)((char)i - 32) > 0x5Fu)
        || (v10 = 1, (word_1801AF300[v9 - 32] & 5) == 0) )
      {
        v10 = 0;
      }
      if ( !v10 )
        break;
      ++v5;
      ++v7;
    }
    v3 = 0LL;
LABEL_15:
    ppu->pszProtocol = v3;
    if ( v3 )
    {
      ppu->cchProtocol = v6;
      v12 = SchemeTypeFromStringW(v3, v6);
      ppu->nScheme = v12;
      v13 = &v3[v6 + 1];
      ppu->pszSuffix = v13;
      v14 = v13;
      if ( v12 == 9 && *v13 == 47 && v13[1] == 47 )
      {
        v14 = v13 + 2;
        ppu->pszSuffix = v13 + 2;
        if ( v13[2] == 47 )
        {
          v14 = v13 + 3;
          ppu->pszSuffix = v13 + 3;
        }
      }
      ppu->cchSuffix = lstrlenW(v14);
      return 0;
    }
  }
  return v4;
}
