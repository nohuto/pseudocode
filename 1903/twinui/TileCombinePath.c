/*
 * XREFs of TileCombinePath @ 0x180453750
 * Callers:
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1803864D0 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileCombinePath(wchar_t *pszBase, const wchar_t *pszRelative, bool ppszResult, wchar_t **a4)
{
  wchar_t *v5; // rsi
  HRESULT v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rbp
  size_t v11; // r15
  wchar_t *v12; // rax
  bool v13; // zf
  HRESULT v14; // eax
  CMemString<CMemString_PolicyCoTaskMem> spszModifiedBase; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v5 = 0LL;
  if ( !PathIsRelativeW(pszRelative) )
  {
    v8 = -2147024809;
    goto LABEL_24;
  }
  if ( !pszBase )
  {
    v8 = -2147467261;
    goto LABEL_24;
  }
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( pszBase[v10] );
  do
    ++v9;
  while ( pszRelative[v9] );
  v11 = v10 + v9 + 2;
  v12 = (wchar_t *)CoTaskMemAlloc(2 * v11);
  v5 = v12;
  if ( !v12 )
  {
    v8 = -2147024882;
    goto LABEL_24;
  }
  if ( *pszBase )
    v8 = PathCchCombine(v12, v11, pszBase, pszRelative);
  else
    v8 = -2147024809;
  if ( v8 >= 0 )
  {
    if ( *pszBase == 45 )
      goto LABEL_22;
    v13 = pszBase[v10 - 1] == 92;
    spszModifiedBase._psz = 0LL;
    if ( v13 )
    {
      CoTaskMemFree(0LL);
      v8 = SHStrDupW(pszBase, &spszModifiedBase._psz);
      if ( v8 < 0 )
      {
LABEL_21:
        CoTaskMemFree(spszModifiedBase._psz);
LABEL_22:
        if ( v8 >= 0 )
        {
          *a4 = v5;
          v5 = 0LL;
        }
        goto LABEL_24;
      }
      v14 = PathCchRemoveBackslash(spszModifiedBase._psz, v10 + 1);
      pszBase = spszModifiedBase._psz;
      v8 = v14;
    }
    if ( v8 >= 0 && !PathIsPrefixW(pszBase, v5) )
      v8 = -2147024809;
    goto LABEL_21;
  }
LABEL_24:
  CoTaskMemFree(v5);
  return (unsigned int)v8;
}
