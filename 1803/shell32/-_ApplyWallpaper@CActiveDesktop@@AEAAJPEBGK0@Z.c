/*
 * XREFs of ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x18042862C
 * Callers:
 *     ?_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z @ 0x180428994 (-_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180099188 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18015F03C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180447E2C (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 */

__int64 __fastcall CActiveDesktop::_ApplyWallpaper(
        CActiveDesktop *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        BYTE *a4)
{
  int Error; // edi
  unsigned __int16 v9[264]; // [rsp+30h] [rbp-248h] BYREF

  v9[0] = 0;
  SHRegGetStringEx(HKEY_CURRENT_USER, a2, L"WallpaperSource", 2u, v9, 0x104u);
  Error = SHRegSetString(HKEY_CURRENT_USER, a2, L"WallpaperSource", a4);
  if ( Error >= 0 && (int)CWallpaperRenderer::s_SetWallpaperHelper(a4, ~(unsigned __int8)(a3 >> 5) & 2 | 1u) < 0 )
  {
    Error = ResultFromKnownLastError();
    SHRegSetString(HKEY_CURRENT_USER, a2, L"WallpaperSource", (BYTE *)v9);
  }
  return (unsigned int)Error;
}
