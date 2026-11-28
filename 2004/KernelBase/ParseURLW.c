/*
 * XREFs of ParseURLW @ 0x180024430
 * Callers:
 *     PathIsURLW @ 0x1800264A0 (PathIsURLW.c)
 * Callees:
 *     lstrlenW @ 0x180024C40 (lstrlenW.c)
 */

HRESULT __stdcall ParseURLW(LPCWSTR pcszURL, PARSEDURLW *ppu)
{
  const WCHAR *v3; // rsi
  WCHAR v4; // ax
  unsigned int v5; // r8d
  LPCWSTR v6; // rdx
  UINT v7; // edi
  __int64 v9; // r8
  wchar_t **v10; // rdx
  UINT v11; // r8d
  wchar_t *v12; // r11
  UINT v13; // ebx
  const WCHAR *v14; // r10
  int v15; // ecx
  int v16; // r9d
  const WCHAR *v17; // rdx
  const WCHAR *v18; // rcx

  v3 = pcszURL;
  if ( !pcszURL || !ppu || ppu->cbSize != 40 )
    return -2147024809;
  v4 = *pcszURL;
  v5 = 0;
  v6 = pcszURL;
  v7 = 0;
  if ( !*pcszURL )
    goto LABEL_12;
  while ( v4 != 58 )
  {
    if ( (v4 & 0xFF80) == 0
      && (unsigned __int16)((char)v4 - 32) <= 0x5Fu
      && (byte_1801F0490[2 * (unsigned __int16)(char)v4 - 64] & 5) != 0 )
    {
      v4 = v6[1];
      ++v6;
      ++v5;
      if ( v4 )
        continue;
    }
    goto LABEL_12;
  }
  if ( v5 > 1 )
    v7 = v5;
  else
LABEL_12:
    v3 = 0LL;
  ppu->pszProtocol = v3;
  if ( !v3 )
    return -2147217407;
  v9 = 0LL;
  v10 = &off_18016EBE0;
  ppu->cchProtocol = v7;
  while ( 1 )
  {
    if ( v7 == *((_DWORD *)v10 + 3) )
    {
      v12 = *v10;
      v13 = v7;
      v14 = v3;
      if ( !v7 )
        break;
      do
      {
        v15 = *v14++;
        if ( (unsigned int)(v15 - 65) <= 0x19 )
          v15 += 32;
        v16 = *v12++;
        if ( (unsigned int)(v16 - 65) <= 0x19 )
          v16 += 32;
        --v13;
      }
      while ( v13 && v15 && v15 == v16 );
      if ( v15 == v16 )
        break;
    }
    v9 = (unsigned int)(v9 + 1);
    v10 += 3;
    if ( (unsigned int)v9 >= 0x18 )
    {
      v11 = 0;
      goto LABEL_30;
    }
  }
  v11 = *((_DWORD *)&off_18016EBE0 + 6 * v9 + 2);
LABEL_30:
  ppu->nScheme = v11;
  v17 = &v3[v7];
  ppu->pszSuffix = v17 + 1;
  v18 = v17 + 1;
  if ( v11 == 9 && v17[1] == 47 && v17[2] == 47 )
  {
    v18 = v17 + 3;
    ppu->pszSuffix = v17 + 3;
    if ( v17[3] == 47 )
    {
      v18 = v17 + 4;
      ppu->pszSuffix = v17 + 4;
    }
  }
  ppu->cchSuffix = lstrlenW(v18);
  return 0;
}
