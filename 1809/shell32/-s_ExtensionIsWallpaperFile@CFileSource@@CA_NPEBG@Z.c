/*
 * XREFs of ?s_ExtensionIsWallpaperFile@CFileSource@@CA_NPEBG@Z @ 0x18053D614
 * Callers:
 *     ?s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z @ 0x18053D690 (-s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFileSource::s_ExtensionIsWallpaperFile(LPCWCH lpString1)
{
  bool v1; // bl
  unsigned __int64 i; // rdi

  v1 = 0;
  for ( i = 0LL; i < 11; ++i )
  {
    if ( v1 )
      break;
    v1 = CompareStringOrdinal(lpString1, -1, off_1805B2090[i], -1, 1) == 2;
  }
  return v1;
}
