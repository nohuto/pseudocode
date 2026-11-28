/*
 * XREFs of ?IsValidWallpaperType@@YAHPEBG@Z @ 0x18044C158
 * Callers:
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x18044D420 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z @ 0x18044DFEC (-_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsValidWallpaperType(const unsigned __int16 *a1)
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
  v5 = (LPCWSTR *)off_180535798;
  do
  {
    if ( !StrCmpICW(v3 + 1, *v5++) )
      v1 = v4;
    ++v4;
  }
  while ( v4 < 6 );
  return v1 >= 0;
}
