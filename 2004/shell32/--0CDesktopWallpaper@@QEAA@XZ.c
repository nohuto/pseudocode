/*
 * XREFs of ??0CDesktopWallpaper@@QEAA@XZ @ 0x18008B690
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180073530 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18008B594 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800862D4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ??0CWallpaperRenderer@@QEAA@XZ @ 0x18008B764 (--0CWallpaperRenderer@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
CDesktopWallpaper *__fastcall CDesktopWallpaper::CDesktopWallpaper(CDesktopWallpaper *this)
{
  unsigned __int16 v3[264]; // [rsp+30h] [rbp-228h] BYREF

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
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
  *((_BYTE *)this + 1086) = ReadPolicyForWallpaper(v3);
  return this;
}
