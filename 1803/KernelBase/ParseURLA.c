/*
 * XREFs of ParseURLA @ 0x1800AADA0
 * Callers:
 *     PathIsURLA @ 0x1800C04C0 (PathIsURLA.c)
 * Callees:
 *     lstrlenA @ 0x18001EE80 (lstrlenA.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800AA3C0 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?SchemeTypeFromStringA@@YA?AW4URL_SCHEME@@PEBDK@Z @ 0x1800AA914 (-SchemeTypeFromStringA@@YA-AW4URL_SCHEME@@PEBDK@Z.c)
 */

HRESULT __stdcall ParseURLA(LPCSTR pcszURL, PARSEDURLA *ppu)
{
  HRESULT v3; // ebx
  const char *SchemeA; // rax
  const char *v5; // rsi
  __int64 v6; // rbx
  unsigned int v7; // edx
  UINT v8; // ecx
  const char *v9; // rdx
  const CHAR *v10; // rax
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = -2147024809;
  if ( pcszURL )
  {
    if ( ppu )
    {
      if ( ppu->cbSize == 40 )
      {
        v3 = -2147217407;
        SchemeA = FindSchemeA((char *)pcszURL, &v12);
        ppu->pszProtocol = SchemeA;
        v5 = SchemeA;
        if ( SchemeA )
        {
          v6 = v12;
          v7 = v12;
          ppu->cchProtocol = v12;
          v8 = SchemeTypeFromStringA(SchemeA, v7);
          ppu->nScheme = v8;
          v9 = &v5[v6 + 1];
          ppu->pszSuffix = v9;
          v10 = v9;
          if ( v8 == 9 && *v9 == 47 && v9[1] == 47 )
          {
            v10 = v9 + 2;
            ppu->pszSuffix = v9 + 2;
            if ( v9[2] == 47 )
            {
              v10 = v9 + 3;
              ppu->pszSuffix = v9 + 3;
            }
          }
          ppu->cchSuffix = lstrlenA(v10);
          return 0;
        }
      }
    }
  }
  return v3;
}
