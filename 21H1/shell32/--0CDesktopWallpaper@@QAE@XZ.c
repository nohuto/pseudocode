/*
 * XREFs of ??0CDesktopWallpaper@@QAE@XZ @ 0x69967ACE
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IAE_NXZ @ 0x699327CF (-_RegisterDesktopWallpaper@CDesktopBrowser@@IAE_NXZ.c)
 * Callees:
 *     ?ReadPolicyForWallpaper@@YGHPAGK@Z @ 0x69914D3C (-ReadPolicyForWallpaper@@YGHPAGK@Z.c)
 *     ??0CWallpaperRenderer@@QAE@XZ @ 0x69967B75 (--0CWallpaperRenderer@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

CDesktopWallpaper *__thiscall CDesktopWallpaper::CDesktopWallpaper(CDesktopWallpaper *this)
{
  bool v2; // zf
  CDesktopWallpaper *result; // eax
  _BYTE v4[532]; // [esp+18h] [ebp-218h] BYREF
  int v5; // [esp+22Ch] [ebp-4h]

  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_DWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_DWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate'};
  *((_DWORD *)this + 5) = 0;
  v5 = 1;
  CWallpaperRenderer::CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 24));
  *((_DWORD *)this + 197) = 0;
  *((_DWORD *)this + 198) = 0;
  *((_DWORD *)this + 199) = 0;
  *((_DWORD *)this + 200) = 0;
  *((_DWORD *)this + 201) = 0;
  *((_DWORD *)this + 202) = 1;
  *((_DWORD *)this + 203) = 0;
  *((_DWORD *)this + 204) = 0;
  *((_DWORD *)this + 205) = 0;
  v2 = !ReadPolicyForWallpaper(v4, (unsigned __int16 *)this);
  result = this;
  *((_BYTE *)this + 822) = !v2;
  return result;
}
