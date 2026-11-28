/*
 * XREFs of TileCombinePath @ 0x1804AF588
 * Callers:
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1803B5150 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileCombinePath(wchar_t *pszBase, const wchar_t *pszRelative, bool ppszResult, wchar_t **a4)
{
  wchar_t *v5; // rbx
  HRESULT v7; // edi
  wchar_t *v8; // rbp
  __int64 v9; // rax
  __int64 v10; // r15
  __int64 v11; // r13
  bool v12; // sf
  bool v13; // zf
  HRESULT v14; // eax
  CMemString<CMemString_PolicyCoTaskMem> spszModifiedBase; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0LL;
  *a4 = 0LL;
  if ( !PathIsRelativeW(pszRelative) )
  {
    v7 = -2147024809;
LABEL_3:
    v8 = 0LL;
LABEL_26:
    v12 = v7 < 0;
    goto LABEL_27;
  }
  if ( !pszBase )
  {
    v7 = -2147467261;
    goto LABEL_3;
  }
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( pszBase[v10] );
  do
    ++v9;
  while ( pszRelative[v9] );
  v11 = v9 + v10;
  v8 = (wchar_t *)CoTaskMemAlloc(2 * (v9 + v10) + 4);
  v7 = 0;
  if ( !v8 )
    v7 = -2147024882;
  v12 = v7 < 0;
  if ( v7 >= 0 )
  {
    v7 = *pszBase ? PathCchCombine(v8, v11 + 2, pszBase, pszRelative) : -2147024809;
    v12 = v7 < 0;
    if ( v7 >= 0 )
    {
      if ( *pszBase == 45 )
      {
LABEL_24:
        v12 = v7 < 0;
        if ( v7 < 0 )
          goto LABEL_27;
        *a4 = v8;
        goto LABEL_26;
      }
      v13 = pszBase[v10 - 1] == 92;
      spszModifiedBase._psz = 0LL;
      if ( v13 )
      {
        CoTaskMemFree(0LL);
        v7 = SHStrDupW(pszBase, &spszModifiedBase._psz);
        if ( v7 < 0 )
        {
LABEL_23:
          CoTaskMemFree(spszModifiedBase._psz);
          goto LABEL_24;
        }
        v14 = PathCchRemoveBackslash(spszModifiedBase._psz, v10 + 1);
        pszBase = spszModifiedBase._psz;
        v7 = v14;
      }
      if ( v7 >= 0 && !PathIsPrefixW(pszBase, v8) )
        v7 = -2147024809;
      goto LABEL_23;
    }
  }
LABEL_27:
  if ( v12 )
    v5 = v8;
  CoTaskMemFree(v5);
  return (unsigned int)v7;
}
