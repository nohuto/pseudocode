/*
 * XREFs of ??0CWallpaperRenderer@@QEAA@XZ @ 0x180085DC4
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x1800838E4 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x180498400 (-RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

CWallpaperRenderer *__fastcall CWallpaperRenderer::CWallpaperRenderer(CWallpaperRenderer *this)
{
  *((_QWORD *)this + 3) = 4LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 30) = 1;
  *((_WORD *)this + 236) = 0;
  memset_0((char *)this + 88, 0, 0x180uLL);
  return this;
}
