/*
 * XREFs of sub_18001C0D4 @ 0x18001C0D4
 * Callers:
 *     sub_18001C000 @ 0x18001C000 (sub_18001C000.c)
 *     sub_18001C060 @ 0x18001C060 (sub_18001C060.c)
 *     sub_1800A1200 @ 0x1800A1200 (sub_1800A1200.c)
 *     sub_1801CC0E8 @ 0x1801CC0E8 (sub_1801CC0E8.c)
 *     sub_1801F0370 @ 0x1801F0370 (sub_1801F0370.c)
 *     sub_1801FA90C @ 0x1801FA90C (sub_1801FA90C.c)
 *     sub_18022F370 @ 0x18022F370 (sub_18022F370.c)
 *     sub_18022F95C @ 0x18022F95C (sub_18022F95C.c)
 *     sub_180324950 @ 0x180324950 (sub_180324950.c)
 *     sub_1804BEF40 @ 0x1804BEF40 (sub_1804BEF40.c)
 *     sub_1804C4360 @ 0x1804C4360 (sub_1804C4360.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001C0D4(const WCHAR *pszStr1, int a2, __int64 a3)
{
  int v3; // eax
  __int64 v4; // rbx
  const CHAR *v7; // rdx

  v3 = *(_DWORD *)(a3 + 16);
  v4 = a3;
  if ( (unsigned __int64)pszStr1 < 0x10000 )
  {
    while ( v3 != -1 )
    {
      if ( v3 == (_DWORD)pszStr1 )
        return v4;
      v3 = *(_DWORD *)(v4 + 40);
      v4 += 24LL;
    }
    return 0LL;
  }
  if ( v3 == -1 )
    return 0LL;
  if ( a2 )
  {
    while ( !*(_QWORD *)v4 || StrCmpICW(pszStr1, *(LPCWSTR *)v4) )
    {
      v4 += 24LL;
      if ( *(_DWORD *)(v4 + 16) == -1 )
        return 0LL;
    }
  }
  else
  {
    while ( 1 )
    {
      v7 = *(const CHAR **)(v4 + 8);
      if ( v7 )
      {
        if ( !StrCmpICA((LPCSTR)pszStr1, v7) )
          break;
      }
      v4 += 24LL;
      if ( *(_DWORD *)(v4 + 16) == -1 )
        return 0LL;
    }
  }
  return v4;
}
