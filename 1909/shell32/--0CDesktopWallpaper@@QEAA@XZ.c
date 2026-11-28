/*
 * XREFs of ??0CDesktopWallpaper@@QEAA@XZ @ 0x1800C4918
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800B20DC (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800C6120 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ??0CWallpaperRenderer@@QEAA@XZ @ 0x1800C62D0 (--0CWallpaperRenderer@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

CDesktopWallpaper *__fastcall CDesktopWallpaper::CDesktopWallpaper(CDesktopWallpaper *this)
{
  unsigned int v2; // edx
  bool v3; // zf
  CDesktopWallpaper *result; // rax
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate'};
  *((_QWORD *)this + 5) = 0LL;
  CWallpaperRenderer::CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48));
  *((_QWORD *)this + 130) = 0LL;
  *((_QWORD *)this + 131) = 0LL;
  *((_QWORD *)this + 132) = 0LL;
  *((_QWORD *)this + 133) = 0LL;
  *((_QWORD *)this + 134) = 1LL;
  *((_QWORD *)this + 135) = 0LL;
  v3 = (unsigned int)ReadPolicyForWallpaper(v5, v2) == 0;
  result = this;
  *((_BYTE *)this + 1086) = !v3;
  return result;
}
