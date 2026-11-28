/*
 * XREFs of ?IsValidBitmapWallpaperType@@YAHPEBG@Z @ 0x1804BED88
 * Callers:
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x1804BECA4 (-GetWallpaperWithPath@@YAHPEBGPEAGH@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x1804C1700 (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsValidBitmapWallpaperType(const unsigned __int16 *a1)
{
  int v1; // edi
  LPWSTR ExtensionW; // rax
  LPWSTR v3; // rbx
  unsigned int v4; // esi
  LPCWSTR *v5; // r14

  if ( !*a1 )
    return 1LL;
  v1 = -1;
  ExtensionW = PathFindExtensionW(a1);
  v3 = ExtensionW;
  if ( !ExtensionW || *ExtensionW != 46 )
    return 0LL;
  v4 = 0;
  v5 = (LPCWSTR *)off_1805AE4B8;
  do
  {
    if ( !StrCmpICW(v3 + 1, *v5++) )
      v1 = v4;
    ++v4;
  }
  while ( v4 < 2 );
  return v1 >= 0;
}
