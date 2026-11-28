/*
 * XREFs of ??0CWallpaperRenderer@@QAE@XZ @ 0x69967B75
 * Callers:
 *     ??0CDesktopWallpaper@@QAE@XZ @ 0x69967ACE (--0CDesktopWallpaper@@QAE@XZ.c)
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SGJPAPAV1@@Z @ 0x69C8F4CE (-s_CreateInstance@CBasicWallpaperWindow@@SGJPAPAV1@@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CWallpaperRenderer *__thiscall CWallpaperRenderer::CWallpaperRenderer(CWallpaperRenderer *this)
{
  size_t v3; // [esp-4h] [ebp-8h]

  LODWORD(v3) = 192;
  *((_WORD *)this + 122) = 0;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 4;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_WORD *)this + 18) = 1;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  memset((char *)this + 52, 0, v3);
  return this;
}
